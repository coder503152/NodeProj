import mongoose from 'mongoose'

const todoSchema = new mongoose.Schema({
    content : {
        type : String ,
        required : true,
    },
    complete : {
        type : Boolean , 
        default : false,
    },
    createdBy : {
        type : mongoose.Schema.Types.ObjectId, // special type      
        ref : "User" // here , u give the reference of USer and u give the exact name that u gave in the user Model.

    },
    subTodos : [
        // this means that subTodos is an array and and inside Curly braces , we write the definition of each object.
        {
            type : mongoose.Schema.Types.ObjectId,
            ref : "SubTodo"
        }
] // array of subTodos

} , {timestamps : true});

export const Todo = mongoose.model("Todo" , todoSchema);
