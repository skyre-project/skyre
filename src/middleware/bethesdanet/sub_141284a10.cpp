// name: bnet::Callback::MoveToHeap_141284a10  // src: EXE (RTTI: vtable slot 4 of bnet::Callback<std::shared_ptr<>,bnet::HttpResponseInfo>)
// locals: src: GUESS (confidence: medium) (named from their use)
// Allocates and move-constructs a bnet Callback<shared_ptr<FileChunk>,HttpResponseInfo> into a2 (ptr + invoker).
#include "types/Struct_14127e770.h"
#include "types/Struct_1412847d0.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_141284a10_v4: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141284a10_v4 {
    unsigned char _pad_0[0x18];
    unsigned char inlineStorage[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141284a10_v4) == 0x20, "Struct_141284a10_v4 layout");
}
extern "C" void* (*DAT_143356368)(unsigned long long);
extern "C" char DAT_141ad1548[];
extern "C" char DAT_141ad1568[];
extern "C" void bnet_std_Functional_assign_82700(void* dst, void* src);  // 141282700
extern "C" void bnet_CallbackParams_ctor_81140(void* dst, void* src);  // 141281140
extern "C" void* bnet_DeleteObject_7f200(void* holder);  // 14127f200

namespace {
struct Holder {
    void* p;
    void (*f)(void*);
    ~Holder() {
        if (f) f(p);
        p = 0;
    }
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void** sub_141284a10(Struct_14127e770* self /* src: GUESS (medium) */, void** out /* src: GUESS (medium) */) {
    Struct_1412847d0* newCallback = (Struct_1412847d0*)g_bnet_ModDetails_dtor_pItem(0x4D0);
    newCallback->unk00 = bnet_detail_CallbackImpl_1_std_shared_ptr_bnet_FileChunk_bnet_HttpResponseInfo_vftable;
    newCallback->callable = 0;
    newCallback->callableDeleter = 0;
    void** unk08 = (void**)&self->callable;
    if ((char*)&newCallback->callable != (char*)&self->callable) {
        void* sourceCallable = *unk08;
        if (sourceCallable && sourceCallable == (void*)&self->inlineStorage) {
            {
                Holder h;
                void* copiedCallable = (*(void* (**)(void*, void*, void*, unsigned))(*(char**)sourceCallable + 0x18))(sourceCallable, &h.p, ((Struct_141284a10_v4*)newCallback)->inlineStorage, 0x60);
                bnet_std_Functional_assign_82700(&newCallback->callable, copiedCallable);
            }
            void (*unk10)(void*) = (void (*)(void*))self->destroyFunction;
            self->destroyFunction = 0;
            void* count = *unk08;
            *unk08 = 0;
            if (unk10) {
                unk10(count);
                unk10(0);
            }
        } else {
            bnet_std_Functional_assign_82700(&newCallback->callable, &self->callable);
        }
    }
    bnet_CallbackParams_ctor_81140(&newCallback->callbackParams, &self->params);
    newCallback->unk4C8 = self->unk4C8;
    newCallback->unk00 = bnet_Callback_std_shared_ptr_bnet_FileChunk_bnet_HttpResponseInfo_vftable;
    *out = newCallback;
    out[1] = (void*)bnet_DeleteObject_7f200;
    return out;
}
