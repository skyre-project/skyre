// name: BSPlatform::BSBethesdaPlatform::Mods_DeleteReleaseNote  // src: GUESS (confidence: medium) (when the platform is enabled, passes the call and a copy of the callback on to BSPlatform::Mods_DeleteReleaseNote; -1 otherwise)
// sub_141254700: conditional vcall into local buffer, forward to sub_141297710, then release a3->[0x38] via vfunc +0x20.

namespace {
// Struct_141254700_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141254700_a3 {
    unsigned char _pad_0[0x38];
    char* callbackImpl;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_141254700_a3) == 0x40, "Struct_141254700_a3 layout");
}
extern "C" long long BSPlatform_Mods_DeleteReleaseNote(long long a, void* b);  // 141297710

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_141254700(char* self /* src: GUESS (medium) */, long long releaseId /* src: GUESS (medium) */, Struct_141254700_a3* callbackHolder /* src: GUESS (medium) */) {
    long long status = -1;
    if (self[9] && self[0xA]) {
        alignas(8) unsigned char v9_ff[0x40];  // frame_fix: retail frame object resultBuffer (resultBuffer,callbackResult), class 25
        typedef char v9_ff_t[56];
        v9_ff_t& resultBuffer = *reinterpret_cast<v9_ff_t*>(v9_ff + 0x0);
        typedef volatile long long v10_ff_t;
        v10_ff_t& callbackResult = *reinterpret_cast<v10_ff_t*>(v9_ff + 0x38);
        callbackResult = 0;
        char* obj = callbackHolder->callbackImpl;
        if (obj) {
            callbackResult = (*(long long (**)(void*, void*))(*(char**)obj))(obj, resultBuffer);
        }
        status = BSPlatform_Mods_DeleteReleaseNote(releaseId, resultBuffer);
    }
    char* o = callbackHolder->callbackImpl;
    if (o) {
        void** vt = *(void***)o;
        ((void (*)(void*, bool))vt[4])(o, o != (char*)callbackHolder);
        callbackHolder->callbackImpl = 0;
    }
    return status;
}
