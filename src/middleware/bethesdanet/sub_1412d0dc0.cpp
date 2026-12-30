// name: bnet::Callback::MoveClone_Text2048  // src: GUESS (confidence: medium) (move-clone a bnet::Callback<FixedString<2048>, HttpResponseInfo>)
// Reconstructs sub_1412d0dc0: move-clone a bnet::Callback<FixedString<2048>, HttpResponseInfo>.
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1412d0dc0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412d0dc0_a1 {
    unsigned char _pad_0[0x8];
    unsigned char callback[0x70];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char params[0xC60];         // 78  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char unkCD8;               // CD8
};
static_assert(sizeof(Struct_1412d0dc0_a1) == 0xCD9, "Struct_1412d0dc0_a1 layout");
}

namespace {
// Struct_1412d0dc0_v2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412d0dc0_v2 {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned char callback[0x70];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char params[0xC60];         // 78  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char unkCD8;               // CD8
    unsigned char _pad_CD9[0x7];
};
static_assert(sizeof(Struct_1412d0dc0_v2) == 0xCE0, "Struct_1412d0dc0_v2 layout");
}

extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" char vtbl_141ae1758[];
extern "C" char vtbl_141ae1778[];
extern "C" char* bnet_CallbackParams_CallbackParams_MoveText(char* self, char* a2);  // 1412d15b0
extern "C" __int64* bnet_std_Functional_assign_d1d10(__int64* target, __int64* source);  // 1412d1d10

namespace {
struct TempHolder {
    __int64 ptr;
    void (*del)(__int64);
    ~TempHolder() {
        if (del)
            del(ptr);
    }
};
}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_1412d0dc0(Struct_1412d0dc0_a1* source /* src: GUESS (medium) */) {
    Struct_1412d0dc0_v2* dest = (Struct_1412d0dc0_v2*)g_bnet_ModDetails_dtor_pItem(0xCE0);
    dest->vtbl = vtbl_141ae1758;
    __int64* rsi = (__int64*)&dest->callback;
    rsi[0] = 0;
    rsi[1] = 0;
    __int64* rbx = (__int64*)&source->callback;
    if (rsi != rbx) {
        __int64 rcx = *rbx;
        if (rcx && rcx == (__int64)(rbx + 2)) {
            TempHolder tmp;
            typedef __int64* (*MoveFn)(__int64, TempHolder*, char*, unsigned int);
            __int64* res = (*(MoveFn*)(*(__int64*)rcx + 0x18))(rcx, &tmp, (char*)(rsi + 2), 0x60);
            bnet_std_Functional_assign_d1d10(rsi, res);
            if (tmp.del)
                tmp.del(tmp.ptr);
            tmp.del = nullptr;
            tmp.ptr = 0;
            typedef void (*CleanFn)(__int64);
            CleanFn fn = (CleanFn)rbx[1];
            rbx[1] = 0;
            __int64 p = rbx[0];
            rbx[0] = 0;
            if (fn) {
                fn(p);
                fn(0);
            }
        } else {
            bnet_std_Functional_assign_d1d10(rsi, rbx);
        }
    }
    bnet_CallbackParams_CallbackParams_MoveText((char*)&dest->params, (char*)&source->params);
    dest->unkCD8 = source->unkCD8;
    dest->vtbl = vtbl_141ae1778;
    return dest;
}
