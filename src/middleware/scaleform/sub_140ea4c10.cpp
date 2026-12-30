// name: _libpadSetUpdateCounter  // src: FO4_PDB (_libpadSetUpdateCounter, obj ?, exact hash of the masked bytes, unique on both sides)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140ea4c10: lookup via sub_140ea47c0(a1,0); on null return E_FAIL, else store a2 at +0x128 and return 0.
#include "types/Struct_140ea30f0.h"
extern "C" void* FindEntryById(int, int);  // 140ea47c0

extern "C" int sub_140ea4c10(int handle /* src: GUESS (low) */, int sampleCount /* src: GUESS (medium) */) {
    Struct_140ea30f0* entry = (Struct_140ea30f0*)FindEntryById(handle, 0);
    if (!entry)
        return 0x8001002D;
    entry->unk128 = sampleCount;
    return 0;
}
