// name: bnet::MakeHttpTask  // src: GUESS (confidence: low) (make a deferred-call record {object, fn}: snapshot the current context's optional qword (flag +0x748, value +0x740) into the target's optional slot)
// sub_1413e55a0 -- make a deferred-call record {object, fn}: snapshot the current context's optional
// qword (flag +0x748, value +0x740) into the target's optional slot (+0x217a0/+0x217a8), allocate a
// 0x3008-byte task through the global allocator hook and bind it to (target, arg).
#include "mem_tag_scope_field64.h"
#include "global_names.h"  // global names

namespace {
// Struct_1413e55a0_sub: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413e55a0_sub {
    unsigned char _pad_0[0x740];
    void* unk740;  // 740
};
static_assert(sizeof(Struct_1413e55a0_sub) == 0x748, "Struct_1413e55a0_sub layout");
}

namespace {
// Struct_1413e55a0_t: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413e55a0_t {
    unsigned char _pad_0[0x217A0];
    void* unk217A0;  // 217A0
};
static_assert(sizeof(Struct_1413e55a0_t) == 0x217A8, "Struct_1413e55a0_t layout");
}

namespace {
// Struct_1413e55a0_ctx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413e55a0_ctx {
    unsigned char _pad_0[0x1A70];
    char* unk1A70;  // 1A70
};
static_assert(sizeof(Struct_1413e55a0_ctx) == 0x1A78, "Struct_1413e55a0_ctx layout");
}
extern "C" void* (*DAT_143356368)(unsigned long long);
extern "C" char* bnet_GetGlobalContext();  // 1412fc5f0
extern "C" void* WinHttpRequest_ctor(void*, void*, void*);  // 141446840
extern "C" void* bnet_DeleteObject_e5520(void* p);  // 1413e5520

namespace {
struct Opt {
    char v[8];
    char has;
};
struct Cap {
    void* p;
};
}
extern "C" void** sub_1413e55a0(void** out, char** target, void* arg) {
    unsigned dummy = 0;
    (void)dummy;
    Struct_1413e55a0_ctx* ctx = (Struct_1413e55a0_ctx*)bnet_GetGlobalContext();
    Struct_1413e55a0_sub* sub = (Struct_1413e55a0_sub*)ctx->unk1A70;
    Opt o;
    o.has = ((char*)sub)[0x748];
    if (o.has) *(void**)o.v = sub->unk740;
    Cap cap;
    cap.p = arg;
    Struct_1413e55a0_t* t = (Struct_1413e55a0_t*)*target;
    if (((char*)t)[0x217a8] == 0) {
        if (o.has) {
            t->unk217A0 = *(void**)o.v;
            ((char*)t)[0x217a8] = 1;
        }
    } else if (!o.has) {
        ((char*)t)[0x217a8] = 0;
    } else {
        t->unk217A0 = *(void**)o.v;
    }
    void* m = g_bnet_ModDetails_dtor_pItem(0x3008);
    out[0] = WinHttpRequest_ctor(m, target, &cap);
    out[1] = (void*)bnet_DeleteObject_e5520;
    return out;
}
