// name: CallbackDerived::Clone  // src: GUESS (confidence: medium) (heap-allocates a move-constructed copy and returns it wrapped with an invoker pointer)
// sub_1412bd0c0: allocates and move-constructs bnet::Callback<VerifiedCreatorCheckResponse, HttpResponseInfo>
#include <stddef.h>
#include <stdint.h>
#include <new>
#include "global_names.h"  // global names

namespace {
// Struct_1412bd0c0_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1412bd0c0_a2 {
    void* instance;                        // 00  src: GUESS (low)
    void* deleter;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412bd0c0_a2) == 0x10, "Struct_1412bd0c0_a2 layout");
}

extern "C" void* (*DAT_143356368)(size_t);
extern "C" char vtbl_141add9a8[];
extern "C" char vtbl_141add9c8[];

extern "C" void* bnet_DeleteObject_baca0(void* p);  // 1412baca0
extern "C" void* bnet_CallbackParams_ctor_bbda0(void* self, void* other);  // 1412bbda0
extern "C" void* bnet_OwnedPointer_assign_bc100(void* self, void* other);  // 1412bc100

namespace {

struct DeleterPair {
    void* ptr;
    void (*del)(void*);
    __forceinline ~DeleterPair() {
        if (del) {
            del(ptr);
        }
        ptr = nullptr;
    }
};

struct FuncStorage {
    void* ptr;
    void (*del)(void*);
    char buf[0x60];

    __forceinline FuncStorage() : ptr(nullptr), del(nullptr) {}

    __forceinline FuncStorage(FuncStorage&& other) : ptr(nullptr), del(nullptr) {
        if (this != &other) {
            void* c = other.ptr;
            if (c && c == &other.buf[0]) {
                typedef DeleterPair* (*CloneFn)(void*, DeleterPair*, char*, unsigned int);
                DeleterPair tmp;
                CloneFn fn = *(CloneFn*)(*(char**)c + 0x18);
                DeleterPair* res = fn(c, &tmp, &this->buf[0], 0x60);
                bnet_OwnedPointer_assign_bc100(this, res);
                if (tmp.del) {
                    tmp.del(tmp.ptr);
                }
                tmp.ptr = nullptr;
                void (*d)(void*) = other.del;
                other.del = nullptr;
                void* p = other.ptr;
                other.ptr = nullptr;
                if (d) {
                    d(p);
                }
                if (d) {
                    d(nullptr);
                }
            } else {
                bnet_OwnedPointer_assign_bc100(this, &other);
            }
        }
    }

    __forceinline ~FuncStorage() {
        void (*d)(void*) = del;
        del = nullptr;
        void* p = ptr;
        ptr = nullptr;
        if (d) {
            d(p);
        }
        if (d) {
            d(nullptr);
        }
    }
};

struct CallbackBase {
    void* vftable;
    FuncStorage func;
    char resp[0x448];
    char flag;
    char pad[7];

    __forceinline CallbackBase(CallbackBase&& other)
        : vftable(vtbl_141add9a8), func((FuncStorage&&)other.func) {
        bnet_CallbackParams_ctor_bbda0(resp, other.resp);
        flag = other.flag;
    }

    __forceinline ~CallbackBase() {}
};

struct CallbackDerived : CallbackBase {
    static void* operator new(size_t sz) {
        return g_bnet_ModDetails_dtor_pItem(sz);
    }
    static void operator delete(void* p) noexcept {
        (void)p;
    }

    __forceinline CallbackDerived(CallbackDerived&& other)
        : CallbackBase((CallbackBase&&)other) {
        vftable = vtbl_141add9c8;
    }
};

}  // namespace

extern "C" void** sub_1412bd0c0(CallbackDerived* self, Struct_1412bd0c0_a2* out /* src: GUESS (medium) */) {
    CallbackDerived* p = new CallbackDerived((CallbackDerived&&)*self);
    out->instance = p;
    out->deleter = (void*)bnet_DeleteObject_baca0;
    return (void**)out;
}
