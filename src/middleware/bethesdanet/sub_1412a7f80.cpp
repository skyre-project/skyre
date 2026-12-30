// name: bnet::MakeAuthResultCallback_Move  // src: GUESS (confidence: medium) (move-allocate bnet AuthResult Callback into UniquePtr)
// locals: src: GUESS (confidence: medium) (named from their use)
// Reconstruct sub_1412a7f80: move-allocate bnet AuthResult Callback into UniquePtr.
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1412a7f80_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412a7f80_a2 {
    unsigned char _pad_0[0x8];
    unsigned char callable[0x70];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    long long unk78;                    // 78
    long long deleterContext;                    // 80  src: GUESS (low)
    long long contextDeleter;                    // 88  src: GUESS (low)
    long long unk90;                    // 90
    unsigned char documentStatus[0x1950];        // 98  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    long long unk19E8;                  // 19E8
    char unk19F0;                       // 19F0
    unsigned char _pad_19F1[0x7];
};
static_assert(sizeof(Struct_1412a7f80_a2) == 0x19F8, "Struct_1412a7f80_a2 layout");
}

namespace {
// Struct_1412a7f80_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412a7f80_v4 {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned char callable[0x10];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char callableStorage[0x60];          // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    long long unk78;                    // 78
    long long deleterContext;                    // 80  src: GUESS (low)
    long long contextDeleter;                    // 88  src: GUESS (low)
    long long unk90;                    // 90
    unsigned char documentStatus[0x1950];        // 98  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    long long unk19E8;                  // 19E8
    char unk19F0;                       // 19F0
    unsigned char _pad_19F1[0x7];
};
static_assert(sizeof(Struct_1412a7f80_v4) == 0x19F8, "Struct_1412a7f80_v4 layout");
}

extern "C" void* bnet_DeleteObject_a8f60(void* p);  // 1412a8f60
extern "C" char* bnet_DocumentStatus_ctor_abbe0(char* self, char* other);  // 1412abbe0
extern "C" long long* bnet_OwnedPointer_assign_acbf0(long long* self, long long* other);  // 1412acbf0

extern "C" void* (*DAT_143356368)(size_t);
extern "C" char vtbl_141ad7d60[];
extern "C" char vtbl_141ad7d80[];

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
extern "C" long long* sub_1412a7f80(long long* out /* src: GUESS (medium) */, Struct_1412a7f80_a2* object /* src: GUESS (low) */) {
    Struct_1412a7f80_v4* newCallback = (Struct_1412a7f80_v4*)g_bnet_ModDetails_dtor_pItem(0x19F8);
    newCallback->vtbl = vtbl_141ad7d60;
    long long* dst = (long long*)&newCallback->callable;
    dst[0] = 0;
    dst[1] = 0;
    long long* src = (long long*)&object->callable;
    if (dst != src) {
        void* sourceCallable = (void*)src[0];
        if (sourceCallable && sourceCallable == (void*)(src + 2)) {
            DelPair tmp;
            long long* copiedCallable = (*(long long* (**)(void*, DelPair*, char*, int))(*(char**)sourceCallable + 0x18))(
                sourceCallable, &tmp, (char*)&newCallback->callableStorage, 0x60);
            bnet_OwnedPointer_assign_acbf0(dst, copiedCallable);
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
            bnet_OwnedPointer_assign_acbf0(dst, src);
        }
    }
    newCallback->unk78 = object->unk78;
    newCallback->deleterContext = object->deleterContext;
    newCallback->contextDeleter = object->contextDeleter;
    object->deleterContext = 0;
    object->contextDeleter = 0;
    newCallback->unk90 = object->unk90;
    bnet_DocumentStatus_ctor_abbe0((char*)&newCallback->documentStatus, (char*)&object->documentStatus);
    newCallback->unk19E8 = object->unk19E8;
    newCallback->unk19F0 = object->unk19F0;
    newCallback->vtbl = vtbl_141ad7d80;
    out[0] = (long long)newCallback;
    out[1] = (long long)&bnet_DeleteObject_a8f60;
    return out;
}
