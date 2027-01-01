// name: hkbIntVariableSequencedData::~hkbIntVariableSequencedData  // src: EXE (RTTI: slot 0 of hkbIntVariableSequencedData's vtable, the deleting destructor)
// locals: src: GUESS (confidence: medium) (named from their use)
// Resets a heap-buffer object header, frees/releases its buffer, sets vtable; optionally dispatches to TLS allocator.
#include "types/hkMemoryRouter.h"
#include "types/hkbIntVariableSequencedData.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"

extern "C" char DAT_1420bce08[];
extern "C" char DAT_141820b98[];

extern "C" hkbIntVariableSequencedData* sub_140ae3fa0(hkbIntVariableSequencedData* self, unsigned flags) throw(...) {
    int capacityAndFlags = self->samples.capacityAndFlags;
    self->samples.size = 0;
    if (capacityAndFlags >= 0) {
        unsigned int sz = ((unsigned int)capacityAndFlags & 0x3fffffffu) << 3;
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(self->samples.data, sz);
    }
    self->samples.data = 0;
    self->samples.capacityAndFlags = 0x80000000u;
    *(void**)self = hkBaseObject_vftable;
    havok::FinishDelete(self, flags, 0x28);
    return self;
}
