// name: bnet::Callback::MoveToHeap_1412b03a0  // src: EXE (RTTI: vtable slot 4 of bnet::Callback<bnet::UniquePtr<>,bnet::Legal::AcceptDocumentsStatus>)
// sub_1412b03a0: move-clones bnet::Callback<..., AcceptDocumentsStatus> into UniquePtr
#include <stddef.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1412b03a0_dst: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412b03a0_dst {
    unsigned char _pad_0[0x10];
    unsigned char inlineStorage[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1412b03a0_dst) == 0x18, "Struct_1412b03a0_dst layout");
}

namespace {
// Struct_1412b03a0_src: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412b03a0_src {
    unsigned char _pad_0[0x10];
    unsigned char inlineStorage[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1412b03a0_src) == 0x18, "Struct_1412b03a0_src layout");
}

namespace {
// Struct_1412b03a0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412b03a0_a1 {
    unsigned char _pad_0[0x8];
    unsigned char callable[0x70];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char params[0x1DA0];        // 78  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char unk1E18;              // 1E18
};
static_assert(sizeof(Struct_1412b03a0_a1) == 0x1E19, "Struct_1412b03a0_a1 layout");
}

namespace {
// Struct_1412b03a0_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412b03a0_v4 {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned char callable[0x70];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char params[0x1DA0];        // 78  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char unk1E18;              // 1E18
    unsigned char _pad_1E19[0x7];
};
static_assert(sizeof(Struct_1412b03a0_v4) == 0x1E20, "Struct_1412b03a0_v4 layout");
}

extern "C" void* (*DAT_143356368)(size_t);
extern "C" char vtbl_141ad8218[];
extern "C" char vtbl_141ad8238[];
extern "C" void* bnet_DeleteObject_a8ee0(void* holder);  // 1412a8ee0
extern "C" char* bnet_DocumentsParams_ctor(char* self, char* other);  // 1412ab7b0
extern "C" long long* bnet_std_Functional_assign_acb10(long long* target, long long* source);  // 1412acb10

namespace {
struct TempPair {
    long long p;
    void (*fn)(long long);
    ~TempPair() {
        if (fn)
            fn(p);
    }
};
}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void** sub_1412b03a0(Struct_1412b03a0_a1* source /* src: GUESS (medium) */, void** out /* src: GUESS (medium) */) {
    Struct_1412b03a0_v4* result = (Struct_1412b03a0_v4*)g_bnet_ModDetails_dtor_pItem(0x1E20);
    result->vtbl = vtbl_141ad8218;
    Struct_1412b03a0_dst* dst = (Struct_1412b03a0_dst*)&result->callable;
    ((long long*)dst)[0] = 0;
    ((long long*)dst)[1] = 0;
    Struct_1412b03a0_src* src = (Struct_1412b03a0_src*)&source->callable;
    if ((long long*)dst != (long long*)src) {
        long long movedSource = ((long long*)src)[0];
        if (movedSource && (char*)movedSource == (char*)&src->inlineStorage) {
            TempPair tmp;
            typedef long long* (*MoveFn)(long long, TempPair*, char*, size_t);
            MoveFn fn = *(MoveFn*)(*(char**)movedSource + 0x18);
            long long* r = fn(movedSource, &tmp, (char*)&dst->inlineStorage, 0x60);
            bnet_std_Functional_assign_acb10((long long*)dst, r);
            if (tmp.fn)
                tmp.fn(tmp.p);
            tmp.p = 0;
            tmp.fn = nullptr;
            void (*del)(long long) = (void (*)(long long))((long long*)src)[1];
            ((long long*)src)[1] = 0;
            long long old = ((long long*)src)[0];
            ((long long*)src)[0] = 0;
            if (del) {
                del(old);
                del(0);
            }
        } else {
            bnet_std_Functional_assign_acb10((long long*)dst, (long long*)src);
        }
    }
    bnet_DocumentsParams_ctor((char*)&result->params, (char*)&source->params);
    result->unk1E18 = source->unk1E18;
    result->vtbl = vtbl_141ad8238;
    out[0] = result;
    out[1] = (void*)bnet_DeleteObject_a8ee0;
    return out;
}
