// var a;  //decelration of varriable a
// a="Irshad";  // assign a string value to varriable a
// console.log(a);  // console a

// var a=5;
// var b=10;
// var c=a+b;
// console.log(c);


// javascript has a data types
// 1. string
// 2.integer
// 3.boolean
// 4.undefined
// 5.symbol
// 6.object
// 7.null
// 8.bignit

// example ;
// numbers
// let int=5;
// let float=8.7;

// // String

// let color="yellow";
// let lastnaem ='simgh';

// // boolean

// let x=true;
// let y=false;

// // objet 

// const person={
//     fname:"John",
//     lname:"Doe"
// }
// console.log(person.fname);


// let x=14+4+"test";
// console.log(x);
// let y="4"+"1";
// console.log(y);


// const pi=3.14;
// var r=5;
// let area=pi*r*r;
// console.log(parseInt(area));


// loops: lopps in js are used to execute a block of code repaeatedly.
// for a specified of number of times
//there are several type of loops

//1. for loop

// for(let i=0;i<5;i++){
//     console.log(i);
// }

//2. while loop

// let i=0;
// while(i<5){
//     console.log(i);
//     i++;
// }

//3.do while loop

// let i=0;
// do{
//     console.log(i);
//     i++
// }while(i<5);

//4. for-in-loop

// let person={
//     name:"john",
//     age:"30",
//     salary:"20000"
// }
// for(let key in person){
//     console.log(key+":"+person[key]);
// }

//5. for of loop
// let colors=["red","blue","green","yellow"];
// for(let rang of colors){
//     console.log(rang);
// }





//break and continue
//break is used for exit a loop permanentaly

// for(let i=0;i<5;i++){
//     if(i===3){
//         break;
//     }
//     console.log(i);
// }



//continue is used to skip ittration and move on to the next 

// for(let i=0;i<5;i++){
//     if(i===3){
//         continue;
//     }
//     console.log(i);
// }


//looping through array
//1. using foreach() method

// let numbers=[1,2,3,4,5,6,7];numbers.forEach(function(num){
//     console.log(num);
// })

//using map()

// let numbers=[1,2,3,4,5];
// let doubleNumbers=numbers.map(function(num){
//     return num*2;
// });
// console.log(doubleNumbers);

// array: array in sj are type of data structure that allows you  to store mulltiple values in a single variable
// creating arrays
//using array letral
// let numbers=[1,2,3,4,5];
//using array construtor
// let colors=new Array["red","blue"];

//accessing array elements
// let numbers=[1,2,3,4,5];
// numbers.forEach(function(num){
//     console.log(num);
// })


//array properties and methods

//1.length
// let me=[1,2,3,4,5];
// console.log(me.length)


//2.push method : adds one or more elements to end of array.

// let color=["red","green"];
// color.push("blue");
// color.push("orange","yellow");
// console.log(color);


//3.pop() : remove the last ellement from the array.

// let color=["red","green","yellow"];
// color.pop();
// color.pop();
// console.log(color);


//4. shift() : remove the first element from the array.

// let color=["red","green","yellow"];
// color.shift();
// console.log(color);

//5. umshift : add one or or elements to the begening of array.

// let color=["red","green","yellow"];
// color.unshift("pink");
// console.log(color);


//6. indexof():

// let color=["red","green","yellow"];
// console.log(color);

// console.log(color.indexOf("green"));


//.7 spilce()
// let color=["red","green","yellow"];
// color.splice(2,0,"blue");  // 2 is index and 0 is starting index
// console.log(color);


//.8 filter()
// let number=[1,2,3,4,5];
// let evennumber=number.filter(function(num){
//     return num%2===0;
// });
// console.log(evennumber);


//math.pow()
// let hi=2;
// let result=Math.pow(hi,3);
// console.log(result);

//math.max()

// let number=[1,2,3,4,5];
// // let result=Math.max(...number);  ... is spread oprater that check every value of an array.
// let result=Math.max.apply(null,number);
// console.log(result);

//math.random

let a;
a=Math.random().toFixed(2);
console.log(a);
