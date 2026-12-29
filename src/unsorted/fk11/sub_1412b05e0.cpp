// name: Callback::MoveToHeap  // src: GUESS (confidence: medium) (move-constructs a CallbackFull via operator new, returns it in an out unique_ptr with deleter)
// sub_1412b05e0: bnet::Callback<bnet::UniquePtr<bnet::Account::AuthResult>, bnet::Account::AuthenticationStatus>::MoveToHeap
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "global_names.h"  // global names

extern "C" void* (*DAT_143356368)(size_t);
extern "C" char vtbl_141ad7d60[];
extern "C" char vtbl_141ad7d80[];

extern "C" void* bnet_DeleteObject_a8f60(void* p);  // 1412a8f60
extern "C" void* bnet_DocumentStatus_ctor_abbe0(void* self, void* other);  // 1412abbe0
extern "C" void* bnet_OwnedPointer_assign_acbf0(void* self, void* other);  // 1412acbf0

namespace {

struct UniquePtrVoid {
    void* ptr;
    void (*del)(void*);

    __forceinline UniquePtrVoid() : ptr(nullptr), del(nullptr) {}
    __forceinline ~UniquePtrVoid() {
        if (del) {
            del(ptr);
        }
        ptr = nullptr;
    }
};

struct SboStorage {
    long long* ptr;
    void (*del)(void*);
    char storage[0x60];

    __forceinline SboStorage() : ptr(nullptr), del(nullptr) {}
    __forceinline ~SboStorage() {
        if (del) {
            del(ptr);
        }
        ptr = nullptr;
    }

    __forceinline SboStorage(SboStorage&& rhs) : ptr(nullptr), del(nullptr) {
        if (this != &rhs) {
            long long* p = rhs.ptr;
            if (p && (char*)p == rhs.storage) {
                typedef long long* (*MoveFn)(void*, UniquePtrVoid*, char*, size_t);
                UniquePtrVoid tmp;
                long long* res = (*(MoveFn*)(*(char**)p + 0x18))(p, &tmp, this->storage, 0x60);
                bnet_OwnedPointer_assign_acbf0(this, res);
            } else {
                bnet_OwnedPointer_assign_acbf0(this, &rhs);
                return;
            }
            void (*d)(void*) = rhs.del;
            rhs.del = nullptr;
            void* old_p = rhs.ptr;
            rhs.ptr = nullptr;
            if (d) {
                d(old_p);
            }
            if (d) {
                d(nullptr);
            }
        }
    }
};

struct CallbackBase {
    void* vtbl;
    SboStorage sbo;

    __forceinline CallbackBase(CallbackBase&& rhs)
        : vtbl(vtbl_141ad7d60), sbo(static_cast<SboStorage&&>(rhs.sbo)) {}
};

struct CallbackFull : CallbackBase {
    uint64_t f78;
    uint64_t f80;
    uint64_t f88;
    uint64_t f90;
    char f98[0x1950];
    uint64_t f19e8;
    uint8_t f19f0;
    uint8_t pad[7];

    static void* operator new(size_t sz) {
        return g_bnet_ModDetails_dtor_pItem(sz);
    }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline CallbackFull(CallbackFull&& rhs)
        : CallbackBase(static_cast<CallbackBase&&>(rhs)) {
        f78 = rhs.f78;
        f80 = rhs.f80;
        f88 = rhs.f88;
        rhs.f80 = 0;
        rhs.f88 = 0;
        f90 = rhs.f90;
        bnet_DocumentStatus_ctor_abbe0(f98, rhs.f98);
        f19e8 = rhs.f19e8;
        f19f0 = rhs.f19f0;
        vtbl = vtbl_141ad7d80;
    }
};

struct OutUniquePtr {
    void* ptr;
    void* del;
};

}  // namespace

extern "C" OutUniquePtr* sub_1412b05e0(CallbackFull* source /* src: GUESS (medium) */, OutUniquePtr* out /* src: GUESS (medium) */) {
    CallbackFull* p = new CallbackFull(static_cast<CallbackFull&&>(*source));
    out->ptr = p;
    out->del = (void*)bnet_DeleteObject_a8f60;
    return out;
}
