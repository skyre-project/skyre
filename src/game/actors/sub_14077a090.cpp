// name: ActorProcessManager::GetNearbyActorHandles  // src: GUESS (confidence: low) (walks a per-index 64-entry record table, stops at a float threshold, applies an optional filter, wri)
#include <windows.h>
#include "global_names.h"  // global names

extern "C" unsigned int DAT_143245504;
extern "C" unsigned int DAT_143245508[];
extern "C" char DAT_14324e5a0[];

extern "C" unsigned int sub_14077a090(unsigned int* out /* src: GUESS (medium) */, unsigned int maxCount /* src: GUESS (medium) */, float threshold /* src: GUESS (medium) */, unsigned char(__fastcall* filter)(int*) /* src: GUESS (medium) */) {
    unsigned int idx = ActorRelativeToPlayer_uiFront;  // src: GUESS (medium)
    float* record = (float*)(ActorRelativeToPlayer_ActorsA + (unsigned __int64)idx * 0x200);  // src: GUESS (medium)
    unsigned int remaining = maxCount;  // src: GUESS (medium)
    if (ActorRelativeToPlayer_uiCount[idx] < maxCount)
        remaining = ActorRelativeToPlayer_uiCount[idx];
    unsigned int count = 0;  // src: GUESS (medium)
    int candidate;  // src: GUESS (low)
    while (remaining) {
        --remaining;
        // stop once a record's value reaches the threshold (test is threshold <= record[1])
        if (threshold <= record[1])
            break;
        if (filter) {
            candidate = *(int*)record;
            if (!filter(&candidate)) {
                record += 2;
                continue;
            }
        }
        out[count++] = *(unsigned int*)record;
        record += 2;
    }
    return count;  // src: GUESS (low)
}
