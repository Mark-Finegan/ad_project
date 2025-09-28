from setuptools import find_packages
from setuptools import setup

setup(
    name='ad_messages',
    version='0.0.0',
    packages=find_packages(
        include=('ad_messages', 'ad_messages.*')),
)
