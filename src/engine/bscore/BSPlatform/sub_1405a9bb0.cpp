// name: FormatObjectTextIfValid  // src: GUESS (confidence: low) (checks object id at +0x18, formats text into +0x38 with a default fallback format, then releases a r)
#include <intrin.h>
// sub_1405a9bb0: if sub_140591b80(obj->+0x18) then release a1[1] and return 0; else format string into obj+0x38, release a1[1], return 1.
#include <windows.h>
#include <new>
#include "global_names.h"  // global names
struct MarketplaceContentRecord;

namespace {
// Struct_1405a9bb0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405a9bb0_obj {
    unsigned char _pad_0[0x38];
    unsigned char contentRecord[0x8];  // 38  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1405a9bb0_obj) == 0x40, "Struct_1405a9bb0_obj layout");
}

namespace {
// Struct_1405a9bb0_holder_unk00: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1405a9bb0_holder::unk00; class not known)
struct Struct_1405a9bb0_holder_unk00 {
    unsigned char _pad_0[0x18];
    unsigned int unk18;  // 18
    unsigned char _pad_1C[0xC];
    char* unk28;  // 28
};
static_assert(sizeof(Struct_1405a9bb0_holder_unk00) == 0x30, "Struct_1405a9bb0_holder_unk00 layout");
}

namespace {
// Struct_1405a9bb0_holder: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405a9bb0_holder {
    Struct_1405a9bb0_holder_unk00* response;  // 00  src: GUESS (medium)
    void* controlBlock;                           // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405a9bb0_holder) == 0x10, "Struct_1405a9bb0_holder layout");
}

extern "C" bool BSPlatform_IsErrorResult(int id);  // 140591b80
extern "C" long long MarketplaceContent_AddOrUpdate(MarketplaceContentRecord* self);  // 140586cf0
extern "C" void* BSPlatform_ContentId_ContentId_FromPath(void* self, const void* b);  // 14125ac30
extern "C" void* NamedEntry_SetBundleContents(void* contentRef, void* bundleArg);  // 140589170
extern "C" void BSPlatform_ContentId_dtor(void* self);  // 14125ad10
extern "C" char DAT_141b58020[];

namespace {

struct RefObj {
    void** vt;
    volatile long strong;
    volatile long weak;
};

__forceinline void releaseHolder(RefObj* p) {
    if (p && _InterlockedExchangeAdd(&p->strong, -1) == 1) {
        (*(void (**)(RefObj*))p->vt)(p);
        if (_InterlockedExchangeAdd(&p->weak, -1) == 1)
            (*(void (**)(RefObj*))(p->vt + 1))(p);
    }
}

struct StrTmp {
    char d[48];
    StrTmp(const char* s) { BSPlatform_ContentId_ContentId_FromPath(this, s); }
    ~StrTmp() { BSPlatform_ContentId_dtor(d); }
};

}

extern "C" char sub_1405a9bb0(Struct_1405a9bb0_holder* ctx /* src: GUESS (low) */) {
    Struct_1405a9bb0_holder* holder = ctx;  // src: GUESS (medium) pair of {object ptr, refcounted holder}
    if (BSPlatform_IsErrorResult(holder->response->unk18)) {
        releaseHolder((RefObj*)holder->controlBlock);
        return 0;
    }
    Struct_1405a9bb0_obj* obj = (Struct_1405a9bb0_obj*)holder->response;  // src: GUESS (medium) object whose +0x38 gets the formatted text
    MarketplaceContent_AddOrUpdate((MarketplaceContentRecord*)&obj->contentRecord);
    const char* fmt = str_Empty_19;  // src: GUESS (medium) format string, default when +0x28 is null
    if (holder->response->unk28)
        fmt = holder->response->unk28;
    {
        StrTmp s(fmt);  // src: GUESS (low) temporary string buffer
        NamedEntry_SetBundleContents(&s.d[0], &obj->contentRecord);
    }
    releaseHolder((RefObj*)holder->controlBlock);
    return 1;
}
