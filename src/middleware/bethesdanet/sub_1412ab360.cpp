// name: bnet::Callback::MoveClone_Bool  // src: GUESS (confidence: medium) (Move-clone bnet::Callback<bool, bnet::HttpResponseInfo>)
// Move-clone bnet::Callback<bool, bnet::HttpResponseInfo>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_1412ab360_rbx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412ab360_rbx {
    unsigned char _pad_0[0x10];
    unsigned char inlineStorage[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1412ab360_rbx) == 0x18, "Struct_1412ab360_rbx layout");
}

namespace {
// Struct_1412ab360_rsi: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412ab360_rsi {
    unsigned char _pad_0[0x10];
    unsigned char inlineStorage[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1412ab360_rsi) == 0x18, "Struct_1412ab360_rsi layout");
}

namespace {
// Struct_1412ab360_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412ab360_a1 {
    unsigned char _pad_0[0x8];
    unsigned char callable[0x70];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char params[0x448];         // 78  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char unk4C0;               // 4C0
};
static_assert(sizeof(Struct_1412ab360_a1) == 0x4C1, "Struct_1412ab360_a1 layout");
}

namespace {
// Struct_1412ab360_v2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412ab360_v2 {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned char callable[0x70];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char params[0x448];         // 78  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char unk4C0;               // 4C0
    unsigned char _pad_4C1[0x7];
};
static_assert(sizeof(Struct_1412ab360_v2) == 0x4C8, "Struct_1412ab360_v2 layout");
}

extern "C" void* (*DAT_143356368)(size_t);
extern "C" char vtbl_141ad7f90[];
extern "C" char vtbl_141ad7fb0[];
extern "C" long long* bnet_OwnedPointer_assign_acdb0(long long* self, long long* other);  // 1412acdb0
extern "C" char* bnet_CallbackParams_ctor_abaf0(char* self, char* other);  // 1412abaf0

namespace {
struct TempPtr {
    void* ptr;
    void (*del)(void*);
    ~TempPtr() {
        if (del) {
            del(ptr);
            del(nullptr);
        }
    }
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_1412ab360(Struct_1412ab360_a1* source /* src: GUESS (medium) */) {
    Struct_1412ab360_v2* result = (Struct_1412ab360_v2*)g_bnet_ModDetails_dtor_pItem(0x4C8);
    result->vtbl = vtbl_141ad7f90;
    Struct_1412ab360_rsi* rsi = (Struct_1412ab360_rsi*)&result->callable;
    ((long long*)rsi)[0] = 0;
    ((long long*)rsi)[1] = 0;
    Struct_1412ab360_rbx* rbx = (Struct_1412ab360_rbx*)&source->callable;
    if ((long long*)rsi != (long long*)rbx) {
        long long rcx = ((long long*)rbx)[0];
        if (rcx && (char*)rcx == (char*)&rbx->inlineStorage) {
            TempPtr tmp;
            typedef long long* (*VCall)(long long, TempPtr*, char*, int);
            VCall fn = *(VCall*)(*(char**)rcx + 0x18);
            long long* res = fn(rcx, &tmp, (char*)&rsi->inlineStorage, 0x60);
            bnet_OwnedPointer_assign_acdb0((long long*)rsi, res);
            if (tmp.del) {
                tmp.del(tmp.ptr);
            }
            tmp.ptr = nullptr;
            tmp.del = nullptr;
            void (*dropFn)(void*) = (void (*)(void*))((long long*)rbx)[1];
            ((long long*)rbx)[1] = 0;
            void* dropArg = (void*)((long long*)rbx)[0];
            ((long long*)rbx)[0] = 0;
            if (dropFn) {
                dropFn(dropArg);
                dropFn(nullptr);
            }
        } else {
            bnet_OwnedPointer_assign_acdb0((long long*)rsi, (long long*)rbx);
        }
    }
    bnet_CallbackParams_ctor_abaf0((char*)&result->params, (char*)&source->params);
    result->unk4C0 = source->unk4C0;
    result->vtbl = vtbl_141ad7fb0;
    return result;
}
