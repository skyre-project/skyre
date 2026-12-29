// name: hkProcessFactory::registerProcess  // src: LE_MAP (?registerProcess@hkProcessFactory@@QAEHPBDP6APAVhkProcess@@ABV?$hkArray@PAVhkProcessContext@@UhkContainerHeapAllocator@@@@@Z@Z, matched by call graph: the one unmatched callee of a matched caller)
// Locked find-or-append over a 0x18-byte entry array guarded by a CRITICAL_SECTION; returns entry index.
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_14115a590_unk18_el: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_14115a590_unk18_el {
    unsigned char unk00[0x18];  // 00
};
}

namespace {
// Struct_14115a590_a1: a record only this function uses, as far as it is known; src: SHAPE (the class is hkProcessFactory, field names from there)
struct Struct_14115a590_a1 {
    unsigned char _pad_0[0x10];
    int freeTag;  // 10
    unsigned char _pad_14[0x4];
    char* name2creationFunction;                        // 18
    int unk20;                          // 20
    int unk24;                          // 24
    unsigned char criticalSection[0x8];           // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14115a590_a1) == 0x30, "Struct_14115a590_a1 layout");
}

namespace {
// Struct_14115a590_v11: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14115a590_v11 {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    int unk10;                          // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14115a590_v11) == 0x18, "Struct_14115a590_v11 layout");
}

struct ArrData;
extern "C" void hkArrayUtil_reserve(void*** alloc, ArrData* d, int count, int elemSize);  // 140aa36f0
extern "C" char* hkStringPtr_ctor_a76c0(char* a);  // 140aa76c0
extern "C" void* hkStringPtr_ctor_a77f0(void* self, void* a);  // 140aa77f0
extern "C" int hkString_strCmp(void* a, void* b);  // 140aa58f0
extern "C" char DAT_1420bce08[];

extern "C" unsigned int sub_14115a590(Struct_14115a590_a1* a1, void* viewerName /* name src: FO4_PDB */, void* creationFunction /* name src: FO4_PDB */) {
    EnterCriticalSection(*(LPCRITICAL_SECTION*)&a1->criticalSection);
    int v7 = 0;
    Struct_14115a590_v11* v11;
    if (a1->unk20 <= 0)
        goto L11;
    {
        intptr_t v8 = 0;
        for (;;) {
            uintptr_t p = *(uintptr_t*)(a1->name2creationFunction + v8) & ~(uintptr_t)1;
            int v10;
            if (p) {
                if (!viewerName)
                    goto next;
                v10 = hkString_strCmp((void*)p, viewerName);
            } else {
                v10 = -(viewerName != 0);
            }
            if (!v10) {
                v11 = (Struct_14115a590_v11*)&((Struct_14115a590_unk18_el*)a1->name2creationFunction)[v7];
                if (v11)
                    goto L18;
                goto L11;
            }
        next:
            ++v7;
            v8 += 0x18;
            if (v7 >= a1->unk20)
                break;
        }
    }
L11: {
    int cnt0 = a1->unk20;
    int cap = a1->unk24 & 0x3FFFFFFF;
    int v14 = cnt0 + 1;
    if (cap < v14) {
        int v15 = 2 * cap;
        if (v14 < v15)
            v14 = v15;
        hkArrayUtil_reserve((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)&a1->name2creationFunction, v14, 0x18);
    }
    char* e = (char*)&((Struct_14115a590_unk18_el*)a1->name2creationFunction)[a1->unk20];
    if (e)
        hkStringPtr_ctor_a76c0(e);
    ++a1->unk20;
    v11 = (Struct_14115a590_v11*)&((Struct_14115a590_unk18_el*)a1->name2creationFunction)[cnt0];
    hkStringPtr_ctor_a77f0(v11, viewerName);
    v11->unk08 = creationFunction;
    v11->unk10 = a1->freeTag;
    ++a1->freeTag;
}
L18:
    LeaveCriticalSection(*(LPCRITICAL_SECTION*)&a1->criticalSection);
    return v11->unk10;
}
