// name: bnet::Callback::MoveToHeap_Direct_14127e210  // src: GUESS (confidence: medium) (allocates 0x4D0 bytes and moves function and answer into the new callback)
// Reconstruct sub_14127e210: make UniquePtr<Callback<UniquePtr<DownloadData>, HttpResponseInfo>>
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "global_names.h"  // global names

extern "C" void* (*DAT_143356368)(size_t);
extern "C" void (*DAT_143356370)(void*);
extern "C" char vtbl_141ad1698[];
extern "C" char vtbl_141ad16b8[];

extern "C" void* bnet_DeleteObject_7f100(void* p);  // 14127f100
extern "C" char* bnet_CallbackParams_ctor_80f40(char* self, char* other);  // 141280f40
extern "C" long long* bnet_OwnedPointer_assign_82540(long long* self, long long* other);  // 141282540

namespace {
struct TempPtr {
    void* ptr;
    void (*del)(void*);
    __forceinline ~TempPtr() {
        if (del) {
            del(ptr);
        }
    }
};

struct FuncMember {
    void* target;
    void (*dtor_fn)(void*);
    char storage[0x60];

    __forceinline FuncMember(FuncMember* other) {
        target = nullptr;
        dtor_fn = nullptr;
        if (this != other) {
            void* o_target = other->target;
            if (o_target && o_target == (void*)other->storage) {
                TempPtr tmp;
                typedef TempPtr* (*CloneFn)(void*, TempPtr*, void*, size_t);
                CloneFn fn = *(CloneFn*)(*(char**)o_target + 0x18);
                TempPtr* res = fn(o_target, &tmp, this->storage, 0x60);
                bnet_OwnedPointer_assign_82540((long long*)this, (long long*)res);
                if (tmp.del) {
                    tmp.del(tmp.ptr);
                }
                tmp.ptr = nullptr;
                void (*o_dtor)(void*) = other->dtor_fn;
                other->dtor_fn = nullptr;
                void* old_t = other->target;
                other->target = nullptr;
                if (o_dtor) {
                    o_dtor(old_t);
                }
                if (o_dtor) {
                    o_dtor(nullptr);
                }
            } else {
                bnet_OwnedPointer_assign_82540((long long*)this, (long long*)other);
            }
        }
    }

    __forceinline ~FuncMember() {
        void (*d)(void*) = dtor_fn;
        if (d) {
            d(target);
        }
    }
};

struct CallbackImpl {
    void* vftable;
    FuncMember func;
    char resp[0x450];
    uint8_t flag;
    char pad[7];

    static void* operator new(size_t sz) {
        return g_bnet_ModDetails_dtor_pItem(sz);
    }
    static void operator delete(void* p) noexcept {
        if (p && g_bnet_ModDetails_dtor_ptr) {
            g_bnet_ModDetails_dtor_ptr(p);
        }
    }

    __forceinline CallbackImpl(CallbackImpl* other)
        : vftable(vtbl_141ad1698), func(&other->func) {
        bnet_CallbackParams_ctor_80f40(this->resp, other->resp);
        this->flag = other->flag;
    }
};

struct Callback : CallbackImpl {
    __forceinline Callback(Callback* other) : CallbackImpl(other) {
        this->vftable = vtbl_141ad16b8;
    }
};
}

extern "C" void** sub_14127e210(void** out_uptr, Callback* src) {
    Callback* p = new Callback(src);
    out_uptr[0] = p;
    out_uptr[1] = (void*)bnet_DeleteObject_7f100;
    return out_uptr;
}
