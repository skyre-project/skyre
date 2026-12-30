// name: CombatPathingRequest::MakeUniqueCopy  // src: GUESS (confidence: medium) (allocates 0x118 bytes, copy-constructs from *handle, swaps into refcounted slot, releases old ref)
#include "polymorphic_object.h"
#include "types/MemoryManager.h"
#include "types/CombatPathingRequest.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "types/CombatPathingRequestStandard.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_1408f1840_oldObj: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1408f1840_oldObj {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: GUESS (medium)
};
}
struct MemoryManager;

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char DAT_141968808[];

// Allocates a 0x118-byte object, then swaps it into the refcounted slot *handle, releasing the old one.
extern "C" __int64 sub_1408f1840(s64* handle /* src: GUESS (medium) */) {
    CombatPathingRequestStandard* obj;  // src: GUESS (medium)
    __int64 oldObj;  // src: GUESS (medium)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    CombatPathingRequestStandard* mem = (CombatPathingRequestStandard*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x118, 0, false);  // src: GUESS (medium)
    obj = mem;
    if (mem) {
        // copy-construct the new object from the source request in *handle
        mem->Construct_140887c50((CombatPathingRequest*)(*handle));  // src: GUESS (low)
        // install the class vtable into the new object
        *(void**)obj = CombatPathingRequestStandard_vftable;
    } else {
        obj = 0;
    }
    oldObj = *handle;
    if ((__int64)obj == *handle)
        return *handle;  // src: GUESS (low)
    if (obj)
        _InterlockedIncrement((volatile long*)&obj->_refCount);
    *handle = (__int64)obj;
    if (!oldObj)
        return (__int64)obj;  // src: GUESS (low)
    // drop the old reference; destroy when it was the last one
    if (_InterlockedExchangeAdd((volatile long*)&((Struct_1408f1840_oldObj*)oldObj)->refCount[0], -1) == 1)
        ((PolymorphicObject*)oldObj)->DeletingDtor(1);
    return *handle;  // src: GUESS (low)
}
