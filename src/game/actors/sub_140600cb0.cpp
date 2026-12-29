// name: Actor::ReleaseCachedSubobjects  // src: GUESS (confidence: low) (releases a global ref with atomic decrement, tears down self+0x8 and self+0x20, clears globals)
#include "types/NiRefObject.h"
#include <intrin.h>
// sub_140600cb0: release cached global ref, tear down a1+0x8 / a1+0x20 subobjects, clear DAT_143211b68.
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140600cb0_member8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140600cb0_member8 {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    unsigned int unk10;  // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140600cb0_member8) == 0x18, "Struct_140600cb0_member8 layout");
}

namespace {
// Struct_140600cb0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140600cb0_self {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x10];          // 08  src: SHAPE (embedded object: address only)
    unsigned int unk18;                 // 18
    unsigned char _pad_1C[0x4];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140600cb0_self) == 0x28, "Struct_140600cb0_self layout");
}

extern "C" void* DAT_143211b58;
extern "C" void* DAT_143211b68;

extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
extern "C" void sub_140603420(void* arrayField /* src: GUESS (low) */);
extern "C" void BSTArray_DestroyItems(void* arrayField /* src: GUESS (low) */, unsigned int zero /* src: GUESS (low) */, unsigned int count /* src: GUESS (low) */);  // 1406039d0

namespace {
struct TailClear {
    ~TailClear() { g_ActorProcessManager_ctor_ptr = 0; }
};
}

extern "C" void sub_140600cb0(Struct_140600cb0_self* self /* src: GUESS (medium) */) {
    TailClear t;
    NiRefObject* cachedRef = (NiRefObject*)g_Actor_ReleaseCachedSubobjects_pNiRefObject;  // src: GUESS (medium) global ref released below
    if (cachedRef) {
        g_Actor_ReleaseCachedSubobjects_pNiRefObject = 0;
        if (_InterlockedExchangeAdd((volatile long*)&cachedRef->_refCount, -1) == 1)
            cachedRef->DeleteThis();
    }
    sub_140603420(&self->unk20);
    Struct_140600cb0_member8* member8 = (Struct_140600cb0_member8*)&self->unk08;  // src: GUESS (low) subobject at +0x8
    if (member8->unk00) {
        BSTArray_DestroyItems(member8, 0, member8->unk10);
        BSTArrayHeapAllocator_Deallocate(member8);
        self->unk18 = 0;
    }
    BSTArrayBase_dtor_e0ca0(&self->unk18);
    BSTArrayHeapAllocator_dtor(member8);
}
