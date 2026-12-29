// name: GASStringManager::CreateStringNode_140d09c80  // src: GUESS (confidence: medium) (the node of a zero-ended text, the empty one for null (declared in GFxASString.h))
// sub_140d09c80: lookup or create string entry by C-string, returning default at +0x40 if null
#include "types/GASStringManager.h"
#include <stddef.h>
#include <stdint.h>

extern "C" void** GASStringManager_CreateStringNode_0a130(GASStringManager* self, char* str, unsigned long long len);  // 140d0a130

extern "C" void** sub_140d09c80(GASStringManager* self /* src: GUESS (medium) */, char* str /* src: GUESS (medium) */) {
    if (!str)
        return (void**)(void*)self->pEmptyStringNode;

    unsigned long long len = 0xFFFFFFFFFFFFFFFFULL;
    do {
        ++len;
    } while (str[len] != 0);

    return GASStringManager_CreateStringNode_0a130(self, str, len);
}
