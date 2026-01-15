// Nanobox Python module
// Created by Juha on 15.1.2026.
//

#include "nanobox.h"

#define PY_SSIZE_T_CLEAN
#include <Python.h>

// --------------------------------------------------------------------------
// 1. The Logic: A simple function to prove the C-extension works
// --------------------------------------------------------------------------
static PyObject* nanobox_system_check(PyObject* self, PyObject* args) {
    // This function accepts no arguments for now.
    // It returns a dictionary confirming the module is active.

    PyObject* status_dict = PyDict_New();

    // Add some dummy data to the dictionary
    PyDict_SetItemString(status_dict, "status", Py_BuildValue("s", "online"));
    PyDict_SetItemString(status_dict, "backend", Py_BuildValue("s", "C17/Windows"));
    PyDict_SetItemString(status_dict, "secure", Py_BuildValue("O", Py_True));

    return status_dict;
}

// --------------------------------------------------------------------------
// 2. The Method Table
// Registers the functions so Python can "see" them.
// --------------------------------------------------------------------------
static PyMethodDef NanoboxMethods[] = {
    {"system_check", nanobox_system_check, METH_NOARGS, "Returns the status of the sandbox environment."},
    {NULL, NULL, 0, NULL} // Sentinel - marks the end of the array
};

// --------------------------------------------------------------------------
// 3. The Module Definition
// --------------------------------------------------------------------------
static struct PyModuleDef nanoboxmodule = {
    PyModuleDef_HEAD_INIT,
    "nanobox",   // Module name
    "A lightweight, secure C-based sandbox for LLM Agents.", // Docstring
    -1,          // Global state
    NanoboxMethods
};

// --------------------------------------------------------------------------
// 4. The Initialization Function
// Python calls this when you type `import nanobox`
// --------------------------------------------------------------------------
PyMODINIT_FUNC PyInit_nanobox(void) {
    return PyModule_Create(&nanoboxmodule);
}