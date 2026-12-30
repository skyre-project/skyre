// name: hkTrackerStringPtrLayoutHandler::calcTypeLayout  // src: HAVOK_SDK (vtable slot 0x3 of hkTrackerStringPtrLayoutHandler, declared by hkTrackerLayoutHandler: hkTrackerTypeLayout* calcTypeLayout(hkTrackerTypeTreeNode* type, hkTrackerLayoutCalculator* calc))
// Build a 0x40-byte tracker type-layout record (vtable, a2 name, array of entries) and append the "m_stringAndFlag" entry; returns the record.
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkTrackerStringPtrLayoutHandler.h"
#include "types/hkTrackerLayoutCalculator.h"
#include "types/hkTrackerTypeLayout.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140ac6180_e: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ac6180_e {
    long long parsedType;                    // 00  src: GUESS (low)
    unsigned int offsetAndSize;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    void* name;                        // 10  src: GUESS (medium)
    unsigned int unk18;                 // 18
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140ac6180_e) == 0x20, "Struct_140ac6180_e layout");
}

struct ArrData;

extern "C" unsigned long DAT_14325a844;
extern "C" char DAT_1419bf3d4[];
extern "C" char DAT_1419c0528[];
extern "C" char DAT_1419c0718[];
extern "C" char DAT_1420bce08[];

extern "C" long long hkTrackerTypeTreeParser_parseType_b9aa0(const char* s, void* t);  // 140ab9aa0
extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" hkTrackerTypeLayout* sub_140ac6180(hkTrackerStringPtrLayoutHandler* a1, long long typeKey /* src: GUESS (medium) */, hkTrackerLayoutCalculator* calc /* src: GUESS (medium) */) {
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    hkTrackerTypeLayout* layout = (hkTrackerTypeLayout*)(char*)obj->blockAlloc(0x40);

    *(unsigned int*)&layout->memSizeAndFlags = 0x1ffff;
    *(char**)layout = hkTrackerTypeLayout_vftable;
    *(long long*)&layout->type = typeKey;
    layout->members.data = 0;
    layout->members.size = 0;
    layout->members.capacityAndFlags = 0x80000000;
    layout->nameBuffer.data = 0;
    layout->nameBuffer.size = 0;
    layout->nameBuffer.capacityAndFlags = 0x80000000;
    layout->alignment = 8;
    *(unsigned int*)&layout->size = 8;
    layout->hasReferenceInfo = 1;

    long long parsedType = hkTrackerTypeTreeParser_parseType_b9aa0(str_char, calc->typeCache);

    if ((unsigned int)layout->members.size == ((unsigned int)layout->members.capacityAndFlags & 0x3fffffff))
        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)&layout->members, 0x20);

    int idx = layout->members.size;
    Struct_140ac6180_e* e = &((Struct_140ac6180_e*)layout->members.data)[(long long)idx];
    layout->members.size = idx + 1;
    e->name = str_mStringAndFlag;
    e->parsedType = parsedType;
    e->unk18 = 0;
    e->offsetAndSize = 0x80000;
    return layout;
}
