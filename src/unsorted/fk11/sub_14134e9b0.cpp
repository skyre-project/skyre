// name: ProductManifest::SerializeToJson  // src: GUESS (confidence: medium) (writes product, title, hardware_platforms, content_versions and categories keys into a JSON builder )
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14134e9b0: serializes product metadata and content version arrays to JSON builder at a1 + 0x21FB8
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_14134e9b0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14134e9b0_a1 {
    unsigned char _pad_0[0x21FB8];
    unsigned char unk21FB8[0x8];  // 21FB8  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14134e9b0_a1) == 0x21FC0, "Struct_14134e9b0_a1 layout");
}

namespace {
// Struct_14134e9b0_v12: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14134e9b0_v12 {
    unsigned char _pad_0[0x8];
    unsigned char unk08;  // 08
    unsigned char _pad_9[0x7];
    char* unk10;                        // 10
    unsigned char unk18;                // 18
    unsigned char _pad_19[0x7];
    unsigned long long unk20;           // 20
    char* contentIdText;                        // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_14134e9b0_v12) == 0x30, "Struct_14134e9b0_v12 layout");
}

// Opaque_14134e9b0_v17: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14134e9b0_v17;

// Opaque_14134e9b0_v20: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14134e9b0_v20;

// Opaque_14134e9b0_v22: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14134e9b0_v22;

namespace {
// Struct_14134e9b0_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14134e9b0_a2 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x100];         // 10
    unsigned char unk110[0x60];         // 110
    unsigned char unk170[0x120];        // 170
    unsigned char unk290[0x120];        // 290
    void* hardwareBase;                       // 3B0  src: GUESS (low)
    void* unk3B8;                       // 3B8
    unsigned char _pad_3C0[0x8];
    unsigned long long unk3C8;          // 3C8
    unsigned long long unk3D0;          // 3D0
    unsigned char _pad_3D8[0x40];
    void* versionBase;                       // 418  src: GUESS (low)
    void* unk420;                       // 420
    unsigned char _pad_428[0x8];
    unsigned long long unk430;          // 430
    unsigned char unk438[0xC0];         // 438
    unsigned char unk4F8[0x120];        // 4F8
    unsigned char unk618;               // 618
    unsigned char _pad_619[0x7];
    unsigned int unk620;                // 620
    unsigned char unk624;               // 624
    unsigned char _pad_625[0x3];
    void* categoryBase;                       // 628  src: GUESS (low)
    void* unk630;                       // 630
    unsigned char _pad_638[0x8];
    unsigned long long unk640;          // 640
    unsigned char unk648[0x180];        // 648
    unsigned char unk7C8;               // 7C8
    unsigned char _pad_7C9[0x7];
};
static_assert(sizeof(Struct_14134e9b0_a2) == 0x7D0, "Struct_14134e9b0_a2 layout");
}

namespace {
struct Buf;
struct Q;
}

extern "C" void JsonWriter_WriteTextMember(void* self, void* a, void* b);  // 14128ab20
extern "C" Buf* FixedString_Append_8b8d0(Buf* self, const char* s);  // 14128b8d0
extern "C" void* bnet_GetLanguageTag_Thunk(__int64 aw1);  // 14128f360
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
extern "C" const char* GetPlatformName_d2850(unsigned long long platform);  // 1413d2850

extern "C" long long DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

namespace {
struct TempStr {
    void* ptr;
    char pad[0x728];
    __forceinline ~TempStr() {
        if (ptr && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
            g_bnet_ModDetails_dtor_ptr(ptr);
        }
    }
};

__forceinline const char* get_str(void* p) {
    char** s = (char**)p;
    char* d = s[0];
    if (s[2] == d)
        d = (char*)(s + 4);
    return d;
}
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_14134e9b0(Struct_14134e9b0_a1* writer /* src: GUESS (medium) */, Struct_14134e9b0_a2* manifest /* src: GUESS (medium) */) {
    char* unk21FB8 = (char*)&writer->unk21FB8;
    JsonWriter_BeginObject(unk21FB8);
    JsonWriter_WriteTextMember(unk21FB8, "product", &manifest->unk10);

    JsonWriter_WriteTextMember(unk21FB8, "title", (void*)get_str(&manifest->unk110));
    JsonWriter_WriteTextMember(unk21FB8, "description", (void*)get_str(&manifest->unk170));
    JsonWriter_WriteTextMember(unk21FB8, "overview", (void*)get_str(&manifest->unk290));

    JsonWriter_BeginArray_Named(unk21FB8, "hardware_platforms");
    unsigned long long* unk3B0 = (unsigned long long*)manifest->hardwareBase;
    if (unk3B0 == (unsigned long long*)manifest->unk3B8)
        unk3B0 = &manifest->unk3D0;
    while (true) {
        unsigned long long* hardwareBase = (unsigned long long*)manifest->hardwareBase;
        unsigned long long unk3C8 = manifest->unk3C8;
        unsigned long long* stringsEnd = (hardwareBase == (unsigned long long*)manifest->unk3B8)
                                             ? (unsigned long long*)&manifest->unk3D0 + unk3C8
                                             : hardwareBase + unk3C8;
        if (unk3B0 == stringsEnd)
            break;
        const char* platformName = GetPlatformName_d2850(*unk3B0);
        JsonWriter_WriteString((__int64*)unk21FB8, platformName);
        ++unk3B0;
    }
    JsonWriter_EndArray((long long*)unk21FB8);

    JsonWriter_BeginArray_Named(unk21FB8, "content_versions");
    Struct_14134e9b0_v12* unk418 = (Struct_14134e9b0_v12*)manifest->versionBase;
    if ((char*)unk418 == (char*)manifest->unk420)
        unk418 = (Struct_14134e9b0_v12*)&manifest->unk438;
    while (true) {
        char* versionBase = (char*)manifest->versionBase;
        unsigned long long entriesSize = 0x30ULL * manifest->unk430;
        char* entriesEnd = (versionBase == (char*)manifest->unk420)
                               ? (char*)&manifest->unk438 + entriesSize
                               : versionBase + entriesSize;
        if ((char*)unk418 == entriesEnd)
            break;
        JsonWriter_BeginObject_AsMember(unk21FB8);

        {
            const char* contentIdText = unk418->contentIdText;
            JsonWriter_BeginMember(unk21FB8);
            JsonWriter_WriteKey(unk21FB8, "content_id");
            TempStr tmp;
            Opaque_14134e9b0_v17* jsonText = (Opaque_14134e9b0_v17*)JsonText_FromString(&tmp, contentIdText);
            FixedString_Append_8b8d0((Buf*)unk21FB8, get_str(jsonText));
        }

        {
            unsigned long long unk20 = unk418->unk20;
            JsonWriter_BeginMember(unk21FB8);
            JsonWriter_WriteKey(unk21FB8, "load_order");
            TempStr tmp;
            Opaque_14134e9b0_v20* loadOrder = (Opaque_14134e9b0_v20*)JsonText_FromUInt64(&tmp, unk20, 0, 0);
            FixedString_Append_8b8d0((Buf*)unk21FB8, get_str(loadOrder));
        }

        JsonWriter_BeginObject_Named(unk21FB8, "note_id");
        if (unk418->unk08) {
            JsonWriter_BeginMember(unk21FB8);
            JsonWriter_WriteKey(unk21FB8, "server");
            FixedString_Append_8b8d0((Buf*)unk21FB8, "\"");
            FixedString_Append_8b8d0((Buf*)unk21FB8, *(const char**)unk418);
            FixedString_Append_8b8d0((Buf*)unk21FB8, "\"");
        }
        if (unk418->unk18) {
            JsonWriter_BeginMember(unk21FB8);
            JsonWriter_WriteKey(unk21FB8, "client");
            FixedString_Append_8b8d0((Buf*)unk21FB8, "\"");
            FixedString_Append_8b8d0((Buf*)unk21FB8, unk418->unk10);
            FixedString_Append_8b8d0((Buf*)unk21FB8, "\"");
        }
        JsonWriter_EndObject((Q*)unk21FB8);
        JsonWriter_EndObject((Q*)unk21FB8);
        ++unk418;
    }
    JsonWriter_EndArray((long long*)unk21FB8);

    if (manifest->unk618) {
        JsonWriter_WriteKeyAndText(unk21FB8, "custom_data", (void*)get_str(&manifest->unk4F8));
    }
    if (manifest->unk624) {
        Opaque_14134e9b0_v22* languageText = (Opaque_14134e9b0_v22*)bnet_GetLanguageTag_Thunk(manifest->unk620);
        JsonWriter_WriteTextMember(unk21FB8, "language", languageText);
    }
    if (manifest->unk7C8) {
        JsonWriter_BeginArray_Named(unk21FB8, "categories");
        char* unk628 = (char*)manifest->categoryBase;
        if (unk628 == (char*)manifest->unk630)
            unk628 = (char*)&manifest->unk648;
        while (true) {
            char* categoryBase = (char*)manifest->categoryBase;
            unsigned long long categoryBytes = 0x60ULL * manifest->unk640;
            char* categoryEnd = (categoryBase == (char*)manifest->unk630)
                            ? (char*)&manifest->unk648 + categoryBytes
                            : categoryBase + categoryBytes;
            if (unk628 == categoryEnd)
                break;
            JsonWriter_WriteString((__int64*)unk21FB8, unk628 + 0x10);
            unk628 += 0x60;
        }
        JsonWriter_EndArray((long long*)unk21FB8);
    }
    JsonWriter_EndObject((Q*)unk21FB8);
}
