// name: bnet::Catalog::Url_BundleList  // src: GUESS (confidence: high) (Builds catalog/currency/lto_viewer_time fields onto a1 from the record at a2 (returns a1))
// locals: src: GUESS (confidence: medium) (named from their use)
// Builds catalog/currency/lto_viewer_time fields onto a1 from the record at a2 (returns a1).
#include <string.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_141440bf0_p_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141440bf0_p_2 {
    unsigned char _pad_0[0x20];
    unsigned char inlineText[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141440bf0_p_2) == 0x28, "Struct_141440bf0_p_2 layout");
}

namespace {
// Struct_141440bf0_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141440bf0_p {
    unsigned char _pad_0[0x10];
    unsigned long long textOwner;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_141440bf0_p) == 0x18, "Struct_141440bf0_p layout");
}

namespace {
// Struct_141440bf0_a2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141440bf0_a2 {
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
    unsigned long long ltoViewerTime;           // C8  src: GUESS (medium)
};
static_assert(sizeof(Struct_141440bf0_a2) == 0xD0, "Struct_141440bf0_a2 layout");
}

extern "C" char* bnet_Url_ctor(char* self, const char* path);  // 1413e5980: URL/path string ctor
extern "C" void bnet_Url_AppendParameter(void* a, void* unused, void* c);  // 1413e5fe0
extern "C" void crt_security_check_cookie(unsigned long long cookie);  // 1415a89e0
extern "C" void* FixedString_FixedString_Format_9deb0(void* self, const char* format, ...);  // 14139deb0
extern "C" char* FixedString_ctor_55310(char* self, char* format, ...);  // 141355310
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

namespace {
struct FmtBuf {
    void* d[4];
    char f;
    ~FmtBuf() {
        if (d[0] && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
            ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)(d[0]);
    }
};
struct RawBuf {
    void* d[4];
    char f;
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long* sub_141440bf0(long long* object /* src: GUESS (low) */, Struct_141440bf0_a2* options /* src: GUESS (low) */) {
    bnet_Url_ctor((char*)object, "/catalog/bundle/list");  // retail: rdx = str 0x141b17ef0
    int platformNumber = *(int*)options;
    if (platformNumber) {
        FmtBuf buf;
        buf.d[0] = 0;
        buf.d[2] = 0;
        buf.d[3] = 0;
        buf.f = 0;
        buf.d[1] = 0;
        Struct_141440bf0_p* p = (Struct_141440bf0_p*)FixedString_FixedString_Format_9deb0(&buf, "%u", platformNumber);
        char* unk20 = *(char**)p;
        if (p->textOwner == *(unsigned long long*)p)
            unk20 = (char*)((Struct_141440bf0_p_2*)p)->inlineText;
        bnet_Url_AppendParameter(object, "catalog_id", unk20);
    } else {
        char* unk08 = options->externalId;
        if (options->externalIdOwner == unk08)
            unk08 = (char*)options->inlineExternalId;
        if (unk08 && strnlen(unk08, -1)) {
            char* externalId = options->externalId;
            if (options->externalIdOwner == externalId)
                externalId = (char*)options->inlineExternalId;
            bnet_Url_AppendParameter(object, "catalog_external_id", externalId);
        }
    }
    char* unk68 = options->currencyExternalId;
    if (options->currencyIdOwner == unk68)
        unk68 = (char*)options->inlineCurrencyId;
    if (unk68 && strnlen(unk68, -1)) {
        char* currencyExternalId = options->currencyExternalId;
        if (options->currencyIdOwner == currencyExternalId)
            currencyExternalId = (char*)options->inlineCurrencyId;
        bnet_Url_AppendParameter(object, "currency_external_id", currencyExternalId);
    }
    unsigned long long unkC8 = options->ltoViewerTime;
    if (unkC8) {
        RawBuf b2;
        Struct_141440bf0_p* p = (Struct_141440bf0_p*)FixedString_ctor_55310((char*)&b2, "%ju", unkC8);
        bnet_Url_AppendParameter(object, "lto_viewer_time", &p->textOwner);
    }
    return object;
}
