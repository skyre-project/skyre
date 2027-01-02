// name: BSPlatform::BSBethesdaPlatform::Mods_DeleteReleaseNote  // src: GUESS (confidence: medium) (when the platform is enabled, passes the call and a copy of the callback on to BSPlatform::Mods_DeleteReleaseNote; -1 otherwise)
// sub_141254700: conditional vcall into local buffer, forward to sub_141297710, then release a3->[0x38] via vfunc +0x20.
#include "types/std__function.h"

extern "C" long long BSPlatform_Mods_DeleteReleaseNote(long long a, void* b);  // 141297710

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_141254700(char* self /* src: GUESS (medium) */, long long releaseId /* src: GUESS (medium) */, std__function* callbackHolder /* src: GUESS (medium) */) {
    long long status = -1;
    if (self[9] && self[0xA]) {
        alignas(8) unsigned char v9_ff[0x40];  // frame_fix: retail frame object resultBuffer (resultBuffer,callbackResult), class 25
        typedef char v9_ff_t[56];
        v9_ff_t& resultBuffer = *reinterpret_cast<v9_ff_t*>(v9_ff + 0x0);
        typedef volatile long long v10_ff_t;
        v10_ff_t& callbackResult = *reinterpret_cast<v10_ff_t*>(v9_ff + 0x38);
        callbackResult = 0;
        char* obj = (char *)callbackHolder->impl;
        if (obj) {
            callbackResult = (*(long long (**)(void*, void*))(*(char**)obj))(obj, resultBuffer);
        }
        status = BSPlatform_Mods_DeleteReleaseNote(releaseId, resultBuffer);
    }
    char* o = (char *)callbackHolder->impl;
    if (o) {
        void** vt = *(void***)o;
        ((void (*)(void*, bool))vt[4])(o, o != (char*)callbackHolder);
        callbackHolder->impl = 0;
    }
    return status;
}
