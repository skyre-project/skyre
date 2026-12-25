// name: operator==  // src: FO4_PDB (order: between 1407f5090 and 1407f9d70; same size, bytes alike, no other candidate close; FO4 size 75, here 75)
// sub_1407f87f0: compare *a1 against a2's cached id (via sub_14064c930 when flagged) or the global id; returns bool.
#include "types/TESObjectREFR.h"
#include "global_names.h"  // global names
extern "C" unsigned* BSPointerHandleManagerInterface_CreateHandle(unsigned* out, TESObjectREFR* obj);  // 14064c930
extern "C" unsigned int DAT_14219e55c;

extern "C" char sub_1407f87f0(unsigned int* expectedId /* src: GUESS (medium) */, TESObjectREFR* ref /* src: GUESS (medium) */) {
    unsigned int cachedId;  // src: GUESS (medium)
    if (ref) {
        // low bits of _refCount flag a cached id that must be fetched through the helper
        if (ref->_refCount & 0x3ff) {
            unsigned int id;  // src: GUESS (low)
            BSPointerHandleManagerInterface_CreateHandle(&id, ref);
            cachedId = id;
        } else {
            cachedId = BSUntypedPointerHandle_16_10_hNull;
        }
        if (cachedId != *expectedId) return 0;
    } else if (*expectedId != BSUntypedPointerHandle_16_10_hNull) {
        return 0;
    }
    return 1;
}
