// name: ActorRelativeToPlayer::Find  // src: FO4_PDB (order: between 1407881b0 and 14078c540; same size, bytes alike, no other candidate close; FO4 size 171, here 171)
// sub_140789820: scan table bucket DAT_143245504 for key == *a1 with a3*a3 >= dist2, optional predicate a4.
#include <windows.h>
#include "global_names.h"  // global names

extern "C" unsigned int DAT_143245504;
extern "C" unsigned int DAT_143245508[];
extern "C" char DAT_14324e5a0[];

extern "C" char sub_140789820(int* keyPtr /* src: GUESS (medium) */, unsigned int maxCount /* src: GUESS (medium) */, float radius /* src: GUESS (medium) */, unsigned char (*predicate)(int*) /* src: GUESS (medium) */) {
    unsigned int bucket = ActorRelativeToPlayer_uiFront;  // src: GUESS (medium)
    unsigned int count = 0;  // src: GUESS (medium)
    float* entry = (float*)(ActorRelativeToPlayer_ActorsA + 0x200 * (unsigned __int64)bucket);  // src: GUESS (medium)
    int remaining = ActorRelativeToPlayer_uiCount[bucket];  // src: GUESS (medium)
    float radiusSq = radius * radius;  // src: GUESS (high)
    for (; remaining; entry += 2) {
        --remaining;
        // stop once the cap is reached or the entry lies outside the radius
        if (count >= maxCount || (radiusSq < entry[1]))
            break;
        if (predicate) {
            int keyCopy = *(int*)entry;  // src: GUESS (low)
            if (!predicate(&keyCopy))
                continue;
        }
        if (*(int*)entry == *keyPtr)
            return 1;
        ++count;
    }
    return 0;
}
