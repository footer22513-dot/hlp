#!/bin/bash

g++ ./menu/CMenu.cpp ./menu/CMenuItem.cpp ./func_module/func.cpp ./models/employee/employee.cpp ./models/user/user.cpp ./models/product/product.cpp ./models/supplier/supplier.cpp main.cpp -o program

echo "Скомпилировано: program"
echo "Today is $(date). Запускаю program..."
./program
