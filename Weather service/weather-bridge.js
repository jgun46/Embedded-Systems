const { SerialPort } = require('serialport');
const axios = require('axios');
const port = new SerialPort({ path: 'COM3', baudRate: 9600 });

async function updateWeather() {
  try {
    const url = "https://api.open-meteo.com/v1/forecast?latitude=-45.875&longitude=170.5&current=temperature_2m";
    const response = await axios.get(url);
    const temp = Math.round(response.data.current.temperature_2m);

    console.log(`Dunedin Temp: ${temp}°C`);
    port.write(temp.toString() + '\n');
    
  } catch (error) {
    console.error("Error:", error.message);
  }
}

console.log("Starting Weather Bridge...");
setTimeout(() => {
  updateWeather();
  setInterval(updateWeather, 300000); 
}, 3000);