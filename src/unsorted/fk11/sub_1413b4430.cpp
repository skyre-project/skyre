// name: CreateHeapMoveCopyWithDeleter  // src: GUESS (confidence: medium) (move-constructs heap DerivedObj via custom new, writes object and deleter sub_1413b2fe0 into out-pai)
// sub_1413b4430: move-clones a 0x4C8-byte callable object into a heap copy with deleter sub_1413b2fe0
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "global_names.h"  // global names

namespace {
// Struct_1413b4430_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1413b4430_a2 {
    void* instance;                        // 00  src: GUESS (low)
    void* deleter;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1413b4430_a2) == 0x10, "Struct_1413b4430_a2 layout");
}

extern "C" void* (*DAT_143356368)(size_t);
extern "C" void (*DAT_143356370)(void*) noexcept;
extern "C" char vtbl_141b05310[];
extern "C" char vtbl_141b05328[];

extern "C" void* bnet_DownloadParams_DownloadParams_Move(void* self, void* src) noexcept;  // 1412eea70
extern "C" void* bnet_DeleteObject_b2fe0(void* p);  // 1413b2fe0
extern "C" void* bnet_std_Functional_assign_b3b20(void* target, void* source);  // 1413b3b20

namespace {

struct UniquePtr {
    void* p;
    void (*del)(void*);
    __forceinline ~UniquePtr() {
        if (del) del(p);
        p = 0;
    }
};

struct VBase {
    virtual void v0() {}
    virtual void v1() {}
    virtual UniquePtr* MoveTo(UniquePtr* out, void* buf, size_t sz) = 0;
};

struct Func {
    VBase* ptr;
    void (*del)(void*);
    char storage[0x60];

    __forceinline Func(Func&& o) {
        ptr = 0;
        del = 0;
        if (this != &o) {
            VBase* p = o.ptr;
            if (p && (void*)p == (void*)o.storage) {
                UniquePtr tmp;
                bnet_std_Functional_assign_b3b20(this, p->MoveTo(&tmp, storage, 0x60));
                tmp.del = 0;
                void (*d)(void*) = o.del;
                o.del = 0;
                void* op = o.ptr;
                o.ptr = 0;
                if (d) {
                    d(op);
                    if (d) d(0);
                }
            } else {
                bnet_std_Functional_assign_b3b20(this, &o);
            }
        }
    }

    __forceinline ~Func() {
        void (*d)(void*) = del;
        del = 0;
        void* p = ptr;
        ptr = 0;
        if (d) {
            d(p);
            if (d) d(0);
        }
    }
};

struct SubObj {
    char data[0x428];
    __forceinline SubObj(SubObj&& o) noexcept {
        bnet_DownloadParams_DownloadParams_Move(data, o.data);
    }
};

struct BaseObj {
    void* vptr;
    Func fn;
    uint64_t f78;
    uint64_t f80;
    uint64_t f88;
    SubObj sub;
    uint64_t f4b8;
    uint8_t f4c0;

    __forceinline BaseObj(BaseObj&& o)
        : vptr(vtbl_141b05310),
          fn(static_cast<Func&&>(o.fn)),
          f78(o.f78),
          f88(o.f88),
          sub(static_cast<SubObj&&>(o.sub)),
          f4b8(o.f4b8),
          f4c0(o.f4c0) {}
};

struct DerivedObj : BaseObj {
    static void* operator new(size_t sz) {
        return g_bnet_ModDetails_dtor_pItem(sz);
    }
    static void operator delete(void* p) noexcept {
        g_bnet_ModDetails_dtor_ptr(p);
    }

    __forceinline DerivedObj(DerivedObj&& o) : BaseObj(static_cast<BaseObj&&>(o)) {
        vptr = vtbl_141b05328;
    }
};

}  // namespace

extern "C" void** sub_1413b4430(DerivedObj* source /* src: GUESS (medium) */, Struct_1413b4430_a2* out /* src: GUESS (medium) */) {
    DerivedObj* p = new DerivedObj(static_cast<DerivedObj&&>(*source));
    out->instance = p;
    out->deleter = (void*)bnet_DeleteObject_b2fe0;
    return (void**)out;
}
