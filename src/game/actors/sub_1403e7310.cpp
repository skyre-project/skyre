// name: Actor::AppendToSlotArray  // src: GUESS (confidence: medium) (lazy-create pattern, appends entry to array)
// Lazily creates the per-slot object at +0x4A8 and its array at +0x90, then appends a3 to the array.
#include "types/MemoryManager.h"

namespace {
// Struct_1403e7310_array: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403e7310_array {
    unsigned char _pad_0[0x8];
    unsigned int capacity;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char size[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1403e7310_array) == 0x18, "Struct_1403e7310_array layout");
}

namespace {
// Struct_1403e7310_slotObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403e7310_slotObj {
    unsigned char _pad_0[0x90];
    char* entryArray;  // 90  src: GUESS (low)
};
static_assert(sizeof(Struct_1403e7310_slotObj) == 0x98, "Struct_1403e7310_slotObj layout");
}

// Opaque_1403e7310_entry: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403e7310_entry;

// Opaque_1403e7310_rawSlot: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403e7310_rawSlot;

namespace {
// Struct_1403e7310_slotBase: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403e7310_slotBase {
    unsigned char _pad_0[0x4A8];
    void* slotObj;  // 4A8  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403e7310_slotBase) == 0x4B0, "Struct_1403e7310_slotBase layout");
}
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" char DAT_1417e16e8[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0
extern "C" void* TESRace_FaceRelatedData_ctor(void* p);  // 1403eafe0

namespace {
struct Functor {
    void* vt;
    void* target;  // src: GUESS (low)
    ~Functor() {}
};
}

extern "C" void sub_1403e7310(char* self /* src: GUESS (medium) */, int slotIndex /* src: GUESS (medium) */, Opaque_1403e7310_entry* entry /* src: GUESS (medium) */) {
    if (!entry)
        return;
    Struct_1403e7310_slotBase* slotBase = (Struct_1403e7310_slotBase*)(self + (long long)slotIndex * 8);  // src: GUESS (medium)
    Struct_1403e7310_slotObj* slotObj = (Struct_1403e7310_slotObj*)slotBase->slotObj;  // src: GUESS (medium)
    if (!slotObj) {
        // Lazy init guarded by the one-time flag (2 = already initialised).
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        Opaque_1403e7310_rawSlot* rawSlot = (Opaque_1403e7310_rawSlot*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0xC8, 0, 0);  // src: GUESS (medium)
        if (rawSlot)
            slotObj = (Struct_1403e7310_slotObj*)TESRace_FaceRelatedData_ctor(rawSlot);
        else
            slotObj = 0;
        slotBase->slotObj = slotObj;
    }
    Struct_1403e7310_array* array = (Struct_1403e7310_array*)slotObj->entryArray;  // src: GUESS (medium)
    if (!array) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        char* arrayRaw = (char*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, 0);  // src: GUESS (medium)
        array = (Struct_1403e7310_array*)arrayRaw;
        if (arrayRaw) {
            BSTArrayHeapAllocator_ctor(arrayRaw);
            BSTArrayBase_ctor(&array->size);
        } else {
            array = 0;
        }
        slotObj->entryArray = (char*)array;
    }
    Functor functor;  // src: GUESS (medium)
    functor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    functor.target = array;
    unsigned index = BSTArrayBase_AddUninitialized(&array->size, &functor,  // src: GUESS (low)
                                                   array->capacity, 8);  // src: GUESS (medium)
    if (index != 0xFFFFFFFFu)  // 0xFFFFFFFF = append failed
        *(void**)(*(char**)array + 8ULL * index) = entry;
}
