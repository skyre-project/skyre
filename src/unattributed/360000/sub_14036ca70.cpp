// name: AddEnchantmentEffectSlot  // src: GUESS (confidence: low) (reserves a 0x28-byte BSTArray slot via ReserveSlot, initializes it, returns index; sole caller is Ad)
// BSTArray<0x28-byte elem> lookup at this+0x10 allocator; if found, forward element to sub_1401482b0; returns index or -1.
#include "types/EffectSetting.h"
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names
struct EffectSetting;

struct IAllocatorFunctor;

extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1417e1408[];

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" void* Effect_ctor(void* elem, EffectSetting* setting, float magnitude, int duration, int area);  // 1401482b0

extern "C" unsigned sub_14036ca70(clib::BSTArray<void>* array /* src: GUESS (medium) */, EffectSetting* arg /* src: GUESS (low) */, float scale /* src: GUESS (low) */, int flags /* src: GUESS (low) */) {
    void* allocFunctor[3];  // src: GUESS (medium) allocator functor scratch
    allocFunctor[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    allocFunctor[1] = array;
    // ReserveSlot grows the array if needed; index is the new slot (or -1 on failure)
    unsigned index = BSTArrayBase_AddUninitialized(&array->size, allocFunctor, array->capacity, 0x28);  // src: GUESS (medium)
    allocFunctor[0] = BSTArrayBase_IAllocatorFunctor_vftable;
    if (index != 0xFFFFFFFFu)
        Effect_ctor(*(char**)array + 0x28u * index, arg, scale, flags, 0);  // src: GUESS (low)
    return index;  // src: GUESS (low)
}
