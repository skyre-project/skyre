// name: ContentMetadata_WriteManifest  // src: GUESS (confidence: medium) (writes title, description, product, categories, hardware platforms, and content_versions keys into o)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14136d180: serializes content metadata fields and version entries into the builder at a1 + 0x21fb8
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_14136d180_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14136d180_a1 {
    unsigned char _pad_0[0x21FB8];
    unsigned char unk21FB8[0x8];  // 21FB8  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14136d180_a1) == 0x21FC0, "Struct_14136d180_a1 layout");
}

namespace {
// Struct_14136d180_v10: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14136d180_v10 {
    unsigned char _pad_0[0x8];
    unsigned char unk08;  // 08
    unsigned char _pad_9[0x7];
    char* unk10;                        // 10
    unsigned char unk18;                // 18
    unsigned char _pad_19[0x7];
    unsigned long long loadOrder;           // 20  src: GUESS (low)
    char* contentIdText;                        // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_14136d180_v10) == 0x30, "Struct_14136d180_v10 layout");
}

namespace {
// Struct_14136d180_cat: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14136d180_cat {
    void* unk00;                        // 00
    void* unk08;                        // 08
    unsigned char _pad_10[0x10];
    unsigned char unk20[0x180];         // 20
    unsigned char unk1A0;               // 1A0
    unsigned char _pad_1A1[0x7];
};
static_assert(sizeof(Struct_14136d180_cat) == 0x1A8, "Struct_14136d180_cat layout");
}

namespace {
// Struct_14136d180_hw: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14136d180_hw {
    void* unk00;                        // 00
    void* unk08;                        // 08
    unsigned char _pad_10[0x10];
    uint64_t unk20;  // 20
    unsigned char _pad_28[0x40];
    unsigned char unk68;  // 68
    unsigned char _pad_69[0x7];
};
static_assert(sizeof(Struct_14136d180_hw) == 0x70, "Struct_14136d180_hw layout");
}

namespace {
// Struct_14136d180_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14136d180_a2 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x100];         // 10
    unsigned char unk110;               // 110
    unsigned char _pad_111[0x7];
    void* unk118;  // 118
    unsigned char _pad_120[0x8];
    void* unk128;  // 128
    unsigned char _pad_130[0x8];
    unsigned char unk138[0x40];         // 138
    unsigned char unk178;               // 178
    unsigned char _pad_179[0x7];
    void* unk180;  // 180
    unsigned char _pad_188[0x8];
    void* unk190;  // 190
    unsigned char _pad_198[0x8];
    unsigned char unk1A0[0x100];        // 1A0
    unsigned char unk2A0;               // 2A0
    unsigned char _pad_2A1[0x7];
    void* unk2A8;  // 2A8
    unsigned char _pad_2B0[0x8];
    void* unk2B8;  // 2B8
    unsigned char _pad_2C0[0x8];
    unsigned char unk2C8[0x100];        // 2C8
    unsigned char unk3C8;               // 3C8
    unsigned char _pad_3C9[0x7];
    void* unk3D0;  // 3D0
    unsigned char _pad_3D8[0x8];
    void* unk3E0;  // 3E0
    unsigned char _pad_3E8[0x8];
    unsigned char unk3F0[0x100];        // 3F0
    unsigned char unk4F0;               // 4F0
    unsigned char _pad_4F1[0xF];
    unsigned char unk500[0x2];          // 500
    unsigned char unk502[0x6];          // 502
    unsigned char unk508[0x1A8];        // 508
    unsigned char unk6B0[0x70];         // 6B0
    void* versionBase;                       // 720  src: GUESS (low)
    void* unk728;                       // 728
    unsigned char _pad_730[0x8];
    unsigned long long unk738;          // 738
    unsigned char unk740[0x1];          // 740 only its address is used: extent unknown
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
    char* unk21FB8 = (char*)&writer->unk21FB8;
    JsonWriter_BeginObject(unk21FB8);

    if (object->unk178) {
        char* unk118 = (char*)object->unk118;
        if ((char*)object->unk128 == unk118)
            unk118 = (char*)&object->unk138;
        JsonWriter_WriteTextMember(unk21FB8, "title", unk118);
    }
    if (object->unk2A0) {
        char* unk180 = (char*)object->unk180;
        if ((char*)object->unk190 == unk180)
            unk180 = (char*)&object->unk1A0;
        JsonWriter_WriteTextMember(unk21FB8, "description", unk180);
    }
    if (object->unk110) {
        JsonWriter_WriteTextMember(unk21FB8, "product", &object->unk10);
    }
    if (object->unk3C8) {
        char* unk2A8 = (char*)object->unk2A8;
        if ((char*)object->unk2B8 == unk2A8)
            unk2A8 = (char*)&object->unk2C8;
        JsonWriter_WriteTextMember(unk21FB8, "overview", unk2A8);
    }
    if (object->unk4F0) {
        char* unk3D0 = (char*)object->unk3D0;
        if ((char*)object->unk3E0 == unk3D0)
            unk3D0 = (char*)&object->unk3F0;
        JsonWriter_WriteKeyAndText(unk21FB8, "custom_data", unk3D0);
    }

    Struct_14136d180_hw* hw = (Struct_14136d180_hw*)&object->unk6B0;
    if (hw->unk68) {
        JsonWriter_BeginArray_Named(unk21FB8, "hardware_platforms");
        uint64_t* unk00 = (uint64_t*)hw->unk00;
        if (unk00 == (uint64_t*)hw->unk08)
            unk00 = &hw->unk20;
        for (; unk00 != (uint64_t*)bnet_SmallVector_end_6d5c0(hw); ++unk00) {
            const char* platformName = GetPlatformName_d2850(*unk00);
            JsonWriter_WriteString((__int64*)unk21FB8, platformName);
        }
        JsonWriter_EndArray((long long*)unk21FB8);
    }

    Struct_14136d180_cat* cat = (Struct_14136d180_cat*)&object->unk508;
    if (cat->unk1A0) {
        JsonWriter_BeginArray_Named(unk21FB8, "categories");
        char* unk00 = (char*)cat->unk00;
        if (unk00 == (char*)cat->unk08)
            unk00 = (char*)&cat->unk20;
        for (; unk00 != (char*)bnet_SmallVector_end_50c70(cat); unk00 += 0x60) {
            JsonWriter_WriteString((__int64*)unk21FB8, unk00 + 0x10);
        }
        JsonWriter_EndArray((long long*)unk21FB8);
    }

    if (object->unk738) {
        JsonWriter_BeginArray_Named(unk21FB8, "content_versions");
        Struct_14136d180_v10* unk720 = (Struct_14136d180_v10*)object->versionBase;
        if ((char*)unk720 == (char*)object->unk728)
            unk720 = (Struct_14136d180_v10*)&object->unk740;
        while (true) {
            char* versionBase = (char*)object->versionBase;
            uint64_t entriesBytes = 0x30ULL * object->unk738;
            char* versionEnd = (versionBase == (char*)object->unk728) ? ((char*)&object->unk740 + entriesBytes) : (versionBase + entriesBytes);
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

            if (unk720->unk08) {
                JsonWriter_BeginMember(unk21FB8);
                JsonWriter_WriteKey(unk21FB8, "server");
                FixedString_Append_8b8d0((Buf*)unk21FB8, "\"");
                FixedString_Append_8b8d0((Buf*)unk21FB8, *(const char**)unk720);
                FixedString_Append_8b8d0((Buf*)unk21FB8, "\"");
            }
            if (unk720->unk18) {
                JsonWriter_BeginMember(unk21FB8);
                JsonWriter_WriteKey(unk21FB8, "client");
                FixedString_Append_8b8d0((Buf*)unk21FB8, "\"");
                FixedString_Append_8b8d0((Buf*)unk21FB8, unk720->unk10);
                FixedString_Append_8b8d0((Buf*)unk21FB8, "\"");
            }

            JsonWriter_EndObject((Q*)unk21FB8);
            JsonWriter_EndObject((Q*)unk21FB8);
            ++unk720;
        }
        JsonWriter_EndArray((long long*)unk21FB8);
    }

    JsonWriter_WriteMember_6cb90(unk21FB8, "beta", (const unsigned char*)&object->unk500);
    JsonWriter_WriteMember_6cb90(unk21FB8, "maintenance", (const unsigned char*)&object->unk502);
    JsonWriter_EndObject((Q*)unk21FB8);
}
