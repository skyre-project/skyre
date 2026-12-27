// BSPortal: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSPortal.h
#include "types/MemoryManager.h"
#include "types/BSPortalSharedNode.h"
#include "types/BSPortal.h"
#include <intrin.h>
#include "types/BSOcclusionPlane.h"
#include <windows.h>
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_1417fffb8[];
extern "C" long DAT_14331c620;
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" char DAT_141800560[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250

// sub_140213b70  name: BSPortal::~BSPortal  // src: COMMONLIB (vtable slot 0x0: ~BSPortal() override)
// Scalar deleting dtor: releases refcounted member at +0x128, resets vtable, frees 0x130-byte object if flag bit0 set.
BSPortal* BSPortal::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140213b70);
    // sharedGeometry is released as a refcounted object (refcount at +0x10, vtable slot 1 = destroy)
    BSPortalSharedNode* rc = this->sharedGeometry;
    if (rc && _InterlockedExchangeAdd((volatile long*)rc + 2, -1) == 1)
        rc->DeleteThis();
    (*(void**)this) = NiRefObject_vftable;
    _InterlockedDecrement(&NiRefObject_ms_uiObjects);
    if (flags & 1)
        operator_delete_sized(this, 0x130);
    return this;
}

// sub_140fe9f00  name: BSPortal::CreateClone  // src: COMMONLIB (vtable slot 0x17: NiObject* CreateClone(NiCloningProcess& a_cloning) override)
// sub_140fe9f00: allocate a BSPortal (0x130), construct it, copy two fields from a1 at +0x118/+0x120.
NiObject* BSPortal::CreateClone(void* cloning) {
    SKD_FN(140fe9f00);
    BSPortal* clone;  // src: GUESS (medium)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    BSPortal* alloc = (BSPortal*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x130, 0, false);  // src: GUESS (medium)
    clone = alloc;
    if (alloc) {
        alloc->Construct_140fe8510();
        (*(void**)(clone)) = BSPortal_vftable;
        clone->sharedGeometry = 0;
    } else {
        clone = 0;
    }
    clone->entranceRoom = this->entranceRoom;
    clone->exitRoom = this->exitRoom;
    return clone;  // src: GUESS (low)
}
