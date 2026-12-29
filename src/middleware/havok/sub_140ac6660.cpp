// name: hkTrackerStringMapLayoutHandler::calcTypeLayout  // src: HAVOK_SDK (vtable slot 0x3 of hkTrackerStringMapLayoutHandler, declared by hkTrackerLayoutHandler: hkTrackerTypeLayout* calcTypeLayout(hkTrackerTypeTreeNode* type, hkTrackerLayoutCalculator* calc))
// sub_140ac6660: allocates a 0x40-byte hkTracker record, links the name lookup, appends an "m_map" entry (0x20 stride array).
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkTrackerTypeTreeNode.h"
#include "types/hkTrackerStringMapLayoutHandler.h"
#include "types/hkTrackerLayoutCalculator.h"
#include "types/hkTrackerTypeLayout.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140ac6660_e: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ac6660_e {
    void* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    void* unk10;                        // 10
    unsigned int unk18;                 // 18
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140ac6660_e) == 0x20, "Struct_140ac6660_e layout");
}

struct ArrData;

extern "C" unsigned int DAT_14325a844;
extern "C" char DAT_1419c0528[];
extern "C" char DAT_1419c0760[];
extern "C" char DAT_1419c07a0[];
extern "C" char DAT_1420bce08[];

extern "C" void* hkTrackerTypeTreeParser_parseType_b9aa0(const char* name, void* p);  // 140ab9aa0
extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780

extern "C" hkTrackerTypeLayout* sub_140ac6660(hkTrackerStringMapLayoutHandler* a1, hkTrackerTypeTreeNode* a2 /* src: LE_MAP */, hkTrackerLayoutCalculator* a3) {
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* mm = tls->heap;
    hkTrackerTypeLayout* v6 = (hkTrackerTypeLayout*)mm->blockAlloc(0x40);
    *(unsigned int*)&v6->memSizeAndFlags = 0x1ffff;
    *(void**)v6 = hkTrackerTypeLayout_vftable;
    v6->type = a2;
    v6->members.data = 0;
    v6->members.size = 0;
    v6->members.capacityAndFlags = 0x80000000;
    v6->nameBuffer.data = 0;
    v6->nameBuffer.size = 0;
    v6->nameBuffer.capacityAndFlags = 0x80000000;
    v6->alignment = 8;
    *(unsigned int*)&v6->size = 0x18;
    v6->hasReferenceInfo = 0;
    void* v7 = hkTrackerTypeTreeParser_parseType_b9aa0(str_hkCachedHashMapHkStringMapOperations, a3->typeCache);
    if ((unsigned int)v6->members.size == ((unsigned int)v6->members.capacityAndFlags & 0x3fffffff))
        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)&v6->members, 0x20);
    int idx = v6->members.size;
    char* base = (char*)v6->members.data;
    Struct_140ac6660_e* e = &((Struct_140ac6660_e*)base)[(long long)idx];
    v6->members.size = idx + 1;
    e->unk10 = str_mMap;
    e->unk00 = v7;
    e->unk18 = 0;
    e->unk08 = 0x180000;
    return v6;
}
