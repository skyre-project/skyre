// name: TESForm::ReleaseOwnedStringSlots  // src: GUESS (confidence: low) (loops over up to two pointer slots at offset 8, deleting each owned string when a check passes)
// sub_1404a7200: destroy and free owned string slots on package data object
#include <stdint.h>

namespace {
// Struct_1404a7200_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404a7200_self {
    unsigned char _pad_0[0x8];
    unsigned char paramStrings[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1404a7200_self) == 0x10, "Struct_1404a7200_self layout");
}

extern "C" unsigned int TESParameters_GetParamCount(void* owner /* src: GUESS (low) */);  // 1404a8bf0
extern "C" unsigned char sub_1404a8e90(void* owner /* src: GUESS (low) */, void* idx /* src: GUESS (low) */);
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void operator_delete_sized(void* mem /* src: GUESS (low) */, unsigned long long size /* src: GUESS (low) */);  // 1415a743c

namespace {
struct StrHolder {
    char* str;
    ~StrHolder() {
        BSFixedString_Release(&str);
    }
    static void operator delete(void* mem /* src: GUESS (low) */, size_t size /* src: GUESS (low) */) noexcept {
        operator_delete_sized(mem, size);
    }
};
}

extern "C" void sub_1404a7200(Struct_1404a7200_self* self /* src: GUESS (medium) */) {
    unsigned int count = TESParameters_GetParamCount(self);  // src: GUESS (medium)
    if (count > 2)
        count = 2;  // only the first two owned slots are handled
    StrHolder** slot = (StrHolder**)&self->paramStrings;  // src: GUESS (medium)
    for (unsigned int i = 0; i < count; ++i, ++slot)  // src: GUESS (low)
    {
        if (*slot && sub_1404a8e90(self, (void*)i)) {
            delete *slot;
            *slot = nullptr;
        }
    }
}
