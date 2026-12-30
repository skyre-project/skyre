// name: WriteContentMetadataJson  // src: GUESS (confidence: medium) (writes title, description, locales, DLC, mods and price keys into a JSON writer at a1+0x21fb8)
// sub_14136e1f0: serializes mod/content metadata fields into JSON writer at a1 + 0x21fb8
#include <stdint.h>
#include <stddef.h>
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_14136e1f0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14136e1f0_a1 {
    unsigned char _pad_0[0x21FB8];
    unsigned char jsonWriter[0x8];  // 21FB8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14136e1f0_a1) == 0x21FC0, "Struct_14136e1f0_a1 layout");
}

namespace {
// Struct_14136e1f0_hw_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14136e1f0_hw_2 {
    unsigned char _pad_0[0x20];
    unsigned long long inlineEntries;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_14136e1f0_hw_2) == 0x28, "Struct_14136e1f0_hw_2 layout");
}

namespace {
// Struct_14136e1f0_cats_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14136e1f0_cats_2 {
    unsigned char _pad_0[0x20];
    unsigned char inlineEntries[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14136e1f0_cats_2) == 0x28, "Struct_14136e1f0_cats_2 layout");
}

namespace {
// Struct_14136e1f0_cats: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14136e1f0_cats {
    unsigned char _pad_0[0x8];
    char* unk08;  // 08
    unsigned char _pad_10[0x190];
    unsigned char hasValue;  // 1A0  src: GUESS (medium)
    unsigned char _pad_1A1[0x7];
};
static_assert(sizeof(Struct_14136e1f0_cats) == 0x1A8, "Struct_14136e1f0_cats layout");
}

namespace {
// Struct_14136e1f0_dlc: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14136e1f0_dlc {
    unsigned char _pad_0[0x8];
    char* unk08;  // 08
    unsigned char _pad_10[0x290];
    unsigned char hasValue;  // 2A0  src: GUESS (medium)
    unsigned char _pad_2A1[0x7];
};
static_assert(sizeof(Struct_14136e1f0_dlc) == 0x2A8, "Struct_14136e1f0_dlc layout");
}

namespace {
// Struct_14136e1f0_hw: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14136e1f0_hw {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
    unsigned char _pad_10[0x58];
    unsigned char hasValue;  // 68  src: GUESS (medium)
    unsigned char _pad_69[0x7];
};
static_assert(sizeof(Struct_14136e1f0_hw) == 0x70, "Struct_14136e1f0_hw layout");
}

namespace {
// Struct_14136e1f0_mods: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14136e1f0_mods {
    unsigned char _pad_0[0x8];
    char* unk08;  // 08
    unsigned char _pad_10[0x130];
    unsigned char hasValue;  // 140  src: GUESS (medium)
    unsigned char _pad_141[0x7];
};
static_assert(sizeof(Struct_14136e1f0_mods) == 0x148, "Struct_14136e1f0_mods layout");
}

namespace {
// Struct_14136e1f0_sup: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14136e1f0_sup {
    unsigned char _pad_0[0x68];
    unsigned char hasValue;  // 68  src: GUESS (medium)
};
static_assert(sizeof(Struct_14136e1f0_sup) == 0x69, "Struct_14136e1f0_sup layout");
}

namespace {
// Struct_14136e1f0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14136e1f0_a2 {
    unsigned char _pad_0[0x8];
    void* titleText;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    void* unk18;  // 18
    unsigned char _pad_20[0x8];
    unsigned char inlineTitle[0x40];          // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char hasTitle;                // 68  src: GUESS (medium)
    unsigned char _pad_69[0x7];
    void* descriptionText;  // 70  src: GUESS (medium)
    unsigned char _pad_78[0x8];
    void* unk80;  // 80
    unsigned char _pad_88[0x8];
    unsigned char inlineDescription[0x100];         // 90  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char hasDescription;               // 190  src: GUESS (medium)
    unsigned char _pad_191[0x7];
    void* overviewText;  // 198  src: GUESS (medium)
    unsigned char _pad_1A0[0x8];
    void* unk1A8;  // 1A8
    unsigned char _pad_1B0[0x8];
    unsigned char inlineOverview[0x100];        // 1B8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char hasOverview;               // 2B8  src: GUESS (medium)
    unsigned char _pad_2B9[0x7];
    void* contentTypeText;  // 2C0  src: GUESS (medium)
    unsigned char _pad_2C8[0x8];
    void* unk2D0;  // 2D0
    unsigned char _pad_2D8[0x8];
    unsigned char inlineContentType[0x40];         // 2E0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char hasContentType;               // 320  src: GUESS (medium)
    unsigned char _pad_321[0x7];
    void* customDataText;  // 328  src: GUESS (medium)
    unsigned char _pad_330[0x8];
    void* unk338;  // 338
    unsigned char _pad_340[0x8];
    unsigned char inlineCustomData[0x100];        // 348  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char hasCustomData;               // 448  src: GUESS (medium)
    unsigned char _pad_449[0x7];
    unsigned int defaultLocale;                // 450  src: GUESS (medium)
    unsigned char hasDefaultLocale;               // 454  src: GUESS (medium)
    unsigned char _pad_455[0x3];
    unsigned char supportedLocales[0x70];         // 458  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char requiredDlc[0x2A8];        // 4C8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char requiredMods[0x148];        // 770  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char categories[0x1A8];        // 8B8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char hardwarePlatforms[0x70];         // A60  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char beta[0x2];          // AD0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char maintenance[0x6];          // AD2  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned long long authorPrice;          // AD8  src: GUESS (medium)
    unsigned char hasAuthorPrice;               // AE0  src: GUESS (medium)
    unsigned char _pad_AE1[0x7];
};
static_assert(sizeof(Struct_14136e1f0_a2) == 0xAE8, "Struct_14136e1f0_a2 layout");
}

namespace {
struct Vec32;
struct Buf;
struct Q;
}

extern "C" long long* std_vector_ctor_6cc70(long long* self, long long* other);  // 14126cc70
extern "C" void* bnet_Buffer_dtor_6e050(void** self);  // 14126e050
extern "C" Vec32* std_vector_int_assign_6fae0(Vec32* self, const Vec32* right);  // 14126fae0
extern "C" void JsonWriter_WriteTextMember(void* self, void* a, void* b);  // 14128ab20
extern "C" Buf* FixedString_Append_8b8d0(Buf* self, const char* s);  // 14128b8d0
extern "C" const char* bnet_GetLanguageTag_Thunk(__int64 aw1);  // 14128f360
extern "C" void* JsonText_FromUInt64(void* a1, unsigned long long a2, void* a3, void* a4);  // 1413003d0
extern "C" void JsonWriter_WriteKey(void* out, const void* mid);  // 1413005b0
extern "C" void JsonWriter_WriteKeyAndText(char* self, void* key, void* text);  // 1413005f0
extern "C" void JsonWriter_BeginMember(char* self);  // 1413006c0
extern "C" char JsonWriter_BeginArray_Named(char* self, const char* text);  // 141300c80
extern "C" long long JsonWriter_EndArray(long long* writer);  // 141300d40
extern "C" void JsonWriter_BeginObject(char* self);  // 141301070
extern "C" void JsonWriter_EndObject(Q* self);  // 1413010b0
extern "C" __int64* JsonWriter_WriteString(__int64* a1, const char* text);  // 141327e90
extern "C" void* BSSmallArray_GetEnd(void* array);  // 141350c40
extern "C" void* bnet_SmallVector_end_50c70(void* self);  // 141350c70
extern "C" void* sub_141350ca0(void* self);
extern "C" char* BSTSmallArray_GetEnd(void* a1);  // 141350cd0
extern "C" void JsonWriter_WriteMember_6cb90(char* self, const void* name, const unsigned char* member);  // 14136cb90
extern "C" void* bnet_SmallVector_end_6d5c0(void* self);  // 14136d5c0
extern "C" const char* GetPlatformName_d2850(unsigned long long platform);  // 1413d2850

extern "C" long long DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

namespace {

struct LocaleVecBase {
    char* p0;
    char* p1;
    uint64_t cap;
    uint64_t len;
    char inline_buf[0x48];

    __forceinline LocaleVecBase(char* src) {
        std_vector_ctor_6cc70((long long*)this, (long long*)src);
    }
    __forceinline ~LocaleVecBase() {
        bnet_Buffer_dtor_6e050((void**)this);
    }
};

struct LocaleVec : LocaleVecBase {
    __forceinline LocaleVec(char* src) : LocaleVecBase(src) {
        char* c = p1;
        if (p0 != c)
            c = p0;
        p1 = c;
        len = 0;
        std_vector_int_assign_6fae0((Vec32*)this, (const Vec32*)src);
        if (*(uint64_t*)src == *(uint64_t*)(src + 8)) {
            uint64_t n = *(uint64_t*)(src + 0x18);
            if (n)
                memcpy(inline_buf, src + 0x20, n << 2);
        }
        len = *(uint64_t*)(src + 0x18);
    }
};

struct TempPriceStr {
    void* p0;
    void* p1;
    void* p2;
    void* p3;
    char buf[0x710];

    __forceinline TempPriceStr(uint64_t val) {
        JsonText_FromUInt64(this, val, 0, 0);
    }
    __forceinline ~TempPriceStr() {
        if (p0 && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
            g_bnet_ModDetails_dtor_ptr(p0);
    }
};

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_14136e1f0(Struct_14136e1f0_a1* owner /* src: GUESS (medium) */, Struct_14136e1f0_a2* entry /* src: GUESS (medium) */) {
    char* writer = (char*)&owner->jsonWriter;
    JsonWriter_BeginObject(writer);

    if (entry->hasTitle) {
        char* s = (char*)entry->titleText;
        if ((char*)entry->unk18 == s)
            s = (char*)&entry->inlineTitle;
        JsonWriter_WriteTextMember(writer, "title", s);
    }

    if (entry->hasDescription) {
        char* s = (char*)entry->descriptionText;
        if ((char*)entry->unk80 == s)
            s = (char*)&entry->inlineDescription;
        JsonWriter_WriteTextMember(writer, "description", s);
    }

    if (entry->hasOverview) {
        char* s = (char*)entry->overviewText;
        if ((char*)entry->unk1A8 == s)
            s = (char*)&entry->inlineOverview;
        JsonWriter_WriteTextMember(writer, "overview", s);
    }

    if (entry->hasContentType) {
        char* s = (char*)entry->contentTypeText;
        if ((char*)entry->unk2D0 == s)
            s = (char*)&entry->inlineContentType;
        JsonWriter_WriteTextMember(writer, "content_type", s);
    }

    if (entry->hasCustomData) {
        char* s = (char*)entry->customDataText;
        if ((char*)entry->unk338 == s)
            s = (char*)&entry->inlineCustomData;
        JsonWriter_WriteKeyAndText(writer, "custom_data", s);
    }

    Struct_14136e1f0_hw* hw = (Struct_14136e1f0_hw*)&entry->hardwarePlatforms;
    if (hw->hasValue) {
        JsonWriter_BeginArray_Named(writer, "hardware_platforms");
        uint64_t* it = *(uint64_t**)hw;
        if (it == (uint64_t*)hw->unk08)
            it = &((Struct_14136e1f0_hw_2*)hw)->inlineEntries;
        for (; it != (uint64_t*)bnet_SmallVector_end_6d5c0(hw); ++it) {
            const char* name = GetPlatformName_d2850(*it);
            JsonWriter_WriteString((__int64*)writer, name);
        }
        JsonWriter_EndArray((long long*)writer);
    }

    Struct_14136e1f0_cats* cats = (Struct_14136e1f0_cats*)&entry->categories;
    if (cats->hasValue) {
        JsonWriter_BeginArray_Named(writer, "categories");
        char* it = *(char**)cats;
        if (it == cats->unk08)
            it = (char*)((Struct_14136e1f0_cats_2*)cats)->inlineEntries;
        for (; it != (char*)bnet_SmallVector_end_50c70(cats); it += 0x60) {
            JsonWriter_WriteString((__int64*)writer, it + 0x10);
        }
        JsonWriter_EndArray((long long*)writer);
    }

    Struct_14136e1f0_dlc* dlc = (Struct_14136e1f0_dlc*)&entry->requiredDlc;
    if (dlc->hasValue) {
        JsonWriter_BeginArray_Named(writer, "required_dlc");
        char* it = *(char**)dlc;
        if (it == dlc->unk08)
            it = (char*)((Struct_14136e1f0_cats_2*)dlc)->inlineEntries;
        for (; it != (char*)sub_141350ca0(dlc); it += 0xa0) {
            const char* s = *(const char**)it;
            if (*(const char**)(it + 0x10) == s)
                s = it + 0x20;
            JsonWriter_WriteString((__int64*)writer, s);
        }
        JsonWriter_EndArray((long long*)writer);
    }

    Struct_14136e1f0_mods* mods = (Struct_14136e1f0_mods*)&entry->requiredMods;
    if (mods->hasValue) {
        JsonWriter_BeginArray_Named(writer, "required_mods");
        char* it = *(char**)mods;
        if (it == mods->unk08)
            it = (char*)((Struct_14136e1f0_cats_2*)mods)->inlineEntries;
        for (; it != (char*)BSSmallArray_GetEnd(mods); it += 0x48) {
            const char* s = *(const char**)it;
            if (*(const char**)(it + 0x10) == s)
                s = it + 0x20;
            JsonWriter_WriteString((__int64*)writer, s);
        }
        JsonWriter_EndArray((long long*)writer);
    }

    if (entry->hasDefaultLocale) {
        const char* loc = bnet_GetLanguageTag_Thunk(entry->defaultLocale);
        JsonWriter_WriteTextMember(writer, "default_locale", (void*)loc);
    }

    Struct_14136e1f0_sup* sup = (Struct_14136e1f0_sup*)&entry->supportedLocales;
    if (sup->hasValue) {
        LocaleVec vec(((char*)sup));
        JsonWriter_BeginArray_Named(writer, "supported_locales");
        char* it = vec.inline_buf;
        if (vec.p0 != vec.p1)
            it = vec.p0;
        for (; it != BSTSmallArray_GetEnd(&vec); it += 4) {
            const char* loc = bnet_GetLanguageTag_Thunk(*(uint32_t*)it);
            JsonWriter_WriteString((__int64*)writer, loc);
        }
        JsonWriter_EndArray((long long*)writer);
    }

    JsonWriter_WriteMember_6cb90(writer, "beta", (const unsigned char*)&entry->beta);
    JsonWriter_WriteMember_6cb90(writer, "maintenance", (const unsigned char*)&entry->maintenance);

    if (entry->hasAuthorPrice) {
        JsonWriter_BeginMember(writer);
        JsonWriter_WriteKey(writer, "author_price");
        TempPriceStr tmp(entry->authorPrice);
        const char* s = (const char*)tmp.p0;
        if (tmp.p2 == tmp.p0)
            s = tmp.buf;
        FixedString_Append_8b8d0((Buf*)writer, s);
    }

    JsonWriter_EndObject((Q*)writer);
}
