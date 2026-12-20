<div align="center">

# ROS 2 Learning Portfolio

**Personal experiments and university practical work with ROS 2 Humble, in C++ and Python**

![ROS 2 Humble](https://img.shields.io/badge/ROS_2-Humble_Hawksbill-22314E?style=flat-square&logo=ros&logoColor=white)
![Ubuntu 22.04](https://img.shields.io/badge/Ubuntu-22.04_LTS-E95420?style=flat-square&logo=ubuntu&logoColor=white)
![C++](https://img.shields.io/badge/-C%2B%2B-00599C?style=flat-square&logo=cplusplus&logoColor=white)
![Python](https://img.shields.io/badge/-Python-3776AB?style=flat-square&logo=python&logoColor=white)
![CMake](https://img.shields.io/badge/-CMake-064F8C?style=flat-square&logo=cmake&logoColor=white)
![Colcon](https://img.shields.io/badge/-Colcon-2E7D32?style=flat-square)
![License](https://img.shields.io/github/license/YehiaElkh/ros2_yehia_learning?style=flat-square)
![Last commit](https://img.shields.io/github/last-commit/YehiaElkh/ros2_yehia_learning?style=flat-square)

[About](#about-the-project) · [Architecture](#repository-architecture) · [Roadmap](#learning-roadmap) · [Fundamentals](#ros-2-fundamentals) · [University Work](#university-practical-work) · [Build](#build-instructions) · [Author](#author)

</div>

---

This repository documents my practical learning path in ROS 2 and robotics software engineering. It combines two complementary parts: independent experiments in [`ros2_fundamentals/`](ros2_fundamentals) and a structured multi-package workspace of university practical work in [`ros2_tp/`](ros2_tp).

It is an engineering learning project. It is not a robotics framework or a commercial product, and each topic is explored through small, focused examples.

## Table of Contents

1. [About the Project](#about-the-project)
2. [Project Objectives](#project-objectives)
3. [Repository Architecture](#repository-architecture)
4. [Learning Roadmap](#learning-roadmap)
5. [ROS 2 Fundamentals](#ros-2-fundamentals)
6. [University Practical Work](#university-practical-work)
7. [Package Documentation](#package-documentation)
8. [ROS 2 Communication Architecture](#ros-2-communication-architecture)
9. [Installation and Environment Setup](#installation-and-environment-setup)
10. [Build Instructions](#build-instructions)
11. [Running Examples](#running-examples)
12. [Technologies and Tools](#technologies-and-tools)
13. [Future Learning Goals](#future-learning-goals)
14. [Author](#author)
15. [License](#license)

---

## About the Project

The work was developed on Ubuntu 22.04 LTS with ROS 2 Humble Hawksbill, as part of my engineering studies in Robotics and Connected Objects at ENIAD Berkane, Morocco.

The repository is organized into two sections that follow two different learning approaches:

| | Personal learning | University practical work |
|---|---|---|
| **Directory** | [`ros2_fundamentals/`](ros2_fundamentals) | [`ros2_tp/`](ros2_tp) |
| **Origin** | Independent study and experimentation | Practical assignments of the university ROS 2 module |
| **Organization** | Standalone example packages, one per topic | One colcon workspace with five packages |
| **Languages** | Mainly C++, with Python counterparts for the foundational topics | C++ and Python implementations of the same set of nodes |
| **Scope** | Basic to advanced ROS 2 concepts | Core ROS 2 workflow: nodes, interfaces, parameters, launch files, URDF |

**How they complement each other.** `ros2_fundamentals/` lets me explore concepts at my own pace, well beyond the course content. `ros2_tp/` applies the core concepts in a consistent multi-package structure, the way a real ROS 2 workspace is organized. The two sections are independent and are built separately.

## Project Objectives

The repository is a record of the following learning objectives:

- Understand the ROS 2 computation graph: nodes, topics, services, actions and parameters.
- Build ROS 2 packages in C++ (`ament_cmake`) and Python (`ament_python`) and manage them with colcon.
- Define custom interfaces: messages, services and actions.
- Configure systems with parameters, YAML files and launch files.
- Describe robots with URDF and work with TF2 transforms.
- Explore execution and concurrency: executors, callback groups, synchronization and thread safety.
- Explore system design: lifecycle nodes, composition, plugins and fault monitoring.
- Explore robotics building blocks: sensor processing, sensor models, sensor fusion, tracking, localization and mapping.
- Practice performance measurement, latency analysis, real-time concepts and testing.

---

## Repository Architecture

```mermaid
flowchart TB
    ROOT["ros2_yehia_learning"]

    ROOT --> FUND["ros2_fundamentals/<br/>Personal learning"]
    ROOT --> TP["ros2_tp/<br/>University practical work"]
    ROOT --> META["README.md, LICENSE,<br/>TF2 frame snapshots"]

    FUND --> F1["Core communication"]
    FUND --> F2["Interfaces, libraries<br/>and plugins"]
    FUND --> F3["Parameters<br/>and transforms"]
    FUND --> F4["Concurrency<br/>and synchronization"]
    FUND --> F5["Lifecycle and<br/>system architecture"]
    FUND --> F6["Perception<br/>and estimation"]
    FUND --> F7["Performance, real-time<br/>and testing"]

    TP --> T1["src/<br/>five colcon packages"]
    TP --> T2["urdf/<br/>robot description"]
    TP --> T3["yaml_params/<br/>parameter file"]

    classDef rootNode fill:#1f2937,stroke:#0f172a,color:#ffffff
    classDef personal fill:#0e7490,stroke:#155e75,color:#ffffff
    classDef university fill:#b45309,stroke:#92400e,color:#ffffff
    classDef neutral fill:#475569,stroke:#334155,color:#ffffff

    class ROOT rootNode
    class FUND,F1,F2,F3,F4,F5,F6,F7 personal
    class TP,T1,T2,T3 university
    class META neutral
```

### Directory layout

```text
ros2_yehia_learning/
├── ros2_fundamentals/              # Personal learning: one directory per topic
│   ├── start_with_simple_nodes/    # C++ package
│   ├── start_with_simple_nodes_py/ # Python package
│   ├── publisher_and_subscriber/
│   ├── ...                         # see "ROS 2 Fundamentals" for the full list
│   └── tracking_demo/
├── ros2_tp/                        # University practical work (colcon workspace)
│   ├── src/                        # Five ROS 2 packages
│   ├── urdf/                       # Standalone URDF resource
│   └── yaml_params/                # Standalone parameter file
├── frames_*.gv / frames_*.pdf      # TF2 frame-tree snapshots (Graphviz and PDF)
├── LICENSE
└── README.md
```

| Path | Role |
|---|---|
| [`ros2_fundamentals/`](ros2_fundamentals) | Personal ROS 2 examples grouped by theme. Mostly independent packages. |
| [`ros2_tp/`](ros2_tp) | University practical work organized as a multi-package workspace. |
| `frames_*.gv`, `frames_*.pdf` | Frame-tree snapshots saved while experimenting with TF2. |
| [`LICENSE`](LICENSE) | Repository license. |

---

## Learning Roadmap

The roadmap shows the order in which the concepts were approached, from the first node to more advanced topics.

```mermaid
flowchart TB
    S1["1. ROS 2 fundamentals<br/>first nodes and timers"]
    S2["2. Nodes and topics<br/>publishers and subscribers"]
    S3["3. Services and actions<br/>request / response and goals"]
    S4["4. Parameters and launch<br/>YAML configuration and launch files"]
    S5["5. Custom interfaces<br/>messages, services and actions"]
    S6["6. TF2 and URDF<br/>transforms and robot models"]
    S7["7. Robot description<br/>URDF packaged as a ROS 2 package"]
    S8["8. Advanced ROS 2 concepts<br/>executors, lifecycle, composition, performance"]

    S1 --> S2 --> S3 --> S4 --> S5 --> S6 --> S7 --> S8

    classDef basic fill:#0e7490,stroke:#155e75,color:#ffffff
    classDef intermediate fill:#4338ca,stroke:#3730a3,color:#ffffff
    classDef advanced fill:#9d174d,stroke:#831843,color:#ffffff

    class S1,S2,S3 basic
    class S4,S5,S6,S7 intermediate
    class S8 advanced
```

| Stage | Personal learning (`ros2_fundamentals`) | University work (`ros2_tp`) |
|---|---|---|
| 1. ROS 2 fundamentals | `start_with_simple_nodes`, `start_with_simple_nodes_py` | `my_first_node` in `my_cpp_pkg` and `my_py_pkg` |
| 2. Nodes and topics | `publisher_and_subscriber`, `publisher_and_subscriber_py`, `pub_sub_demo` | Publisher and subscriber nodes in `my_cpp_pkg` and `my_py_pkg` |
| 3. Services and actions | `service_server_and_client`, `service_client_demo`, `actions`, `action_demo`, `action_advanced_demo`, `action_scheduler_demo` | `add_two_ints_server` and `add_two_ints_client` |
| 4. Parameters and launch | `parameters`, `parameters_py`, `parameter_demo` | `my_robot_launch_file`, `yaml_params/` |
| 5. Custom interfaces | `custom_msg_and_srv`, `create_library_with_header` | `my_robot_interfaces` |
| 6. TF2 and URDF | `dynamic_tf2_publisher`, `dynamic_tf2_publisher_py` | `urdf/` |
| 7. Robot description | - | `my_robot_description` |
| 8. Advanced concepts | Concurrency, lifecycle, composition, plugins, perception, performance and testing examples | - |

---

## ROS 2 Fundamentals

[`ros2_fundamentals/`](ros2_fundamentals) is the personal learning section. Most directories are individual ROS 2 packages. `actions`, `create_library_with_header`, `create_library_with_header_py` and `plugins` each group several related packages. C++ is the main language, and a `_py` suffix marks the Python counterpart of a topic.

The examples are grouped below by theme. Expand a category to see its directories.

<details>
<summary><b>Core communication</b> - nodes, topics, services and actions</summary>

| Directory | Language | Focus | Notes |
|---|---|---|---|
| [`start_with_simple_nodes`](ros2_fundamentals/start_with_simple_nodes) | C++ | First node (`my_first_node`) and a timer-driven node (`node_with_timer`) | [README](ros2_fundamentals/start_with_simple_nodes/README.md) |
| [`start_with_simple_nodes_py`](ros2_fundamentals/start_with_simple_nodes_py) | Python | Python versions of the same two nodes | [README](ros2_fundamentals/start_with_simple_nodes_py/README.md) |
| [`publisher_and_subscriber`](ros2_fundamentals/publisher_and_subscriber) | C++ | Simple publisher and subscriber, plus a pair using a custom message | [README](ros2_fundamentals/publisher_and_subscriber/README.md) |
| [`publisher_and_subscriber_py`](ros2_fundamentals/publisher_and_subscriber_py) | Python | Python versions of the same publisher and subscriber nodes | - |
| [`pub_sub_demo`](ros2_fundamentals/pub_sub_demo) | C++ | Publisher and subscriber nodes | - |
| [`service_server_and_client`](ros2_fundamentals/service_server_and_client) | C++ | Service server and client | [README](ros2_fundamentals/service_server_and_client/README.md) |
| [`service_server_and_client_py`](ros2_fundamentals/service_server_and_client_py) | Python | Python service server and client | - |
| [`service_client_demo`](ros2_fundamentals/service_client_demo) | C++ | `add_two_ints` service server and client | - |
| [`actions`](ros2_fundamentals/actions) | C++ and Python | Action tutorial packages: `action_tutorial` (C++) and `action_tutorial_py` (Python) | [README](ros2_fundamentals/actions/README.md) |
| [`action_demo`](ros2_fundamentals/action_demo) | C++ | Fibonacci action server and client | - |
| [`action_advanced_demo`](ros2_fundamentals/action_advanced_demo) | C++ | Advanced action server and client | - |
| [`action_scheduler_demo`](ros2_fundamentals/action_scheduler_demo) | C++ | Scheduler server and client | - |

</details>

<details>
<summary><b>Interfaces, libraries and plugins</b> - custom types and reusable code</summary>

| Directory | Language | Focus | Notes |
|---|---|---|---|
| [`custom_msg_and_srv`](ros2_fundamentals/custom_msg_and_srv) | Interfaces | `EmployeeSalary.msg`, `AddTwoInts.srv` and `Concatenate.action` | [README](ros2_fundamentals/custom_msg_and_srv/README.md) |
| [`create_library_with_header`](ros2_fundamentals/create_library_with_header) | C++ | `publisher_library` (a library with headers) and `use_library` (a package that consumes it) | - |
| [`create_library_with_header_py`](ros2_fundamentals/create_library_with_header_py) | Python | `publisher_library_py` and `use_library_py` | - |
| [`plugins`](ros2_fundamentals/plugins) | C++ and Python | `vehicle_base` and `vehicle_plugins`, with Python counterparts. The C++ plugin package includes a `plugins.xml` descriptor. | [README](ros2_fundamentals/plugins/README.md) |

</details>

<details>
<summary><b>Parameters and transforms</b> - configuration and TF2</summary>

| Directory | Language | Focus | Notes |
|---|---|---|---|
| [`parameters`](ros2_fundamentals/parameters) | C++ | Node with parameters (`node_with_params`) | [README](ros2_fundamentals/parameters/README.md) |
| [`parameters_py`](ros2_fundamentals/parameters_py) | Python | Python node with parameters | - |
| [`parameter_demo`](ros2_fundamentals/parameter_demo) | C++ | `configurable_node` with two YAML files (`robot1.yaml`, `robot2.yaml`) | - |
| [`dynamic_tf2_publisher`](ros2_fundamentals/dynamic_tf2_publisher) | C++ | Dynamic TF2 transform publisher | [README](ros2_fundamentals/dynamic_tf2_publisher/README.md) |
| [`dynamic_tf2_publisher_py`](ros2_fundamentals/dynamic_tf2_publisher_py) | Python | Python dynamic TF2 transform publisher | - |

</details>

<details>
<summary><b>Concurrency and synchronization</b> - execution model and message timing</summary>

| Directory | Language | Focus | Notes |
|---|---|---|---|
| [`executor_demo`](ros2_fundamentals/executor_demo) | C++ | Executors (`executor_node`) | - |
| [`callback_group_demo`](ros2_fundamentals/callback_group_demo) | C++ | Callback groups (`callback_group_node`) | - |
| [`synchronization_demo`](ros2_fundamentals/synchronization_demo) | C++ | Producer-consumer synchronization (`producer_consumer_node`) | - |
| [`thread_safety_demo`](ros2_fundamentals/thread_safety_demo) | C++ | Thread safety (`thread_safety_node`) | - |
| [`intra_process_demo`](ros2_fundamentals/intra_process_demo) | C++ | Producer and consumer nodes with a Python launch file (`intra_process_demo.launch.py`) | - |
| [`message_sync`](ros2_fundamentals/message_sync) | C++ | Message synchronization: `multi_publisher` and `sync_subscriber` | [README](ros2_fundamentals/message_sync/README.md) |
| [`message_sync_py`](ros2_fundamentals/message_sync_py) | Python | Python versions of the same nodes | [README](ros2_fundamentals/message_sync_py/README.md) |

</details>

<details>
<summary><b>Lifecycle and system architecture</b> - managed nodes, composition and supervision</summary>

| Directory | Language | Focus | Notes |
|---|---|---|---|
| [`lifecycle_demo`](ros2_fundamentals/lifecycle_demo) | C++ | Lifecycle node (`lifecycle_node`) | - |
| [`lifecycle_manager_demo`](ros2_fundamentals/lifecycle_manager_demo) | C++ | A lifecycle manager and control, perception and planning lifecycle nodes | - |
| [`composition_demo`](ros2_fundamentals/composition_demo) | C++ | Components: `camera_component` and `perception_component` | - |
| [`system_orchestrator_demo`](ros2_fundamentals/system_orchestrator_demo) | C++ | System orchestration (`system_orchestrator`) | - |
| [`fault_tolerance_demo`](ros2_fundamentals/fault_tolerance_demo) | C++ | `fault_monitor` and `monitored_node` | - |

</details>

<details>
<summary><b>Perception and estimation</b> - sensors, fusion, tracking, localization and mapping</summary>

| Directory | Language | Focus | Notes |
|---|---|---|---|
| [`sensor_processing_demo`](ros2_fundamentals/sensor_processing_demo) | C++ | `camera_processor` and `lidar_processor` | - |
| [`sensor_models_demo`](ros2_fundamentals/sensor_models_demo) | C++ | Sensor projection (`sensor_projection_demo`) | - |
| [`sensor_fusion_demo`](ros2_fundamentals/sensor_fusion_demo) | C++ | Object fusion (`object_fusion`) | - |
| [`tracking_demo`](ros2_fundamentals/tracking_demo) | C++ | Simple tracker (`simple_tracker`) | - |
| [`localization_demo`](ros2_fundamentals/localization_demo) | C++ | Localization node (`localization_node`) | - |
| [`mapping_demo`](ros2_fundamentals/mapping_demo) | C++ | Package scaffold only (`CMakeLists.txt` and `package.xml`). No source files yet. | - |

</details>

<details>
<summary><b>Performance, real-time and testing</b> - measurement and verification</summary>

| Directory | Language | Focus | Notes |
|---|---|---|---|
| [`performance_demo`](ros2_fundamentals/performance_demo) | C++ | Performance monitoring (`performance_node`) | - |
| [`performance_tracing_demo`](ros2_fundamentals/performance_tracing_demo) | C++ | `camera_node` and `processing_node` for tracing | - |
| [`latency_demo`](ros2_fundamentals/latency_demo) | C++ | Latency measurement (`latency_node`) | - |
| [`realtime_demo`](ros2_fundamentals/realtime_demo) | C++ | Real-time control concepts (`realtime_control_node`) | - |
| [`testing_demo`](ros2_fundamentals/testing_demo) | C++ | `calculator` with a unit test (`test/test_calculator.cpp`) | - |

</details>

---

## University Practical Work

[`ros2_tp/`](ros2_tp) contains the practical assignments of my university ROS 2 module, organized as a clean multi-package colcon workspace. The workspace was compiled and tested with ROS 2 Humble.

The assignments cover:

1. Creating ROS 2 packages with C++ and with Python.
2. Developing ROS 2 nodes.
3. Implementing publishers and subscribers.
4. Implementing service servers and clients.
5. Creating custom messages and services.
6. Publishing hardware status information.
7. Using parameters and YAML configuration files.
8. Creating launch files.
9. Describing robots with URDF.
10. Organizing a multi-package ROS 2 workspace.

### Workspace organization

```mermaid
flowchart TB
    subgraph SRC["ros2_tp/src"]
        LAUNCH["my_robot_launch_file<br/>number_app.launch.xml<br/>number_app.yaml"]
        CPP["my_cpp_pkg<br/>C++ nodes"]
        PY["my_py_pkg<br/>Python nodes"]
        IFACE["my_robot_interfaces<br/>HardwareStatus.msg<br/>ComputeRectangleArea.srv"]
        DESC["my_robot_description<br/>my_robot1.urdf"]

        LAUNCH -->|"starts nodes"| CPP
        LAUNCH -->|"starts nodes"| PY
        CPP -.->|"uses interfaces"| IFACE
        PY -.->|"uses interfaces"| IFACE
    end

    RES["Standalone resources<br/>urdf/my_robot.urdf<br/>yaml_params/number_params.yaml"]

    classDef launch fill:#b45309,stroke:#92400e,color:#ffffff
    classDef nodes fill:#0e7490,stroke:#155e75,color:#ffffff
    classDef iface fill:#4338ca,stroke:#3730a3,color:#ffffff
    classDef desc fill:#9d174d,stroke:#831843,color:#ffffff
    classDef res fill:#475569,stroke:#334155,color:#ffffff

    class LAUNCH launch
    class CPP,PY nodes
    class IFACE iface
    class DESC desc
    class RES res
```

Solid arrows show launch configuration starting nodes, and dotted arrows show nodes using the custom interfaces. `my_robot_description` holds the robot model and is independent of the other packages. The `urdf/` and `yaml_params/` folders at the workspace root are standalone resources outside `src/`.

```text
ros2_tp/
├── src/
│   ├── my_cpp_pkg/               # C++ nodes (ament_cmake)
│   ├── my_py_pkg/                # Python nodes (ament_python)
│   ├── my_robot_interfaces/      # HardwareStatus.msg, ComputeRectangleArea.srv
│   ├── my_robot_description/     # urdf/my_robot1.urdf
│   └── my_robot_launch_file/     # launch/number_app.launch.xml, config/number_app.yaml
├── urdf/
│   └── my_robot.urdf
└── yaml_params/
    └── number_params.yaml
```

---

## Package Documentation

| Package | Type | Main responsibilities | Relevant concepts |
|---|---|---|---|
| [`my_cpp_pkg`](ros2_tp/src/my_cpp_pkg) | C++ package (`ament_cmake`) | Eight C++ nodes covering a first node, publishers, subscribers, a service server and client, and a hardware status publisher | `rclcpp`, nodes, topics, services |
| [`my_py_pkg`](ros2_tp/src/my_py_pkg) | Python package (`ament_python`) | The same eight nodes implemented in Python | `rclpy`, nodes, topics, services, entry points |
| [`my_robot_interfaces`](ros2_tp/src/my_robot_interfaces) | Interfaces (`ament_cmake`) | Custom `HardwareStatus` message and `ComputeRectangleArea` service | Custom messages, custom services |
| [`my_robot_description`](ros2_tp/src/my_robot_description) | Robot description (`ament_cmake`) | URDF model of the robot (`urdf/my_robot1.urdf`) | URDF, links and joints |
| [`my_robot_launch_file`](ros2_tp/src/my_robot_launch_file) | Launch configuration (`ament_cmake`) | Launch file `number_app.launch.xml` and parameter file `number_app.yaml` | XML launch files, YAML parameters |

<details>
<summary><b>Node inventory</b> - shared by <code>my_cpp_pkg</code> and <code>my_py_pkg</code></summary>

Both packages contain the same eight source files, as `.cpp` files in `my_cpp_pkg/src/` and as `.py` files in `my_py_pkg/my_py_pkg/`.

| Group | Source files |
|---|---|
| First node | `my_first_node` |
| Publisher and subscriber exercises | `number_publisher`, `number_counter`, `station`, `smartphone` |
| Hardware status | `hardware_status_publisher` |
| Service server and client | `add_two_ints_server`, `add_two_ints_client` |

</details>

<details>
<summary><b>Interface definitions</b> - <code>my_robot_interfaces</code></summary>

| File | Type |
|---|---|
| [`msg/HardwareStatus.msg`](ros2_tp/src/my_robot_interfaces/msg/HardwareStatus.msg) | Message |
| [`srv/ComputeRectangleArea.srv`](ros2_tp/src/my_robot_interfaces/srv/ComputeRectangleArea.srv) | Service |

Inspect them from a sourced workspace with `ros2 interface show my_robot_interfaces/msg/HardwareStatus` and `ros2 interface show my_robot_interfaces/srv/ComputeRectangleArea`.

</details>

<details>
<summary><b>Launch, configuration and robot description</b></summary>

| File | Location | Purpose |
|---|---|---|
| [`number_app.launch.xml`](ros2_tp/src/my_robot_launch_file/launch/number_app.launch.xml) | `my_robot_launch_file/launch/` | Launch file |
| [`number_app.yaml`](ros2_tp/src/my_robot_launch_file/config/number_app.yaml) | `my_robot_launch_file/config/` | Parameter file |
| [`my_robot1.urdf`](ros2_tp/src/my_robot_description/urdf/my_robot1.urdf) | `my_robot_description/urdf/` | Robot model packaged as a ROS 2 package |
| [`my_robot.urdf`](ros2_tp/urdf/my_robot.urdf) | `ros2_tp/urdf/` | Standalone robot model |
| [`number_params.yaml`](ros2_tp/yaml_params/number_params.yaml) | `ros2_tp/yaml_params/` | Standalone parameter file |

</details>

---

## ROS 2 Communication Architecture

ROS 2 nodes exchange data through three main mechanisms. All three are explored in this repository.

```mermaid
flowchart LR
    subgraph TOP["Topics: publish / subscribe, many-to-many"]
        direction LR
        P["Publisher"] -->|"publishes message"| TP(["/topic"])
        TP -->|"delivers message"| S["Subscriber"]
    end

    subgraph SRV["Services: request / response"]
        direction LR
        C["Service client"] -->|"request"| SS["Service server"]
        SS -->|"response"| C
    end

    subgraph ACT["Actions: long-running goals"]
        direction LR
        AC["Action client"] -->|"goal"| AS["Action server"]
        AS -.->|"feedback"| AC
        AS -->|"result"| AC
        AC -.->|"cancel (optional)"| AS
    end

    classDef topic fill:#0e7490,stroke:#155e75,color:#ffffff
    classDef service fill:#4338ca,stroke:#3730a3,color:#ffffff
    classDef action fill:#9d174d,stroke:#831843,color:#ffffff

    class P,TP,S topic
    class C,SS service
    class AC,AS action
```

| Mechanism | Pattern | Typical use | Where to look in this repository |
|---|---|---|---|
| **Topics** | Asynchronous publish / subscribe | Continuous data streams such as sensor data or status | [`publisher_and_subscriber`](ros2_fundamentals/publisher_and_subscriber), [`pub_sub_demo`](ros2_fundamentals/pub_sub_demo) |
| **Services** | Request and response | Short, on-demand computations or queries | [`service_server_and_client`](ros2_fundamentals/service_server_and_client), [`service_client_demo`](ros2_fundamentals/service_client_demo) |
| **Actions** | Goal, feedback and result, with cancellation | Long-running tasks that report progress | [`action_demo`](ros2_fundamentals/action_demo), [`action_advanced_demo`](ros2_fundamentals/action_advanced_demo) |

---

## Installation and Environment Setup

**Environment**

- Ubuntu 22.04 LTS
- ROS 2 Humble Hawksbill
- Git and colcon

**1. Install ROS 2 Humble.** Follow the official instructions for [Ubuntu (Debian packages)](https://docs.ros.org/en/humble/Installation/Ubuntu-Install-Debians.html), then install the desktop variant and the development tools:

```bash
sudo apt update
sudo apt install ros-humble-desktop ros-dev-tools
```

**2. Source ROS 2 and check the distribution.**

```bash
source /opt/ros/humble/setup.bash
printenv ROS_DISTRO        # expected output: humble
```

To source it automatically in every new terminal, add the first line to `~/.bashrc`.

**3. Clone the repository.**

```bash
git clone https://github.com/YehiaElkh/ros2_yehia_learning.git
cd ros2_yehia_learning
```

**4. Install missing dependencies with rosdep.**

```bash
sudo rosdep init           # once per machine; skip if already initialized
rosdep update
```

---

## Build Instructions

The two sections are independent workspaces. Build the one you need.

### University workspace (`ros2_tp`)

```bash
cd ros2_yehia_learning/ros2_tp
source /opt/ros/humble/setup.bash
rosdep install --from-paths src --ignore-src -r -y
colcon build --symlink-install
source install/setup.bash
```

To build a single package together with the packages it depends on:

```bash
colcon build --symlink-install --packages-up-to my_cpp_pkg
```

### Personal examples (`ros2_fundamentals`)

The examples are independent, so build only the ones you want to run. `colcon list` shows the packages discovered in the directory.

```bash
cd ros2_yehia_learning/ros2_fundamentals
source /opt/ros/humble/setup.bash
colcon list
colcon build --symlink-install --packages-up-to publisher_and_subscriber
source install/setup.bash
```

To start from a clean state, delete the generated `build/`, `install/` and `log/` directories inside the workspace you built.

---

## Running Examples

Source the workspace in every new terminal before running a node (`source install/setup.bash` from the workspace directory). `ros2 pkg executables <package>` lists the executables of a package.

**Publisher and subscriber nodes (`ros2_tp`)**

```bash
# Terminal 1
ros2 run my_cpp_pkg number_publisher

# Terminal 2
ros2 run my_cpp_pkg number_counter

# Terminal 3: inspect the running graph
ros2 node list
ros2 topic list
```

The Python implementation is run the same way:

```bash
ros2 run my_py_pkg number_publisher
```

**Launch file with YAML parameters (`ros2_tp`)**

```bash
ros2 launch my_robot_launch_file number_app.launch.xml
```

**Custom interfaces (`ros2_tp`)**

```bash
ros2 interface show my_robot_interfaces/msg/HardwareStatus
ros2 interface show my_robot_interfaces/srv/ComputeRectangleArea
```

**Publisher and subscriber (`ros2_fundamentals`)**

```bash
# Terminal 1
ros2 run publisher_and_subscriber simple_publisher

# Terminal 2
ros2 run publisher_and_subscriber simple_subscriber
```

**TF2 frame tree (`ros2_fundamentals`)**

With a transform publisher running, generate a frame-tree snapshot:

```bash
ros2 run dynamic_tf2_publisher dynamic_tf2_publisher   # Terminal 1
ros2 run tf2_tools view_frames                         # Terminal 2
```

`view_frames` writes a timestamped `frames_*.gv` and `frames_*.pdf` file to the current directory, which is the naming of the snapshot files at the root of this repository.

---

## Technologies and Tools

![ROS 2](https://img.shields.io/badge/ROS_2-Humble-22314E?style=flat-square&logo=ros&logoColor=white)
![Ubuntu](https://img.shields.io/badge/Ubuntu-22.04-E95420?style=flat-square&logo=ubuntu&logoColor=white)
![C++](https://img.shields.io/badge/-C%2B%2B-00599C?style=flat-square&logo=cplusplus&logoColor=white)
![Python](https://img.shields.io/badge/-Python-3776AB?style=flat-square&logo=python&logoColor=white)
![CMake](https://img.shields.io/badge/-CMake-064F8C?style=flat-square&logo=cmake&logoColor=white)
![Colcon](https://img.shields.io/badge/-Colcon-2E7D32?style=flat-square)
![Git](https://img.shields.io/badge/-Git-F05032?style=flat-square&logo=git&logoColor=white)
![GitHub](https://img.shields.io/badge/-GitHub-181717?style=flat-square&logo=github&logoColor=white)

| Technology | Role in this repository |
|---|---|
| ROS 2 Humble Hawksbill | Middleware and tooling for all packages |
| Ubuntu 22.04 LTS | Development and test environment |
| C++ (`rclcpp`) | Main language of `ros2_fundamentals` and of `my_cpp_pkg` |
| Python (`rclpy`) | Python counterparts and `my_py_pkg` |
| CMake (`ament_cmake`) | Build system for C++, interface, description and launch packages |
| `ament_python` (`setup.py`, `setup.cfg`) | Build system for Python packages |
| Colcon | Workspace build tool |
| URDF | Robot description (`my_robot1.urdf`, `my_robot.urdf`) |
| YAML | Parameter files |
| XML and Python launch files | `number_app.launch.xml`, `intra_process_demo.launch.py` |
| TF2 | Dynamic transforms and frame-tree snapshots |
| Git and GitHub | Version control and hosting |

---

## Future Learning Goals

These are planned topics, not completed work.

- [ ] Add source code to the `mapping_demo` package, which currently contains only its scaffold.
- [ ] Add launch files to `my_robot_description` and visualize the robot model in RViz 2.
- [ ] Simulate the robot model in Gazebo.
- [ ] Use Xacro to make URDF models parametric.
- [ ] Learn `ros2_control` fundamentals.
- [ ] Explore navigation and SLAM with Nav2 and SLAM Toolbox.
- [ ] Study QoS profiles and DDS configuration.
- [ ] Record and replay data with rosbag2.
- [ ] Explore micro-ROS for embedded targets.
- [ ] Add continuous integration with GitHub Actions to build and test the workspaces.

---

## Author

**Yahya Elkhoulati**

Engineering student in Robotics and Connected Objects.

[![GitHub](https://img.shields.io/badge/-GitHub-181717?style=flat-square&logo=github&logoColor=white)](https://github.com/YehiaElkh)
[![LinkedIn](https://img.shields.io/badge/-LinkedIn-0A66C2?style=flat-square)](https://www.linkedin.com/in/yahya-elkhoulati-535580331/)

## License

This repository is distributed under the terms of the license in the [LICENSE](LICENSE) file.
