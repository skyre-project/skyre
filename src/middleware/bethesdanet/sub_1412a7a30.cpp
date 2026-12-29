// name: bnet::MakeAcceptDocumentsCallback_Move  // src: GUESS (confidence: medium) (bnet Callback<UniquePtr<FixedVector<DocumentResult>>,AcceptDocumentsStatus> move-construct (alloc 0x1E20, returns {obj, bnet::DeleteObject_1412a8ee0}))
// sub_1412a7a30: bnet Callback<UniquePtr<FixedVector<DocumentResult>>,AcceptDocumentsStatus> move-construct (alloc 0x1E20, returns {obj, sub_1412a8ee0}).
#include "global_names.h"  // global names

namespace {
// Struct_1412a7a30_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412a7a30_a2 {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    void* unk10;                        // 10
    unsigned char unk18[0x60];          // 18  src: SHAPE (embedded object: address only)
    unsigned char unk78[0x1DA0];        // 78  src: SHAPE (embedded object: address only)
    unsigned char unk1E18;              // 1E18
    unsigned char _pad_1E19[0x7];
};
static_assert(sizeof(Struct_1412a7a30_a2) == 0x1E20, "Struct_1412a7a30_a2 layout");
}

namespace {
// Struct_1412a7a30_d: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412a7a30_d {
    void* unk00;                        // 00
    void* unk08;                        // 08
    void* unk10;                        // 10
    unsigned char unk18[0x60];          // 18  src: SHAPE (embedded object: address only)
    unsigned char unk78[0x1DA0];        // 78  src: SHAPE (embedded object: address only)
    unsigned char unk1E18;              // 1E18
    unsigned char _pad_1E19[0x7];
};
static_assert(sizeof(Struct_1412a7a30_d) == 0x1E20, "Struct_1412a7a30_d layout");
}
extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" char DAT_141ad8218[];
extern "C" char DAT_141ad8238[];
extern "C" void bnet_std_Functional_assign_acb10(void* dst, void* src);  // 1412acb10
extern "C" void bnet_DocumentsParams_ctor(void* dst, void* src);  // 1412ab7b0
extern "C" void* bnet_DeleteObject_a8ee0(void* a1);  // 1412a8ee0

namespace {
typedef void (*DelFn)(void*);
struct OutGuard {
    void* p;
    DelFn f;
    ~OutGuard() {
        if (f)
            f(p);
    }
};
}

extern "C" long long* sub_1412a7a30(long long* a1, Struct_1412a7a30_a2* a2) {
    Struct_1412a7a30_d* d = (Struct_1412a7a30_d*)g_bnet_ModDetails_dtor_pItem(0x1E20u);
    d->unk00 = bnet_detail_CallbackImpl_1_bnet_UniquePtr_bnet_impl_FixedVector_bnet_Legal_DocumentResult_5_1_1_bnet_impl_StdA;
    d->unk08 = 0;
    d->unk10 = 0;
    if ((char*)&d->unk08 != (char*)&a2->unk08) {
        void* src = a2->unk08;
        if (src && src == (char*)&a2->unk18) {
            {
                OutGuard g;
                void* obj = src;
                long long r = (*(long long (**)(void*, void*, void*, unsigned int))(*(char**)obj + 0x18))(obj, &g, &d->unk18, 0x60u);
                bnet_std_Functional_assign_acb10(&d->unk08, (void*)r);
            }
            DelFn v8 = (DelFn)a2->unk10;
            a2->unk10 = 0;
            void* v9 = a2->unk08;
            a2->unk08 = 0;
            if (v8)
                v8(v9);
            if (v8)
                v8(0);
        } else {
            bnet_std_Functional_assign_acb10(&d->unk08, &a2->unk08);
        }
    }
    bnet_DocumentsParams_ctor(&d->unk78, &a2->unk78);
    d->unk1E18 = a2->unk1E18;
    d->unk00 = bnet_Callback_bnet_UniquePtr_bnet_impl_FixedVector_bnet_Legal_DocumentResult_5_1_1_bnet_impl_StdAllocator_bnet;
    *(void**)a1 = d;
    a1[1] = (long long)bnet_DeleteObject_a8ee0;
    return a1;
}
