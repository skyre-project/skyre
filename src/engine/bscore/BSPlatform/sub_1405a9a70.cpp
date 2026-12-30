// name: BSPlatform::UpdatePlatformConfig  // src: GUESS (confidence: low) (early-out on flag, loops elements of 0x2a8 stride setting per-element paths, releases a refcounted c)
#include "types/MarketplaceContentRecord.h"
#include <intrin.h>
// sub_1405a9a70: if flag on *a1 set, release a1[1] and return 0; else per-element config update, release a1[1], return 1.
#include <windows.h>
#include "global_names.h"  // global names
struct MarketplaceContentRecord;

// Opaque_1405a9a70_record: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405a9a70_record;

namespace {
// Struct_1405a9a70_ctx_unk00: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1405a9a70_ctx::unk00; class not known)
struct Struct_1405a9a70_ctx_unk00 {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
    unsigned char _pad_10[0x8];
    unsigned int unk18;  // 18
    unsigned char _pad_1C[0x1C];
    char* unk38;  // 38
    unsigned char _pad_40[0x8];
    unsigned int unk48;  // 48
    unsigned char _pad_4C[0x4];
};
static_assert(sizeof(Struct_1405a9a70_ctx_unk00) == 0x50, "Struct_1405a9a70_ctx_unk00 layout");
}

namespace {
// Struct_1405a9a70_ctx: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405a9a70_ctx {
    Struct_1405a9a70_ctx_unk00* response;  // 00  src: GUESS (medium)
    void* controlBlock;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405a9a70_ctx) == 0x10, "Struct_1405a9a70_ctx layout");
}

extern "C" bool BSPlatform_IsErrorResult(int);  // 140591b80
extern "C" long long MarketplaceContent_AddOrUpdate(MarketplaceContentRecord*);  // 140586cf0
extern "C" long long BNETRequester_StartRequest_f4ee0(void*, unsigned int, const void*, bool);  // 1405f4ee0
extern "C" void BNETRequester_SetRequestText(void*, long long, const char*);  // 1405f5fe0
extern "C" char DAT_141b58020[];
extern "C" void* DAT_1432049c0;

namespace {
__forceinline void relref(volatile long* p /* src: GUESS (medium) */) {
    if (p && _InterlockedDecrement(p + 2) == 0) {
        (*(void (**)(void*))(*(char**)p + 0))(const_cast<long*>(p));
        if (_InterlockedExchangeAdd(p + 3, -1) == 1)
            (*(void (**)(void*))(*(char**)p + 8))(const_cast<long*>(p));
    }
}
struct RelGuard {
    volatile long* p;  // src: GUESS (medium)
    ~RelGuard() { relref(p); }
};
}

extern "C" char sub_1405a9a70(Struct_1405a9a70_ctx* ctx /* src: GUESS (low) */) {
    if (BSPlatform_IsErrorResult(ctx->response->unk18)) {
        { RelGuard g{(volatile long*)ctx->controlBlock}; }  // src: GUESS (low)
        return 0;
    }
    for (unsigned int i = 0; i < ctx->response->unk48; ++i) {  // src: GUESS (high)
        MarketplaceContentRecord* elem = (MarketplaceContentRecord*)(ctx->response->unk38 + 0x2a8 * i);  // src: GUESS (medium)
        MarketplaceContent_AddOrUpdate(elem);  // ResolveMarketplaceContent
        const char* name = str_Empty_19;  // src: GUESS (medium)
        if (elem->contentId)
            name = (const char*)elem->contentId;
        Opaque_1405a9a70_record* record = (Opaque_1405a9a70_record*)BNETRequester_StartRequest_f4ee0(g_pRequester, 0xd6, name, 0);  // src: GUESS (low)
        const char* path = str_Empty_19;  // src: GUESS (medium)
        if (ctx->response->unk08)
            path = (const char*)ctx->response->unk08;
        BNETRequester_SetRequestText(g_pRequester, (long long)record, path);
    }
    { RelGuard g{(volatile long*)ctx->controlBlock}; }  // src: GUESS (low)
    return 1;
}
