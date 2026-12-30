// name: bnet::MakeAcceptDocumentsCallback_Move  // src: GUESS (confidence: medium) (bnet Callback<UniquePtr<FixedVector<DocumentResult>>,AcceptDocumentsStatus> move-construct (alloc 0x1E20, returns {obj, bnet::DeleteObject_1412a8ee0}))
// sub_1412a7a30: bnet Callback<UniquePtr<FixedVector<DocumentResult>>,AcceptDocumentsStatus> move-construct (alloc 0x1E20, returns {obj, sub_1412a8ee0}).
#include "global_names.h"  // global names

namespace {
// Struct_1412a7a30_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412a7a30_a2 {
    unsigned char _pad_0[0x8];
    void* ownedValue;                        // 08  src: GUESS (low)
    void* delFn;                        // 10  src: GUESS (low)
    unsigned char inlineStorage[0x60];          // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char params[0x1DA0];        // 78  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char unk1E18;              // 1E18
    unsigned char _pad_1E19[0x7];
};
static_assert(sizeof(Struct_1412a7a30_a2) == 0x1E20, "Struct_1412a7a30_a2 layout");
}

namespace {
// Struct_1412a7a30_d: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412a7a30_d {
    void* unk00;                        // 00
    void* callable;                        // 08  src: GUESS (medium)
    void* destroyFn;                        // 10  src: GUESS (medium)
    unsigned char inlineStorage[0x60];          // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char params[0x1DA0];        // 78  src: SHAPE (embedded object: address only); name src: GUESS (medium)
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
extern "C" void* bnet_DeleteObject_a8ee0(void* holder);  // 1412a8ee0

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

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long* sub_1412a7a30(long long* out /* src: GUESS (medium) */, Struct_1412a7a30_a2* source /* src: GUESS (medium) */) {
    Struct_1412a7a30_d* d = (Struct_1412a7a30_d*)g_bnet_ModDetails_dtor_pItem(0x1E20u);
    d->unk00 = bnet_detail_CallbackImpl_1_bnet_UniquePtr_bnet_impl_FixedVector_bnet_Legal_DocumentResult_5_1_1_bnet_impl_StdA;
    d->callable = 0;
    d->destroyFn = 0;
    if ((char*)&d->callable != (char*)&source->ownedValue) {
        void* src = source->ownedValue;
        if (src && src == (char*)&source->inlineStorage) {
            {
                OutGuard g;
                void* obj = src;
                long long r = (*(long long (**)(void*, void*, void*, unsigned int))(*(char**)obj + 0x18))(obj, &g, &d->inlineStorage, 0x60u);
                bnet_std_Functional_assign_acb10(&d->callable, (void*)r);
            }
            DelFn delFn = (DelFn)source->delFn;
            source->delFn = 0;
            void* ownedValue = source->ownedValue;
            source->ownedValue = 0;
            if (delFn)
                delFn(ownedValue);
            if (delFn)
                delFn(0);
        } else {
            bnet_std_Functional_assign_acb10(&d->callable, &source->ownedValue);
        }
    }
    bnet_DocumentsParams_ctor(&d->params, &source->params);
    d->unk1E18 = source->unk1E18;
    d->unk00 = bnet_Callback_bnet_UniquePtr_bnet_impl_FixedVector_bnet_Legal_DocumentResult_5_1_1_bnet_impl_StdAllocator_bnet;
    *(void**)out = d;
    out[1] = (long long)bnet_DeleteObject_a8ee0;
    return out;
}
