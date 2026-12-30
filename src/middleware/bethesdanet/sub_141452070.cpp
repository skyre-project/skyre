// name: std::_Uninitialized_move<0x1F8>  // src: GUESS (confidence: high) (Walks 0x1F8-byte records from a1 to a2, copying each into the destination run at a3 and fixing up its +0x48 sub-object; returns the advanced destination)
// locals: src: GUESS (confidence: medium) (named from their use)
// Walks 0x1F8-byte records from a1 to a2, copying each into the destination run at a3 and fixing up its +0x48 sub-object; returns the advanced destination.
#include <stdint.h>

extern "C" long long* FixedString_FixedString_Move_0c6e0(long long* dst, long long* src);  // 14130c6e0
extern "C" void FixedString_FixedString_Move_524f0(void* a, void* b);  // 1414524f0

extern "C" long long* sub_141452070(long long* a1, long long* last /* src: GUESS (medium) */, long long* dest /* src: GUESS (medium) */) {
    long long result = (long long)dest;
    long long position = (long long)a1;
    if (a1 != last) {
        long long sourceOffset = (long long)a1 - (long long)dest;
        long long destOffset = (long long)dest - (long long)a1 + 0x48;
        do {
            FixedString_FixedString_Move_0c6e0((long long*)result, (long long*)position);
            FixedString_FixedString_Move_524f0((void*)(destOffset + position), (void*)(destOffset + position + sourceOffset));
            result += 0x1F8;
            position += 0x1F8;
        } while (position != (long long)last);
    }
    return (long long*)result;
}
