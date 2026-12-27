// bhkRagdollShareData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkRagdollShareData.h
#include "polymorphic_object.h"
#include "types/MemoryManager.h"
#include "types/NiObject.h"
#include "types/bhkRagdollShareData.h"
#include <intrin.h>
#include <windows.h>
#include "global_names.h"  // global names
struct NiObject;

// Opaque_14106bf10_refSlot2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14106bf10_refSlot2;

// Opaque_14106bf10_refSlot4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14106bf10_refSlot4;

// Opaque_14106bf10_refSlot5: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14106bf10_refSlot5;
extern "C" NiObject* NiObject_ctor(NiObject* self);  // 140edcbc0
extern "C" char DAT_141a81f60[];
struct RefObj;
extern "C" char DAT_1417fffb8[];
extern "C" unsigned int DAT_14369a278;
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" long DAT_14331c620;
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj) throw(...);  // 140aa2770
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
// module TLS +0x768
namespace {
// Saves the TLS alloc tag on entry and restores it on scope exit.
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope() : slot(&core1_tlsAllocTag), old(core1_tlsAllocTag) { core1_tlsAllocTag = 0x36; }
    ~TagScope() { *slot = old; }
};
}
extern "C" void operator_delete_sized(void**, unsigned long long) throw(...);  // 1415a743c
// module TLS +0x768
namespace {
struct TagScope_14107b1a0 {
    unsigned old;
    TagScope_14107b1a0() : old(core1_tlsAllocTag) { core1_tlsAllocTag = 0x36; }
    ~TagScope_14107b1a0() { core1_tlsAllocTag = old; }
};

// one reference slot of the ragdoll data: released when its scope ends, the slot is read only then
struct RefRelease_14107b1a0 {
    void** slot;
    explicit RefRelease_14107b1a0(void** s) : slot(s) {}
    ~RefRelease_14107b1a0() throw(...) {
        if (*slot)
            hkReferencedObject_RemoveReference((RefObj*)*slot);
    }
};

// one owned object slot: its deleting destructor runs when its scope ends
struct PolyRelease_14107b1a0 {
    void** slot;
    explicit PolyRelease_14107b1a0(void** s) : slot(s) {}
    ~PolyRelease_14107b1a0() throw(...) {
        if (*slot)
            ((PolymorphicObject*)*slot)->DeletingDtor(1);
    }
};

// the block at +0x38: its destructor releases the owned object under tag 0x36; delete frees the block
struct Sub38Block_14107b1a0 {
    PolymorphicObject* owned;
    ~Sub38Block_14107b1a0() {
        TagScope_14107b1a0 tag;
        PolyRelease_14107b1a0 ownedRef((void**)&owned);
    }
    static void operator delete(void* block) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(block, true);
    }
};
}

// sub_14106bec0  name: bhkRagdollShareData::bhkRagdollShareData  // src: GUESS (confidence: high) (calls the NiObject base ctor, then stores the bhkRagdollShareData vtable and zeroes members)
// sub_14106bec0: bhkRagdollShareData ctor (base ctor, vtable store, zero members +0x10..+0x38, return this)
bhkRagdollShareData* bhkRagdollShareData::Construct() {
    SKD_FN(14106bec0);
    NiObject_ctor(this);
    ((void**)this)[0] = bhkRagdollShareData_vftable;  // vtable pointer for bhkRagdollShareData
    ((void**)this)[2] = 0;
    ((void**)this)[3] = 0;
    ((void**)this)[4] = 0;
    ((void**)this)[5] = 0;
    ((void**)this)[6] = 0;
    ((void**)this)[7] = 0;
    return this;
}

// sub_14106bf10  name: bhkRagdollShareData::~bhkRagdollShareData  // src: EXE (RTTI bhkRagdollShareData; destructor stores vtbl_141a81f60)
// bhkRagdollShareData::~bhkRagdollShareData body (sub_14106bf10): member releases, TLS tag scope, NiRefObject rebase, refcount dec
void** bhkRagdollShareData::Destruct() {
    SKD_FN(14106bf10);
    *((void**)this) = bhkRagdollShareData_vftable;
    {
        TagScope s;  // src: GUESS (low)
        Opaque_14106bf10_refSlot2* refSlot2 = (Opaque_14106bf10_refSlot2*)((void**)this)[2];  // src: GUESS (low)
        if (refSlot2)
            hkReferencedObject_RemoveReference((RefObj*)refSlot2);
        void* ifaceSlot3 = ((void**)this)[3];  // src: GUESS (low)
        if (ifaceSlot3)
            ((PolymorphicObject*)ifaceSlot3)->DeletingDtor(1);
        Opaque_14106bf10_refSlot4* refSlot4 = (Opaque_14106bf10_refSlot4*)((void**)this)[4];  // src: GUESS (low)
        if (refSlot4)
            hkReferencedObject_RemoveReference((RefObj*)refSlot4);
        Opaque_14106bf10_refSlot5* refSlot5 = (Opaque_14106bf10_refSlot5*)((void**)this)[5];  // src: GUESS (low)
        if (refSlot5)
            hkReferencedObject_RemoveReference((RefObj*)refSlot5);
        void** heapEntry = (void**)((void**)this)[7];  // src: GUESS (medium)
        if (heapEntry) {
            unsigned savedTag = core1_tlsAllocTag;  // src: GUESS (medium)
            core1_tlsAllocTag = 0x36;
            if (*heapEntry)
                ((PolymorphicObject*)(*heapEntry))->DeletingDtor(1);
            core1_tlsAllocTag = savedTag;
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(heapEntry, true);
        }
    }
    *((void**)this) = NiRefObject_vftable;
    _InterlockedDecrement(&NiRefObject_ms_uiObjects);
    return (void**)NiRefObject_vftable;
}

// sub_14107b1a0  name: bhkRagdollShareData::~bhkRagdollShareData  // src: FNV_XBOX_PDB (vtable slot 0x0 of bhkRagdollShareData, by order between named slots)
// bhkRagdollShareData dtor: vptr reset, release refs at +0x10..+0x28, tagged teardown of +0x38, optional free.
// body: MUDCRAB (unmapped/support/bhkRagdollShareData_107b1a0.cpp)
bhkRagdollShareData* bhkRagdollShareData::DeletingDtor(unsigned int freeSelf /* src: GUESS (medium) */) noexcept {
    SKD_FN(14107b1a0);
    *(void**)this = bhkRagdollShareData_vftable;
    {
        TagScope_14107b1a0 tag;
        // released in the order low, high, sgToRagdoll, ragdollToSG; each release ends its own scope
        { RefRelease_14107b1a0 lowRef(&lowSkel); }        // src: GUESS (low)
        { PolyRelease_14107b1a0 highRef(&highSkel); }     // src: GUESS (low)
        { RefRelease_14107b1a0 sgRef(&sgToRagdoll); }     // src: GUESS (low)
        { RefRelease_14107b1a0 ragdollRef(&ragdollToSG); }  // src: GUESS (low)
        Sub38Block_14107b1a0* sub38 = (Sub38Block_14107b1a0*)sharedLookData;  // src: GUESS (medium)
        if (sub38)
            delete sub38;
    }
    *(void**)this = NiRefObject_vftable;
    _InterlockedDecrement(&NiRefObject_ms_uiObjects);
    if (freeSelf & 1)
        operator_delete_sized((void**)this, 0x40);  // src: GUESS (low)
    return this;  // src: GUESS (low)
}
