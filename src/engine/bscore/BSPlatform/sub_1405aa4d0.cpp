// name: ProcessBNetUserContentItem  // src: GUESS (confidence: low) (consumes shared-ptr record, resets 0x2a8-stride item list, looks up key, dispatches metadata with co)
// sub_1405aa4d0: processes BNet user content list and dispatches item metadata via sub_1405f55d0
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct MarketplaceContent;
struct MarketplaceContentRecord;

namespace {
// Struct_1405aa4d0_found_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405aa4d0_found_2 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x10];          // 10  src: SHAPE (embedded object: address only)
    unsigned char unk20[0x10];          // 20  src: SHAPE (embedded object: address only)
    unsigned char unk30[0x8];           // 30  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1405aa4d0_found_2) == 0x38, "Struct_1405aa4d0_found_2 layout");
}

namespace {
// Struct_1405aa4d0_found: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405aa4d0_found {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x4];           // 08  src: SHAPE (embedded object: address only)
    unsigned char unk0C[0x4];           // 0C  src: SHAPE (embedded object: address only)
    unsigned char unk10[0x10];          // 10  src: SHAPE (embedded object: address only)
    unsigned char unk20[0x10];          // 20  src: SHAPE (embedded object: address only)
    unsigned char unk30[0x10];          // 30  src: SHAPE (embedded object: address only)
    unsigned char unk40[0x8];           // 40  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1405aa4d0_found) == 0x48, "Struct_1405aa4d0_found layout");
}

namespace {
// Struct_1405aa4d0_rec: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405aa4d0_rec {
    unsigned char _pad_0[0x18];
    unsigned int resultCode;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1405aa4d0_rec) == 0x20, "Struct_1405aa4d0_rec layout");
}

namespace {
// Struct_1405aa4d0_recBase: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405aa4d0_recBase {
    unsigned char _pad_0[0x18];
    unsigned int resultCode;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x1C];
    void* records;  // 38  src: GUESS (medium)
    unsigned char _pad_40[0x8];
    unsigned int count;  // 48  src: GUESS (low)
    unsigned char _pad_4C[0x4];
};
static_assert(sizeof(Struct_1405aa4d0_recBase) == 0x50, "Struct_1405aa4d0_recBase layout");
}

namespace {
struct BSStr {
    char* data;
    unsigned int len;
    unsigned int pad;
};
}  // namespace

extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
extern "C" MarketplaceContent* FindMarketplaceContent(void* obj);  // 1405869a0
extern "C" void BSPlatform_UpdateMarketplaceContent(MarketplaceContentRecord* self);  // 1405882b0
extern "C" bool BSPlatform_IsErrorResult(int code);  // 140591b80
extern "C" long long BNETRequester_StartRequest_f55d0(void* self, unsigned int requestCode, void* key, void* a4, void* a5, int a6);  // 1405f55d0
extern "C" void* BSPlatform_ContentId_ContentId_FromPath(void* self, const void* b);  // 14125ac30
extern "C" void BSPlatform_ContentId_dtor(void* self);  // 14125ad10

extern "C" char DAT_141b58020;
extern "C" long long DAT_1432049c0;

namespace {
struct RefBlock {
    void (**vtbl)(RefBlock*);
    volatile long uses;
    volatile long weaks;
};

struct SharedPtrArg {
    uintptr_t ptr;
    RefBlock* rep;
    ~SharedPtrArg() {
        RefBlock* r = rep;  // src: GUESS (medium)
        if (r) {
            if (_InterlockedExchangeAdd(&r->uses, -1) == 1) {
                r->vtbl[0](r);
                if (_InterlockedExchangeAdd(&r->weaks, -1) == 1) {
                    r->vtbl[1](r);
                }
            }
        }
    }
};

struct Obj40 {
    unsigned int d0;
    unsigned int d1;
    BSStr s1;
    BSStr s2;
    ~Obj40() {
        BSPlatform_ContentId_dtor(this);
    }
};

struct Obj48 {
    char buf[40];
    Obj48(const char* s) {
        BSPlatform_ContentId_ContentId_FromPath(buf, s);
    }
    ~Obj48() {
        BSPlatform_ContentId_dtor(buf);
    }
};
}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" bool sub_1405aa4d0(SharedPtrArg* arg /* src: GUESS (medium) */) {
    SharedPtrArg& guard = *arg;  // src: GUESS (medium) RAII release of the shared record
    (void)guard;
    Struct_1405aa4d0_rec* rec = (Struct_1405aa4d0_rec*)arg->ptr;  // src: GUESS (medium)
    if (!rec || BSPlatform_IsErrorResult(rec->resultCode)) {
        RefBlock* r = arg->rep;  // src: GUESS (medium)
        if (r) {
            if (_InterlockedExchangeAdd(&r->uses, -1) == 1) {
                r->vtbl[0](r);
                if (_InterlockedExchangeAdd(&r->weaks, -1) == 1) {
                    r->vtbl[1](r);
                }
            }
        }
        return false;
    }

    Struct_1405aa4d0_recBase* recBase = (Struct_1405aa4d0_recBase*)arg->ptr;  // src: GUESS (medium)
    if (recBase->resultCode == 0) {
        char* cur = nullptr;  // src: GUESS (medium)
        if (recBase->count != 0) {
            cur = (char*)recBase->records;
        }
        for (;;) {
            unsigned int cnt = recBase->count;  // src: GUESS (medium)
            char* end = cnt ? ((char*)recBase->records + static_cast<uintptr_t>(cnt) * 0x2a8) : nullptr;  // src: GUESS (medium)
            if (cur == end) {
                break;
            }
            BSPlatform_UpdateMarketplaceContent((MarketplaceContentRecord*)cur);  // BSPlatform::UpdateMarketplaceContent
            cur += 0x2a8;
        }
    }

    const char* def = &str_Empty_19;  // src: GUESS (medium) default empty string
    const char* keyText = *reinterpret_cast<const char**>(arg->ptr + 0x28);  // src: GUESS (medium)
    Obj48 keyHolder(keyText ? keyText : def);  // src: GUESS (medium)

    Struct_1405aa4d0_found* found = (Struct_1405aa4d0_found*)FindMarketplaceContent(keyHolder.buf);  // src: GUESS (medium) FindNamedEntry
    if (found) {
        Obj40 meta;  // src: GUESS (medium)
        meta.d0 = *(unsigned int*)&found->unk08;
        meta.d1 = *(unsigned int*)&found->unk0C;
        meta.s1.data = nullptr;
        meta.s1.len = 0;
        const char* label = *reinterpret_cast<const char**>((char*)((Struct_1405aa4d0_found_2*)found)->unk10);  // src: GUESS (medium)
        BSString_Set_0d710(&meta.s1, label ? label : def, 0);  // BSString::Set

        meta.s2.data = nullptr;
        meta.s2.len = 0;
        const char* detailText = *reinterpret_cast<const char**>((char*)((Struct_1405aa4d0_found_2*)found)->unk20);  // src: GUESS (medium)
        BSString_Set_0d710(&meta.s2, detailText ? detailText : def, 0);  // BSString::Set

        const char* tagText = *(const char**)&found->unk40;  // src: GUESS (medium)
        const char* tagOrEmpty = tagText ? tagText : def;  // src: GUESS (medium)
        const char* altText = *reinterpret_cast<const char**>((char*)((Struct_1405aa4d0_found_2*)found)->unk30);  // src: GUESS (medium)
        if (altText) {
            def = altText;
        }
        BNETRequester_StartRequest_f55d0((void*)g_pRequester, 0xde, &meta, (void*)def, (void*)tagOrEmpty, 0);
    }

    RefBlock* r = arg->rep;  // src: GUESS (medium)
    if (r) {
        if (_InterlockedExchangeAdd(&r->uses, -1) == 1) {
            r->vtbl[0](r);
            if (_InterlockedExchangeAdd(&r->weaks, -1) == 1) {
                r->vtbl[1](r);
            }
        }
    }
    return true;
}
