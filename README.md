# 🌱 Sistema Inteligente de Riego con IoT e Inteligencia Artificial

## 📌 Descripción del Proyecto
Este proyecto presenta el desarrollo de un prototipo funcional de riego inteligente orientado a la optimización del uso del agua en entornos agrícolas.

El sistema implementa una arquitectura basada en Internet de las Cosas (IoT), integrando sensores, procesamiento local y una interfaz web de monitoreo. Además, incorpora un enfoque de inteligencia artificial basado en reglas para la toma de decisiones automatizada.

El prototipo fue validado en un entorno de simulación (Tinkercad), alcanzando un nivel de madurez tecnológica **TRL5**.

---

## 🎯 Objetivos
- Automatizar el proceso de riego según condiciones ambientales.
- Optimizar el consumo de agua.
- Implementar un sistema inteligente de toma de decisiones.
- Simular monitoreo y control remoto mediante interfaz web.

---

## 🧠 Enfoque de Inteligencia Artificial
El sistema utiliza un modelo de **IA basado en reglas**, donde:

- Se analiza la temperatura ambiental en tiempo real.
- Se compara con un umbral definido por el usuario.
- Se ejecutan decisiones automáticas según rangos:

| Condición | Acción |
|----------|------|
| Temperatura baja | Sistema apagado |
| Temperatura media | Activación intermitente |
| Temperatura alta | Riego activado |

Este enfoque permite simular comportamiento inteligente adaptativo.

---

## ⚙️ Componentes del Sistema

### 🔌 Hardware (Simulado en Tinkercad)
- Arduino UNO
- Sensor de temperatura (TMP36)
- Potenciómetro (control de umbral)
- Transistor NPN (conmutación)
- Diodo de protección
- Motor DC (simulación de bomba de riego)
- Resistencias
- Batería de 9V

### 💻 Software
- Arduino IDE
- Tinkercad
- HTML5, CSS3, JavaScript
- Chart.js (gráfica de temperatura)

---

## 🏗️ Arquitectura del Sistema

El sistema está organizado en cuatro capas:

1. **Capa de percepción:** sensores de temperatura  
2. **Capa de procesamiento:** Arduino  
3. **Capa de decisión:** lógica inteligente basada en reglas  
4. **Capa de actuación:** activación del motor de riego  

Se complementa con una **capa de visualización** mediante dashboard web.

---

## 🌐 Interfaz Web (Dashboard)

El sistema incluye una interfaz web interactiva que permite:

- 📊 Visualizar temperatura en tiempo real  
- 🔘 Control manual del sistema (encendido/apagado)  
- 🎚 Ajustar el umbral de activación  
- 📈 Observar gráfica histórica de temperatura  
- 🚦 Indicadores visuales del estado del sistema  

> ⚠️ Nota: La comunicación con el hardware es simulada en esta fase.

---

## 🚀 Funcionamiento del Sistema

1. El sensor captura la temperatura ambiental.  
2. El Arduino procesa la señal.  
3. El potenciómetro define el umbral.  
4. Se ejecuta la lógica de decisión.  
5. El transistor activa el motor de riego.  

---

## 📊 Resultados Obtenidos

- Lectura estable de variables ambientales  
- Automatización del sistema de riego  
- Respuesta en tiempo real  
- Simulación de comportamiento inteligente  
- Implementación de dashboard web interactivo  

---

## 🧪 Nivel de Madurez Tecnológica

El sistema alcanza un nivel **TRL5**, validado en entorno controlado con integración funcional de todos los componentes.

---

## 🔮 Trabajo Futuro

- Integración con ESP32 (WiFi real)
- Conexión a plataformas en la nube
- Implementación de Machine Learning
- Control remoto real desde web/app

---

## 📁 Estructura del Repositorio

```bash
/codigo
   └── riego_inteligente.ino

/web
   └── index.html

/img
   ├── prototipo.png
   └── dashboard.png

/docs
   └── documento.pdf

README.md


👨‍💻 Autores
Juan David Causil Vega
María Sirley Valencia
Javier Enrique Barrios Santos


🎓 Institución
Universidad Nacional Abierta y a Distancia (UNAD)
Escuela de Ciencias Básicas, Tecnología e Ingeniería (ECBTI)
Ingeniería de Sistemas


📅 Fecha
Mayo 2026


📜 Licencia
Uso académico.


## 📷 Prototipo
<img width="1536" height="632" alt="Sistema Inteligente de Riego con IoT e IA" src="https://github.com/user-attachments/assets/050e065a-870c-4698-b71c-df1998ffeaf5" />


## 📷 Dashboard
<img width="1845" height="923" alt="Dashboard" src="https://github.com/user-attachments/assets/b209f746-3040-4531-884a-ea49f1fe64e2" />

