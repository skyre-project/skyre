// name: bnet::DownloadToFileRequest::DownloadToFileRequest_141378020  // src: GUESS (confidence: medium) (Ctor-like: vtbl1 store, bnet::DownloadRequest::DownloadRequest call, optional cleanup callback, vtbl2 store; returns this)
// sub_141378020: cloned from sub_141377ee0 (same instruction shape; address references re-pointed by shapeclone.py)
// Ctor-like: vtbl1 store, sub_141376c50 call, optional cleanup callback, vtbl2 store; returns this.
#include <windows.h>
#include "global_names.h"

extern "C" void bnet_DownloadRequest_ctor_76c50(void** self, void* a2, void* callbackRef);  // 141376c50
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

extern "C" void** sub_141378020(void** self, void* download /* src: GUESS (medium) */, void* factory /* src: GUESS (medium) */) {
    {
        CleanupHolder h;
        void* r = (*(void* (**)(void*, void*))(*(char**)factory + 0x18))(factory, &h.val);
        bnet_DownloadRequest_ctor_76c50(self, download, r);
        self[0] = bnet_PlainRequest_void_t_Base_vftable;
    }
    self[0] = bnet_PlainRequest_void_t_vftable;
    return self;
}
