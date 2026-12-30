// name: bnet::DownloadToFileRequest::DownloadToFileRequest_141377ee0  // src: GUESS (confidence: medium) (Ctor-like: vtbl1 store, sub_141376a90 call, optional cleanup callback, vtbl2 store; returns this)
// Ctor-like: vtbl1 store, sub_141376a90 call, optional cleanup callback, vtbl2 store; returns this.
#include <windows.h>
#include "global_names.h"

extern "C" void bnet_PlainRequest_ctor_76a90(void** self, void* params, void* callback);  // 141376a90
extern "C" char DAT_141afbab8[];
extern "C" char DAT_141afbb40[];

namespace {
struct CleanupHolder {
    void* val;
    void (*fn)(void*);
    ~CleanupHolder() {
        if (fn)
            fn(val);
    }
};
}

extern "C" void** sub_141377ee0(void** self, void* download /* src: GUESS (medium) */, void* factory /* src: GUESS (medium) */) {
    {
        CleanupHolder h;
        void* r = (*(void* (**)(void*, void*))(*(char**)factory + 0x18))(factory, &h.val);
        bnet_PlainRequest_ctor_76a90(self, download, r);
        self[0] = bnet_PlainRequest_void_t_Base_vftable;
    }
    self[0] = bnet_PlainRequest_void_t_vftable;
    return self;
}
