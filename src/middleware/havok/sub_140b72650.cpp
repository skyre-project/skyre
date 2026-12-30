// name: hkpRagdollMotorUtil_SetForceLimit  // src: GUESS (confidence: low) (stores a force limit at +0xB4 or +0xB8 and in the runtime data of each given constraint)
// sub_140b72650: sets float parameter on object and updates matching array elements
#include <stdint.h>

namespace {
// Struct_140b72650_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b72650_a1 {
    unsigned char _pad_0[0xB4];
    float unkB4;                        // B4
    float unkB8;                        // B8
};
static_assert(sizeof(Struct_140b72650_a1) == 0xBC, "Struct_140b72650_a1 layout");
}

namespace {
// Struct_140b72650_sub: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b72650_sub {
    unsigned char _pad_0[0x30];
    char* unk30;  // 30
};
static_assert(sizeof(Struct_140b72650_sub) == 0x38, "Struct_140b72650_sub layout");
}

namespace {
// Struct_140b72650_item: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b72650_item {
    unsigned char _pad_0[0x18];
    void* unk18;  // 18
    unsigned char _pad_20[0x40];
    void* unk60;  // 60
};
static_assert(sizeof(Struct_140b72650_item) == 0x68, "Struct_140b72650_item layout");
}

extern "C" void hkString_memSet(char* a, char* b, char* c);  // 140aa5f90

extern "C" void sub_140b72650(Struct_140b72650_a1* motor /* src: GUESS (medium) */, int whichLimit /* src: GUESS (medium) */, float value /* src: GUESS (low) */, char** items /* src: GUESS (medium) */, int numItems /* src: GUESS (medium) */) {
    float* target = &motor->unkB8;
    if (!whichLimit) {
        target = &motor->unkB4;
    }
    *target = value;

    if (numItems > 0) {
        uintptr_t count = (unsigned int)numItems;
        do {
            Struct_140b72650_item* item = (Struct_140b72650_item*)*items;
            if ((char*)item->unk18 == (char*)motor) {
                Struct_140b72650_sub* sub = (Struct_140b72650_sub*)item->unk60;
                hkString_memSet(sub->unk30, nullptr, (char*)0x20);
            }
            ++items;
            --count;
        } while (count);
    }
}
