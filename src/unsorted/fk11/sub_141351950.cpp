// name: SerializeManifestMetadata  // src: GUESS (confidence: medium) (writes "note", "version_name", "hardware_platforms" and "language" keys into a JSON writer at a1+0x2)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141351950: serializes note, version_name, hardware_platforms, and language into JSON writer at a1 + 0x21fb8
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_141351950_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141351950_a1 {
    unsigned char _pad_0[0x21FB8];
    unsigned char jsonWriter[0x8];  // 21FB8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141351950_a1) == 0x21FC0, "Struct_141351950_a1 layout");
}

// Opaque_141351950_v12: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141351950_v12;

namespace {
// Struct_141351950_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141351950_a2 {
    void* note;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    void* unk10;  // 10
    unsigned char _pad_18[0x8];
    unsigned char inlineNote[0x100];         // 20  src: GUESS (medium)
    void* cursorBase;                       // 120  src: GUESS (low)
    void* unk128;                       // 128
    unsigned char _pad_130[0x8];
    unsigned long long platformCount;          // 138  src: GUESS (medium)
    uint64_t inlinePlatforms;                    // 140  src: GUESS (medium)
    unsigned char _pad_148[0x40];
    void* versionName;  // 188  src: GUESS (medium)
    unsigned char _pad_190[0x8];
    void* unk198;  // 198
    unsigned char _pad_1A0[0x8];
    unsigned char inlineVersionName[0x20];         // 1A8  src: GUESS (medium)
    unsigned char hasVersionName;               // 1C8  src: GUESS (medium)
    unsigned char _pad_1C9[0x7];
    unsigned int language;                // 1D0  src: GUESS (medium)
    unsigned char hasLanguage;               // 1D4  src: GUESS (medium)
    unsigned char _pad_1D5[0x3];
};
static_assert(sizeof(Struct_141351950_a2) == 0x1D8, "Struct_141351950_a2 layout");
}

namespace {
struct Buf;
struct Q;
}

extern "C" void JsonWriter_WriteTextMember(void* self, const void* a, const void* b);  // 14128ab20
extern "C" void* FixedString_Append_8b8d0(void* self, const char* s);  // 14128b8d0
extern "C" void* bnet_GetLanguageTag_Thunk(int aw1);  // 14128f360
extern "C" unsigned long long JsonText_FromString(void* a1, const char* text);  // 141300150
extern "C" void JsonWriter_BeginMember(void* self);  // 1413006c0
extern "C" char JsonWriter_BeginArray_Named(void* self, const char* text);  // 141300c80
extern "C" void JsonWriter_EndArray(void* writer);  // 141300d40
extern "C" void JsonWriter_BeginObject(void* self);  // 141301070
extern "C" void JsonWriter_EndObject(void* self);  // 1413010b0
extern "C" const char* GetPlatformName_d2850(unsigned long long platform);  // 1413d2850

extern "C" uint64_t DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

namespace {
struct TempStr {
    void* ptr;
    void* pad1;
    void* end;
    void* pad3;
    char inlineBuf[0x710];

    __forceinline TempStr(const char* s) {
        JsonText_FromString(this, s);
    }

    __forceinline ~TempStr() {
        if (ptr && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
            g_bnet_ModDetails_dtor_ptr(ptr);
        }
    }

    __forceinline const char* c_str() const {
        const char* r = (const char*)ptr;
        if (end == ptr)
            r = inlineBuf;
        return r;
    }
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_141351950(Struct_141351950_a1* writer /* src: GUESS (medium) */, Struct_141351950_a2* object /* src: GUESS (low) */) {
    char* unk21FB8 = (char*)&writer->jsonWriter;
    JsonWriter_BeginObject(unk21FB8);

    void* unk00 = object->note;
    if (object->unk10 == unk00)
        unk00 = &object->inlineNote;
    JsonWriter_WriteTextMember(unk21FB8, "note", unk00);

    if (object->hasVersionName != 0) {
        void* unk188 = object->versionName;
        if (object->unk198 == unk188)
            unk188 = &object->inlineVersionName;
        JsonWriter_WriteTextMember(unk21FB8, "version_name", unk188);
    }

    JsonWriter_BeginArray_Named(unk21FB8, "hardware_platforms");

    uint64_t* unk120 = (uint64_t*)object->cursorBase;
    if (unk120 == (uint64_t*)object->unk128)
        unk120 = &object->inlinePlatforms;

    for (;;) {
        uint64_t* cursorBase = (uint64_t*)object->cursorBase;
        uint64_t* endCursor;
        if (cursorBase != (uint64_t*)object->unk128) {
            endCursor = cursorBase + object->platformCount;
        } else {
            endCursor = &((unsigned long long*)object)[object->platformCount + 0x28];
        }
        if (unk120 == endCursor)
            break;

        const char* platformName = GetPlatformName_d2850(*unk120);
        JsonWriter_BeginMember(unk21FB8);
        {
            TempStr tmp(platformName);
            FixedString_Append_8b8d0(unk21FB8, tmp.c_str());
        }
        ++unk120;
    }

    JsonWriter_EndArray(unk21FB8);

    if (object->hasLanguage != 0) {
        Opaque_141351950_v12* languageName = (Opaque_141351950_v12*)bnet_GetLanguageTag_Thunk(object->language);
        JsonWriter_WriteTextMember(unk21FB8, "language", languageName);
    }

    JsonWriter_EndObject(unk21FB8);
}
