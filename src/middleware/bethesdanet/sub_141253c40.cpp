// name: BSPlatform::BSBethesdaPlatform::Legal_ListLegalDocuments  // src: GUESS (confidence: medium) (when the platform is enabled, passes the call and a copy of the callback on to BSPlatform::Legal_ListLegalDocuments; -1 otherwise)
// locals: src: GUESS (confidence: medium) (named from their use)
// Conditional query via a1 + vcall on a3's child, then release a3's child (vtbl+0x20).
#include <windows.h>
#include <stdint.h>

namespace {
// Struct_141253c40_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141253c40_a1 {
    unsigned char _pad_0[0x38];
    void* platform;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_141253c40_a1) == 0x40, "Struct_141253c40_a1 layout");
}

namespace {
// Struct_141253c40_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141253c40_a3 {
    unsigned char _pad_0[0x38];
    void* callback;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_141253c40_a3) == 0x40, "Struct_141253c40_a3 layout");
}

namespace {
struct Scratch56 {
    // (fix 2026-10-27 split-local: retail v11 @rsp+0x28 0x40 as ONE object; v12 = d+0x38, read by sub_1412a5470)
    char d[0x40];
    ~Scratch56() {}
};
}

extern "C" __int64 BSPlatform_Legal_ListLegalDocuments(void* obj, unsigned char flag, void* out);  // 1412a5470

extern "C" __int64 sub_141253c40(Struct_141253c40_a1* self /* src: GUESS (medium) */, unsigned char includeFlag /* src: GUESS (medium) */, Struct_141253c40_a3* object /* src: GUESS (low) */) {
    __int64 result = -1;
    if (((char*)self)[9]) {
        void* obj = self->platform;
        if (obj) {
            Scratch56 s;
            volatile __int64& copy = *reinterpret_cast<volatile __int64*>(s.d + 0x38);
            copy = 0;
            void* src = object->callback;
            if (src) {
                copy = (*(__int64 (**)(void*, void*))(*(char**)src + 0))(src, &s);
                obj = self->platform;
            }
            result = BSPlatform_Legal_ListLegalDocuments(obj, includeFlag, &s);
        }
    }
    void* unk38 = object->callback;
    if (unk38) {
        (*(void (**)(void*, bool))(*(char**)unk38 + 0x20))(unk38, unk38 != (void*)object);
        object->callback = 0;
    }
    return result;
}
