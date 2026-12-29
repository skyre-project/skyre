// name: Date::Date  // src: GUESS (confidence: high) (zeroes the 4-byte date that Calendar::GetDateFromDaysPassed fills next)
// sub_140222cc0: default-initializes a 4-byte object to 0 and returns it.
#include <stdint.h>

extern "C" uint32_t* sub_140222cc0(uint32_t* target /* src: GUESS (high) */) {
    *target = 0;
    return target;
}
