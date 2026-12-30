// name: `anonymous namespace'::loadPackfile  // src: LE_MAP (?loadPackfile@?A0xda404401@@YAPAVhkResource@@AAVhkStreamReader@@ABUFormatDetails@hkSerializeUtil@@PAUErrorDetails@5@ABVhkTypeInfoRegistry@@ULoadOptions@5@@Z, matched by unique string "Class signatures not up to date.")
// sub_140c2c5e0: hkBinaryPackfileReader-style loader front end. a1 = stream reader, a2 = packfile header, a3 = optional
// result/error out, a4 = pass-through, a5 bit0 = strict. A version-2 header is validated (platform layout, content
// version string, class signatures); the section headers and section data are read from the stream into a growing
// scratch hkArray, then handed to sub_140c3c770. Anything else is delegated to the loader object at
// *(DAT_1432738e0)+0x28.
#include "types/hkResource.h"
#include "types/hkMemoryAllocator.h"
#include "types/hkTypeInfoRegistry.h"
#include "global_names.h"  // global names

namespace {
// Struct_140c2c5e0_details: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c2c5e0_details {
    unsigned char _pad_0[0x8];
    unsigned long long contentsVersion;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c2c5e0_details) == 0x10, "Struct_140c2c5e0_details layout");
}

namespace {
// Struct_140c2c5e0_strm: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c2c5e0_strm {
    unsigned char _pad_0[0x10];
    void* streamReader;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c2c5e0_strm) == 0x18, "Struct_140c2c5e0_strm layout");
}

namespace {
// Struct_140c2c5e0_data: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c2c5e0_data {
    unsigned char _pad_0[0x14];
    int numSections;  // 14  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c2c5e0_data) == 0x18, "Struct_140c2c5e0_data layout");
}
extern "C" int hkString_memCmp(const void* a, const void* b, unsigned n);  // 140aa5fe0
extern "C" const char* GetGlobal_34220();  // 140b34220
extern "C" int hkString_strCmp(const unsigned char* a, const char* b);  // 140aa58f0
extern "C" void hkArrayUtil_reserve(void* alloc, void* arr, int count, int elemSize);  // 140aa36f0
extern "C" void* hkStringPtr_ctor_a77f0(void* self, const char* s, int unused);  // 140aa77f0
extern "C" void* hkIstream_ctor(void* self, void* buffer, unsigned int memSize);  // 140c59da0
extern "C" void* hkIstream_dtor(char* self);  // 140c59eb0
extern "C" char* hkSerializeUtil_AreClassesUpToDate(char* packfileHeader, char* classReg);  // 140c2c180
extern "C" void* hkBinaryPackfileReader_LoadOnHeap(char* a1, int sectionFlags, void* a3);  // 140c3c770
extern "C" char DAT_1420c2888[];
extern "C" char DAT_1420bce00[];
extern "C" void* DAT_1432738e0;

namespace {
struct HkArr {
    char* data;
    int size;
    int capFlags;
};

// ensure room for `want` bytes with the doubling policy (hkArray<char>::reserve)
__forceinline void growDoubling(HkArr& a, int want) {
    int cap = a.capFlags & 0x3FFFFFFF;
    if (cap < want) {
        if (want < 2 * cap)
            want = 2 * cap;
        hkArrayUtil_reserve(hkContainerTempAllocator_s_alloc, &a, want, 1);
    }
}
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" hkResource* /* src: FO4_PDB */ sub_140c2c5e0(void** streamIn /* name src: FO4_PDB */, Struct_140c2c5e0_details* details /* name src: FO4_PDB */, int* errorOut /* name src: FO4_PDB */, hkTypeInfoRegistry* typeReg /* name src: FO4_PDB */, char options /* name src: FO4_PDB */) {
    HkArr arr;
    arr.data = 0;
    arr.size = 0;
    arr.capFlags = 0x80000000;
    void* loaded;

    if (*(int*)details != 2) {
    L43:
        loaded = (*(void* (**)(void*, void**, int*, int*))(*(char**)hkSingleton_hkSerializeDeprecated_s_instance + 0x28))(hkSingleton_hkSerializeDeprecated_s_instance, streamIn, (int*)details, errorOut);
        goto L45;
    }
    if (hkString_memCmp((int*)details + 4, hkStructureLayout_HostLayoutRules, 4)) {
        if (errorOut) {
            *errorOut = 3;
            hkStringPtr_ctor_a77f0(errorOut + 2, "Wrong platform for packfile", 0);
        }
        loaded = 0;
        goto L45;
    }
    {
        const char* factoryName = GetGlobal_34220();
        unsigned long long p = details->contentsVersion & ~1ULL;
        int nameCmp;
        if (p) {
            if (!factoryName)
                goto L38;
            nameCmp = hkString_strCmp((const unsigned char*)p, factoryName);
        } else {
            nameCmp = -(factoryName != 0);
        }
        if (nameCmp) {
        L38:
            if (arr.size) {
                char strm[0x20];
                hkIstream_ctor(strm, arr.data, arr.size);
                loaded = (*(void* (**)(void*, void*, int*, int*))(*(char**)hkSingleton_hkSerializeDeprecated_s_instance + 0x28))(
                    hkSingleton_hkSerializeDeprecated_s_instance, ((Struct_140c2c5e0_strm*)strm)->streamReader, (int*)details, errorOut);
                hkIstream_dtor(strm);
                goto L45;
            }
            goto L43;
        }
    }

    // read the 0x40-byte header
    growDoubling(arr, arr.size + 0x40);
    {
        int sz = arr.size;
        arr.size = sz + 0x40;
        (*(void (**)(void**, char*, int))((char*)*streamIn + 0x20))(streamIn, arr.data, 0x40);
    }
    // section headers
    long long nsec = ((Struct_140c2c5e0_data*)arr.data)->numSections;
    unsigned sectionHdrBytes = 0x30 * (int)nsec;
    growDoubling(arr, arr.size + (int)sectionHdrBytes);
    char* secs = arr.data + 0x40;
    arr.size += (int)sectionHdrBytes;
    (*(void (**)(void**, char*, unsigned))((char*)*streamIn + 0x20))(streamIn, secs, sectionHdrBytes);
    // total size of the section data: sum of the 0x2c fields of the section headers
    unsigned sectionBytes = 0;
    for (long long i = 0; i < nsec; ++i)
        sectionBytes += *(unsigned*)(secs + 0x30 * i + 0x2C);
    unsigned dataOffset = sectionHdrBytes + 0x40;
    // section data
    {
        int want = arr.size + (int)sectionBytes;
        if ((arr.capFlags & 0x3FFFFFFF) < want)
            hkArrayUtil_reserve(hkContainerTempAllocator_s_alloc, &arr, want, 1);
        growDoubling(arr, arr.size + (int)sectionBytes);
        arr.size += (int)sectionBytes;
        (*(void (**)(void**, char*, unsigned))((char*)*streamIn + 0x20))(streamIn, arr.data + (int)dataOffset, sectionBytes);
    }
    {
        char flag[8];
        if (!*hkSerializeUtil_AreClassesUpToDate(flag, arr.data)) {
            if (options & 1) {
                if (errorOut) {
                    *errorOut = 4;
                    hkStringPtr_ctor_a77f0(errorOut + 2, "Class signatures not up to date.", 0);
                }
                loaded = 0;
                goto L45;
            }
            goto L38;
        }
    }
    loaded = hkBinaryPackfileReader_LoadOnHeap(arr.data, arr.size, typeReg);

L45:
    arr.size = 0;
    if (arr.capFlags >= 0)
        ((hkMemoryAllocator*)hkContainerTempAllocator_s_alloc)->bufFree(arr.data, (unsigned)(arr.capFlags & 0x3FFFFFFF));
    return (hkResource*)loaded;
}
