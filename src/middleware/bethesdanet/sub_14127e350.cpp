// name: bnet::detail::MakeCallbackImpl  // src: GUESS (confidence: low) (allocates a 0x4D0 CallbackImpl, stores vtbl_141ad19a0 (RTTI ?$CallbackImpl@$00V?$UniquePtr@VGetContentIdFromLegacyIdResponse@Mods@bnet@@@bnet@@VHttpResponseInfo@2@@detail@bnet); same shape as sub_14127e8b0 (the hand comment's 'bnet::MOTD' is the shape source, not this function))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14127e350: cloned from sub_14127e8b0 (same instruction shape; address references re-pointed by shapeclone.py)
// bnet::MOTD callback factory: allocate CallbackImpl (0x4D0), capture result, init state, return {obj, thunk}
#include "types/Struct_14127e350.h"
#include "types/Struct_14127e0a0.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" char DAT_141ad19a0[];
extern "C" char DAT_141ad19c0[];
extern "C" void* bnet_DeleteObject_7f140(void* p);  // 14127f140

namespace {
struct Slot {
    long long arg;
    void (*fn)(long long);
};
}

extern "C" void** sub_14127e350(void** outSlot /* src: GUESS (medium) */, Struct_14127e0a0* object /* src: GUESS (low) */) {
    try {
        Struct_14127e350* newCallback = (Struct_14127e350*)g_bnet_ModDetails_dtor_pItem(0x4D0);
        newCallback->unk00 = bnet_detail_CallbackImpl_1_bnet_UniquePtr_bnet_Mods_GetContentIdFromLegacyIdResponse_bnet_HttpResponseInfo_vft;
        Slot h1;
        Slot h2 = {0, 0};
        unsigned int flag;
        Slot* p;
        void* callable;
        char* unk08 = object->callable;
        if (unk08) {
            void* r = (*(void* (**)(void*, void*, void*, unsigned int, int))(*(char**)unk08 + 0x10))(
                unk08, &h2, &(*(unsigned char*)&newCallback->functionBuffer), 0x60, 0);
            p = (Slot*)r;
            flag = 2;
            callable = (void*)p->arg;
        } else {
            h1.arg = 0;
            h1.fn = 0;
            p = &h1;
            flag = 4;
            callable = 0;
        }
        newCallback->function = callable;
        newCallback->functionDeleter = (void*)p->fn;
        p->arg = 0;
        p->fn = 0;
        if (flag & 4) {
            flag &= ~4u;
            if (h1.fn)
                h1.fn(h1.arg);
        }
        if ((flag & 2) && h2.fn)
            h2.fn(h2.arg);
        (newCallback->operationId) = -1;
        (newCallback->answer) = 0;
        (newCallback->answerDeleter) = 0;
        (newCallback->error) = 0;
        (newCallback->responseStatus) = -1;
        (newCallback->serverMessageLength) = 0;
        newCallback->serverMessage = 0;
        (newCallback->additionalInfoLength) = 0;
        newCallback->additionalInfo = 0;
        (newCallback->userData) = 0;
        newCallback->hasAnswer = 0;
        (newCallback->operationId) = (object->unk78);
        (newCallback->userData) = (object->unk4C0);
        newCallback->unk00 = bnet_Callback_bnet_UniquePtr_bnet_Mods_GetContentIdFromLegacyIdResponse_bnet_HttpResponseInfo_vftable;
        outSlot[0] = newCallback;
        outSlot[1] = (void*)bnet_DeleteObject_7f140;
        return outSlot;
    } catch (...) {
        throw;
    }
}
