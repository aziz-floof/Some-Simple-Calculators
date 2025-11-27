--i made a calculator because im a noob at coding
--bomboclattt
print("CALCULATOR")
function DiddyCalc()
    while true do
        print("First number?: ")
        FrNum = tonumber(io.read())

        print("Second number?: ")
        SdNum = tonumber(io.read())

        print("What operation would you like to do? 1 - Addition; 2 - Subtraction; 3 - Multiplication; 4 - Division: ")
        DeNum = tonumber(io.read())

        if DeNum == 1 then
            print("You picked addition")
            print("Result: " .. FrNum + SdNum)
        elseif DeNum == 2 then
            print("You picked subtraction")
            print("Result: " .. FrNum - SdNum)
        elseif DeNum == 3 then
            print("You picked multiplication")
            print("Result: " .. FrNum * SdNum)
        elseif DeNum == 4 then
            print("You picked division")
            if SdNum == 0 then
                print("diddy ahh blud tried to divide by zero!!!")
            else 
                print("Result: " .. FrNum / SdNum)
            end
        else 
            print("aoleu! you didnt pick any number from 1-4")
        end

        print("Wanna go again? 1 - yes; Anything else - no!!!")
        Rnum = tonumber(io.read())

        if Rnum ~= 1 then
            print("Bye!")
            break
        end
    end
end
DiddyCalc()