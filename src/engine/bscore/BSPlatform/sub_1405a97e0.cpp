// name: BSPlatform_InitSubObject  // src: GUESS (confidence: low) (conditionally inits obj+0x38 sub-object, passes names to manager, releases ctx[1] refcount)
// sub_1405a97e0: conditional sub-object init (skipped when a2 set), then refcounted release of a1[1]
#include "types/NiRefObject.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names
struct MarketplaceContentRecord;

namespace {
// Struct_1405a97e0_sub: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405a97e0_sub {
    unsigned char _pad_0[0x48];
    void* nameB;  // 48  src: GUESS (low)
    unsigned char _pad_50[0x60];
    void* nameA;  // B0  src: GUESS (low)
    unsigned char _pad_B8[0x18];
    unsigned char unkD0[0x189];         // D0
    unsigned char unk259;               // 259
    unsigned char _pad_25A[0x6];
};
static_assert(sizeof(Struct_1405a97e0_sub) == 0x260, "Struct_1405a97e0_sub layout");
}

namespace {
// Struct_1405a97e0_ctx_unk00: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1405a97e0_ctx::unk00; class not known)
struct Struct_1405a97e0_ctx_unk00 {
    unsigned char _pad_0[0x18];
    unsigned int resultCode;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x1C];
    Struct_1405a97e0_sub content;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405a97e0_ctx_unk00) == 0x298, "Struct_1405a97e0_ctx_unk00 layout");
}

namespace {
// Struct_1405a97e0_ctx: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405a97e0_ctx {
    Struct_1405a97e0_ctx_unk00* result;  // 00  src: GUESS (low)
    void* refBlock;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405a97e0_ctx) == 0x10, "Struct_1405a97e0_ctx layout");
}

struct Rec {
    char d[48];
};
extern "C" bool BSPlatform_IsErrorResult(int);  // 140591b80
extern "C" long long MarketplaceContent_AddOrUpdate(MarketplaceContentRecord*);  // 140586cf0
extern "C" void* BSPlatform_ContentId_ContentId_Copy(void* dst, const void* src);  // 140584b00
extern "C" unsigned int BSPlatform_BSBethesdaPlatform_Mods_Telemetry_SendBundleViewEvent(void* mgr, void* out, void* a, void* b, char c);  // 1412571c0
extern "C" void* DAT_1431e0138;
extern "C" char DAT_141b58020[];

namespace {
__forceinline void relref(char* p) {
    if (p && !_InterlockedDecrement((volatile long*)(p + 8))) {
        (**(void (***)(char*))p)(p);
        if (_InterlockedExchangeAdd((volatile long*)(p + 0xC), -1) == 1)
            ((NiRefObject*)p)->DeleteThis();
    }
}
struct Buf {
    Rec r;
    __forceinline Buf(const Rec* s) { BSPlatform_ContentId_ContentId_Copy(&r, s); }
    __forceinline ~Buf() {}
};
}

extern "C" char sub_1405a97e0(Struct_1405a97e0_ctx* ctx /* src: GUESS (medium) */, char skipInit /* src: GUESS (medium) */) {
    if (BSPlatform_IsErrorResult(ctx->result->resultCode)) {
        relref((char*)ctx->refBlock);
        return 0;
    }
    Struct_1405a97e0_ctx_unk00* obj = ctx->result;  // src: SHAPE
    if (!obj->resultCode) {
        Struct_1405a97e0_sub* sub = &obj->content;  // src: GUESS (medium)
        MarketplaceContent_AddOrUpdate((MarketplaceContentRecord*)sub);
        if (!skipInit) {
            // builds a temp copy of the sub-object's record, then passes names to the manager
            Buf b((const Rec*)&sub->unkD0);  // src: GUESS (low)
            const char* nameA = str_Empty_19;  // src: GUESS (low)
            const char* nameB = str_Empty_19;  // src: GUESS (low)
            if (sub->nameB)
                nameB = (const char*)sub->nameB;
            if (sub->nameA)
                nameA = (const char*)sub->nameA;
            BSPlatform_BSBethesdaPlatform_Mods_Telemetry_SendBundleViewEvent(g_pBSPlatform_BSBethesdaPlatform, &b, (void*)nameA, (void*)nameB, sub->unk259);
        }
    }
    relref((char*)ctx->refBlock);
    return 1;
}
