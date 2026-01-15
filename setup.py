from setuptools import setup, Extension

# Define the C extension
module = Extension(
    'nanobox',
    sources=['src/nanobox.c'],
    # Optional: If we need specific Windows libraries later, we add them here
    # libraries=['user32']
)

setup(
    name='nanobox',
    version='0.1',
    description='Fast C-based sandbox for Python agents',
    ext_modules=[module]
)