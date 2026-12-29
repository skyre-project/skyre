// name: fk07Entry::fk07Entry  // src: GUESS (confidence: low) (zeroes a qword, sets a flag byte at +8, returns this; looks like a constructor)
// sub_1411016d0: initializes {qword=0, byte=1} at rcx and returns rcx
#include <stdint.h>

namespace {
// Struct_1411016d0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411016d0_a1 {
    unsigned long long unk00;           // 00
    unsigned char unk08;                // 08
    unsigned char _pad_9[0x7];
};
static_assert(sizeof(Struct_1411016d0_a1) == 0x10, "Struct_1411016d0_a1 layout");
}

extern "C" void* sub_1411016d0(Struct_1411016d0_a1* initState /* src: GUESS (medium) */) {
    initState->unk00 = 0;
    initState->unk08 = 1;
    return initState;
}
