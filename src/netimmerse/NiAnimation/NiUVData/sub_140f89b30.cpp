// name: NiUVData::SetUVGroupData  // src: GUESS (confidence: low) (releases the old payload via a table callback, stores ptr/kind/index, and caches a byte-table value )
// sub_140f89b30: release-old-callback then store (ptr,int,int) record, or zero it; caches byte table result at +0x64
#include "types/NiUVData.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
extern "C" char DAT_14331e700[];
extern "C" char DAT_14331eb80[];

extern "C" long long sub_140f89b30(NiUVData* self, long long ptr /* src: GUESS (low) */, int kind /* src: GUESS (low) */, int index /* src: GUESS (medium) */) {
    s64 cachedByte;  // src: GUESS (medium) byte-table value cached in the record
    // release the previous payload through its table callback before replacing it
    if (self->uOffsetKeys)
        ((void (**)(void*))NiAnimationKey_ms_deletes)[self->uOffsetType]((void *)self->uOffsetKeys);
    if (ptr && kind) {
        self->numUOffsetKeys = kind;
        self->uOffsetKeys = (NiFloatKey*)(void*)ptr;
        self->uOffsetType = index;
        cachedByte = (unsigned char)NiAnimationKey_ms_keysizes[index];
    } else {
        cachedByte = 0;
        self->numUOffsetKeys = 0;
        self->uOffsetKeys = 0;
        self->uOffsetType = 0;
    }
    self->uOffsetSize = (char)cachedByte;
    return cachedByte;  // src: GUESS (low)
}
