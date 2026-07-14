
function App() {

  return (
    <>
      <div className="h-screen w-screen flex justify-center items-center text-zinc-500 bg-slate-900">
        <div className="w-150 p-2 rounded-md shadow-lg bg-[#312828]">
          <h1 className="font-bold text-3xl">Todo</h1>
          <p>Add your daily task </p>

          <form>
          <div className="mt-5">
            <input type="text" className="w-full border border-blue-400 rounded-md px-2 py-1 bg-white text-black  outline-none" placeholder="Enter your todo" />
          </div>
        </form>
        </div>
        
      </div>
    </>
  )
}

export default App
