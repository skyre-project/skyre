// name: GMemoryHeapPT::releaseCachedMem  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.790, 1 matched callees agree; declared void GMemoryHeapPT::releaseCachedMem(void))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14117e160: lock this+0x98, invoke vfunc+0xF8 on each list node, call sub_1411943e0(this+0xC8), unlock.
#include "types/GMemoryHeapPT.h"
#include <windows.h>

namespace {
// Struct_14117e160_self_3: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14117e160_self_3 {
    unsigned char _pad_0[0x80];
    unsigned char childHeaps[0x8];           // 80  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char unk88[0x10];          // 88  src: SHAPE (embedded object: address only)
    unsigned char lock[0x8];           // 98  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14117e160_self_3) == 0xA0, "Struct_14117e160_self_3 layout");
}

namespace {
// Struct_14117e160_v2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14117e160_v2 {
    unsigned char _pad_0[0x10];
    char* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14117e160_v2) == 0x18, "Struct_14117e160_v2 layout");
}

namespace {
// Struct_14117e160_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14117e160_self {
    unsigned char _pad_0[0x90];
    void* unk90;  // 90
    unsigned char _pad_98[0x30];
    void* unkC8;  // C8
};
static_assert(sizeof(Struct_14117e160_self) == 0xD0, "Struct_14117e160_self layout");
}

extern "C" void GHeapAllocEngine_ReleaseCachedMem(void* p);  // 1411943e0

extern "C" void sub_14117e160(GMemoryHeapPT* self) {
    Struct_14117e160_v2* unk90;
    char* listEnd;
    EnterCriticalSection((LPCRITICAL_SECTION)((Struct_14117e160_self_3*)self)->lock);
    unk90 = (Struct_14117e160_v2*)self->unk90;
    listEnd = ((char*)((Struct_14117e160_self_3*)self)->unk88) ? ((char*)((Struct_14117e160_self_3*)self)->childHeaps) : nullptr;
    while ((char*)unk90 != listEnd) {
        (*(void (**)(void*))(*(char**)unk90 + 0xF8))(unk90);
        unk90 = (Struct_14117e160_v2*)unk90->next;
    }
    GHeapAllocEngine_ReleaseCachedMem(self->pEngine);
    LeaveCriticalSection((LPCRITICAL_SECTION)((Struct_14117e160_self_3*)self)->lock);
}
