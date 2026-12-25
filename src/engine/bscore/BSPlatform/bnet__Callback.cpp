// bnet__Callback: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bnet__Callback.h
#include "types/bnet__Callback.h"
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include <new>
#include "global_names.h"  // global names
extern "C" void* (*DAT_143356368)(size_t);
extern "C" char vtbl_141ae1758[];
extern "C" char vtbl_141ae1778[];
extern "C" void* bnet_DeleteObject_d0580(void* p);
// 1412d0580
namespace {

struct UniquePtr {
    void* ptr;
    void (*del)(void*);

    __forceinline UniquePtr() : ptr(nullptr), del(nullptr) {}
    __forceinline UniquePtr(UniquePtr&& o) : ptr(o.ptr), del(o.del) {
        o.ptr = nullptr;
        o.del = nullptr;
    }
    __forceinline ~UniquePtr() {
        if (del)
            del(ptr);
    }
};

struct VObj {
    virtual void v0() = 0;
    virtual void v1() = 0;
    virtual UniquePtr Clone(void* buf, size_t sz) = 0;
};

struct FuncMember {
    UniquePtr up;
    char storage[0x60];

    __forceinline FuncMember(const FuncMember& src)
        : up(src.up.ptr ? ((VObj*)src.up.ptr)->Clone(storage, 0x60) : UniquePtr()) {}
};

struct CallbackBase {
    void* vftable;
    FuncMember fn;

    __forceinline CallbackBase(const CallbackBase& src)
        : vftable(vtbl_141ae1758), fn(src.fn) {}
};

struct CallbackObj : CallbackBase {
    uint64_t f78;
    uint64_t f80;
    uint64_t f88;
    uint64_t f90;
    uint64_t f98;
    uint8_t fa0;
    char pad_a1[0x8a0 - 0xa1];
    uint64_t f8a0;
    uint64_t f8a8;
    uint64_t f8b0;
    uint64_t f8b8;
    uint8_t f8c0;
    char pad_8c1[0xac8 - 0x8c1];
    uint64_t fac8;
    uint8_t fad0;
    char pad_ad1[0xcd0 - 0xad1];
    uint64_t fcd0;
    uint8_t fcd8;
    char pad_cd9[0xce0 - 0xcd9];

    static void* operator new(size_t sz) noexcept {
        return g_bnet_ModDetails_dtor_pItem(sz);
    }
    static void operator delete(void*) noexcept {}

    __forceinline CallbackObj(const CallbackObj& src) : CallbackBase(src) {
        f78 = -1;
        f80 = 0;
        f88 = 0;
        f90 = 0;
        f98 = 0;
        fa0 = 0;
        _ReadWriteBarrier();
        f88 = f80;
        f8a0 = 0;
        f8a8 = -1;
        f8b8 = 0;
        f8c0 = 0;
        fac8 = 0;
        fad0 = 0;
        fcd0 = 0;
        fcd8 = 0;
        f78 = src.f78;
        fcd0 = src.fcd0;
        vftable = vtbl_141ae1778;
    }
};

struct OutPair {
    void* ptr;
    void* del;
};

}

// sub_1412d2a50  name: bnet::Callback::Clone  // src: GUESS (confidence: medium) (heap-allocates a copy of the callback object and returns it paired with a deleter sub_1412d0580)
// sub_1412d2a50: bnet::Callback<FixedString<2048,...>, HttpResponseInfo> clone/copy factory
void* bnet__Callback::Clone(void* out__p) {
    SKD_FN(1412d2a50);
    const CallbackObj* self = (const CallbackObj*)this;
    OutPair* out = (OutPair*)out__p;
    CallbackObj* p = new CallbackObj(*self);
    out->ptr = p;
    out->del = (void*)&bnet_DeleteObject_d0580;
    return out;
}
