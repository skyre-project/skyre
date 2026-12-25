// name: hkSerializeUtil::detectFormat  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.750, 1 matched callees agree; declared void hkSerializeUtil::detectFormat(hkStreamReader *,hkSerializeUtil::FormatDetails &))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140c2b6a0: sniff a Havok file's format from its first 0x80 bytes. out[0] = kind (0 unknown, 2 binary
// packfile (magic 57E0E057/10C0C010), 3 XML packfile, 4 tagfile binary (CAB00D1E/D011FACE, either endian),
// 5 XML tagfile), out+8 = version string, out+0x10 = extra header bytes.
#include "types/hkBufferedStreamReader.h"
#include "types/hkStreamReader.h"
#include <string.h>
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_140c2b6a0_v17: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c2b6a0_v17 {
    unsigned char _pad_0[0x28];
    char unk28;  // 28
    unsigned char _pad_29[0xF];
    int unk38;  // 38
};
static_assert(sizeof(Struct_140c2b6a0_v17) == 0x3C, "Struct_140c2b6a0_v17 layout");
}

namespace {
// Struct_140c2b6a0_Str: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c2b6a0_Str {
    unsigned char _pad_0[0x4];
    unsigned int unk04;  // 04
    unsigned char _pad_8[0x8];
    unsigned char unk10[0x8];  // 10
    unsigned char _pad_18[0x10];
    unsigned char unk28[0x8];  // 28
};
static_assert(sizeof(Struct_140c2b6a0_Str) == 0x30, "Struct_140c2b6a0_Str layout");
}

extern "C" void hkStringPtr_ctor_a77f0(void* dst, const char* src);  // 140aa77f0: string assign
extern "C" void sub_140aaaa30(void* dst, const void* src, unsigned n);
extern "C" void hkMemUtil_memCpy(void* dst, const void* src, unsigned n);  // 140aaa8a0
extern "C" void* hkString_memSet(void* dst, int fill, unsigned n);  // 140aa5f90
extern "C" char* hkString_strStr(const char* hay, const char* needle);  // 140aa5af0: strstr
extern "C" int hkString_atoi(const char* s, int base);  // 140aa5ab0: string -> int
extern "C" void hkStringBuf_ctor_ad370(void* out, const char* src);  // 140aad370
extern "C" void hkStringPtr_ctor_a76c0(void* s);  // 140aa76c0
extern "C" void hkStringPtr_dtor(void* s);  // 140aa77d0
extern "C" int ReadXmlAttribute(char* xml, const char* attr, void* out);  // 140c2c290
extern "C" char DAT_1420bce00[];  // allocator object (vtbl +0x20 = free)

namespace {
struct StrBuf {
    char* data;
    int size;
    int capAndFlags;
    char inplace[0x80]; /* hkStringBuf: sub_140aad370 points data at this+0x10 (inplace capacity 0x80); retail slot is 0x90 */
};
}

extern "C" void sub_140c2b6a0(hkBufferedStreamReader* self /* src: GUESS (medium) */, int* a2) {
    *a2 = 0;
    hkStringPtr_ctor_a77f0(a2 + 2, 0);
    sub_140aaaa30(a2 + 4, 0, 4);
    char Str[128];
    memset(Str, 0, sizeof(Str));
    ((hkStreamReader*)self)->setMark(0x80);
    int numRead = ((hkStreamReader*)self)->read(Str, 0x80);
    ((hkStreamReader*)self)->rewindToMark();
    unsigned v17[16];
    hkString_memSet(v17, -1, 0x40);
    v17[0] = 0x57E0E057;
    v17[1] = 0x10C0C010;
    ((Struct_140c2b6a0_v17*)v17)->unk28 = 0;
    ((Struct_140c2b6a0_v17*)v17)->unk38 = 0;
    unsigned long long v23;
    unsigned w0 = *(unsigned*)Str;
    unsigned w1 = ((Struct_140c2b6a0_Str*)Str)->unk04;
    if (numRead >= 8) {
        if (w0 == 0xCAB00D1E && w1 == 0xD011FACE) {
            *a2 = 4;
            return;
        }
        ((unsigned char*)&v23)[3] = w0;
        ((unsigned char*)&v23)[0] = w0 >> 24;
        ((unsigned char*)&v23)[1] = w0 >> 16;
        ((unsigned char*)&v23)[2] = w0 >> 8;
        if ((unsigned)v23 == 0xCAB00D1E) {
            ((unsigned char*)&v23)[3] = w1;
            ((unsigned char*)&v23)[0] = w1 >> 24;
            ((unsigned char*)&v23)[1] = w1 >> 16;
            ((unsigned char*)&v23)[2] = w1 >> 8;
            if ((unsigned)v23 == 0xD011FACE) {
                *a2 = 4;
                return;
            }
        }
    }
    if (numRead >= 0x40 && w0 == 0x57E0E057 && w1 == 0x10C0C010) {
        *a2 = 2;
        hkStringPtr_ctor_a77f0(a2 + 2, (char*)&((Struct_140c2b6a0_Str*)Str)->unk28[0]);
        hkMemUtil_memCpy(a2 + 4, (char*)&((Struct_140c2b6a0_Str*)Str)->unk10[0], 4);
        return;
    }
    if (!hkString_strStr(Str, "<hkpackfile ") && !hkString_strStr(Str, "<hkpackfile>")) {
        if (hkString_strStr(Str, "<hktagfile ") || hkString_strStr(Str, "<hktagfile>"))
            *a2 = 5;
        return;
    }
    *a2 = 3;
    StrBuf strBuf;
    char* v10 = hkString_strStr(Str, "<hkpackfile");
    hkStringBuf_ctor_ad370(&strBuf, v10);
    hkStringPtr_ctor_a76c0(&v23);
    const char* ver;
    if (!ReadXmlAttribute(strBuf.data, "classversion", &v23)) {
        ver = "Havok-3.0.0";
    } else {
        int formatVersion = hkString_atoi((const char*)(v23 & 0xFFFFFFFFFFFFFFFEull), 0);
        if (formatVersion == 1) {
            ver = "Havok-3.0.0";
        } else if ((unsigned)(formatVersion - 2) > 5) {
            ver = "error";
        } else {
            if (ReadXmlAttribute(strBuf.data, "contentsversion", a2 + 2))
                goto done;
            ver = "Havok-3.1.0";
        }
    }
    hkStringPtr_ctor_a77f0(a2 + 2, ver);
done:
    hkStringPtr_dtor(&v23);
    strBuf.size = 0;
    if (strBuf.capAndFlags >= 0)
        ((hkMemoryAllocator*)hkContainerTempAllocator_s_alloc)->bufFree(strBuf.data, (unsigned)strBuf.capAndFlags & 0x3fffffff);
}
