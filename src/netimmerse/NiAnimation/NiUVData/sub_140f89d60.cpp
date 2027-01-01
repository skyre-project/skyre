// name: NiUVData::SetUVBuffer  // src: GUESS (confidence: low) (stores buffer, count and index, then a flag from a lookup table)
#include "types/NiUVData.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
extern "C" __int64 sub_140f89d60(NiUVData* self, char* data /* src: GUESS (medium) */, int count /* src: GUESS (medium) */, int index /* src: GUESS (medium) */);
extern "C" char DAT_14331e700[];
extern "C" char DAT_14331eb80[];

extern "C" __int64 sub_140f89d60(NiUVData* self, char* data /* src: GUESS (medium) */, int count /* src: GUESS (medium) */, int index /* src: GUESS (medium) */) {
    s64 index64 = index;  // src: GUESS (medium) widened index, kept for the table lookup
    unsigned char flag;  // src: GUESS (medium) value stored at +0x67
    if (self->vTilingKeys)
        ((void (**)(void*))NiAnimationKey_ms_deletes)[self->vTilingType]((void *)self->vTilingKeys);
    if (data && count) {
        self->numVTilingKeys = count;
        self->vTilingKeys = (NiFloatKey*)data;
        self->vTilingType = index64;
        flag = NiAnimationKey_ms_keysizes[index64];
    } else {
        flag = 0;
        self->numVTilingKeys = 0;
        self->vTilingKeys = 0;
        self->vTilingType = 0;
    }
    self->vTilingSize = flag;
    return flag;  // src: GUESS (low)
}
