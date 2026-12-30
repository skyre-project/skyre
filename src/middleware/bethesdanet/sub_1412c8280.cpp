// name: BSPlatform::BSAsyncRequest::BSAsyncRequest_1412c8280  // src: GUESS (confidence: high) (sets up the base, sets the vtable and takes the function over)
// sub_1412c8280: cloned from sub_141299a70 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_1412c8280 -- BSAsyncRequest<std::function<void(BNetResult,u64)>> move ctor: base init, vtable,
// then move the source's std::function (impl ptr @+0x38). A function stored in its own small buffer
// (impl == &src) is cloned into this object's buffer (+0x48) and the source's copy destroyed.
#include "mem_tag_scope_field64.h"

namespace {
// Struct_1412c8280_buf: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412c8280_buf {
    unsigned char _pad_0[0x38];
    void* callbackImpl;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412c8280_buf) == 0x40, "Struct_1412c8280_buf layout");
}
extern "C" char vtbl_141adfd28[];
extern "C" void BSAsyncRequestBase_ctor(void*, void*);  // 1412b1fc0

extern "C" void** sub_1412c8280(void** self, void* unused, void** src) {
    BSAsyncRequestBase_ctor(self, unused);
    self[0] = vtbl_141adfd28;
    Struct_1412c8280_buf* buf = (Struct_1412c8280_buf*)(self + 9);
    buf->callbackImpl = 0;
    void** fn = (void**)src[7];
    if (fn) {
        if (fn == src) {
            void* r = ((void* (*)(void*, void*))(*(void***)fn)[1])(fn, buf);
            buf->callbackImpl = r;
            fn = (void**)src[7];
            if (!fn) return self;
            ((void (*)(void*, bool))(*(void***)fn)[4])(fn, fn != src);
        } else {
            buf->callbackImpl = fn;
        }
        src[7] = 0;
    }
    return self;
}
