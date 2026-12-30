// name: bnet::Callback::MoveToHeap_1412846b0  // src: EXE (RTTI: vtable slot 4 of bnet::Callback<bnet::UniquePtr<>,bnet::HttpResponseInfo>)
// sub_1412846b0: cloned from sub_1412ce600 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_1412846b0: clone bnet CallbackImpl (ListCategoriesResponse) into new heap object, return {obj, invoker}
#include <stddef.h>
#include "global_names.h"

namespace {
// Struct_1412846b0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412846b0_obj {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned char callback[0x10];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char inlineStorage[0x60];          // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char params[0x8];           // 78  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1412846b0_obj) == 0x80, "Struct_1412846b0_obj layout");
}

namespace {
// Struct_1412846b0_src: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412846b0_src {
    unsigned char _pad_0[0x8];
    unsigned char callback[0x10];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char inlineStorage[0x60];          // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char params[0x8];           // 78  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1412846b0_src) == 0x80, "Struct_1412846b0_src layout");
}

extern "C" void* (*imp_alloc_143356368)(size_t);  // the allocator the library was given
extern "C" void bnet_OwnedPointer_assign_825b0(void* dst, void* src);  // 1412825b0
extern "C" void bnet_CallbackParams_ctor_80fc0(void* dst, void* src);  // 141280fc0
extern "C" void* bnet_DeleteObject_7f140(void* a1);  // 14127f140
extern "C" char DAT_141ad19a0[];
extern "C" char DAT_141ad19c0[];

namespace {
typedef void (*DelFn)(void*);
struct Held {
    void* p;
    DelFn d;
    ~Held() {
        if (d) d(p);
        p = 0;
    }
};
}

extern "C" void** sub_1412846b0(Struct_1412846b0_src* src, void** out) {
    Struct_1412846b0_obj* obj = (Struct_1412846b0_obj*)imp_alloc_143356368(0x4d0);
    obj->vtbl = bnet_detail_CallbackImpl_1_bnet_UniquePtr_bnet_Mods_GetContentIdFromLegacyIdResponse_bnet_HttpResponseInfo_vft;
    void** dst = (void**)&obj->callback;
    dst[0] = 0;
    dst[1] = 0;
    void** s = (void**)&src->callback;
    if (dst != s) {
        void* f = *s;
        if (f && f == (void*)&src->inlineStorage) {
            {
                Held t;
                void* r = (*(void* (**)(void*, Held*, void*, int))(*(char**)f + 0x18))(f, &t, &obj->inlineStorage, 0x60);
                bnet_OwnedPointer_assign_825b0(dst, r);
            }
            DelFn d = (DelFn)s[1];
            s[1] = 0;
            void* p = s[0];
            s[0] = 0;
            if (d) d(p);
            if (d) d(0);
        } else {
            bnet_OwnedPointer_assign_825b0(dst, s);
        }
    }
    bnet_CallbackParams_ctor_80fc0(&obj->params, &src->params);
    ((char*)obj)[0x4c8] = ((char*)src)[0x4c8];
    obj->vtbl = bnet_Callback_bnet_UniquePtr_bnet_Mods_GetContentIdFromLegacyIdResponse_bnet_HttpResponseInfo_vftable;
    out[0] = obj;
    out[1] = (void*)bnet_DeleteObject_7f140;
    return out;
}
