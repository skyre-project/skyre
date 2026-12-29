// name: Actor::TryFindPathToTarget  // src: GUESS (confidence: low) (builds a 0x50-byte query frame, dispatches via ctx vtable slot 1, then writes results to out2 from s)
// sub_141235790: zero a 0x50-byte scratch frame, call sub_1412365f0 on it, dispatch through a2's vtable slot 1, then call sub_141218bc0 with a1's fields.
#include <intrin.h>

namespace {
// Struct_141235790_queryBuf: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141235790_queryBuf {
    unsigned char _pad_0[0x4];
    unsigned char unk04[0x4];  // 04  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141235790_queryBuf) == 0x8, "Struct_141235790_queryBuf layout");
}

namespace {
// Struct_141235790_ctx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141235790_ctx {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_141235790_ctx) == 0x8, "Struct_141235790_ctx layout");
}

// Opaque_141234f40_cdata: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141234f40_cdata;

namespace {
// Struct_141235790_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141235790_self {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    void* unk10;                        // 10
};
static_assert(sizeof(Struct_141235790_self) == 0x18, "Struct_141235790_self layout");
}

extern "C" char MovementSelectIdleUtils_LargeDeltaIdleSelectorWorld_BuildSelectionData(void* a, void* b);  // 1412365f0
extern "C" void* BSTSingletonImplicit_QInstance_36cd0();  // 141236cd0
extern "C" unsigned int sub_141218bc0(void* a, void* b, void* c, void* d);

namespace {
struct Frame {
    char queryBuf[12];  // src: GUESS (low) (scratch buffer passed to sub_1412365f0)
    int queryFlags;  // src: GUESS (low)
    __m128 vecA;  // src: GUESS (low)
    __m128 vecB;  // src: GUESS (low)
    __m128 vecC;  // src: GUESS (low)
    long long extra;  // src: GUESS (low)
    int tail;  // src: GUESS (low)
};
}

extern "C" char sub_141235790(Struct_141235790_self* self /* src: GUESS (low) */, Struct_141235790_ctx* ctx /* src: GUESS (low) */, int* out1 /* src: GUESS (low) */, int* out2 /* src: GUESS (low) */) {
    Frame f;
    *(long long*)((Struct_141235790_queryBuf*)f.queryBuf)->unk04 = 0;
    f.vecA = _mm_setzero_ps();
    f.vecC = _mm_setzero_ps();
    f.vecB = _mm_setzero_ps();
    f.queryFlags = 0;
    f.extra = 0;
    f.tail = 0;
    if (!MovementSelectIdleUtils_LargeDeltaIdleSelectorWorld_BuildSelectionData(self, f.queryBuf))
        return 0;
    char* ctxVtbl = (char*)ctx->unk00;  // src: GUESS (medium) (vtable pointer read from ctx)
    Opaque_141234f40_cdata* ctxResult = (Opaque_141234f40_cdata*)BSTSingletonImplicit_QInstance_36cd0();  // src: GUESS (low) (result of GetThreadLocalAIInstance)
    if (!(*(unsigned char (**)(char**, void*, void*, int*))(ctxVtbl + 8))((char**)ctx, f.queryBuf, ctxResult, out1))
        return 0;
    sub_141218bc0(out2, out1, self->unk10, self->unk08);
    return 1;
}
