// name: BSPlatform::BSCategoryManager::RequestCuratedList  // src: GUESS (confidence: medium) (conditional vcall into local buffer + BSPlatform::Mods_GetCuratedList_14129c170, then release of a3->+0x38 slot)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14129bb70: conditional vcall into local buffer + sub_14129c170, then release of a3->+0x38 slot.
#include <windows.h>

namespace {
// Struct_14129bb70_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14129bb70_a3 {
    unsigned char _pad_0[0x38];
    char* callbackImpl;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_14129bb70_a3) == 0x40, "Struct_14129bb70_a3 layout");
}

extern "C" long long BSPlatform_Mods_GetCuratedList_9c170(void* a1, long long a2, void* a3);  // 14129c170

namespace {
struct Holder {
    char buf[0x38];
    volatile long long ret;
};
}

extern "C" long long sub_14129bb70(void* object /* src: GUESS (low) */, long long listId /* src: GUESS (medium) */, Struct_14129bb70_a3* callback /* src: GUESS (medium) */) {
    long long result = -1;
    if (listId) {
        Holder h;
        h.ret = 0;
        char* o = callback->callbackImpl;
        if (o)
            h.ret = (*(long long (**)(void*, void*))(*(char**)o))(o, h.buf);
        result = BSPlatform_Mods_GetCuratedList_9c170(object, listId, h.buf);
    }
    char* unk38 = callback->callbackImpl;
    if (unk38) {
        (*(void (**)(void*, bool))(*(char**)unk38 + 0x20))(unk38, unk38 != (char*)callback);
        callback->callbackImpl = 0;
    }
    return result;
}
