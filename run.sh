#!/bin/bash

source /opt/ros/jazzy/setup.bash
source ./ad_messages/install/setup.bash

python3 proximity_publisher.py&
python3 emergency_publisher.py&
python3 controller.py&
python3 plotter.py&
