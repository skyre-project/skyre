// name: GASStringManager::CreateStringNode_140d09c80  // src: GUESS (confidence: medium) (the node of a zero-ended text, the empty one for null (declared in GFxASString.h))
// sub_140d09c80: lookup or create string entry by C-string, returning default at +0x40 if null
#include "types/GASStringManager.h"
#include <stddef.h>
#include <stdint.h>

extern "C" void** GASStringManager_CreateStringNode_0a130(GASStringManager* p1, char* p2, unsigned long long p3);  // 140d0a130

extern "C" void** sub_140d09c80(GASStringManager* p1, char* p2) {
    if (!p2)
        return (void**)(void*)p1->pEmptyStringNode;

    unsigned long long len = 0xFFFFFFFFFFFFFFFFULL;
    do {
        ++len;
    } while (p2[len] != 0);

    return GASStringManager_CreateStringNode_0a130(p1, p2, len);
}
