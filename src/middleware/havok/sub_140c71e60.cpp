// name: `anonymous namespace'::Context::writeClass  // src: FO4_PDB (`anonymous namespace'::Context::writeClass, string sim 0.80)
// sub_140c71e60: serializes hkx class description and member declarations to XML stream
#include "types/hkOstream.h"
#include "types/Struct_140c71e60.h"
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "global_names.h"  // global names

namespace {
// Struct_140c71e60_cur: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c71e60_cur {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140c71e60_cur) == 0x18, "Struct_140c71e60_cur layout");
}

namespace {
// Struct_140c71e60_p: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_140c71e60_p {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;           // 08
    unsigned int unk10;                 // 10
    unsigned char _pad_14[0x4];
    unsigned long long unk18;  // 18
    unsigned char _pad_20[0x10];
};
static_assert(sizeof(Struct_140c71e60_p) == 0x30, "Struct_140c71e60_p layout");
}

namespace {
// Struct_140c71e60_DAT_1420bce00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c71e60_DAT_1420bce00 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140c71e60_DAT_1420bce00) == 0x28, "Struct_140c71e60_DAT_1420bce00 layout");
}

namespace {
struct ArrData {
    void* data;
    int size;
    int capAndFlags;
};

struct MemberInfo {
    const char* name;
    void* unk08;
    uint32_t flags;
    uint32_t pad14;
    void* subClass;
    uint32_t count;
    uint32_t pad24;
    void* unk28;
};
}

extern "C" void hkArrayUtil_reserve(void*** alloc, ArrData* d, int count, int elemSize);  // 140aa36f0
extern "C" void hkOstream_printf(void* self, const char* fmt, ...);  // 140aaf360
extern "C" char* hkDataClass_ctor(char* a, char* b);  // 140c5b3d0
extern "C" void hkDataClass_dtor(void* a);  // 140c5b3e0
extern "C" const char* hkDataClass_getName(char* a);  // 140c5b400
extern "C" int sub_140c5b410(char* a);
extern "C" char* hkDataClass_getParent(char** self, char* parentOut);  // 140c5b420
extern "C" int sub_140c5b490(char* a);
extern "C" long long hkDataClass_getAllDeclaredMemberInfo(void** self, void** minfos);  // 140c5b4c0
extern "C" char* PadText(Struct_140c71e60* self);  // 140c71500

extern "C" char str_141a18fe8[];
extern "C" char str_141a19008[];
extern "C" char str_141a19018[];
extern "C" char str_141a19020[];
extern "C" char str_141a19040[];
extern "C" char str_141a19050[];
extern "C" char str_141a19060[];
extern "C" char str_141a1906c[];
extern "C" char str_141a19070[];

extern "C" void** DAT_1420bce00;
extern "C" void** DAT_1420bce08;
extern "C" const char* DAT_1420c8b60[];

extern "C" void sub_140c71e60(Struct_140c71e60* printer /* src: GUESS (medium) */, char** k /* name src: FO4_PDB */, hkOstream* os /* src: FO4_PDB */ /* name src: FO4_PDB */) {
    const char* indent = (const char*)printer->indent;
    int ver = sub_140c5b410((char*)k);
    const char* name = hkDataClass_getName((char*)k);
    hkOstream_printf(os, str_classNameVersion, indent, name, ver);

    void* tmp;
    void* parent = *(void**)hkDataClass_getParent(k, (char*)&tmp);
    hkDataClass_dtor(&tmp);
    if (parent) {
        char* p = hkDataClass_getParent(k, (char*)&tmp);
        const char* pname = hkDataClass_getName(p);
        hkOstream_printf(os, str_parent, pname);
        hkDataClass_dtor(&tmp);
    }

    hkOstream_printf(os, str_141a19018);
    PadText(printer);

    ArrData arr;
    arr.data = nullptr;
    arr.size = 0;
    arr.capAndFlags = 0x80000000u;

    int num = sub_140c5b490((char*)k);
    int cap = arr.capAndFlags & 0x3FFFFFFF;
    if (cap < num) {
        int newCap = cap * 2;
        int req = num;
        if (num < newCap)
            req = newCap;
        hkArrayUtil_reserve(&hkContainerTempAllocator_s_alloc, &arr, req, 0x30);
    }

    int diff = num - arr.size;
    int64_t count = diff;
    MemberInfo* cur = (MemberInfo*)arr.data + arr.size;
    if (diff > 0) {
        Struct_140c71e60_p* p = (Struct_140c71e60_p*)((Struct_140c71e60_cur*)cur)->unk10;
        do {
            if ((char*)p != (char*)0x10) {
                *(uint64_t*)((char*)p - 0x10) = 0;
                *(uint64_t*)((char*)p - 0x8) = 0;
                *(uint32_t*)(p) = 0;
                p->unk08 = 0;
                p->unk10 = 0;
                p->unk18 = 0;
            }
            ++p;
            --count;
        } while (count);
    }
    arr.size = num;

    hkDataClass_getAllDeclaredMemberInfo((void**)k, (void**)&arr);

    int i = 0;
    if (arr.size > 0) {
        const char** typeTable = g_hkDataObjectTypeNames;
        int64_t offset = 0;
        do {
            MemberInfo* m = (MemberInfo*)((char*)arr.data + offset);
            const char* typeStr = typeTable[m->flags & 0xF];
            hkOstream_printf(os, str_memberNameType, (const char*)printer->indent, m->name, typeStr);
            if ((m->flags & 0x10) != 0) {
                hkOstream_printf(os, str_arrayTrue);
            }
            uint32_t cnt = m->count;
            if (cnt != 0) {
                hkOstream_printf(os, str_count, cnt);
            }
            if (m->subClass != nullptr) {
                hkDataClass_ctor((char*)&tmp, (char*)m->subClass);
                const char* cname = hkDataClass_getName((char*)&tmp);
                hkOstream_printf(os, str_class_2, cname);
                hkDataClass_dtor(&tmp);
            }
            hkOstream_printf(os, str_141a1906c);
            ++i;
            offset += 0x30;
        } while (i < arr.size);
    }

    int newLen = printer->indentSize - printer->indentStep;
    ((char*)printer->indent)[newLen] = 0;

    int newSize = printer->indentSize - printer->indentStep;
    int strCap = printer->unk0C & 0x3FFFFFFF;
    if (strCap < newSize) {
        int doubleCap = strCap * 2;
        int req = newSize;
        if (newSize < doubleCap)
            req = doubleCap;
        hkArrayUtil_reserve(&hkContainerHeapAllocator_s_alloc, (ArrData*)printer, req, 1);
    }
    printer->indentSize = newSize;

    hkOstream_printf(os, str_class_3, (const char*)printer->indent);

    int finalCap = arr.capAndFlags;
    arr.size = 0;
    if (finalCap >= 0) {
        (*(void (**)(void*, void*, int))((Struct_140c71e60_DAT_1420bce00*)hkContainerTempAllocator_s_alloc)->unk20)(
            &hkContainerTempAllocator_s_alloc, arr.data, (finalCap & 0x3FFFFFFF) * 0x30);
    }
}
