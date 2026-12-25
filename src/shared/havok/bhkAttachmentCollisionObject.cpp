// bhkAttachmentCollisionObject: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkAttachmentCollisionObject.h
#include "types/MemoryManager.h"
#include "types/bhkBlendCollisionObject.h"
#include "types/bhkAttachmentCollisionObject.h"
#include <stdint.h>
#include "types/NiNode.h"
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;
extern "C" char vtbl_141a826d0[];
extern "C" int DAT_1433377b8;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" bhkBlendCollisionObject* bhkBlendCollisionObject_ctor_8cd10(bhkBlendCollisionObject* self /* src: GUESS (medium) */);  // 14108cd10
namespace {
struct TagScope {
    unsigned* slot;  // src: GUESS (medium)
    unsigned old;  // src: GUESS (medium)
    __forceinline TagScope(unsigned tag) {
        slot = &core1_tlsAllocTag;
        old = *slot;
        *slot = tag;
    }
    __forceinline ~TagScope() {
        *slot = old;
    }
};

struct AttachmentObj {
    void* vtbl;
    char pad[0x40];
    static void* operator new(size_t s) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, s, 0, false);
    }
    static void operator delete(void*, size_t) {}
    __forceinline AttachmentObj() {
        bhkBlendCollisionObject_ctor_8cd10((bhkBlendCollisionObject*)this);
        vtbl = vtbl_141a826d0;
        ++g_bhkAttachmentCollisionObject_count;
    }
};
}
extern "C" char DAT_141a826d0[];
extern "C" void bhkBlendCollisionObject_dtor_8cdb0(void* a);  // 14108cdb0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_14107f810  name: bhkAttachmentCollisionObject::CreateClone  // src: LE_MAP (by vtable slot, confidence: high: slot 0x17 of NiObject; 214 of 214 other sourced functions in this slot have the name)
// sub_14107f810: allocates and registers bhkAttachmentCollisionObject
void* bhkAttachmentCollisionObject::CreateClone(NiCloningProcess* initArg /* src: GUESS (low) */) {
    SKD_FN(14107f810);
    TagScope scope(0x45);  // src: GUESS (medium) RAII tag guard for the allocation
    AttachmentObj* obj = new AttachmentObj();  // src: GUESS (high) new attachment object
    this->CopyFrom((bhkBlendCollisionObject*)obj, initArg);
    return obj;
}

// sub_14107f900  name: bhkAttachmentCollisionObject::bhkAttachmentCollisionObject  // src: LE_MAP (??0bhkAttachmentCollisionObject@@QAE@XZ, best candidate within its source file (tools: small pool), confidence: low: score 7.5, 6.4 above the next one)
// sub_14107f900 -- ctor: base ctor sub_14108cd10, install the vtable at +0, bump the global object counter.
bhkAttachmentCollisionObject* bhkAttachmentCollisionObject::Construct_14107f900() {
    SKD_FN(14107f900);
    this->Construct_14108cd10();
    *(void**)this = bhkAttachmentCollisionObject_vftable;
    g_bhkAttachmentCollisionObject_count = g_bhkAttachmentCollisionObject_count + 1;
    return this;
}

// sub_14107f930  name: bhkAttachmentCollisionObject::bhkAttachmentCollisionObject  // src: GUESS (confidence: medium) (calls base ctor, stores vtable pointer into self, bumps global instance counter, returns this)
// sub_14107f930: bhkAttachmentCollisionObject ctor - base ctor, set vptr, bump global counter, return this
bhkAttachmentCollisionObject* bhkAttachmentCollisionObject::Construct_14107f930(NiNode* ctorArg /* src: GUESS (low) (passed through to base ctor only) */) {
    SKD_FN(14107f930);
    this->Construct_14108cd60(ctorArg);
    (*(void**)this) = bhkAttachmentCollisionObject_vftable;  // vptr is the first member (offset 0)
    ++(*(unsigned int*)&g_bhkAttachmentCollisionObject_count);
    return this;
}

// sub_14107f980  name: bhkAttachmentCollisionObject::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of NiRefObject; 480 of 480 other sourced functions in this slot have the name)
bhkAttachmentCollisionObject* bhkAttachmentCollisionObject::DeletingDtor(unsigned int freeFlags /* src: GUESS (medium) */) {
    SKD_FN(14107f980);
    *(void**)this = bhkAttachmentCollisionObject_vftable;
    --g_bhkAttachmentCollisionObject_count;
    bhkBlendCollisionObject_dtor_8cdb0(this);  // src: GUESS (low)
    // bit 0 requests freeing the object itself (0x48 bytes)
    if (freeFlags & 1)
        operator_delete_sized(this, 0x48);
    return this;  // src: GUESS (low)
}
