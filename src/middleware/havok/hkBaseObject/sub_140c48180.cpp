// name: hkxSparselyAnimatedString::~hkxSparselyAnimatedString_Base  // src: GUESS (confidence: high) (destructor body: called only by hkxSparselyAnimatedString::~hkxSparselyAnimatedString; frees its arrays, destroys its strings and sets the vtable back)
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/hkxSparselyAnimatedString.h"
#include "global_names.h"  // global names
extern "C" void hkStringPtr_dtor(void*);  // 140aa77d0
extern "C" char DAT_1420bce08[];
extern "C" char DAT_141820b98[];

typedef void* (*AllocFn)(void*, void*, unsigned int);

extern "C" void** sub_140c48180(hkxSparselyAnimatedString* self) {
    int capacityAndFlags = self->times.capacityAndFlags;
    self->times.size = 0;
    if (capacityAndFlags >= 0)
        (*(AllocFn*)(*(char**)hkContainerHeapAllocator_s_alloc + 0x20))(hkContainerHeapAllocator_s_alloc, self->times.data, 4 * capacityAndFlags);
    self->times.data = 0;
    self->times.capacityAndFlags = 0x80000000;
    int remaining = self->strings.size - 1;
    if (remaining >= 0) {
        char* cursor = (char*)&((unsigned long long*)self->strings.data)[(long long)remaining];
        do {
            hkStringPtr_dtor(cursor);
            cursor -= 8;
            --remaining;
        } while (remaining >= 0);
    }
    int reloadedCapacityAndFlags = self->strings.capacityAndFlags;
    self->strings.size = 0;
    if (reloadedCapacityAndFlags >= 0)
        (*(AllocFn*)(*(char**)hkContainerHeapAllocator_s_alloc + 0x20))(hkContainerHeapAllocator_s_alloc, self->strings.data, 8 * reloadedCapacityAndFlags);
    self->strings.data = 0;
    self->strings.capacityAndFlags = 0x80000000;
    *(void**)self = hkBaseObject_vftable;
    return (void**)hkBaseObject_vftable;
}
