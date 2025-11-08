# 🌧️ DETECTOR DE LLUVIA CON LCD Y BUZZER — Arduino + Tinkercad

Este proyecto muestra la simulación de un **detector de lluvia** con **pantalla LCD I²C (16x2)** y **buzzer** en **Arduino UNO**.  
El sistema lee el **sensor de lluvia** por entrada analógica y, según un **umbral ajustable**, activa una alarma sonora y muestra el estado en el LCD (“¡Lluvia detectada!” / “Todo seco”).

---

## 🧠 Descripción del proyecto

El sensor entrega un valor analógico (0–1023).  
- Cuando el valor **baja** de `threshold = 500`, se interpreta como **lluvia** → **buzzer ON** y mensaje de alerta en LCD.  
- Cuando el valor es **mayor o igual** a `threshold`, se interpreta como **seco** → **buzzer OFF** y mensaje “Todo seco”.

**Pines utilizados:**
- **Sensor de lluvia (analógico):** `A0`  
- **Buzzer:** `D8`  
- **LCD I²C 16x2 (0x27/0x3F):** `SDA → A4`, `SCL → A5`  

El **Monitor Serie (9600 bps)** imprime la lectura cruda del sensor para **calibrar** el umbral según tu módulo y ambiente.

---

## ⚙️ Componentes utilizados

- 1 × Arduino UNO  
- 1 × **Sensor de lluvia** (módulo + sonda)  
- 1 × **Pantalla LCD I²C 16x2** (dirección típica `0x27` o `0x3F`)  
- 1 × **Buzzer** (5V)  
- 1 × Protoboard  
- Cables de conexión (jumpers)

---

## 🧩 Archivos del proyecto

- `sketch.ino` → Código principal del proyecto  
- `/images/schemas.png` → Imagen del circuito simulado  
- `README.md` → Documentación del proyecto  

---

## 📸 Circuito en Tinkercad

![Circuito en Tinkercad](images/schema.png)

---

## 🚀 Cómo probar el proyecto

1. Descarga este repositorio.  
2. Abre el archivo `sketch.ino` en el **Arduino IDE**.  
3. Conecta los componentes según los pines indicados (LCD I²C a `A4/A5`, sensor a `A0`, buzzer a `D8`).  
4. Sube el programa al **Arduino UNO**.  
5. Abre el **Monitor Serie** a **9600 bps** y observa el valor leído (0–1023).  
6. Humedece ligeramente la sonda del sensor y verifica:
   - Si el valor **disminuye** y **suena** el buzzer, el umbral está correcto.  
   - Si no coincide con tu módulo, **ajusta `threshold`** hasta que la detección sea fiable en tu entorno.
7. Comprueba en el LCD los mensajes:
   - “¡Lluvia detectada!” cuando `rainValue < threshold`  
   - “Todo seco” en caso contrario

> Nota: distintos módulos pueden **invertir** la relación humedad/valor analógico. Usa el serial para calibrar el `threshold` de forma precisa.

---

## 🎥 Redes sociales

Sigue el desarrollo y las demostraciones de este y otros proyectos:

- 📱 **TikTok:** [code.in.mins](https://www.tiktok.com/@code.in.mins)  
- ▶️ **YouTube:** [code-in-mins](https://youtube.com/@code-in-mins)

---

## 🧾 Licencia

Este proyecto está disponible bajo la licencia **MIT**.  
Puedes usarlo, modificarlo y compartirlo con fines educativos o personales, citando al autor.

---

## 👨‍💻 Autor

Proyecto desarrollado por **Code in mins**  
> Experimentos, simulaciones y prototipos para aprender electrónica y robótica de forma práctica.