// name: BSPlatform::BSBethesdaPlatform::RequestMarketplace_ById  // src: GUESS (confidence: medium) (when the platform is enabled, passes the call and a copy of the callback on to BSPlatform::BSBNETFile::RequestMarketplace_ById; -1 otherwise)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141257c70: if a1->byte9, call a5->+0x38 vfunc0 into a local, then sub_141292a50; always release a5->+0x38 via vfunc+0x20 and clear it.
#include <stdint.h>
#include "types/std__function.h"

extern "C" long long sub_141292a50(char* a, long long b, long long c, void* d);

extern "C" long long sub_141257c70(char* self /* src: GUESS (medium) */, char* object /* src: GUESS (low) */, long long requestFirst /* src: GUESS (medium) */, long long requestSecond /* src: GUESS (medium) */, std__function* callbackHolder /* src: GUESS (medium) */) {
    alignas(8) unsigned char v10_ff[0x40];  // frame_fix: retail frame object v10 (v10,v11), class 25
    typedef char v10_ff_t[0x38];
    v10_ff_t& buffer = *reinterpret_cast<v10_ff_t*>(v10_ff + 0x0);
    typedef volatile long long v11_ff_t;
    v11_ff_t& copy = *reinterpret_cast<v11_ff_t*>(v10_ff + 0x38);
    long long requestMarketplaceById = -1;
    if (self[9]) {
        copy = 0;
        void** unk38 = (void**)callbackHolder->impl;
        if (unk38)
            copy = ((long long (*)(void*, void*))(*(void***)unk38)[0])(unk38, buffer);
        requestMarketplaceById = sub_141292a50(object, requestFirst, requestSecond, buffer);
    }
    char* function = (char*)callbackHolder->impl;
    if (function) {
        (*(void (**)(void*, bool))(*(char**)function + 0x20))(function, function != (char*)callbackHolder);
        callbackHolder->impl = 0;
    }
    return requestMarketplaceById;
}
