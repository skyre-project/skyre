// name: BSPlatform::BSBethesdaPlatform::SearchContentList  // src: GUESS (confidence: medium) (when the platform is enabled and has its content service (+0xC8), passes the call and a copy of the callback on to BSPlatform::BNet::UserContentManager::SearchContentList; -1 otherwise)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141255f00: cloned from sub_141255cd0 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_141255f00: conditional virtual-dispatch lookup into a 64-byte stack guard, then release/clear of a3+0x38

namespace {
// Struct_141255f00_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141255f00_a1 {
    unsigned char _pad_0[0xC8];
    void* userContentManager;  // C8  src: GUESS (medium)
};
static_assert(sizeof(Struct_141255f00_a1) == 0xD0, "Struct_141255f00_a1 layout");
}

namespace {
// Struct_141255f00_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141255f00_a3 {
    unsigned char _pad_0[0x38];
    char* function;  // 38  src: GUESS (low)
};
static_assert(sizeof(Struct_141255f00_a3) == 0x40, "Struct_141255f00_a3 layout");
}
namespace {
struct Guard {
    char d[64];
    ~Guard() {}
};  // (fix 2026-10-27 split-local: retail buf @rsp+0x28 size 0x40 as ONE object)
}

extern "C" long long BSPlatform_BNet_UserContentManager_SearchContentList(void* a, long long b, void* c);  // 1412bee90

extern "C" long long sub_141255f00(Struct_141255f00_a1* self /* src: GUESS (medium) */, long long searchOptions /* src: GUESS (low) */, Struct_141255f00_a3* object /* src: GUESS (low) */) {
    Guard g;
    long long result = -1;
    if (((char*)self)[9]) {
        if (self->userContentManager) {
            volatile long long& copy = *reinterpret_cast<volatile long long*>(g.d + 0x38);
            copy = 0;
            char* unk38 = object->function;
            if (unk38) {
                copy = (*(long long (**)(void*, void*))(*(char**)unk38 + 0))(unk38, &g);
            }
            result = BSPlatform_BNet_UserContentManager_SearchContentList(self->userContentManager, searchOptions, &g);
        }
    }
    char* function = object->function;
    if (function) {
        (*(void (**)(void*, bool))(*(char**)function + 0x20))(function, function != (char*)object);
        object->function = 0;
    }
    return result;
}
