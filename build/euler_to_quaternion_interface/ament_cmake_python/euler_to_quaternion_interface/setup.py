from setuptools import find_packages
from setuptools import setup

setup(
    name='euler_to_quaternion_interface',
    version='0.0.0',
    packages=find_packages(
        include=('euler_to_quaternion_interface', 'euler_to_quaternion_interface.*')),
)
