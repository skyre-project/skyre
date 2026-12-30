// name: bnet::Catalog::Url_Bundle  // src: GUESS (confidence: high) (Serializes catalog/external id fields of a record into a_1 via bnet::Url::AppendParameter (strnlen-guarded), returns a1)
// locals: src: GUESS (confidence: medium) (named from their use)
// Serializes catalog/external id fields of a record into a_1 via sub_1413e5fe0 (strnlen-guarded), returns a1.
#include <string.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_14143fc80_r13: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14143fc80_r13 {
    unsigned char _pad_0[0x10];
    unsigned char inlineText[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14143fc80_r13) == 0x18, "Struct_14143fc80_r13 layout");
}

namespace {
// Struct_14143fc80_a2c: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14143fc80_a2c {
    unsigned char _pad_0[0x8];
    char* externalId;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    char* externalIdOwner;  // 18  src: GUESS (low)
    unsigned char _pad_20[0x8];
    unsigned char inlineExternalId[0x40];          // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    char* currencyExternalId;                        // 68  src: GUESS (low)
    unsigned char _pad_70[0x8];
    char* currencyIdOwner;  // 78  src: GUESS (low)
    unsigned char _pad_80[0x8];
    unsigned char inlineCurrencyId[0x40];          // 88  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    long long ltoViewerTime;                    // C8  src: GUESS (medium)
    char* itemExternalId;                        // D0  src: GUESS (low)
    unsigned char _pad_D8[0x8];
    char* itemIdOwner;  // E0  src: GUESS (low)
    unsigned char _pad_E8[0x8];
    unsigned char inlineItemId[0x8];  // F0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14143fc80_a2c) == 0xF8, "Struct_14143fc80_a2c layout");
}

namespace {
// Struct_14143fc80_r: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14143fc80_r {
    char* textBegin;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    char* textOwner;  // 10  src: GUESS (low)
    unsigned char _pad_18[0x8];
    unsigned char inlineText[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14143fc80_r) == 0x28, "Struct_14143fc80_r layout");
}

#pragma strict_gs_check(on)

extern "C" char* bnet_Url_ctor(char* self, const char* path);  // 1413e5980: URL/path string ctor
extern "C" void bnet_Url_AppendParameter(void* a, void* unused, void* c);  // 1413e5fe0
extern "C" void crt_security_check_cookie(unsigned long long cookie);  // 1415a89e0
extern "C" void* FixedString_FixedString_Format_9deb0(void* buf, const char* fmt, int v);  // 14139deb0
extern "C" void* FixedString_ctor_55310(void* buf, const char* fmt, long long v);  // 141355310
extern "C" unsigned long long DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

namespace {
struct Guard {
    unsigned long long* p;
    ~Guard() {
        if (p[0] && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
            g_bnet_ModDetails_dtor_ptr((void*)p[0]);
    }
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" __int64* sub_14143fc80(__int64* object /* src: GUESS (low) */, int* options /* src: GUESS (low) */) {
    // splitlocal_fix: retail stack record rsp+0x40..0x61 {v15 +0x0, v16 +0x20} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v15[0x0 + 0x30];
    using slf_v15_t0 = unsigned long long[4];
    slf_v15_t0& numberText = *reinterpret_cast<slf_v15_t0*>(slf_v15 + 0x0 + 0x0);
    static_assert(sizeof(slf_v15_t0) <= 0x20, "splitlocal_fix: v15 overruns its retail slot");
    using slf_v15_t1 = unsigned char;
    slf_v15_t1& firstChar = *reinterpret_cast<slf_v15_t1*>(slf_v15 + 0x0 + 0x20);
    static_assert(sizeof(slf_v15_t1) <= 0x1, "splitlocal_fix: v16 overruns its retail slot");
    Struct_14143fc80_a2c* bundleOptions = (Struct_14143fc80_a2c*)options;
    bnet_Url_ctor((char*)object, "/catalog/bundle");  // retail: rdx = str 0x141b17be8
    int bundleNumber = *options;
    if (bundleNumber) {
        numberText[0] = 0;
        numberText[3] = 0;
        numberText[2] = 0;
        firstChar = 0;
        numberText[1] = 0;
        Guard g = {numberText};
        Struct_14143fc80_r* r = (Struct_14143fc80_r*)FixedString_FixedString_Format_9deb0(numberText, "%u", bundleNumber);
        char* unk00 = r->textBegin;
        if (r->textOwner == unk00)
            unk00 = (char*)&r->inlineText;
        bnet_Url_AppendParameter(object, "catalog_id", unk00);
    } else {
        char* unk08 = bundleOptions->externalId;
        if (bundleOptions->externalIdOwner == unk08)
            unk08 = (char*)&bundleOptions->inlineExternalId;
        if (unk08 && strnlen(unk08, -1)) {
            char* externalId = bundleOptions->externalId;
            if (bundleOptions->externalIdOwner == externalId)
                externalId = (char*)&bundleOptions->inlineExternalId;
            bnet_Url_AppendParameter(object, "catalog_external_id", externalId);
        }
    }
    char* unkD0 = bundleOptions->itemExternalId;
    if (bundleOptions->itemIdOwner == unkD0)
        unkD0 = (char*)&bundleOptions->inlineItemId;
    if (unkD0 && strnlen(unkD0, -1)) {
        char* itemExternalId = bundleOptions->itemExternalId;
        if (bundleOptions->itemIdOwner == itemExternalId)
            itemExternalId = (char*)&bundleOptions->inlineItemId;
        bnet_Url_AppendParameter(object, "catalog_item_external_id", itemExternalId);
    }
    char* unk68 = bundleOptions->currencyExternalId;
    if (bundleOptions->currencyIdOwner == unk68)
        unk68 = (char*)&bundleOptions->inlineCurrencyId;
    if (unk68 && strnlen(unk68, -1)) {
        char* currencyExternalId = bundleOptions->currencyExternalId;
        if (bundleOptions->currencyIdOwner == currencyExternalId)
            currencyExternalId = (char*)&bundleOptions->inlineCurrencyId;
        bnet_Url_AppendParameter(object, "currency_external_id", currencyExternalId);
    }
    if (bundleOptions->ltoViewerTime) {
        Struct_14143fc80_r13* r13 = (Struct_14143fc80_r13*)FixedString_ctor_55310(numberText, "%ju", bundleOptions->ltoViewerTime);
        bnet_Url_AppendParameter(object, "lto_viewer_time", &r13->inlineText);
    }
    return object;
}
