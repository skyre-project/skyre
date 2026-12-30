// name: bnet::MakeVoidCallback_Move  // src: GUESS (confidence: medium) (move-allocate bnet HttpResponseInfo Callback into UniquePtr)
// locals: src: GUESS (confidence: medium) (named from their use)
// Reconstruct sub_1412a8a80: move-allocate bnet HttpResponseInfo Callback into UniquePtr.
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1412a8a80_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412a8a80_a2 {
    unsigned char _pad_0[0x8];
    unsigned char callback[0x70];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char params[0x448];         // 78  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    char unk4C0;                        // 4C0
};
static_assert(sizeof(Struct_1412a8a80_a2) == 0x4C1, "Struct_1412a8a80_a2 layout");
}

namespace {
// Struct_1412a8a80_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412a8a80_v4 {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned char callback[0x10];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char inlineStorage[0x60];          // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char params[0x448];         // 78  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    char unk4C0;                        // 4C0
    unsigned char _pad_4C1[0x7];
};
static_assert(sizeof(Struct_1412a8a80_v4) == 0x4C8, "Struct_1412a8a80_v4 layout");
}

extern "C" void bnet_DeleteObject_a9060(void* p);  // 1412a9060
extern "C" char* bnet_CallbackParams_ctor_abaf0(char* self, char* other);  // 1412abaf0
extern "C" long long* bnet_OwnedPointer_assign_acdb0(long long* self, long long* other);  // 1412acdb0

extern "C" void* (*DAT_143356368)(size_t);
extern "C" char vtbl_141ad7f90[];
extern "C" char vtbl_141ad7fb0[];

namespace {
struct DelPair {
    void* p;
    void (*fn)(void*);
    ~DelPair() {
        if (fn)
            fn(p);
    }
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long* sub_1412a8a80(long long* out /* src: GUESS (medium) */, Struct_1412a8a80_a2* object /* src: GUESS (low) */) {
    Struct_1412a8a80_v4* newCallback = (Struct_1412a8a80_v4*)g_bnet_ModDetails_dtor_pItem(0x4C8);
    newCallback->vtbl = vtbl_141ad7f90;
    long long* dst = (long long*)&newCallback->callback;
    dst[0] = 0;
    dst[1] = 0;
    long long* src = (long long*)&object->callback;
    if (dst != src) {
        void* sourceCallable = (void*)src[0];
        if (sourceCallable && sourceCallable == (void*)(src + 2)) {
            DelPair tmp;
            long long* copiedCallable = (*(long long* (**)(void*, DelPair*, char*, int))(*(char**)sourceCallable + 0x18))(
                sourceCallable, &tmp, (char*)&newCallback->inlineStorage, 0x60);
            bnet_OwnedPointer_assign_acdb0(dst, copiedCallable);
            if (tmp.fn)
                tmp.fn(tmp.p);
            tmp.p = nullptr;
            tmp.fn = nullptr;
            void (*function)(void*) = (void (*)(void*))src[1];
            src[1] = 0;
            void* count = (void*)src[0];
            src[0] = 0;
            if (function) {
                function(count);
                function(nullptr);
            }
        } else {
            bnet_OwnedPointer_assign_acdb0(dst, src);
        }
    }
    bnet_CallbackParams_ctor_abaf0((char*)&newCallback->params, (char*)&object->params);
    newCallback->unk4C0 = object->unk4C0;
    newCallback->vtbl = vtbl_141ad7fb0;
    out[0] = (long long)newCallback;
    out[1] = (long long)&bnet_DeleteObject_a9060;
    return out;
}
