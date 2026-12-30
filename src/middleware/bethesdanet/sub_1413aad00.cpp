// name: bnet::NewUpgradeCallback_1413aad00  // src: GUESS (confidence: low) (allocates 0xCB0 bytes and makes a callback with the function and an empty answer)
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_1413aad00_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413aad00_a1 {
    unsigned char _pad_0[0x8];
    unsigned char callback[0x70];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char params[0xC30];         // 78  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char unkCA8;               // CA8
};
static_assert(sizeof(Struct_1413aad00_a1) == 0xCA9, "Struct_1413aad00_a1 layout");
}

namespace {
// Struct_1413aad00_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413aad00_v4 {
    void* unk00;                        // 00
    unsigned char callback[0x70];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char params[0xC30];         // 78  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char unkCA8;               // CA8
    unsigned char _pad_CA9[0x7];
};
static_assert(sizeof(Struct_1413aad00_v4) == 0xCB0, "Struct_1413aad00_v4 layout");
}

extern "C" void* (*DAT_143356368)(size_t);
extern "C" char off_141B03460[];
extern "C" char off_141B03478[];
extern "C" void* bnet_CallbackParams_CallbackParams_CopyUpgrade(char* a1, char* source);  // 1413a7e90
extern "C" long long* bnet_OwnedPointer_assign_a89d0(long long* self, long long* other);  // 1413a89d0
extern "C" void* bnet_DeleteObject_a6b10(void* callback);  // 1413a6b10

namespace {

struct UniquePtr {
    void* ptr;
    void (*del)(void*);
    __forceinline ~UniquePtr() {
        if (del)
            del(ptr);
    }
};

struct EmbeddedFunc {
    void* ptr;
    void (*del)(void*);
    char storage[0x60];

    __forceinline ~EmbeddedFunc() {
        if (del)
            del(ptr);
    }
};

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void** sub_1413aad00(Struct_1413aad00_a1* source /* src: GUESS (medium) */, void** out /* src: GUESS (medium) */) {
    Struct_1413aad00_v4* copiedFunc = (Struct_1413aad00_v4*)g_bnet_ModDetails_dtor_pItem(0xCB0);
    copiedFunc->unk00 = off_141B03460;

    EmbeddedFunc* dst = (EmbeddedFunc*)&copiedFunc->callback;
    dst->ptr = nullptr;
    dst->del = nullptr;

    EmbeddedFunc* src = (EmbeddedFunc*)&source->callback;
    if (dst != src) {
        void* p = src->ptr;
        if (p && p == src->storage) {
            {
                UniquePtr tmp;
                typedef UniquePtr* (*MoveCloneFn)(void*, UniquePtr*, void*, size_t);
                MoveCloneFn fn = *(MoveCloneFn*)(*(char**)p + 0x18);
                UniquePtr* res = fn(p, &tmp, dst->storage, 0x60);
                bnet_OwnedPointer_assign_a89d0((long long*)dst, (long long*)res);
            }
            void (*d)(void*) = src->del;
            src->del = nullptr;
            void* old_p = src->ptr;
            src->ptr = nullptr;
            if (d) {
                d(old_p);
                d(nullptr);
            }
        } else {
            bnet_OwnedPointer_assign_a89d0((long long*)dst, (long long*)src);
        }
    }

    bnet_CallbackParams_CallbackParams_CopyUpgrade((char*)&copiedFunc->params, (char*)&source->params);
    copiedFunc->unkCA8 = source->unkCA8;
    copiedFunc->unk00 = off_141B03478;
    out[0] = copiedFunc;
    out[1] = (void*)bnet_DeleteObject_a6b10;
    return out;
}
