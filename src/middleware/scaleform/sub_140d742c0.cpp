// name: GLongFormatter::ULong2String  // src: GUESS (confidence: medium) (writes the digits of a number of 32 bits from the last to the first)
// Writes a number into the buffer, from its end towards the start.
#include "gfx_digits.h"

extern "C" void sub_140d742c0(gfx::DigitWriter* self, const char* bufferStart, unsigned value, bool useSeparator, unsigned base) {
    gfx::WriteDigits(self, bufferStart, value, useSeparator, base);
}
