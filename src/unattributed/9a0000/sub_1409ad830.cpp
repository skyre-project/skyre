// name: DecrementAndNotifyIfZero  // src: GUESS (confidence: medium) (decrements counter at +4, then calls a virtual slot on target with id and boolean Variant when zero)
// Decrements a counter and dispatches a boolean Variant to a virtual callback when it reaches zero.
#include <stdint.h>

namespace {
// Struct_1409ad830_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409ad830_self {
    unsigned char _pad_0[0x4];
    int count;                          // 04  src: GUESS (low)
    unsigned int stackId;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* virtualMachine;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409ad830_self) == 0x18, "Struct_1409ad830_self layout");
}

namespace {
struct Variant {
    uint64_t typeAndFlags;
    uint64_t value;

    __forceinline Variant(unsigned char b) {
        uint64_t tmp = 0;
        *(uint32_t*)&tmp = 5;
        typeAndFlags = tmp;
        value = b;
    }
    __forceinline ~Variant();
};

extern "C" void BSScript_Variable_Cleanup(void* v);  // 141491a00

__forceinline Variant::~Variant() {
    BSScript_Variable_Cleanup(this);
}

}  // namespace
extern "C" void sub_1409ad830(Struct_1409ad830_self* self /* src: GUESS (high) */, unsigned char flag /* src: GUESS (medium) */) {
    // counter at +4; the callback fires when it reaches zero
    int count = self->count;  // src: GUESS (medium)
    if (count == 0 || (--count, self->count = count, count == 0)) {
        void* target = self->virtualMachine;  // src: GUESS (medium)
        Variant variant(flag);  // src: GUESS (medium)
        (*(void (**)(void*, unsigned int, Variant*))(*(char**)target + 0x158))(
            target, self->stackId, &variant);
    }
}
