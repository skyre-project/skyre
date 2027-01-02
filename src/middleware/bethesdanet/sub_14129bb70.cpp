// name: BSPlatform::BSCategoryManager::RequestCuratedList  // src: GUESS (confidence: medium) (conditional vcall into local buffer + BSPlatform::Mods_GetCuratedList_14129c170, then release of a3->+0x38 slot)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14129bb70: conditional vcall into local buffer + sub_14129c170, then release of a3->+0x38 slot.
#include <windows.h>
#include "types/std__function.h"

extern "C" long long BSPlatform_Mods_GetCuratedList_9c170(void* a1, long long a2, void* a3);  // 14129c170

namespace {
struct Holder {
    char buf[0x38];
    volatile long long ret;
};
}

extern "C" long long sub_14129bb70(void* object /* src: GUESS (low) */, long long listId /* src: GUESS (medium) */, std__function* callback /* src: GUESS (medium) */) {
    long long result = -1;
    if (listId) {
        Holder h;
        h.ret = 0;
        char* o = (char *)callback->impl;
        if (o)
            h.ret = (*(long long (**)(void*, void*))(*(char**)o))(o, h.buf);
        result = BSPlatform_Mods_GetCuratedList_9c170(object, listId, h.buf);
    }
    char* unk38 = (char *)callback->impl;
    if (unk38) {
        (*(void (**)(void*, bool))(*(char**)unk38 + 0x20))(unk38, unk38 != (char*)callback);
        callback->impl = 0;
    }
    return result;
}
