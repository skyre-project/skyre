// name: NiUVData::SetKeyGroupData  // src: GUESS (confidence: low) (stores data pointer, count, and type index into self, frees the prior entry via a function table, an)
#include "types/NiUVData.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Opaque_140f89bc0_data;
extern "C" void* DAT_14331e700[];
extern "C" char DAT_14331eb80[];

extern "C" unsigned char sub_140f89bc0(NiUVData* self, Opaque_140f89bc0_data* data /* src: GUESS (medium) */, int count /* src: GUESS (medium) */, int index /* src: GUESS (medium) */) {
    unsigned char result;  // src: GUESS (high)
    // release the previous entry (function table slot) if one is set
    if (self->vOffsetKeys)
        ((void (*)(void))NiAnimationKey_ms_deletes[self->vOffsetType])();
    if (data && count) {
        self->numVOffsetKeys = count;
        self->vOffsetKeys = (NiFloatKey*)data;
        self->vOffsetType = index;
        result = NiAnimationKey_ms_keysizes[index];
    } else {
        result = 0;
        self->numVOffsetKeys = 0;
        self->vOffsetKeys = 0;
        self->vOffsetType = 0;
    }
    self->vOffsetSize = result;
    return result;
}
