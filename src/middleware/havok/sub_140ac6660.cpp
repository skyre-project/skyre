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
    void* parsedType;                        // 00  src: GUESS (low)
    unsigned int offsetAndSize;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    void* name;                        // 10  src: GUESS (medium)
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

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" hkTrackerTypeLayout* sub_140ac6660(hkTrackerStringMapLayoutHandler* a1, hkTrackerTypeTreeNode* node /* src: LE_MAP */, hkTrackerLayoutCalculator* calc /* src: GUESS (medium) */) {
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* mm = tls->heap;
    hkTrackerTypeLayout* layout = (hkTrackerTypeLayout*)mm->blockAlloc(0x40);
    *(unsigned int*)&layout->memSizeAndFlags = 0x1ffff;
    *(void**)layout = hkTrackerTypeLayout_vftable;
    layout->type = node;
    layout->members.data = 0;
    layout->members.size = 0;
    layout->members.capacityAndFlags = 0x80000000;
    layout->nameBuffer.data = 0;
    layout->nameBuffer.size = 0;
    layout->nameBuffer.capacityAndFlags = 0x80000000;
    layout->alignment = 8;
    *(unsigned int*)&layout->size = 0x18;
    layout->hasReferenceInfo = 0;
    void* parsedType = hkTrackerTypeTreeParser_parseType_b9aa0(str_hkCachedHashMapHkStringMapOperations, calc->typeCache);
    if ((unsigned int)layout->members.size == ((unsigned int)layout->members.capacityAndFlags & 0x3fffffff))
        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)&layout->members, 0x20);
    int idx = layout->members.size;
    char* base = (char*)layout->members.data;
    Struct_140ac6660_e* e = &((Struct_140ac6660_e*)base)[(long long)idx];
    layout->members.size = idx + 1;
    e->name = str_mMap;
    e->parsedType = parsedType;
    e->unk18 = 0;
    e->offsetAndSize = 0x180000;
    return layout;
}
