// name: hkbIntVariableSequencedData::~hkbIntVariableSequencedData  // src: EXE (RTTI: slot 0 of hkbIntVariableSequencedData's vtable, the deleting destructor)
// locals: src: GUESS (confidence: medium) (named from their use)
// Resets a heap-buffer object header, frees/releases its buffer, sets vtable; optionally dispatches to TLS allocator.
#include "types/hkMemoryRouter.h"
#include "types/hkbIntVariableSequencedData.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

extern "C" char DAT_1420bce08[];
extern "C" unsigned int DAT_14325a844;
extern "C" char DAT_141820b98[];
extern "C" void crt_global_delete();  // 141177a80

extern "C" hkbIntVariableSequencedData* sub_140ae3fa0(hkbIntVariableSequencedData* self, char flags) {
    int capacityAndFlags = self->samples.capacityAndFlags;
    self->samples.size = 0;
    if (capacityAndFlags >= 0) {
        unsigned int sz = ((unsigned int)capacityAndFlags & 0x3fffffffu) << 3;
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(self->samples.data, sz);
    }
    self->samples.data = 0;
    self->samples.capacityAndFlags = 0x80000000u;
    *(void**)self = hkBaseObject_vftable;
    if ((flags & 1) == 0)
        return self;
    if ((flags & 4) != 0) {
        ((void (*)(void*, unsigned int))crt_global_delete)(self, 0x28);
        return self;
    }
    unsigned short memSizeAndFlags = self->memSizeAndFlags;
    unsigned int blockSize = (memSizeAndFlags == 0xFFFF) ? 0x28u : (unsigned int)memSizeAndFlags;
    hkMemoryRouter* Value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = Value->heap;
    obj->blockFree(self, blockSize);
    return self;
}
