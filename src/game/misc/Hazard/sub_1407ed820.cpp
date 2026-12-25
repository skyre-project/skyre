// name: operator==  // src: FO4_PDB (order: between 1407ecf20 and 1407edf50; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 75, here 75)
// sub_1407ed820: nullable-ref check; compares *a1 against a2's cached id (via sub_1405c8a80) or the global DAT_14219e55c.
#include "types/TESObjectREFR.h"
#include <windows.h>
#include "global_names.h"  // global names
struct TESObjectREFR;

extern "C" unsigned int* BSPointerHandleManager_TESObjectREFR_CreateHandle(void* out, TESObjectREFR* ref);  // 1405c8a80
extern "C" int DAT_14219e55c;

extern "C" char sub_1407ed820(int* expectedId /* src: GUESS (medium) */, TESObjectREFR* ref /* src: GUESS (medium) */) {
    int cachedId;  // src: GUESS (medium)
    if (ref) {
        int id;  // src: GUESS (medium)
        // refCount low bits nonzero: id comes from the ref's cached lookup, else the global default
        if ((ref->_refCount & 0x3ff) != 0) {
            BSPointerHandleManager_TESObjectREFR_CreateHandle(&cachedId, ref);
            id = cachedId;
        } else {
            id = BSUntypedPointerHandle_16_10_hNull;
        }
        if (id != *expectedId)
            return 0;
    } else if (*expectedId != BSUntypedPointerHandle_16_10_hNull) {
        // null ref: only matches when expected id equals the global default
        return 0;
    }
    return 1;
}
