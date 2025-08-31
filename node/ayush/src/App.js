
import './App.css';
import {useState} from 'react'
function App() {

  const [num,setNum]= useState(100);
  const [str, setStr]=useState('');
  
  const handleminus =()=>{
    setNum(num-10);
    if(num<30){
      setStr("kitna click karega gandu")
    }
    else{
      setStr("")
    }
  }
  const handleplus=()=>{
    setNum(num+10);
    if(num>170){
      setStr("kitna click karega gandu")
    }
    else{
      setStr("")
    }
  }
  return (
    <div className="App">
   
   <button onClick={handleplus}>+</button>
   <p>{num} {str}</p>
   <button onClick={handleminus}>-</button>
    </div>
  );
}

export default App;
