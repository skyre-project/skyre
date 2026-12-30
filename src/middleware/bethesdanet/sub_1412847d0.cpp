// name: bnet::Callback::MoveToHeap_1412847d0  // src: EXE (RTTI: vtable slot 4 of bnet::Callback<bnet::UniquePtr<>,bnet::HttpResponseInfo>)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1412847d0: allocate CallbackImpl<1,ListContentResponse> (0x4D0 bytes), move/copy callback state from a1, return Callback via a2.
#include "types/Struct_14127e770.h"
#include "types/Struct_1412847d0.h"
#include "global_names.h"  // global names

namespace {
// Struct_1412847d0_v4: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1412847d0_v4 {
    unsigned char _pad_0[0x18];
    unsigned char inlineStorage[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1412847d0_v4) == 0x20, "Struct_1412847d0_v4 layout");
}
namespace {
struct CbOut {
    void* obj;
    void (*fn)(void*);
    ~CbOut() {
        if (fn) fn(obj);
    }
};
}
extern "C" void* (*DAT_143356368)(unsigned);
extern "C" char DAT_141ad18a8[];
extern "C" char DAT_141ad18c8[];
extern "C" void* bnet_DeleteObject_7f180(void* p);  // 14127f180
extern "C" char* bnet_CallbackParams_ctor_81040(char* self, char* other);  // 141281040
extern "C" long long* bnet_std_Functional_assign_82620(long long* target, long long* source);  // 141282620

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void** sub_1412847d0(Struct_14127e770* self /* src: GUESS (medium) */, void** outSlot /* src: GUESS (medium) */) {
    Struct_1412847d0* newCallback = (Struct_1412847d0*)g_bnet_ModDetails_dtor_pItem(0x4d0);
    newCallback->unk00 = bnet_detail_CallbackImpl_1_bnet_UniquePtr_bnet_Mods_ListContentResponse_bnet_HttpResponseInfo_vftable;
    newCallback->callable = 0;
    newCallback->callableDeleter = 0;
    char* unk08 = (char*)&self->callable;
    if ((char*)&newCallback->callable != (char*)&self->callable) {
        void* sourceCallable = *(void**)unk08;
        if (sourceCallable && sourceCallable == (char*)&self->inlineStorage) {
            {
                CbOut out;
                void* copiedCallable = (*(void* (**)(void*, void*, void*, unsigned))(*(char**)sourceCallable + 0x18))(sourceCallable, &out, ((Struct_1412847d0_v4*)newCallback)->inlineStorage, 0x60);
                bnet_std_Functional_assign_82620((long long*)&newCallback->callable, (long long*)copiedCallable);
            }
            void (*unk10)(void*) = (void (*)(void*))self->destroyFunction;
            self->destroyFunction = 0;
            void* count = *(void**)unk08;
            *(void**)unk08 = 0;
            if (unk10) {
                unk10(count);
                unk10(0);
            }
        } else {
            bnet_std_Functional_assign_82620((long long*)&newCallback->callable, (long long*)&self->callable);
        }
    }
    bnet_CallbackParams_ctor_81040((char*)&newCallback->callbackParams, (char*)&self->params);
    newCallback->unk4C8 = self->unk4C8;
    newCallback->unk00 = bnet_Callback_bnet_UniquePtr_bnet_Mods_ListContentResponse_bnet_HttpResponseInfo_vftable;
    outSlot[0] = newCallback;
    outSlot[1] = (void*)bnet_DeleteObject_7f180;
    return outSlot;
}
