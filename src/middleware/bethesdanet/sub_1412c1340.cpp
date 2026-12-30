// name: BSPlatform::BNet::ContentQuery::Wait  // src: GUESS (confidence: medium) (call BSPlatform::BSAsyncRequestMap::Wait on each entry of array(+0x60, count +0x70); return dword at +0x50)
// sub_1412c1340: call sub_1412b2be0 on each entry of array(+0x60, count +0x70); return dword at +0x50
#include "types/Struct_1412bdab0.h"
extern "C" unsigned BSPlatform_BSAsyncRequestMap_Wait(unsigned long long key);  // 1412b2be0

extern "C" unsigned sub_1412c1340(Struct_1412bdab0* queryResult /* src: GUESS (medium) */) {
    unsigned i = 0;
    if (!queryResult->unk70)
        return queryResult->unk50;
    do {
        BSPlatform_BSAsyncRequestMap_Wait(*(unsigned long long*)(queryResult->unk60 + 8 * (unsigned long long)i));
        i = i + 1;
    } while (i < queryResult->unk70);
    return queryResult->unk50;
}
