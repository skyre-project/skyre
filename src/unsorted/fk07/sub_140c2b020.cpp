// name: hkSerializeUtil::loadOnHeap  // src: LE_MAP (?loadOnHeap@hkSerializeUtil@@YAPAVhkObjectResource@@PAVhkStreamReader@@PAUErrorDetails@1@PBVhkClassNameRegistry@@PBVhkTypeInfoRegistry@@ULoadOptions@1@@Z, matched by unique string "Packfile required versioning but versioning not ...")
// sub_140c2b020: hkSerializeUtil::loadOnHeap stream format detection and loader
#include "types/hkDefaultClassNameRegistry.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140c2b020_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c2b020_unk00 {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x8];  // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140c2b020_unk00) == 0x20, "Struct_140c2b020_unk00 layout");
}

namespace {
// Struct_140c2b020_unk00_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c2b020_unk00_2 {
    unsigned char _pad_0[0x30];
    unsigned char unk30[0x8];  // 30  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140c2b020_unk00_2) == 0x38, "Struct_140c2b020_unk00_2 layout");
}

// Opaque_140c2b020_typeReg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140c2b020_typeReg;

namespace {
// Struct_140c2b020_stream: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c2b020_stream {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_140c2b020_stream) == 0x8, "Struct_140c2b020_stream layout");
}

extern "C" int hkString_strCmp(const char* a1, const char* second);  // 140aa58f0
extern "C" char* hkStringPtr_ctor_a76c0(char* a);  // 140aa76c0
extern "C" void hkStringPtr_dtor(unsigned long long* self, unsigned long long a2, int a3);  // 140aa77d0
extern "C" unsigned long long* hkStringPtr_ctor_a77f0(unsigned long long* self, unsigned long long v, int unused);  // 140aa77f0
extern "C" void hkSerializeUtil_detectFormat(char* a1, int* a2, __int64 aw3);  // 140c2b6a0
extern "C" int loadBinaryTagfileIntoWorld(void* stream, void* world, int* error, void* registry);  // 140c2c330
extern "C" void* loadNewPackfileOnHeap(void* a1, void* details, void* errorOut, void* classReg, long long typeReg, int options);  // 140c2c3f0
extern "C" int loadXmlTagfileIntoWorld(void* stream, void* world, int* error, void* registry);  // 140c2ca20
extern "C" void hkRefPtr_Release(void* self);  // 140c5aa10
extern "C" void* hkDataWorldDict_ctor_5b870(void* self);  // 140c5b870
extern "C" void** hkDataWorldDict_dtor_5b960(void** a1);  // 140c5b960
extern "C" char* hkDataWorldDict_getContents(char* self, char* refOut);  // 140c5b9e0
extern "C" long long hkDataObjectUtil_toObjectWithRegistry(char* srcObj, char* a2, char* typeReg);  // 140c65ec0

extern "C" unsigned char DAT_1420c2888[4];
extern "C" void* DAT_143260f70;
extern "C" void* DAT_1432738e0;

namespace {
struct FormatDetails {
    int formatType;
    int pad04;
    unsigned long long version;
    unsigned char layoutRules[4];
    int pad14;
};
}  // namespace

extern "C" void* sub_140c2b020(Struct_140c2b020_stream* stream, int* errorOut, hkDefaultClassNameRegistry* classReg, Opaque_140c2b020_typeReg* typeReg, int options) {  // src: GUESS (confidence: low) (read off the code: classReg -> hkDefaultClassNameRegistry)
    char scratch[16];
    if (!stream) {
        if (errorOut) {
            *errorOut = 1;
            hkStringPtr_ctor_a77f0((unsigned long long*)(errorOut + 2), (unsigned long long)"Stream pointer is null", 0);
        }
        return nullptr;
    }

    typedef char*(__fastcall * IsOkFn)(void*, void*);
    char* okPtr = (*(IsOkFn*)((Struct_140c2b020_unk00*)stream->unk00)->unk18)(stream, scratch);
    if (!*okPtr) {
        if (errorOut) {
            *errorOut = 1;
            hkStringPtr_ctor_a77f0((unsigned long long*)(errorOut + 2), (unsigned long long)"Stream is not ok", 0);
        }
        return nullptr;
    }

    if (!classReg) {
        void* singleton = hkSingleton_hkBuiltinTypeRegistry_s_instance;
        typedef char*(__fastcall * GetClassRegFn)(void*);
        classReg = (hkDefaultClassNameRegistry*)(*(GetClassRegFn*)(*(char**)singleton + 0x20))(singleton);
    }
    if (!typeReg) {
        void* singleton = hkSingleton_hkBuiltinTypeRegistry_s_instance;
        typedef char*(__fastcall * GetTypeRegFn)(void*);
        typeReg = (Opaque_140c2b020_typeReg*)(*(GetTypeRegFn*)(*(char**)singleton + 0x18))(singleton);
    }

    FormatDetails details;
    hkStringPtr_ctor_a76c0((char*)&details.version);
    hkSerializeUtil_detectFormat((char*)stream, &details.formatType, 0);

    void* result = nullptr;
    char reader[40];

    switch (details.formatType) {
    case 2:
        if (details.layoutRules[0] == hkStructureLayout_HostLayoutRules[0] &&
            details.layoutRules[1] == hkStructureLayout_HostLayoutRules[1] &&
            details.layoutRules[2] == hkStructureLayout_HostLayoutRules[2] &&
            details.layoutRules[3] == hkStructureLayout_HostLayoutRules[3] &&
            (details.version & ~1ULL) != 0 &&
            hkString_strCmp((const char*)(details.version & ~1ULL), "hk_2010.2.0-r1") == 0) {
            result = loadNewPackfileOnHeap(stream, &details.formatType, errorOut, classReg, (long long)typeReg, options);
            break;
        }
        if ((options & 1) != 0) {
            if (errorOut) {
                *errorOut = 4;
                hkStringPtr_ctor_a77f0(
                    (unsigned long long*)(errorOut + 2),
                    (unsigned long long)"Packfile required versioning but versioning not supported in this context.",
                    0);
            }
            result = nullptr;
            break;
        }
        // fall through
    case 3: {
        Struct_140c2b020_stream* verUtil = (Struct_140c2b020_stream*)hkSingleton_hkSerializeDeprecated_s_instance;
        typedef void*(__fastcall * LoadOldFn)(void*, void*, int*, int*);
        result = (*(LoadOldFn*)((Struct_140c2b020_unk00_2*)verUtil->unk00)->unk30)(verUtil, stream, &details.formatType, errorOut);
        break;
    }
    case 4:
        hkDataWorldDict_ctor_5b870(reader);
        if (loadBinaryTagfileIntoWorld(stream, reader, errorOut, classReg) == 0) {
            char* data = hkDataWorldDict_getContents(reader, scratch);
            result = (void*)hkDataObjectUtil_toObjectWithRegistry(data, (char*)classReg, (char*)typeReg);
            hkRefPtr_Release(scratch);
        } else {
            result = nullptr;
        }
        hkDataWorldDict_dtor_5b960((void**)reader);
        break;
    case 5:
        hkDataWorldDict_ctor_5b870(reader);
        if (loadXmlTagfileIntoWorld(stream, reader, errorOut, classReg) == 0) {
            char* data = hkDataWorldDict_getContents(reader, scratch);
            result = (void*)hkDataObjectUtil_toObjectWithRegistry(data, (char*)classReg, (char*)typeReg);
            hkRefPtr_Release(scratch);
        } else {
            result = nullptr;
        }
        hkDataWorldDict_dtor_5b960((void**)reader);
        break;
    default:
        if (errorOut) {
            *errorOut = 2;
            hkStringPtr_ctor_a77f0((unsigned long long*)(errorOut + 2), (unsigned long long)"Unable to detect format from stream", 0);
        }
        result = nullptr;
        break;
    }

    hkStringPtr_dtor(&details.version, 0, 0);
    return result;
}
