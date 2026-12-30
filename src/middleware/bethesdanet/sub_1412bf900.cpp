// name: BSPlatform::BNet::UserContentManager::CallFirstProvider  // src: GUESS (confidence: low) (when the first provider is enabled, passes it the call with a copy of the callback; -1 otherwise)
// locals: src: GUESS (confidence: medium) (named from their use)
#include <intrin.h>

namespace {
// Struct_1412bf900_obj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1412bf900_obj {
    unsigned char _pad_0[0x58];
    unsigned long long lastHandle;  // 58  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412bf900_obj) == 0x60, "Struct_1412bf900_obj layout");
}

namespace {
// Struct_1412bf900_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412bf900_a3 {
    unsigned char _pad_0[0x38];
    void* function;  // 38  src: GUESS (low)
};
static_assert(sizeof(Struct_1412bf900_a3) == 0x40, "Struct_1412bf900_a3 layout");
}

namespace {
// Struct_1412bf900_v8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412bf900_v8 {
    char* vtbl;                        // 00  src: GUESS (medium)
    int refCount;                          // 08  src: GUESS (medium)
    int weakCount;                          // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412bf900_v8) == 0x10, "Struct_1412bf900_v8 layout");
}
// sub_1412bf900: conditionally resolves a ref-counted result via sub_1412c0be0, releases it, then detaches a3+0x38.
extern "C" void UserContentManager_StartSearch(void*, void*, void*, void*, long long);  // 1412c0be0

extern "C" unsigned long long sub_1412bf900(void* object /* src: GUESS (low) */, void* searchText /* src: GUESS (medium) */, Struct_1412bf900_a3* callback /* src: GUESS (medium) */) {
    unsigned long long unk58 = 0xFFFFFFFFFFFFFFFFull;
    if (*(void**)object && *((char*)*(void**)object + 0xA)) {
        alignas(8) unsigned char v13_ff[0x40];  // frame_fix: retail frame object v13 (v13,v14), class 25
        typedef char v13_ff_t[56];
        v13_ff_t& buffer = *reinterpret_cast<v13_ff_t*>(v13_ff + 0x0);
        typedef long long v14_ff_t;
        v14_ff_t& copy = *reinterpret_cast<v14_ff_t*>(v13_ff + 0x38);
        struct {
            Struct_1412bf900_obj* obj;
            Struct_1412bf900_v8* rc;
        } out;
        out.obj = 0;
        out.rc = 0;
        copy = 0;
        void* unk38 = callback->function;
        if (unk38)
            copy = (*(long long (**)(void*, void*))(*(char**)unk38))(unk38, buffer);
        UserContentManager_StartSearch(object, &out, searchText, buffer, 0xFFFFFFFFFFFFFFFELL);
        unk58 = out.obj->lastHandle;
        Struct_1412bf900_v8* controlBlock = out.rc;
        if (controlBlock) {
            if (_InterlockedExchangeAdd((volatile long*)&controlBlock->refCount, -1) == 1) {
                (*(void (**)(void*))(controlBlock->vtbl))(controlBlock);
                if (_InterlockedExchangeAdd((volatile long*)&controlBlock->weakCount, -1) == 1)
                    (*(void (**)(void*))(controlBlock->vtbl + 8))(controlBlock);
            }
        }
    }
    void* function = callback->function;
    if (function) {
        bool b = (function != callback);
        (*(void (**)(void*, bool))(*(char**)function + 0x20))(function, b);
        callback->function = 0;
    }
    return unk58;
}
