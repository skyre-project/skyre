// name: bnet::Callback::MoveToHeap_14129f010  // src: EXE (RTTI: vtable slot 4 of bnet::Callback<bnet::UniquePtr<>,bnet::HttpResponseInfo>)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14129f010: clone a CallbackImpl<...> (0x4D0 bytes) into *out, returns out.
#include "types/Struct_14127e770.h"
#include "types/Struct_1412847d0.h"
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_14129f010_v4: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14129f010_v4 {
    unsigned char _pad_0[0x18];
    unsigned char inlineStorage[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14129f010_v4) == 0x20, "Struct_14129f010_v4 layout");
}

extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" char DAT_141ad5680[];
extern "C" char DAT_141ad56a0[];
extern "C" void bnet_CallbackParams_ctor_9dfd0(void* dst, void* src);  // 14129dfd0
extern "C" void bnet_OwnedPointer_assign_9e3b0(void* dst, void* src);  // 14129e3b0
extern "C" void* bnet_DeleteObject_9d5d0(void* p);  // 14129d5d0

namespace {
struct TmpGuard {
    void* p;
    void (*fn)(void*);
    ~TmpGuard() {
        if (fn) fn(p);
    }
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void** sub_14129f010(Struct_14127e770* self, void** out) {
    Struct_1412847d0* newCallback = (Struct_1412847d0*)g_bnet_ModDetails_dtor_pItem(0x4d0);
    newCallback->unk00 = bnet_detail_CallbackImpl_1_bnet_UniquePtr_bnet_Mods_SearchCuratedListsResponse_bnet_HttpResponseInfo_vftable;
    newCallback->callable = 0;
    newCallback->callableDeleter = 0;
    void** unk08 = (void**)&self->callable;
    if ((char*)&newCallback->callable != (char*)&self->callable) {
        void* sourceCallable = *unk08;
        if (sourceCallable && sourceCallable == (char*)&self->inlineStorage) {
            void* sourceCopy;
            {
                TmpGuard g;
                sourceCopy = (*(void* (**)(void*, void*, void*, unsigned int))(*(char**)sourceCallable + 0x18))(sourceCallable, &g, ((Struct_14129f010_v4*)newCallback)->inlineStorage, 0x60);
                bnet_OwnedPointer_assign_9e3b0(&newCallback->callable, sourceCopy);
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
            bnet_OwnedPointer_assign_9e3b0(&newCallback->callable, &self->callable);
        }
    }
    bnet_CallbackParams_ctor_9dfd0(&newCallback->callbackParams, &self->params);
    newCallback->unk4C8 = self->unk4C8;
    newCallback->unk00 = bnet_Callback_bnet_UniquePtr_bnet_Mods_SearchCuratedListsResponse_bnet_HttpResponseInfo_vftable;
    *out = newCallback;
    out[1] = reinterpret_cast<void*>(bnet_DeleteObject_9d5d0);
    return out;
}
