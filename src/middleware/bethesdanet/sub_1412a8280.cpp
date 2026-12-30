// name: bnet::Callback::MoveToHeap_Direct_1412a8280  // src: GUESS (confidence: medium) (allocates 0x4D0 bytes and moves function and answer into the new callback)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1412a8280: clone bnet CallbackImpl<1,UniquePtr<Balance>,HttpResponseInfo> from a2 into new 0x4D0 object, return via a1
#include "types/Struct_14127e770.h"
#include "types/Struct_1412847d0.h"
#include "global_names.h"  // global names

namespace {
// Struct_1412a8280_v4: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1412a8280_v4 {
    unsigned char _pad_0[0x18];
    unsigned char inlineStorage[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1412a8280_v4) == 0x20, "Struct_1412a8280_v4 layout");
}
extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" char DAT_141ad83d0[];
extern "C" char DAT_141ad83f0[];
extern "C" long long* bnet_std_Functional_assign_acc60(long long* target, long long* source);  // 1412acc60
extern "C" char* bnet_CallbackParams_ctor_ab970(char* self, char* other);  // 1412ab970
extern "C" void bnet_DeleteObject_a8fa0(void* p);  // 1412a8fa0

namespace {
struct Tmp {
    void* obj;
    void (*fn)(void*);
    ~Tmp() {
        if (fn) fn(obj);
    }
};
}

extern "C" void** sub_1412a8280(void** out /* src: GUESS (medium) */, Struct_14127e770* object /* src: GUESS (low) */) {
    Struct_1412847d0* newCallback = (Struct_1412847d0*)g_bnet_ModDetails_dtor_pItem(0x4d0);
    newCallback->unk00 = bnet_detail_CallbackImpl_1_bnet_UniquePtr_bnet_Wallet_Balance_bnet_HttpResponseInfo_vftable;
    newCallback->callable = 0;
    newCallback->callableDeleter = 0;
    void** unk08 = (void**)&object->callable;
    if ((char*)&newCallback->callable != (char*)&object->callable) {
        void* sourceCallable = *unk08;
        if (sourceCallable && sourceCallable == (char*)&object->inlineStorage) {
            Tmp t;
            void* ret = (*(void* (**)(void*, void*, void*, unsigned int))(*(char**)sourceCallable + 0x18))(sourceCallable, &t, ((Struct_1412a8280_v4*)newCallback)->inlineStorage, 0x60);
            bnet_std_Functional_assign_acc60((long long*)&newCallback->callable, (long long*)ret);
            if (t.fn)
                t.fn(t.obj);
            t.fn = 0;
            t.obj = 0;
            void (*unk10)(void*) = (void (*)(void*))object->destroyFunction;
            object->destroyFunction = 0;
            void* count = *unk08;
            *unk08 = 0;
            if (unk10) {
                unk10(count);
                unk10(0);
            }
        } else {
            bnet_std_Functional_assign_acc60((long long*)&newCallback->callable, (long long*)&object->callable);
        }
    }
    bnet_CallbackParams_ctor_ab970((char*)&newCallback->callbackParams, (char*)&object->params);
    newCallback->unk4C8 = object->unk4C8;
    newCallback->unk00 = bnet_Callback_bnet_UniquePtr_bnet_Wallet_Balance_bnet_HttpResponseInfo_vftable;
    out[0] = newCallback;
    out[1] = (void*)bnet_DeleteObject_a8fa0;
    return out;
}
