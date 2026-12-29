// name: GMemoryHeapPT::checkIntegrity  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.730; declared void GMemoryHeapPT::checkIntegrity(void)const)
// Enters CS at +0x98, calls sub_141191110(+0xC8 obj+0x38, +0xC8->+0x28), walks list at +0x90 calling vfunc +0x108, leaves CS.
#include <windows.h>

namespace {
// Struct_14117dec0_self_3: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14117dec0_self_3 {
    unsigned char _pad_0[0x80];
    unsigned char unk80[0x8];           // 80  src: SHAPE (embedded object: address only)
    unsigned char unk88[0x10];          // 88  src: SHAPE (embedded object: address only)
    unsigned char unk98[0x8];           // 98  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14117dec0_self_3) == 0xA0, "Struct_14117dec0_self_3 layout");
}

namespace {
// Struct_14117dec0_self_2: the part of an object this function uses; src: SHAPE (a view, the class is GMemoryHeapPT, field names from there)
struct Struct_14117dec0_self_2 {
    unsigned char _pad_0[0x90];
    char* unk90;  // 90
    unsigned char _pad_98[0x30];
    char* pEngine;  // C8
};
static_assert(sizeof(Struct_14117dec0_self_2) == 0xD0, "Struct_14117dec0_self_2 layout");
}

namespace {
// Struct_14117dec0_v3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14117dec0_v3 {
    unsigned char _pad_0[0x10];
    char* unk10;  // 10
};
static_assert(sizeof(Struct_14117dec0_v3) == 0x18, "Struct_14117dec0_v3 layout");
}

namespace {
// Struct_14117dec0_c8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14117dec0_c8 {
    unsigned char _pad_0[0x28];
    void* unk28;  // 28
    unsigned char _pad_30[0x8];
    unsigned char unk38[0x8];  // 38  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14117dec0_c8) == 0x40, "Struct_14117dec0_c8 layout");
}

namespace {
// Struct_14117dec0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14117dec0_self {
    unsigned char _pad_0[0x90];
    void* unk90;  // 90
    unsigned char _pad_98[0x30];
    void* unkC8;  // C8
};
static_assert(sizeof(Struct_14117dec0_self) == 0xD0, "Struct_14117dec0_self layout");
}
extern "C" void EmptyFunction_91110();  // 141191110
extern "C" void sub_14117dec0(Struct_14117dec0_self_2* self) {
    CRITICAL_SECTION* cs = (CRITICAL_SECTION*)((Struct_14117dec0_self_3*)self)->unk98;
    EnterCriticalSection(cs);
    Struct_14117dec0_c8* c8 = (Struct_14117dec0_c8*)self->pEngine;
    ((void (*)(void*, void*))EmptyFunction_91110)(&c8->unk38, c8->unk28);
    Struct_14117dec0_v3* unk90 = (Struct_14117dec0_v3*)self->unk90;
    char* unk88 = (char*)((Struct_14117dec0_self_3*)self)->unk88;
    char* unk80 = (char*)((Struct_14117dec0_self_3*)self)->unk80;
    if (!unk88)
        unk80 = 0;
    while ((char*)unk90 != unk80) {
        (*(void (**)(void*))(*(char**)unk90 + 0x108))(unk90);
        unk90 = (Struct_14117dec0_v3*)unk90->unk10;
    }
    LeaveCriticalSection(cs);
}
