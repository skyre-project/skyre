// name: hkClass::retrieveMember  // src: HAVOK_SDK (declared in hkClass.h; finds the class in the parent chain that declares the member index, its default and its hkClassMember)
// locals: src: GUESS (confidence: medium) (named from their use)
#include <windows.h>
#include <stdint.h>
#include "global_names.h"

namespace {
// Struct_140ab23c0_unk28_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ab23c0_unk28_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x20];
};
static_assert(sizeof(Struct_140ab23c0_unk28_el) == 0x28, "Struct_140ab23c0_unk28_el layout");
}

namespace {
// Struct_140ab23c0_v6: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ab23c0_v6 {
    unsigned char _pad_0[0x8];
    void* next;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x18];
    Struct_140ab23c0_unk28_el* declaredMembers;   // 28  src: GUESS (medium)
    int memberCount;                          // 30  src: GUESS (medium)
    unsigned char _pad_34[0x4];
    void* defaults;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ab23c0_v6) == 0x40, "Struct_140ab23c0_v6 layout");
}

extern "C" int hkClass_getNumMembers(void* p);  // 140ab1b50
extern "C" char DAT_1419bf510[];

extern "C" int sub_140ab23c0(Struct_140ab23c0_v6* self, int memberIndex, void** defaultOut, void** memberOut) {
    Struct_140ab23c0_v6* unk08 = self;
    int sum = memberIndex - hkClass_getNumMembers(self);
    if (!unk08)
        return 1;
    for (;;) {
        sum += unk08->memberCount;
        if (sum >= 0)
            break;
        unk08 = (Struct_140ab23c0_v6*)unk08->next;
        if (!unk08)
            return 1;
    }
    char* unk38 = (char*)unk08->defaults;
    if (!unk38)
        return 1;
    long long idx = sum;
    int defaultOffset = ((int*)unk38)[idx];
    char* defaultAddress;
    if (defaultOffset >= 0) {
        defaultAddress = unk38 + defaultOffset;
    } else {
        if (defaultOffset != -2)
            return 1;
        defaultAddress = str_Empty_12;
    }
    *defaultOut = defaultAddress;
    *memberOut = (unk08->declaredMembers)[idx].unk00;
    return 0;
}
