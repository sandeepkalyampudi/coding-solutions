# Find Area of Rectangle

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

# Find Area of Rectangle
Easy
0/40
1903 upvotes
Asked in company
## Problem statement
Send feedback

Take the length(L) and breadth(B) of the rectangle as input and find its area.

 **Note:** ```
Length and breadth must be an integer value and the area will always be in the range of integers.

```
Detailed explanation (Input/output format, Notes, Images)
 **Constraints:** ```
1 <= L, B <= 10ˆ2

```
 **Sample Input 1:** ```
4 20

``` **Sample Output 1:** ```
80

``` **Explanation of Sample Input 1:** ```
Length of the rectangle is 4 and breadth is 20. 
Hence the area of the rectangle is (length*breadth). 
So the answer is 4*20=80.

```

## Solution

**Language:** JavaScript  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-24T04:47:07.799Z  

```js
function area(length , breadth){
        
   /* Write your code here
    No need to specify return type 
    Input and output already taken care of, you have to just return the output variable */
    return length * breadth;
  
}

































process.stdin.resume();
process.stdin.setEncoding('ascii');

var input_stdin = "";
var input_stdin_array = "";
var input_currentline = 0;

process.stdin.on('data', function (data) {
    input_stdin += data;
});

process.stdin.on('end', function () {
    input_stdin_array = input_stdin.split("\n");
    main();    
});

function readLine() {
    return input_stdin_array[input_currentline++];
}


function main() {
    
    const arr = readLine().replace(/\s+$/g, '').split(' ');
    
    var length = (Number)(arr[0]);
    var breadth = (Number)(arr[1]);

    var res = area(length , breadth)
    console.log(res);
}
```

---

[View on Coding Ninjas](https://www.naukri.com/code360/problems/find-area-of-rectangle_1112574?interviewProblemRedirection=true&leftPanelTabValue=SUBMISSION)