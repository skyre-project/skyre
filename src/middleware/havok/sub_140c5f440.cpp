// name: StructArrayImplementation::addMemberByIndex  // src: GUESS (confidence: medium) (finds the class in the parent chain that declares the member index, gets its description and adds the member's storage)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140c5f440: walks a node chain by signed index, then calls sub_140c5e990(a1, element, vfunc result).
#include "types/StructArrayImplementation.h"

namespace {
// Struct_140c5f440_a1_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c5f440_a1_el {
    unsigned char memberInfo[0x28];  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_140c5f440_v3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c5f440_v3 {
    unsigned char _pad_0[0x40];
    char* declaredMembers;  // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c5f440_v3) == 0x48, "Struct_140c5f440_v3 layout");
}

namespace {
// Struct_140c5f440_v5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c5f440_v5 {
    unsigned char _pad_0[0x28];
    char* parent;  // 28  src: GUESS (medium)
    unsigned char _pad_30[0x10];
    char* declaredMembers;                        // 40  src: GUESS (medium)
    int memberCount;                          // 48  src: GUESS (medium)
    unsigned char _pad_4C[0x4];
};
static_assert(sizeof(Struct_140c5f440_v5) == 0x50, "Struct_140c5f440_v5 layout");
}
extern "C" int sub_140c5e990(StructArrayImplementation* self, char* memberInfo, int arraySize);

extern "C" int sub_140c5f440(StructArrayImplementation* self) {
    int memberIndex = (*(int (**)(void*))(*(char**)(self->elementClass) + 0x58))((void *)self->elementClass);
    Struct_140c5f440_v3* unk20 = (Struct_140c5f440_v3*)self->elementClass;
    int sum = memberIndex - (*(int (**)(void*))(*(char**)unk20 + 0x48))(unk20);
    Struct_140c5f440_v5* unk28 = (Struct_140c5f440_v5*)unk20;
    char* memberInfo;
    for (;;) {
        sum += unk28->memberCount;
        if (sum >= 0) {
            memberInfo = (char*)&((Struct_140c5f440_a1_el*)unk28->declaredMembers)[(long long)sum];
            break;
        }
        unk28 = (Struct_140c5f440_v5*)unk28->parent;
        if (!unk28) {
            memberInfo = unk20->declaredMembers - 0x28;
            break;
        }
    }
    int arraySize = ((int (*)(StructArrayImplementation*))(*(const StructArrayImplementation_vtbl**)self)->vf5)(self);
    return sub_140c5e990(self, memberInfo, arraySize);
}
