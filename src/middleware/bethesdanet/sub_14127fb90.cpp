// name: bnet::Callback::Clone_DownloadData  // src: GUESS (confidence: medium) (clone bnet::Callback<UniquePtr<TitleStorage::DownloadData>, HttpResponseInfo>)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14127fb90: clone bnet::Callback<UniquePtr<TitleStorage::DownloadData>, HttpResponseInfo>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_14127fb90_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14127fb90_a1 {
    unsigned char _pad_0[0x8];
    unsigned char callback[0x70];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char params[0x450];         // 78  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char unk4C8;               // 4C8
};
static_assert(sizeof(Struct_14127fb90_a1) == 0x4C9, "Struct_14127fb90_a1 layout");
}

namespace {
// Struct_14127fb90_v2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14127fb90_v2 {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned char callback[0x70];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char params[0x450];         // 78  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char unk4C8;               // 4C8
    unsigned char _pad_4C9[0x7];
};
static_assert(sizeof(Struct_14127fb90_v2) == 0x4D0, "Struct_14127fb90_v2 layout");
}

extern "C" void* (*DAT_143356368)(size_t);
extern "C" char vtbl_141ad1698[];
extern "C" char vtbl_141ad16b8[];

extern "C" char* bnet_CallbackParams_ctor_80f40(char* self, char* other);  // 141280f40
extern "C" long long* bnet_OwnedPointer_assign_82540(long long* self, long long* other);  // 141282540

namespace {
struct UniqueDeleterPair {
    void* ptr;
    void (*deleter)(void*);
    ~UniqueDeleterPair() {
        if (deleter) {
            deleter(ptr);
        }
    }
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_14127fb90(Struct_14127fb90_a1* self /* src: GUESS (medium) */) {
    Struct_14127fb90_v2* result = (Struct_14127fb90_v2*)g_bnet_ModDetails_dtor_pItem(0x4D0);
    result->vtbl = vtbl_141ad1698;
    long long* rsi = (long long*)&result->callback;
    rsi[0] = 0;
    rsi[1] = 0;
    long long* rbx = (long long*)&self->callback;
    if (rsi != rbx) {
        long long sourceCallable = *rbx;
        if (sourceCallable && sourceCallable == (long long)(rbx + 2)) {
            UniqueDeleterPair tmp;
            long long* movedPair = (*(long long* (**)(long long, UniqueDeleterPair*, char*, unsigned int))(*(long long*)sourceCallable + 0x18))(
                sourceCallable, &tmp, (char*)(rsi + 2), 0x60u);
            bnet_OwnedPointer_assign_82540(rsi, movedPair);
            if (tmp.deleter) {
                tmp.deleter(tmp.ptr);
            }
            tmp.ptr = nullptr;
            tmp.deleter = nullptr;
            void (*function)(long long) = (void (*)(long long))rbx[1];
            rbx[1] = 0;
            long long count = *rbx;
            *rbx = 0;
            if (function) {
                function(count);
                function(0);
            }
        } else {
            bnet_OwnedPointer_assign_82540(rsi, rbx);
        }
    }
    bnet_CallbackParams_ctor_80f40((char*)&result->params, (char*)&self->params);
    result->unk4C8 = self->unk4C8;
    result->vtbl = vtbl_141ad16b8;
    return result;
}
