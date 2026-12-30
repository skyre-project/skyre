// name: bnet::Callback::MoveToHeap_1412848f0  // src: EXE (RTTI: vtable slot 4 of bnet::Callback<bnet::UniquePtr<>,bnet::HttpResponseInfo>)
// Clones a bnet Callback object into a fresh 0x4D0 allocation and returns {obj, invoker} pair.
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_1412848f0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412848f0_a1 {
    unsigned char _pad_0[0x8];
    unsigned char callback[0x10];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char inlineStorage[0x60];          // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char params[0x8];           // 78  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1412848f0_a1) == 0x80, "Struct_1412848f0_a1 layout");
}

namespace {
// Struct_1412848f0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412848f0_obj {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned char callback[0x10];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char inlineStorage[0x60];          // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char params[0x8];           // 78  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1412848f0_obj) == 0x80, "Struct_1412848f0_obj layout");
}

extern "C" void* (*DAT_143356368)(size_t);
extern "C" char DAT_141ad1748[];
extern "C" char DAT_141ad1768[];
extern "C" void* bnet_DeleteObject_7f1c0(void* p);  // 14127f1c0
extern "C" void bnet_std_Functional_assign_82690(void*, void*);  // 141282690
extern "C" void bnet_CallbackParams_ctor_810c0(void*, void*);  // 1412810c0

namespace {
struct Holder {
    void* p;
    void (*d)(void*);
    ~Holder() {
        if (d) d(p);
        p = 0;
    }
};
}

extern "C" void** sub_1412848f0(Struct_1412848f0_a1* source /* src: GUESS (medium) */, void** out) {
    Struct_1412848f0_obj* obj = (Struct_1412848f0_obj*)g_bnet_ModDetails_dtor_pItem(0x4d0);
    obj->vtbl = bnet_detail_CallbackImpl_1_bnet_UniquePtr_bnet_MOTD_Messages_bnet_HttpResponseInfo_vftable;
    void** dst = (void**)&obj->callback;
    dst[0] = 0;
    dst[1] = 0;
    void** src = (void**)&source->callback;
    if (dst != src) {
        void* f = src[0];
        if (f && f == (char*)&source->inlineStorage) {
            {
                Holder tmp;
                void* r = (*(void* (**)(void*, void*, void*, int))(*(char**)f + 0x18))(f, &tmp, &obj->inlineStorage, 0x60);
                bnet_std_Functional_assign_82690(dst, r);
            }
            Holder t;
            t.d = (void (*)(void*))src[1];
            src[1] = 0;
            t.p = src[0];
            src[0] = 0;
            if (t.d) t.d(t.p);
            t.p = 0;
        } else {
            bnet_std_Functional_assign_82690(dst, src);
        }
    }
    bnet_CallbackParams_ctor_810c0(&obj->params, &source->params);
    ((char*)obj)[0x4c8] = ((char*)source)[0x4c8];
    obj->vtbl = bnet_Callback_bnet_UniquePtr_bnet_MOTD_Messages_bnet_HttpResponseInfo_vftable;
    out[0] = obj;
    out[1] = (void*)bnet_DeleteObject_7f1c0;
    return out;
}
