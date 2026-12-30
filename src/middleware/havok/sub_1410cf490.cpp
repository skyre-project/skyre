// name: hkConstraintCinfo_CreateDataOfType  // src: GUESS (confidence: medium) (makes the cinfo of a constraint type, lets it make its data and returns that, without the cinfo)
// Instantiates wrapper via sub_1410cf960, initializes inner object (+0x20), refs it, and deletes wrapper.
#include <stdint.h>

namespace {
// Struct_1410cf490_wrapper: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410cf490_wrapper {
    unsigned char _pad_0[0x8];
    char* constraintData;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1410cf490_wrapper) == 0x10, "Struct_1410cf490_wrapper layout");
}

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" void* bhkConstraintManager_GetInfo(int cinfoType);  // 1410cf960
extern "C" void hkReferencedObject_AddReference(char* obj);  // 140aa26b0

namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    __forceinline TagScope(unsigned tag) {
        slot = &core1_tlsAllocTag;
        old = *slot;
        *slot = tag;
    }
    __forceinline ~TagScope() {
        *slot = old;
    }
};
}

extern "C" char* sub_1410cf490(int infoId /* src: GUESS (medium) */) {
    TagScope scope(0x32);
    char* result = nullptr;
    Struct_1410cf490_wrapper* wrapper = (Struct_1410cf490_wrapper*)bhkConstraintManager_GetInfo(infoId);
    if (wrapper) {
        (*(void (**)(void*))(*(char**)wrapper + 0x20))(wrapper);
        result = wrapper->constraintData;
        hkReferencedObject_AddReference(result);
        (*(void (**)(void*, int))(*(char**)wrapper + 0x00))(wrapper, 1);
    }
    return result;
}
