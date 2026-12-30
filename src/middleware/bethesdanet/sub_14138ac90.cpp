// name: bnet::detail::MakeCallbackImpl  // src: GUESS (confidence: low) (same shape as sub_14127e8b0: allocates a 0x4D0 CallbackImpl and returns {obj, thunk})
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14138ac90: cloned from sub_14127e8b0 (same instruction shape; address references re-pointed by shapeclone.py)
// bnet::MOTD callback factory: allocate CallbackImpl (0x4D0), capture result, init state, return {obj, thunk}
#include "types/Struct_14127e350.h"
#include "types/Struct_14127e0a0.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" char DAT_141b00480[];
extern "C" char DAT_141b00498[];
extern "C" void* bnet_DeleteObject_8bad0(void* p);  // 14138bad0

namespace {
struct Slot {
    long long arg;
    void (*fn)(long long);
};
}

extern "C" void** sub_14138ac90(void** out /* src: GUESS (medium) */, Struct_14127e0a0* object /* src: GUESS (low) */) {
    try {
        Struct_14127e350* newCallback = (Struct_14127e350*)g_bnet_ModDetails_dtor_pItem(0x4D0);
        newCallback->unk00 = DAT_141b00480;
        Slot h1;
        Slot h2 = {0, 0};
        unsigned int flag;
        Slot* p;
        void* callable;
        char* unk08 = object->callable;
        if (unk08) {
            void* r = (*(void* (**)(void*, void*, void*, unsigned int, int))(*(char**)unk08 + 0x10))(
                unk08, &h2, &newCallback->functionBuffer, 0x60, 0);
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
        newCallback->operationId = -1;
        newCallback->answer = 0;
        newCallback->answerDeleter = 0;
        newCallback->error = 0;
        newCallback->responseStatus = -1;
        newCallback->serverMessageLength = 0;
        newCallback->serverMessage = 0;
        newCallback->additionalInfoLength = 0;
        newCallback->additionalInfo = 0;
        newCallback->userData = 0;
        newCallback->hasAnswer = 0;
        newCallback->operationId = object->unk78;
        newCallback->userData = object->unk4C0;
        newCallback->unk00 = bnet_Callback_NotificationListSystemResult_vftable;
        out[0] = newCallback;
        out[1] = (void*)bnet_DeleteObject_8bad0;
        return out;
    } catch (...) {
        throw;
    }
}
