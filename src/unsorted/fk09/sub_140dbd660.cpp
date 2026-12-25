// name: IsLeapYear  // src: GUESS (confidence: high) (pure year%4, %100, %400 Gregorian leap-year rule, no class state)
// sub_140dbd660: checks whether a Gregorian year is a leap year
extern "C" bool sub_140dbd660(int year) {
    if (year % 4 == 0 && (year % 100 != 0 || year % 400 == 0))
        return true;
    return false;
}
