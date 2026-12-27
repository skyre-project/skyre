// IGiftMenuScriptCallback: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/IGiftMenuScriptCallback.h
#include "types/IGiftMenuScriptCallback.h"
#include "global_names.h"  // global names
extern "C" char DAT_141994ec0[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_140a0d410  name: IGiftMenuScriptCallback::~IGiftMenuScriptCallback  // src: COMMONLIB (vtable slot 0x0: virtual ~IGiftMenuScriptCallback() = default)
// sub_140a0d410: IGiftMenuScriptCallback scalar deleting dtor (set vptr; if (flags&1) free(this,0x10); return this)
IGiftMenuScriptCallback* IGiftMenuScriptCallback::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140a0d410);
    *(char**)this = IGiftMenuScriptCallback_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x10);
    return this;  // src: GUESS (low)
}
