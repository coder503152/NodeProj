import { useState } from 'react'
import reactLogo from './assets/react.svg'
import viteLogo from './assets/vite.svg'
import heroImg from './assets/hero.png'
import './App.css'

function App() {
  const [jokes, setjokes] = useState(0)
  
  // we learnt about proxy concept here which is used to remove the CORS error .... We basially put a proxy in the Frontend vite.config.js that tells it to append a certain localhost:{port} where the backend is being served , and then the server thinks like the request is coming from the same port the backend is runnning , and we get no CORS error.

  return (
    <>
      <h1>Hello baee</h1>
    </>
  )
}

export default App
