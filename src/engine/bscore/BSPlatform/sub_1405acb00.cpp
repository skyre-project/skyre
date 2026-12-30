// name: BSPlatform::BSUserContentCollection::CopyEntryArray  // src: GUESS (confidence: low) (sole named caller is the BSUserContentCollection constructor; copies 16-byte refcounted entries into a BSTArra)
// sub_1405acb00: rebuild this->array from a2's 16-byte entries (slot alloc via sub_140ce0a20, refcount bump on payload).
#include "types/_nested.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1405acb00_payload: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405acb00_payload {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1405acb00_payload) == 0x10, "Struct_1405acb00_payload layout");
}

// Opaque_1405acb00_payload: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405acb00_payload;

namespace {
// Struct_1405acb00_source: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405acb00_source {
    void* entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int entryCount;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1405acb00_source) == 0x18, "Struct_1405acb00_source layout");
}

struct IAllocatorFunctor;

extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1417e1408[];

extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void* /*unused*/, void* obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0

extern "C" char* sub_1405acb00(clib::BSTArray<void>* array /* src: GUESS (medium) */, Struct_1405acb00_source* source /* src: GUESS (medium) */) {
    BSTArrayHeapAllocator_ctor(array);
    BSTArrayBase_ctor(&array->size);
    void* allocInit[2];  // src: GUESS (medium)
    allocInit[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    allocInit[1] = array;
    BSTArrayBase_InitialReserve(&array->size, allocInit, source->entryCount, 0x10);
    unsigned entryCount = source->entryCount;  // src: GUESS (high)
    if (entryCount) {
        void** entry = (void**)source->entries;  // src: GUESS (medium)
        void** end = entry + 2 * entryCount;  // src: GUESS (medium)
        while (entry != end) {
            void* allocArgs[2];  // src: GUESS (medium)
            allocArgs[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
            allocArgs[1] = array;
            // sub_140ce0a20 is BSTArrayBase::ReserveSlot; returns the new slot index or 0xFFFFFFFF on failure
            unsigned slot = BSTArrayBase_AddUninitialized(&array->size, allocArgs, array->capacity, 0x10);  // src: GUESS (medium)
            allocArgs[0] = BSTArrayBase_IAllocatorFunctor_vftable;
            if (slot != 0xFFFFFFFF) {
                void** dst = (void**)array->data + 2 * (size_t)slot;  // src: GUESS (medium)
                dst[0] = 0;
                dst[1] = 0;
                Opaque_1405acb00_payload* payload = (Opaque_1405acb00_payload*)entry[1];  // src: GUESS (medium)
                if (payload)
                    _InterlockedIncrement((volatile long*)((Struct_1405acb00_payload*)payload)->refCount);  // refcount bump
                dst[0] = entry[0];
                dst[1] = entry[1];
            }
            entry += 2;
        }
    }
    return ((char*)array);
}
