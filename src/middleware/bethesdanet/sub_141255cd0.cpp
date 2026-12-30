// name: BSPlatform::BSBethesdaPlatform::StartSearch_ForId  // src: GUESS (confidence: medium) (when the platform is enabled and has its content service (+0xC8), passes the call and a copy of the callback on to BSPlatform::BNet::UserContentManager::StartSearch_ForId; -1 otherwise)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141255cd0: conditional virtual-dispatch lookup into a 56-byte stack guard, then release/clear of a3+0x38

namespace {
// Struct_141255cd0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141255cd0_a1 {
    unsigned char _pad_0[0xC8];
    void* userContentManager;  // C8  src: GUESS (medium)
};
static_assert(sizeof(Struct_141255cd0_a1) == 0xD0, "Struct_141255cd0_a1 layout");
}

namespace {
// Struct_141255cd0_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141255cd0_a3 {
    unsigned char _pad_0[0x38];
    char* function;  // 38  src: GUESS (low)
};
static_assert(sizeof(Struct_141255cd0_a3) == 0x40, "Struct_141255cd0_a3 layout");
}
namespace {
// (fix 2026-10-27 split-local: retail v11 @rsp+0x28 0x40 as ONE object; v12 = d+0x38, read by sub_1412bec50)
struct Guard {
    char d[0x40];
    ~Guard() {}
};
}

extern "C" long long BSPlatform_BNet_UserContentManager_StartSearch_ForId(void* a, long long b, void* c);  // 1412bec50

extern "C" long long sub_141255cd0(Struct_141255cd0_a1* self /* src: GUESS (medium) */, long long query /* src: GUESS (medium) */, Struct_141255cd0_a3* object /* src: GUESS (low) */) {
    Guard g;
    long long startSearchForId = -1;
    if (((char*)self)[9]) {
        if (self->userContentManager) {
            volatile long long& copy = *reinterpret_cast<volatile long long*>(g.d + 0x38);
            copy = 0;
            char* unk38 = object->function;
            if (unk38) {
                copy = (*(long long (**)(void*, void*))(*(char**)unk38 + 0))(unk38, &g);
            }
            startSearchForId = BSPlatform_BNet_UserContentManager_StartSearch_ForId(self->userContentManager, query, &g);
        }
    }
    char* function = object->function;
    if (function) {
        (*(void (**)(void*, bool))(*(char**)function + 0x20))(function, function != (char*)object);
        object->function = 0;
    }
    return startSearchForId;
}
