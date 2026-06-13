import express from 'express'  // we have specified type = module in the package.json to use this syntax

const app = express();

app.get('/' , (req,res) => {
    res.send("Hello listening on this port");
});



const port = process.env.PORT | 4000;

app.listen(port , () => {
    console.log(`Listening on port ${port}`);
    
});