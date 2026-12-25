// name: Actor::ScanNearbyRefsForMatch  // src: GUESS (confidence: low) (walks a sorted-distance table with squared cutoff, optional filter callback, and returns 1 on header)
// sub_14077e2f0: table scan with float-distance cutoff, optional filter callback, and header-value match
#include "types/TESObjectREFR.h"
#include "skd_ints.h"
#include <stdint.h>
#include "global_names.h"  // global names
#include "types/Struct_14077e2f0_DAT_14324e5a0_el.h"
struct TESObjectREFR;
extern "C" unsigned int* BSPointerHandleManager_GetHandle(void* outHandle, TESObjectREFR* ref);  // 14017e4b0
extern "C" long long DAT_143230778;
extern "C" int DAT_14219e55c;
extern "C" unsigned DAT_143245504;
extern "C" char DAT_14324e5a0[];
extern "C" int DAT_143245508[];

extern "C" char sub_14077e2f0(s64 unusedArg /* src: GUESS (low) */, TESObjectREFR* refr /* src: GUESS (medium) */, unsigned int maxCount /* src: GUESS (medium) */, float cutoffDist /* src: GUESS (medium) */, unsigned char (*filter)(int*) /* src: GUESS (medium) */) {
    int headerValue;  // src: GUESS (medium)
    unsigned int count;  // src: GUESS (medium)
    float* entry;  // src: GUESS (medium)
    int remaining;  // src: GUESS (medium)
    unsigned char (*filterCb)(int*);  // src: GUESS (medium)
    int headerTmp;  // src: GUESS (medium)
    (void)unusedArg;
    if (!refr || ((long long)refr) == g_pPlayer)
        return 1;
    // refCount low bits flag a lookup; otherwise use the global header value
    if ((refr->_refCount & 0x3FF) != 0) {
        BSPointerHandleManager_GetHandle(&headerTmp, refr);
        headerValue = headerTmp;
    } else {
        headerValue = BSUntypedPointerHandle_16_10_hNull;
    }
    count = 0;
    unsigned int tableIdx = ActorRelativeToPlayer_uiFront;  // src: GUESS (medium)
    entry = (float*)&((Struct_14077e2f0_DAT_14324e5a0_el*)ActorRelativeToPlayer_ActorsA)[(unsigned long long)tableIdx];
    remaining = ActorRelativeToPlayer_uiCount[tableIdx];
    if (remaining) {
        filterCb = filter;
        float cutoffSq = cutoffDist * cutoffDist;  // src: GUESS (medium)
        // table is sorted by distance; stop once an entry is past the cutoff
        do {
            --remaining;
            if (count >= maxCount || cutoffSq < entry[1])
                break;
            if (!filterCb || (headerTmp = *(int*)entry, filterCb(&headerTmp))) {
                if (*(int*)entry == headerValue)
                    return 1;
                ++count;
            }
            entry += 2;
        } while (remaining);
    }
    return 0;
}
