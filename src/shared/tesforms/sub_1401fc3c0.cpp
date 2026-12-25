// name: IsReferencePersistent  // src: FO4_PDB (IsReferencePersistent, exact hash of the masked bytes, unique on both sides)
// sub_1401fc3c0: returns true when sub_1402e4b10(a1) succeeds and byte +0x18 bit 1 is clear.
#include "types/TESForm.h"
struct TESObjectREFR;
extern "C" bool TESObjectREFR_GetPermanentlyPersistent(TESObjectREFR* form /* src: GUESS (low) */);  // 1402e4b10

extern "C" bool sub_1401fc3c0(TESForm* apRef /* name src: FO4_PDB */) {
    if (TESObjectREFR_GetPermanentlyPersistent((TESObjectREFR*)apRef)) {
        unsigned char flags = ((char*)apRef)[0x18] >> 1;  // src: GUESS (medium) bit 1 of byte +0x18
        if (!(flags & 1))
            return true;
    }
    return false;
}
