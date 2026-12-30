// name: ContentMetadata_WriteManifest  // src: GUESS (confidence: medium) (writes title, description, product, categories, hardware platforms, and content_versions keys into o)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14136d180: serializes content metadata fields and version entries into the builder at a1 + 0x21fb8
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_14136d180_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14136d180_a1 {
    unsigned char _pad_0[0x21FB8];
    unsigned char jsonWriter[0x8];  // 21FB8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14136d180_a1) == 0x21FC0, "Struct_14136d180_a1 layout");
}

namespace {
// Struct_14136d180_v10: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14136d180_v10 {
    unsigned char _pad_0[0x8];
    unsigned char hasServerNote;  // 08  src: GUESS (medium)
    unsigned char _pad_9[0x7];
    char* clientNote;                        // 10  src: GUESS (medium)
    unsigned char hasClientNote;                // 18  src: GUESS (medium)
    unsigned char _pad_19[0x7];
    unsigned long long loadOrder;           // 20  src: GUESS (low)
    char* contentIdText;                        // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_14136d180_v10) == 0x30, "Struct_14136d180_v10 layout");
}

namespace {
// Struct_14136d180_cat: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14136d180_cat {
    void* entries;                        // 00  src: GUESS (medium)
    void* unk08;                        // 08
    unsigned char _pad_10[0x10];
    unsigned char inlineEntries[0x180];         // 20  src: GUESS (medium)
    unsigned char hasValue;               // 1A0  src: GUESS (medium)
    unsigned char _pad_1A1[0x7];
};
static_assert(sizeof(Struct_14136d180_cat) == 0x1A8, "Struct_14136d180_cat layout");
}

namespace {
// Struct_14136d180_hw: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14136d180_hw {
    void* entries;                        // 00  src: GUESS (medium)
    void* unk08;                        // 08
    unsigned char _pad_10[0x10];
    uint64_t inlineEntries;  // 20  src: GUESS (medium)
    unsigned char _pad_28[0x40];
    unsigned char hasValue;  // 68  src: GUESS (medium)
    unsigned char _pad_69[0x7];
};
static_assert(sizeof(Struct_14136d180_hw) == 0x70, "Struct_14136d180_hw layout");
}

namespace {
// Struct_14136d180_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14136d180_a2 {
    unsigned char _pad_0[0x10];
    unsigned char product[0x100];         // 10  src: GUESS (medium)
    unsigned char hasProduct;               // 110  src: GUESS (medium)
    unsigned char _pad_111[0x7];
    void* titleText;  // 118  src: GUESS (medium)
    unsigned char _pad_120[0x8];
    void* unk128;  // 128
    unsigned char _pad_130[0x8];
    unsigned char inlineTitle[0x40];         // 138  src: GUESS (medium)
    unsigned char hasTitle;               // 178  src: GUESS (medium)
    unsigned char _pad_179[0x7];
    void* descriptionText;  // 180  src: GUESS (medium)
    unsigned char _pad_188[0x8];
    void* unk190;  // 190
    unsigned char _pad_198[0x8];
    unsigned char inlineDescription[0x100];        // 1A0  src: GUESS (medium)
    unsigned char hasDescription;               // 2A0  src: GUESS (medium)
    unsigned char _pad_2A1[0x7];
    void* overviewText;  // 2A8  src: GUESS (medium)
    unsigned char _pad_2B0[0x8];
    void* unk2B8;  // 2B8
    unsigned char _pad_2C0[0x8];
    unsigned char inlineOverview[0x100];        // 2C8  src: GUESS (medium)
    unsigned char hasOverview;               // 3C8  src: GUESS (medium)
    unsigned char _pad_3C9[0x7];
    void* customDataText;  // 3D0  src: GUESS (medium)
    unsigned char _pad_3D8[0x8];
    void* unk3E0;  // 3E0
    unsigned char _pad_3E8[0x8];
    unsigned char inlineCustomData[0x100];        // 3F0  src: GUESS (medium)
    unsigned char hasCustomData;               // 4F0  src: GUESS (medium)
    unsigned char _pad_4F1[0xF];
    unsigned char beta[0x2];          // 500  src: GUESS (medium)
    unsigned char maintenance[0x6];          // 502  src: GUESS (medium)
    unsigned char categories[0x1A8];        // 508  src: GUESS (medium)
    unsigned char hardwarePlatforms[0x70];         // 6B0  src: GUESS (medium)
    void* versionBase;                       // 720  src: GUESS (low)
    void* unk728;                       // 728
    unsigned char _pad_730[0x8];
    unsigned long long versionCount;          // 738  src: GUESS (medium)
    unsigned char inlineVersions[0x1];          // 740 only its address is used: extent unknown  src: GUESS (medium)
};
static_assert(sizeof(Struct_14136d180_a2) == 0x748, "Struct_14136d180_a2 layout");
}

namespace {
struct Buf;
struct Q;
}

extern "C" void JsonWriter_WriteTextMember(void* self, void* a, void* b);  // 14128ab20
extern "C" Buf* FixedString_Append_8b8d0(Buf* self, const char* s);  // 14128b8d0
extern "C" unsigned long long JsonText_FromString(void* a1, const char* text);  // 141300150
extern "C" void* JsonText_FromUInt64(void* a1, unsigned long long a2, void* a3, void* a4);  // 1413003d0
extern "C" void JsonWriter_WriteKey(void* out, const void* mid);  // 1413005b0
extern "C" void JsonWriter_WriteKeyAndText(char* self, void* key, void* text);  // 1413005f0
extern "C" void JsonWriter_BeginMember(char* self);  // 1413006c0
extern "C" char JsonWriter_BeginArray_Named(char* self, const char* text);  // 141300c80
extern "C" long long JsonWriter_EndArray(long long* writer);  // 141300d40
extern "C" char JsonWriter_BeginObject_Named(char* self, const char* text);  // 141300ff0
extern "C" void JsonWriter_BeginObject(char* self);  // 141301070
extern "C" void JsonWriter_EndObject(Q* self);  // 1413010b0
extern "C" char JsonWriter_BeginObject_AsMember(char* self);  // 141301190
extern "C" __int64* JsonWriter_WriteString(__int64* a1, const char* text);  // 141327e90
extern "C" void JsonWriter_WriteMember_6cb90(char* self, const void* name, const unsigned char* member);  // 14136cb90

extern "C" void* bnet_SmallVector_end_6d5c0(void* self);  // 14136d5c0
extern "C" const char* GetPlatformName_d2850(uint64_t platform);  // 1413d2850
extern "C" void* bnet_SmallVector_end_50c70(void* self);  // 141350c70

extern "C" uint64_t DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

namespace {
struct TempStr {
    void* p0;
    uint64_t p1;
    void* p2;
    uint64_t p3;
    char inline_buf[0x710];

    __forceinline TempStr(const char* s) {
        JsonText_FromString(this, s);
    }
    __forceinline TempStr(uint64_t v, int) {
        JsonText_FromUInt64(this, v, 0, 0);
    }
    __forceinline ~TempStr() {
        if (p0 && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
            g_bnet_ModDetails_dtor_ptr(p0);
        }
    }
    __forceinline const char* c_str() const {
        const char* d = (const char*)p0;
        if ((const char*)p2 == d)
            d = inline_buf;
        return d;
    }
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_14136d180(Struct_14136d180_a1* writer /* src: GUESS (medium) */, Struct_14136d180_a2* object /* src: GUESS (low) */) {
    char* unk21FB8 = (char*)&writer->jsonWriter;
    JsonWriter_BeginObject(unk21FB8);

    if (object->hasTitle) {
        char* unk118 = (char*)object->titleText;
        if ((char*)object->unk128 == unk118)
            unk118 = (char*)&object->inlineTitle;
        JsonWriter_WriteTextMember(unk21FB8, "title", unk118);
    }
    if (object->hasDescription) {
        char* unk180 = (char*)object->descriptionText;
        if ((char*)object->unk190 == unk180)
            unk180 = (char*)&object->inlineDescription;
        JsonWriter_WriteTextMember(unk21FB8, "description", unk180);
    }
    if (object->hasProduct) {
        JsonWriter_WriteTextMember(unk21FB8, "product", &object->product);
    }
    if (object->hasOverview) {
        char* unk2A8 = (char*)object->overviewText;
        if ((char*)object->unk2B8 == unk2A8)
            unk2A8 = (char*)&object->inlineOverview;
        JsonWriter_WriteTextMember(unk21FB8, "overview", unk2A8);
    }
    if (object->hasCustomData) {
        char* unk3D0 = (char*)object->customDataText;
        if ((char*)object->unk3E0 == unk3D0)
            unk3D0 = (char*)&object->inlineCustomData;
        JsonWriter_WriteKeyAndText(unk21FB8, "custom_data", unk3D0);
    }

    Struct_14136d180_hw* hw = (Struct_14136d180_hw*)&object->hardwarePlatforms;
    if (hw->hasValue) {
        JsonWriter_BeginArray_Named(unk21FB8, "hardware_platforms");
        uint64_t* unk00 = (uint64_t*)hw->entries;
        if (unk00 == (uint64_t*)hw->unk08)
            unk00 = &hw->inlineEntries;
        for (; unk00 != (uint64_t*)bnet_SmallVector_end_6d5c0(hw); ++unk00) {
            const char* platformName = GetPlatformName_d2850(*unk00);
            JsonWriter_WriteString((__int64*)unk21FB8, platformName);
        }
        JsonWriter_EndArray((long long*)unk21FB8);
    }

    Struct_14136d180_cat* cat = (Struct_14136d180_cat*)&object->categories;
    if (cat->hasValue) {
        JsonWriter_BeginArray_Named(unk21FB8, "categories");
        char* unk00 = (char*)cat->entries;
        if (unk00 == (char*)cat->unk08)
            unk00 = (char*)&cat->inlineEntries;
        for (; unk00 != (char*)bnet_SmallVector_end_50c70(cat); unk00 += 0x60) {
            JsonWriter_WriteString((__int64*)unk21FB8, unk00 + 0x10);
        }
        JsonWriter_EndArray((long long*)unk21FB8);
    }

    if (object->versionCount) {
        JsonWriter_BeginArray_Named(unk21FB8, "content_versions");
        Struct_14136d180_v10* unk720 = (Struct_14136d180_v10*)object->versionBase;
        if ((char*)unk720 == (char*)object->unk728)
            unk720 = (Struct_14136d180_v10*)&object->inlineVersions;
        while (true) {
            char* versionBase = (char*)object->versionBase;
            uint64_t entriesBytes = 0x30ULL * object->versionCount;
            char* versionEnd = (versionBase == (char*)object->unk728) ? ((char*)&object->inlineVersions + entriesBytes) : (versionBase + entriesBytes);
            if ((char*)unk720 == versionEnd)
                break;

            JsonWriter_BeginObject_AsMember(unk21FB8);

            const char* contentIdText = unk720->contentIdText;
            JsonWriter_BeginMember(unk21FB8);
            JsonWriter_WriteKey(unk21FB8, "content_id");
            FixedString_Append_8b8d0((Buf*)unk21FB8, TempStr(contentIdText).c_str());

            uint64_t loadOrder = unk720->loadOrder;
            JsonWriter_BeginMember(unk21FB8);
            JsonWriter_WriteKey(unk21FB8, "load_order");
            FixedString_Append_8b8d0((Buf*)unk21FB8, TempStr(loadOrder, 0).c_str());

            JsonWriter_BeginObject_Named(unk21FB8, "note_id");

            if (unk720->hasServerNote) {
                JsonWriter_BeginMember(unk21FB8);
                JsonWriter_WriteKey(unk21FB8, "server");
                FixedString_Append_8b8d0((Buf*)unk21FB8, "\"");
                FixedString_Append_8b8d0((Buf*)unk21FB8, *(const char**)unk720);
                FixedString_Append_8b8d0((Buf*)unk21FB8, "\"");
            }
            if (unk720->hasClientNote) {
                JsonWriter_BeginMember(unk21FB8);
                JsonWriter_WriteKey(unk21FB8, "client");
                FixedString_Append_8b8d0((Buf*)unk21FB8, "\"");
                FixedString_Append_8b8d0((Buf*)unk21FB8, unk720->clientNote);
                FixedString_Append_8b8d0((Buf*)unk21FB8, "\"");
            }

            JsonWriter_EndObject((Q*)unk21FB8);
            JsonWriter_EndObject((Q*)unk21FB8);
            ++unk720;
        }
        JsonWriter_EndArray((long long*)unk21FB8);
    }

    JsonWriter_WriteMember_6cb90(unk21FB8, "beta", (const unsigned char*)&object->beta);
    JsonWriter_WriteMember_6cb90(unk21FB8, "maintenance", (const unsigned char*)&object->maintenance);
    JsonWriter_EndObject((Q*)unk21FB8);
}
