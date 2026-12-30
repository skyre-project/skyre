// name: hkDataWorldDict::setClassParent  // src: HAVOK_SDK (vtable slot 0xe of hkDataWorldDict, declared by hkDataWorld: void setClassParent(hkDataClass* klass, hkDataClass* parent))
// sub_140c5c600: call vfunc+0x20 on *a2, swap refcounted ptr at obj+0x28 (*a3), tail-call sub_140c62720.
#include "types/hkDataWorldDict.h"

namespace {
// Struct_140c5c600_rbx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c5c600_rbx {
    unsigned char _pad_0[0xC];
    int refCount;  // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c5c600_rbx) == 0x10, "Struct_140c5c600_rbx layout");
}

namespace {
// Struct_140c5c600_rdi: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c5c600_rdi {
    unsigned char _pad_0[0x28];
    char* parent;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c5c600_rdi) == 0x30, "Struct_140c5c600_rdi layout");
}

namespace {
// Struct_140c5c600_rcx: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c5c600_rcx {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x4];
    int refCount;  // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c5c600_rcx) == 0x10, "Struct_140c5c600_rcx layout");
}
extern "C" long long hkDataWorldDict_ObjectTracker_retrackDerivedClass(void* a, void* b, void* c);  // 140c62720

extern "C" long long sub_140c5c600(hkDataWorldDict* dict /* src: GUESS (low) */, void** klass /* name src: FO4_PDB */, char** parent /* name src: FO4_PDB */) {
    void* r14 = (*(void* (**)(void*))(*(char**)*klass + 0x20))(*klass);
    Struct_140c5c600_rbx* rbx = (Struct_140c5c600_rbx*)*parent;
    Struct_140c5c600_rdi* rdi = (Struct_140c5c600_rdi*)*klass;
    if (rbx)
        ++rbx->refCount;
    Struct_140c5c600_rcx* rcx = (Struct_140c5c600_rcx*)rdi->parent;
    if (rcx) {
        if ((rcx->refCount)-- == 1)
            (*(void (**)(void*, int))(rcx->vtbl))(rcx, 1);
    }
    rdi->parent = (char*)rbx;
    return hkDataWorldDict_ObjectTracker_retrackDerivedClass(dict->tracker, r14, *klass);
}
