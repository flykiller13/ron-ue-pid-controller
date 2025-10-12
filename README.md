# 🎛️ UE PID Controller

A simple **PID (Proportional–Integral–Derivative) Controller** plugin for Unreal Engine.  

> ⚠️ This is **not a movement system** — it’s a general-purpose controller that can be used to stabilize or regulate values in your own systems.  


<img width="1569" height="704" alt="image" src="https://github.com/user-attachments/assets/15067fb6-db17-45b4-9569-b7a8ae472e56" />


The project includes a demo level to showcase the controller in action. *(GIF coming soon!)*

---

## 🧠 About

PID controllers are widely used in **control systems** to reach a target value smoothly and accurately.  
This plugin provides a reusable, modular PID implementation that can be applied to any variable in Unreal Engine.

Key points:
- Separate **P, I, D** components  
- Adjustable constants via Blueprints or C++  
- Works in both **static and dynamic systems**  
- Demo project included to visualize behavior  

---

## ⚙️ Using the Plugin

1. Add the plugin to your Unreal project  
2. Create a PID Controller instance in Blueprints or C++  
3. Set your target value and call `Update` each tick  
4. Read the output and apply it to your system (e.g., movement, rotation, or any other parameter)  

---

## 🔧 Tuning the PID

A simple workflow for finding good constants:

1. **Start with P (Proportional)**  
   - Increase until the system begins to oscillate around the target.  
2. **Adjust D (Derivative)**  
   - Increase until the oscillation disappears.  
3. **Adjust I (Integral)**  
   - Increase to improve smoothness and reduce steady-state error.  

> Note: The exact values depend on your system’s dynamics and desired responsiveness.

---

## 🚀 Demo

- A demo level is included to showcase the controller’s behavior  
- Visualizes the PID regulating a simple system in real time  
- *(GIF coming soon!)*

---

## 🏗️ Tech Stack

- **Engine:** Unreal Engine 5  
- **Language:** C++  

---

## 📄 License

This project is open
