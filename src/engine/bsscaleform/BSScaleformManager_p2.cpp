// BSScaleformManager: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSScaleformManager.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSScaleformManager.cpp.
#include "polymorphic_object.h"
#include "types/StatsMenu.h"
#include "types/BSScaleformManager.h"
#include "types/MemoryManager.h"
#include <intrin.h>
#include "types/IOManager.h"
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
struct MemoryManager;
namespace {
// Struct_141170220_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141170220_obj {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141170220_obj) == 0xC, "Struct_141170220_obj layout");
}
namespace {
// Struct_141170220_old: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141170220_old {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_141170220_old) == 0x10, "Struct_141170220_old layout");
}
namespace {
// Struct_141170220_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141170220_slot {
    void* loadTask;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_141170220_slot) == 0x8, "Struct_141170220_slot layout");
}
extern "C" IOManager* DAT_14331f570;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
extern "C" void* BSScaleformMovieLoadTask_ctor(void* self, char* a3, void* a4, long long a5, int a6, float a7);

// sub_141170220  name: BSScaleformManager::UpdateRefCountedSlotAndNotify  // src: GUESS (confidence: low) (lazily allocates 0x38 object, swaps it into *slot with interlocked refcounts, then dispatches vslot )
long long BSScaleformManager::UpdateRefCountedSlotAndNotify(void* slot__p, StatsMenu* initName /* src: GUESS (low) */, long long initParam /* src: GUESS (low) */, long long initParam2 /* src: GUESS (low) */, int initFlags /* src: GUESS (low) */, float initScale /* src: GUESS (low) */) {
    SKD_FN(141170220);
    Struct_141170220_slot* slot /* src: GUESS (medium) */ = (Struct_141170220_slot*)slot__p;
    Struct_141170220_obj* obj;  // src: GUESS (medium) // newly built 0x38-byte object, refcount at +8
    Struct_141170220_old* old;  // src: GUESS (medium) // previous occupant of *slot
    // one-time init of the allocator before first use
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    obj = (Struct_141170220_obj*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x38, 0, 0);
    if (obj)
        obj = (Struct_141170220_obj*)BSScaleformMovieLoadTask_ctor(obj, (char*)initName, (void*)initParam, initParam2, initFlags, initScale);
    old = (Struct_141170220_old*)slot->loadTask;
    // swap the slot; take a ref on the new object and release the old one
    if ((char*)old != (char*)obj) {
        if (obj)
            _InterlockedIncrement((volatile long*)&obj->refCount);
        slot->loadTask = obj;
        if (old && _InterlockedExchangeAdd((volatile long*)&old->refCount, -1) == 1)
            ((PolymorphicObject*)old)->DeletingDtor(1);
    }
    return ((long long (*)(void*, char*))(*(const IOManager_vtbl**)pIOManager)->AddTask)(pIOManager, (char*)slot->loadTask);
}
