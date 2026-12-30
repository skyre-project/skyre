// name: bnet::NotificationUser::StartConnect  // src: GUESS (confidence: low) (dispatches a shared resource on a1+0x310 via bnet::Notifications::StartListSystem or falls back to vfunc +0x28)
// sub_141395800: dispatches a shared resource on a1+0x310 via sub_14141b640 or falls back to vfunc +0x28
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"

namespace {
// Struct_141395800_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141395800_a1 {
    unsigned char _pad_0[0x40];
    void* mgr;  // 40  src: GUESS (low)
    unsigned char _pad_48[0x48];
    char* systemName;  // 90  src: GUESS (medium)
    unsigned char _pad_98[0x8];
    char* systemNameEnd;  // A0  src: GUESS (low)
    unsigned char _pad_A8[0x8];
    unsigned char systemNameBuffer[0x260];         // B0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char weakSession[0x8];          // 310  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141395800_a1) == 0x318, "Struct_141395800_a1 layout");
}

extern "C" void std_shared_ptr_dtor_84e80(void** self);  // 141284e80
extern "C" void DestroyObject_98750(void*** a);  // 141398750
extern "C" void* WeakPtr_Lock_13320(void* self, void* out);  // 141413320
extern "C" void* bnet_Notifications_StartListSystem(long long* a1, void* out, void* session, const void* systems, long long timeRef, long long locker);  // 14141b640

extern "C" char* DAT_141afe630[];
extern "C" char DAT_141afe670[];
extern "C" char vtbl_141b00498[];
extern "C" char vtbl_141b00b38[];

namespace {

struct RefBlock {
    void (**vtbl)(RefBlock*);
    volatile long uses;
    volatile long weaks;
};

struct SharedPtr {
    void* ptr;
    RefBlock* ctrl;

    SharedPtr() : ptr(nullptr), ctrl(nullptr) {}

    ~SharedPtr() {
        RefBlock* b = ctrl;
        if (b) {
            if (_InterlockedExchangeAdd(&b->uses, -1) == 1) {
                b->vtbl[0](b);
                if (_InterlockedExchangeAdd(&b->weaks, -1) == 1) {
                    b->vtbl[1](b);
                }
            }
        }
    }
};

struct SpanArg {
    const void* data;
    uint64_t count;
};

struct OutResult {
    char pad[0x10];
    void* sub[5];
    ~OutResult() {
        std_shared_ptr_dtor_84e80(sub);
    }
};

struct RequestContext {
    void* vtbl;
    void*** target_ptr;
    void (*cleanup_fn)(void***);
    void* inner_vtbl;
    char* owner;
    char pad0[0x50];
    uint64_t field_48;
    void* disp_arg;
    void (*disp_fn)(void*);
    uint64_t field_60;
    uint64_t field_68;
    uint64_t pad1;
    uint64_t field_78;
    char buf1[0x208];
    uint64_t field_288;
    char buf2[0x200];
    uint64_t field_490;
    char buf3[0x10];

    ~RequestContext() {
        if (disp_fn) {
            disp_fn(disp_arg);
        }
        disp_arg = nullptr;
        if (cleanup_fn) {
            cleanup_fn(target_ptr);
        }
    }
};

}  // namespace

extern "C" void sub_141395800(Struct_141395800_a1* self /* src: GUESS (medium) */) {
    SharedPtr sp;
    WeakPtr_Lock_13320(&self->weakSession, &sp);
    void* p = sp.ptr;
    if (!p) {
        (*(void (**)(char*, uint64_t))(*(uint64_t*)self + 0x28))((char*)self, 0x3000000000002ULL);
        return;
    }

    RequestContext ctx;
    ctx.owner = (char*)self;
    ctx.inner_vtbl = vtbl_141b00b38;
    ctx.target_ptr = (void***)(&ctx.inner_vtbl);
    ctx.cleanup_fn = &DestroyObject_98750;
    ctx.field_48 = ~0ULL;
    ctx.disp_arg = nullptr;
    ctx.disp_fn = nullptr;
    ctx.field_60 = 0;
    ctx.field_68 = ~0ULL;
    ctx.field_78 = 0;
    ctx.buf1[0] = 0;
    ctx.field_288 = 0;
    ctx.buf2[0] = 0;
    ctx.field_490 = 0;
    ctx.buf3[0] = 0;
    ctx.vtbl = vtbl_141b00498;

    SharedPtr sp_copy;
    if (sp.ctrl) {
        _InterlockedIncrement(&sp.ctrl->uses);
        p = sp.ptr;
    }
    sp_copy.ptr = sp.ptr;
    sp_copy.ctrl = sp.ctrl;

    int64_t zero_val = 0;
    const char* str = self->systemName;
    if ((const char*)self->systemNameEnd == str) {
        str = (char*)&self->systemNameBuffer;
    }
    const char* str_slot = str;
    long long* mgr = (long long*)self->mgr;

    char** it = kNotificationSystemNames;
    char** end = (char**)str_GSP;
    SpanArg span_single;
    SpanArg span_all;
    const SpanArg* span_ptr;

    for (;;) {
        const char* s = *it;
        ptrdiff_t diff = str - s;
        int cmp;
        int ch;
        do {
            int c1 = (unsigned char)*s;
            ch = (unsigned char)s[diff];
            cmp = c1 - ch;
            if (cmp != 0)
                break;
            ++s;
        } while (ch != 0);

        if (cmp == 0) {
            span_all.data = kNotificationSystemNames;
            span_all.count = 8;
            span_ptr = &span_all;
            break;
        }
        if (++it == end) {
            span_single.data = &str_slot;
            span_single.count = 1;
            span_ptr = &span_single;
            break;
        }
    }

    OutResult out;
    bnet_Notifications_StartListSystem(mgr, &out, p, span_ptr, (long long)&zero_val, (long long)&ctx.vtbl);
}
