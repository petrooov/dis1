from setuptools import find_packages
from setuptools import setup

setup(
    name='homework1_package',
    version='0.0.0',
    packages=find_packages(
        include=('homework1_package', 'homework1_package.*')),
)
