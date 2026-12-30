// name: GASSharedObjectLoader::PopObject  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.952, 1 matched callees agree; declared void GASSharedObjectLoader::PopObject(void))
// sub_140dcdaf0: call sub_140dce290 on last element, virtual slot 2 == 7 -> store bool at +0x38
#include "types/GASSharedObjectLoader.h"

namespace {
// Struct_140dcdaf0_v2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dcdaf0_v2 {
    unsigned char _pad_0[0x20];
    char* objectInterface;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dcdaf0_v2) == 0x28, "Struct_140dcdaf0_v2 layout");
}

namespace {
// Struct_140dcdaf0_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140dcdaf0_p {
    unsigned char _pad_0[0x20];
    void* unk20;                        // 20
    long long unk28;                    // 28
    unsigned char _pad_30[0x8];
    bool unk38;  // 38
    unsigned char _pad_39[0x7];
};
static_assert(sizeof(Struct_140dcdaf0_p) == 0x40, "Struct_140dcdaf0_p layout");
}
extern "C" void GArrayData_Resize_ce290(void* self, long long idx);  // 140dce290

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" bool sub_140dcdaf0(GASSharedObjectLoader* self) {
    GASSharedObjectLoader* p = self;
    GArrayData_Resize_ce290(&p->objectStack, (long long)p->stackDepth - 1);
    Struct_140dcdaf0_v2* lastObject = (Struct_140dcdaf0_v2*)*(char**)((char*)p->objectStack + (long long)p->stackDepth * 8 - 8);
    bool r = (*(int (**)(void*))(lastObject->objectInterface + 0x10))(&lastObject->objectInterface) == 7;
    p->isParentArray = r;
    return r;
}
