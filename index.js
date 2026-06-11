require('dotenv').config()

const express = require('express');
const app = express();



app.get('/', (req, res) => {
  res.send('Hello World There!'); // You can send any response you want here, such as HTML, JSON
}); 
app.get('/login' , (req , res) => {
    res.send('<h2>You are Logged In</h2>'); // Can also send HTML elements like this

})

app.get('/youtube' , (req , res) => {
    res.send('<h2>You are Logged Into YouTube</h2>'); // Can also send HTML elements like this

})

app.listen(process.env.PORT, () => {
  console.log(`Example app listening on port ${process.env.PORT}`);


});
