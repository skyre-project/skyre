// name: bnet::WebSocketJob::OnConnected  // src: GUESS (confidence: low) (copies a 0x240-byte record, updates session fields, and moves the active handle into a list)
// sub_141468250: copies a 0x240-byte record, updates session fields, and moves the active handle into a list
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_141468250_unk08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141468250_unk08 {
    unsigned char _pad_0[0x58];
    unsigned long long callback;  // 58  src: GUESS (medium)
};
static_assert(sizeof(Struct_141468250_unk08) == 0x60, "Struct_141468250_unk08 layout");
}

namespace {
// Struct_141468250_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141468250_a1 {
    unsigned char _pad_0[0x8];
    unsigned long long state;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_141468250_a1) == 0x10, "Struct_141468250_a1 layout");
}

namespace {
// Struct_141468250_v5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141468250_v5 {
    unsigned char _pad_0[0x58];
    long long callback;                    // 58  src: GUESS (medium)
    long long callbackDeleter;                    // 60  src: GUESS (medium)
};
static_assert(sizeof(Struct_141468250_v5) == 0x68, "Struct_141468250_v5 layout");
}

namespace {
// Struct_141468250_v_sub: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141468250_v_sub {
    unsigned char _pad_0[0x78];
    long long unk78;  // 78
    unsigned char _pad_80[0x8];
    long long unk88;                    // 88
    unsigned char resultText[0x8];           // 90  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_141468250_v_sub) == 0x98, "Struct_141468250_v_sub layout");
}

extern "C" void bnet_JobQueueSet_Push_dd9e0(char** self, long long* rec);  // 1412dd9e0
extern "C" void* FixedString_ctor_90280(void* self, long long text);  // 141390280
extern "C" long long* FixedString_FixedString_Move_60320(long long* dst, long long* src);  // 141460320
extern "C" long long FixedString_FixedString_Copy_627a0(long long dest, long long source);  // 1414627a0

extern "C" void* DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

namespace {
struct Payload240 {
    long long f0;
    long long f8;
    long long f10;
    long long v13[4];
    char v14[0x200];
    long long f238;

    __forceinline Payload240(long long* a2) {
        f0 = a2[0];
        f10 = a2[2];
        FixedString_FixedString_Move_60320(v13, a2 + 3);
        f238 = a2[0x47];
    }
    __forceinline ~Payload240() {
        if (v13[0] && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
            g_bnet_ModDetails_dtor_ptr((void*)v13[0]);
        }
    }
};

struct TempStr {
    void* buf[68];
    __forceinline TempStr(const char* s) {
        FixedString_ctor_90280(buf, (long long)s);
    }
    __forceinline ~TempStr() {
        if (buf[0] && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
            g_bnet_ModDetails_dtor_ptr(buf[0]);
        }
    }
};

struct MovedHandle {
    long long ptr;
    void (*dtor)(long long);
    __forceinline ~MovedHandle() {
        if (dtor)
            dtor(ptr);
    }
};
}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_141468250(Struct_141468250_a1* self /* src: GUESS (medium) */, long long* payload /* src: GUESS (medium) */) {
    Payload240 p(payload);

    Struct_141468250_v_sub* v_sub = (Struct_141468250_v_sub*)((Struct_141468250_unk08*)self->state)->callback;
    v_sub->unk78 = p.f0;

    v_sub = (Struct_141468250_v_sub*)((Struct_141468250_unk08*)self->state)->callback;
    v_sub->unk88 = p.f10;

    const char* str_ptr = p.v14;
    if (p.v13[2] != p.v13[0])
        str_ptr = (const char*)p.v13[0];

    {
        TempStr ts(str_ptr);
        v_sub = (Struct_141468250_v_sub*)((Struct_141468250_unk08*)self->state)->callback;
        FixedString_FixedString_Copy_627a0((long long)&v_sub->resultText, (long long)ts.buf);
    }

    Struct_141468250_v5* state = (Struct_141468250_v5*)self->state;
    {
        MovedHandle mh;
        mh.ptr = state->callback;
        mh.dtor = (void (*)(long long))state->callbackDeleter;
        state->callback = 0;
        state->callbackDeleter = 0;
        bnet_JobQueueSet_Push_dd9e0((char**)(self->state + 0x50), &mh.ptr);
    }
}
