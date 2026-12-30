// name: hkDataWorldCloner::getClassMemberInfos  // src: HAVOK_SDK (matching code by its callees, constants and strings (score 0.500))
// locals: src: GUESS (confidence: medium) (named from their use)
// Resize two 0x30-stride element arrays from count sources, zero new slots, resolve element callbacks, then dispatch via global vtable.
#include <stdint.h>
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_140cbe730_data_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140cbe730_data_el {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x20];  // 10
};
}

namespace {
// Struct_140cbe730_data_el_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140cbe730_data_el_b {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x20];  // 10
};
}

namespace {
// Struct_140cbe730_data: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140cbe730_data {
    unsigned char _pad_0[0x18];
    char* memberClass;  // 18  src: GUESS (medium)
};
}

namespace {
// Struct_140cbe730_data_b: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140cbe730_data_b {
    unsigned char _pad_0[0x18];
    void* memberClass;  // 18  src: GUESS (medium)
};
}

namespace {
// Struct_140cbe730_e: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140cbe730_e {
    unsigned char _pad_0[0x8];
    long long unk08;                    // 08
    int unk10;                          // 10
    unsigned char _pad_14[0x4];
    long long memberClass;                    // 18  src: GUESS (low)
    int unk20;                          // 20
    unsigned char _pad_24[0x4];
    long long unk28;  // 28
};
static_assert(sizeof(Struct_140cbe730_e) == 0x30, "Struct_140cbe730_e layout");
}

struct ArrData {
    char* data;
    int count;
    int cap;
};

extern "C" char DAT_1420bce00[];
extern "C" void hkArrayUtil_reserve(void*** alloc, ArrData* d, int count, int elemSize);  // 140aa36f0
extern "C" void hkDataClass_getNumMembers(char* a);  // 140c5b530
extern "C" void hkDataClass_getAllMemberInfo(char* a, void* b);  // 140c5b560
extern "C" void* hkDataWorldCloner_findDestClass(void* a, void* b);  // 140cbe460

static __forceinline int cnt530(char* a) {
    return ((int (*)(char*))hkDataClass_getNumMembers)(a);
}

struct Opaque_140cbe730_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140cbe730(Opaque_140cbe730_a1* self, ArrData* dstInfos, char* dstClass, char* srcClass) {
    int memberCount = cnt530(dstClass);
    int savedMemberCount = memberCount;
    int capacity = dstInfos->cap & 0x3FFFFFFF;
    if (capacity < memberCount) {
        int doubledCapacity = 2 * capacity;
        int newCap = memberCount;
        if (memberCount < doubledCapacity) newCap = doubledCapacity;
        hkArrayUtil_reserve((void***)hkContainerTempAllocator_s_alloc, dstInfos, newCap, 0x30);
    }
    long long count = dstInfos->count;
    long long remaining = savedMemberCount - (int)count;
    if (savedMemberCount - (int)count > 0) {
        char* p = (char*)&((Struct_140cbe730_data_el*)dstInfos->data)[count].unk10[0];
        do {
            Struct_140cbe730_e* e = (Struct_140cbe730_e*)(p - 0x10);
            if (e) {
                *(long long*)(e) = 0;
                e->unk08 = 0;
                e->unk10 = 0;
                e->memberClass = 0;
                e->unk20 = 0;
                e->unk28 = 0;
            }
            p += 0x30;
            --remaining;
        } while (remaining);
    }
    dstInfos->count = savedMemberCount;
    hkDataClass_getAllMemberInfo(dstClass, dstInfos);

    ArrData loc;
    loc.data = 0;
    loc.count = 0;
    loc.cap = 0x80000000u;

    int sourceCount = cnt530(srcClass);
    int savedSourceCount = sourceCount;
    if (sourceCount > 0)
        hkArrayUtil_reserve((void***)hkContainerTempAllocator_s_alloc, &loc, sourceCount, 0x30);
    long long countDown = savedSourceCount - loc.count;
    if (savedSourceCount - loc.count > 0) {
        char* p = (char*)&((Struct_140cbe730_data_el_b*)loc.data)[(long long)loc.count].unk10[0];
        do {
            Struct_140cbe730_e* e = (Struct_140cbe730_e*)(p - 0x10);
            if (e) {
                *(long long*)(e) = 0;
                e->unk08 = 0;
                e->unk10 = 0;
                e->memberClass = 0;
                e->unk20 = 0;
                e->unk28 = 0;
            }
            p += 0x30;
            --countDown;
        } while (countDown);
    }
    loc.count = savedSourceCount;
    hkDataClass_getAllMemberInfo(srcClass, &loc);

    int index = 0;
    if (cnt530(srcClass) > 0) {
        long long offset = 0;
        do {
            char* sourceClass = ((Struct_140cbe730_data*)((char*)loc.data + offset))->memberClass;
            if (sourceClass) {
                char* data = dstInfos->data;
                if (!((Struct_140cbe730_data_b*)((char*)data + offset))->memberClass) {
                    void* classname = (*(void* (**)(void*))(*(char**)sourceClass + 0x10))(sourceClass);
                    ((Struct_140cbe730_data_b*)((char*)data + offset))->memberClass = hkDataWorldCloner_findDestClass(self, classname);
                }
            }
            ++index;
            offset += 0x30;
        } while (index < cnt530(srcClass));
    }

    unsigned int result = loc.cap;
    loc.count = 0;
    if (loc.cap >= 0)
        return ((long long (*)(hkMemoryAllocator*, void*, int))(*(const hkMemoryAllocator_vtbl**)hkContainerTempAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerTempAllocator_s_alloc, loc.data, 0x30 * (loc.cap & 0x3FFFFFFF));
    return result;
}
