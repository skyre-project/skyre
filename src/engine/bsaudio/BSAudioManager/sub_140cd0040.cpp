// name: BSAudioManager::CreateAudioRequest  // src: GUESS (confidence: low) (allocates a pooled record, fills id/type/priority/handle, addrefs a ref-counted object, copies three)
// sub_140cd0040: allocate a record via sub_140ccfe00, fill ints/ptr, addref *a6, copy 3 dwords from a7.
#include "types/Struct_140cd0040.h"
#include <intrin.h>
#include "types/BSAudioManager.h"
#include "skd_ints.h"

extern "C" char* sub_140cd0040(BSAudioManager* self /* src: GUESS (medium) */, int id /* src: GUESS (low) */, int type /* src: GUESS (low) */, int priority /* src: GUESS (low) */, s64 handle /* src: GUESS (low) */, s64* refSrc /* src: GUESS (medium) */, int* params /* src: GUESS (medium) */) {
    // BSAudioManager::AllocMessage: takes a pooled record from the audio manager
    Struct_140cd0040* record = (Struct_140cd0040*)self->AllocMessage(0);  // allocated record (src: GUESS (low))
    record->unk00 = id;
    record->unk04 = type;
    record->unk08 = priority;
    record->unk10 = handle;
    *(long long*)&record->unk18 = *refSrc;
    long long ref = *refSrc;  // src: GUESS (medium)
    if (ref)
        _InterlockedIncrement((volatile long*)(ref + 0x8));  // addref, refcount at +8
    *(long long*)&record->unk18 = ref;
    record->unk30 = 0;
    record->unk38 = 0;
    record->unk20 = params[0];
    record->unk24 = params[1];
    record->unk28 = params[2];
    return (char*)record;  // src: GUESS (low)
}
