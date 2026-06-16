import mongoose from 'mongoose'

const userSchema = new mongoose.Schema(
    {
        username : {
            type : String,
            required : true, // this field is required
            unique : true, // this should be unique
            lowercase : true // 
        },
        email : {
            type : String,
            required : true,
            unique : true,
            lowercase : true
        },
        password : {
            type : String,
            required : true
        }
    } , {timestamps : true} 

);  // We define the properties of this model , What fields will be there and everything , now if u wanna create timestamps like when it was created at and updated at , then u can simply pass {timestamps : true} and mongoose itself creates the createdat and updatedat fields.

export const User = mongoose.Model("User" , userSchema); 

// Whenever this schema will be stored in the database , then it will be stored by the name of users , everything changes to lowercase and a 's' is appended at the last.

// We'll not practice Database Connection here , we'll just practice making various models.