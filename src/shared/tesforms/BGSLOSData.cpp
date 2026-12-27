// BGSLOSData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSLOSData.h
#include "types/MemoryManager.h"
#include "types/BGSLOSData.h"
#include <intrin.h>
#include <windows.h>
#include "global_names.h"  // global names
struct Opaque_14053e630_member;

// Opaque_14053e250_ptr10: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14053e250_ptr10;

// Opaque_14053e250_ptr18: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14053e250_ptr18;
extern "C" char DAT_1418e89f8[];
extern "C" char DAT_1417fffb8[];
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" volatile long DAT_14331c620;
namespace {
struct RefRel {
    volatile long* rc;  // src: GUESS (medium) (refcount slot of the global)
    ~RefRel() { _InterlockedDecrement(rc); }
};
}
extern "C" void operator_delete_sized(void* block, unsigned long long size) throw(...);  // 1415a743c

// sub_14053e250  name: BGSLOSData::~BGSLOSData  // src: GUESS (confidence: medium) (resets vtable twice, frees two owned pointers via MemoryManager::Deallocate, decrements a refcount o)
// BGSLOSData dtor: vtable reset, two MM frees, refcount decrement (sub_14053e250)
void** BGSLOSData::Destruct() {
    SKD_FN(14053e250);
    RefRel g = {&NiRefObject_ms_uiObjects};  // src: GUESS (medium) (scope guard for the refcount decrement)
    *(void**)this = BGSLOSData_vftable;
    Opaque_14053e250_ptr10* ptr10 = (Opaque_14053e250_ptr10*)this->unk10;  // src: GUESS (low) (field at +0x10)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    // MemoryManager::Deallocate(mm, ptr10, false)
    MemoryManager_Instance_cbuffer.Deallocate(ptr10, false);
    Opaque_14053e250_ptr18* ptr18 = (Opaque_14053e250_ptr18*)this->unk18;  // src: GUESS (low) (field at +0x18)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    // MemoryManager::Deallocate(mm, ptr18, false)
    MemoryManager_Instance_cbuffer.Deallocate(ptr18, false);
    *(void**)this = NiRefObject_vftable;
    return (void**)NiRefObject_vftable;
}

namespace {
// the NiRefObject part of the destruction: reset to its vtable, then drop the live object count
struct DtorBase14053e630 {
    ~DtorBase14053e630() {
        *(void**)this = NiRefObject_vftable;
        _InterlockedDecrement(&NiRefObject_ms_uiObjects);
    }
};
// the BGSLOSData part: its vtable, then release the two MM-owned members; the base part runs after it
struct DtorBody14053e630 : DtorBase14053e630 {
    ~DtorBody14053e630() {
        *(void**)this = BGSLOSData_vftable;
        Opaque_14053e630_member* member = (Opaque_14053e630_member*)((BGSLOSData*)this)->unk10;  // src: GUESS (medium)
        if (*(int*)&MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(member, false);
        member = (Opaque_14053e630_member*)((BGSLOSData*)this)->unk18;
        if (*(int*)&MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(member, false);
    }
};
}

// sub_14053e630  name: BGSLOSData::~BGSLOSData  // src: GUESS (confidence: high) (scalar deleting dtor, comment above)
// BGSLOSData scalar deleting dtor: release two MM-owned members, reset to NiRefObject vtbl, optional free(0x28).
// body: MUDCRAB (unmapped/support/BGSLOSData_53e630.cpp)
BGSLOSData* BGSLOSData::DeletingDtor(unsigned int flags) noexcept {
    SKD_FN(14053e630);
    // the members are released, then the ref is dropped, both inside the body's destructor
    ((DtorBody14053e630*)this)->~DtorBody14053e630();
    if (flags & 1)
        operator_delete_sized(this, 0x28);
    return this;
}
