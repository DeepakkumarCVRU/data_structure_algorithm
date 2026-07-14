import {create} from "zustand"


type todoType = {
    id:number,
    todo: string,
    isDone: boolean
}

type state = {
    todo: Array<todoType> | []
}

type Action = {
    addTodo : (todo:todoType) => void;
}

