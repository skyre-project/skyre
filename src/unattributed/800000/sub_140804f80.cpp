// name: QueueFloatRefEvent  // src: GUESS (confidence: low) (allocates a 16-byte slot in a global BSTArray, stores float and ref pointer, then releases the ref's)
// sub_140804f80: allocate a 0x10 slot in the global array, store (a1, *a2), register it, then release *a2's refcount.
#include "types/NiRefObject.h"
#include <windows.h>
#include <intrin.h>
#include "skd_ints.h"
#include "types/TESObjectCELL.h"
#include "global_names.h"  // global names
#include "array_element.h"

namespace {
// Struct_140804f80_DAT_1432529b0_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140804f80_DAT_1432529b0_el {
    unsigned char unk00[0x10];  // 00
};
}

namespace {
// Struct_140804f80_refPtr: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140804f80_refPtr {
    unsigned char _pad_0[0x28];
    unsigned char refCount[0x8];  // 28  src: GUESS (medium)
};
}
// Opaque_140ebb070_first: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ebb070_first;

namespace {
// Struct_140804f80_newSlot: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140804f80_newSlot {
    float damage;  // 00  src: GUESS (low)
    unsigned char _pad_4[0x4];
    long long target;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140804f80_newSlot) == 0x10, "Struct_140804f80_newSlot layout");
}

namespace {
// Struct_140804f80_slotPtr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140804f80_slotPtr {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0x4];
    unsigned long long unk08;  // 08
};
static_assert(sizeof(Struct_140804f80_slotPtr) == 0x10, "Struct_140804f80_slotPtr layout");
}

struct IAllocatorFunctor;

extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" void BSJobs_JobList_AddJob(char** self, Opaque_140ebb070_first* a, TESObjectCELL* b);
extern "C" void Projectile_ProcessUpdateJob();  // 140803d60

extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1417e1408[];
extern "C" void* DAT_1432529b0;
extern "C" unsigned DAT_1432529b8;
extern "C" unsigned DAT_1432529c0;
extern "C" void* DAT_1432529a8;

extern "C" void sub_140804f80(float value /* src: GUESS (medium) */, s64* refPtr /* src: GUESS (medium) */) {
    try {
        __int64 savedPtr = *refPtr;  // src: GUESS (low)
        void* allocArgs[3];  // src: GUESS (low)  // allocator context for the array reserve call
        allocArgs[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocArgs[1] = &g_HealthDamageFunctor_QueueDamageEntry_data;
        unsigned slot = BSTArrayBase_AddUninitialized(&g_Projectile_Manager_Update_f7de0_BSTArrayBase, (IAllocatorFunctor*)allocArgs, g_HealthDamageFunctor_QueueDamageEntry_int, 0x10);  // src: GUESS (low)  // returns slot index, 0xFFFFFFFF on failure
        allocArgs[0] = BSTArrayBase_IAllocatorFunctor_vftable;
        unsigned long long slotIndex = slot;  // src: GUESS (low)
        if (slot != 0xFFFFFFFF) {
            u64 idx = slot;  // src: GUESS (low)
            Struct_140804f80_slotPtr* slotPtr = (Struct_140804f80_slotPtr*)ARRAY_ELEMENT(Struct_140804f80_DAT_1432529b0_el, g_HealthDamageFunctor_QueueDamageEntry_data, idx);  // src: GUESS (low)  // 16-byte entries
            slotPtr->unk00 = 0;
            slotPtr->unk08 = 0;
        }
        Struct_140804f80_newSlot* newSlot = (Struct_140804f80_newSlot*)ARRAY_ELEMENT(Struct_140804f80_DAT_1432529b0_el, g_HealthDamageFunctor_QueueDamageEntry_data, slotIndex);  // src: GUESS (low)
        newSlot->damage = value;
        newSlot->target = savedPtr;
        ((void (*)(char**, void*, void*, void*))BSJobs_JobList_AddJob)((char**)g_Projectile_Manager_ctor_ptr, (void*)Projectile_ProcessUpdateJob, (void*)slotIndex, nullptr);
        if (*refPtr) {
            char* refObj = (char*)(*refPtr) + 0x20;  // src: GUESS (low)
            long oldRefCount = _InterlockedExchangeAdd((volatile long*)&((Struct_140804f80_refPtr*)(*refPtr))->refCount[0], -1);  // src: GUESS (low)  // drop the ref taken earlier
            if (((unsigned)(oldRefCount - 1) & 0x3FF) == 0)
                ((NiRefObject*)refObj)->DeleteThis();  // last release: destroy via vtable slot 1
        }
    } catch (...) {
        throw;
    }
}
