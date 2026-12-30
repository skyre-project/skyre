// name: GWaitConditionImpl::~GWaitConditionImpl  // src: GUESS (confidence: medium) (closes the events of the free waiters, frees them and deletes the lock)
// locals: src: GUESS (confidence: medium) (named from their use)
// Walks a handle list at +0x28 (CloseHandle + vtable release per node), zeroes list fields, deletes the critical section, then releases the object via vtable +0x60.
#include "types/GMemoryHeap.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140e13af0_v2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e13af0_v2 {
    unsigned char _pad_0[0x8];
    void* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e13af0_v2) == 0x10, "Struct_140e13af0_v2 layout");
}

namespace {
// Struct_140e13af0_v1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e13af0_v1 {
    unsigned char _pad_0[0x28];
    void* freeList;                        // 28  src: GUESS (medium)
    long long queueHead;                    // 30  src: GUESS (medium)
    long long queueTail;                    // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e13af0_v1) == 0x40, "Struct_140e13af0_v1 layout");
}

extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void GLock_dtor();  // 140d6eb90

extern "C" long long sub_140e13af0(char** self) {
    Struct_140e13af0_v1* object = (Struct_140e13af0_v1*)*self;
    long long result;
    if (object) {
        Struct_140e13af0_v2* unk28 = (Struct_140e13af0_v2*)object->freeList;
        while (unk28) {
            char* waitImpl = (char*)unk28;
            unk28 = (Struct_140e13af0_v2*)unk28->next;
            CloseHandle(*(HANDLE*)waitImpl);
            GMemoryHeap* mm = GMemory_pGlobalHeap;
            mm->vtbl->Free(mm, waitImpl);
        }
        object->freeList = 0;
        object->queueTail = 0;
        object->queueHead = 0;
        ((void (*)(void*))GLock_dtor)(object);
        GMemoryHeap* mm2 = GMemory_pGlobalHeap;
        return ((long long (*)(void*, void*))mm2->vtbl->Free)(mm2, object);
    }
    return result;
}
