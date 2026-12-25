// name: operator==  // src: FO4_PDB (order: between 1407e34e0 and 1407e4090; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 75, here 75)
#include "types/TESObjectREFR.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" int DAT_14219e55c;
extern "C" unsigned* TESObjectREFR_GetOrCreateRefHandle(unsigned* out, TESObjectREFR* obj);  // 1407e9d90

// sub_1407e3b80: compares *a1 against an object's resolved id (or the global default); returns 1 on match.
extern "C" char sub_1407e3b80(int* expectedId /* src: GUESS (medium) */, TESObjectREFR* ref /* src: GUESS (medium) */) {
    int resolvedId;  // src: GUESS (medium)
    if (ref) {
        // low refcount bits set: id must be resolved from the object; otherwise use the global default
        if ((ref->_refCount & 0x3ff) != 0) {
            unsigned refIdOut;  // src: GUESS (medium)
            TESObjectREFR_GetOrCreateRefHandle(&refIdOut, ref);
            resolvedId = (int)refIdOut;
        } else {
            resolvedId = BSUntypedPointerHandle_16_10_hNull;
        }
        if (resolvedId != *expectedId)
            return 0;
    } else if (*expectedId != BSUntypedPointerHandle_16_10_hNull) {
        return 0;
    }
    return 1;
}
