// name: BSPlatform::BSUploadRequest::UploadChunk  // src: GUESS (confidence: medium) (builds a bnet callback over an inline lambda storage, calls sub_1412e7120, releases holder and callable, returns a1)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1412d3d50: builds a bnet callback over an inline lambda storage, calls sub_1412e7120, releases holder and callable, returns a1.
#include <windows.h>
#include "global_names.h"

namespace {
struct Holder {
    void* p;
    void (*del)(void*);
};
struct Cb {
    void* vt;
    void** impl;
    void (*mgr)(void*);
};
struct Frame {
    void* vt;
    void** impl;
    void (*mgr)(void*);
    void* v12[13];
    Holder h;
    volatile long long v14;
    volatile unsigned long long v15;
    char pad0[8];
    volatile long long v16;
    volatile char v17;
    char pad1[0x2B8 - 0xB1];
    volatile long long v18;
    volatile char v19;
    char pad2[0x4C0 - 0x2C1];
    volatile long long v20;
    volatile char v21;
};
struct CbGuard {
    Cb* c;
    ~CbGuard() {
        if (c->mgr) c->mgr(c->impl);
    }
};
}

extern "C" void sub_1412b71c0();
extern "C" void DestroyObject_d3a70(void*** a);  // 1412d3a70
extern "C" void bnet_Mods_StartUpload(void* a, void* b, long long c, long long d, void* e);  // 1412e7120
extern "C" char DAT_141ae19d0[];
extern "C" char DAT_141ae1808[];

extern "C" __int64 sub_1412d3d50(__int64 out /* src: GUESS (low) */, long long options /* src: GUESS (medium) */, long long contentId /* src: GUESS (medium) */, __int64 callbackArg /* src: GUESS (low) */) {
    Frame f;
    f.v12[1] = (void*)callbackArg;
    f.v12[0] = bnet_std_detail_FunctionImpl_bnet_std_detail_attrib_Copyable_void_cdecl_bnet_CallbackParams_bnet_UniquePtr_bne_50;
    f.impl = f.v12;
    f.mgr = (void (*)(void*))DestroyObject_d3a70;
    f.v12[12] = (void*)0xFFFFFFFFFFFFFFFFULL;
    f.vt = bnet_Callback_bnet_UniquePtr_bnet_Mods_MultipartUploadSession_bnet_HttpResponseInfo_vftable;
    f.h.p = 0;
    f.h.del = 0;
    f.v14 = 0;
    f.v15 = 0xFFFFFFFFFFFFFFFFULL;
    f.v16 = 0;
    f.v17 = 0;
    f.v18 = 0;
    f.v19 = 0;
    f.v20 = 0;
    f.v21 = 0;
    CbGuard guard{(Cb*)&f};
    long long* globalContext = reinterpret_cast<long long* (*)()>(sub_1412b71c0)();
    bnet_Mods_StartUpload((void*)out, (void*)*globalContext, contentId, options, &f);
    if (f.h.del)
        f.h.del(f.h.p);
    f.h.p = 0;
    return out;
}
