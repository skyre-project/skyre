// name: BSPlatform::StartAuthoredQuery  // src: GUESS (confidence: medium) (passes a copy of the callback on to the authored content query and drops the original)
#include "types/std__function.h"

extern "C" long long BSPlatform_StartPagedAuthorContentSearch(void* self, int zero, void* buf);  // 14132eb40

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_14132b110(void* self /* src: GUESS (medium) */, std__function* obj) {
    // splitlocal_fix: retail stack record rsp+0x28..0x68 {local (retail v9) +0x0, callResult +0x38} as ONE object (were separate locals)
    alignas(16) unsigned char slf_local[0x8 + 0x40];
    using slf_local_t0 = char[56];
    slf_local_t0& local = *reinterpret_cast<slf_local_t0*>(slf_local + 0x8 + 0x0);
    static_assert(sizeof(slf_local_t0) <= 0x38, "splitlocal_fix: local overruns its retail slot");
    using slf_local_t1 = volatile long long;
    slf_local_t1& callResult = *reinterpret_cast<slf_local_t1*>(slf_local + 0x8 + 0x38);
    static_assert(sizeof(slf_local_t1) <= 0x8, "splitlocal_fix: callResult overruns its retail slot");
    callResult = 0;
    char* callable = (char *)obj->impl;
    if (callable)
        callResult = (*(long long (**)(void*, void*))(*(char**)callable))(callable, local);
    long long r = BSPlatform_StartPagedAuthorContentSearch(self, 0, local);
    char* callableRef = (char *)obj->impl;
    if (callableRef) {
        (*(void (**)(void*, bool))(*(char**)callableRef + 0x20))(callableRef, callableRef != (char*)obj);
        obj->impl = 0;
    }
    return r;
}
