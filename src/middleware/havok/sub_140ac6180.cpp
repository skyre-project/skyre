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
    long long unk00;                    // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    void* unk10;                        // 10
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

extern "C" hkTrackerTypeLayout* sub_140ac6180(hkTrackerStringPtrLayoutHandler* a1, long long a2, hkTrackerLayoutCalculator* a3) {
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    hkTrackerTypeLayout* v6 = (hkTrackerTypeLayout*)(char*)obj->blockAlloc(0x40);

    *(unsigned int*)&v6->memSizeAndFlags = 0x1ffff;
    *(char**)v6 = hkTrackerTypeLayout_vftable;
    *(long long*)&v6->type = a2;
    v6->members.data = 0;
    v6->members.size = 0;
    v6->members.capacityAndFlags = 0x80000000;
    v6->nameBuffer.data = 0;
    v6->nameBuffer.size = 0;
    v6->nameBuffer.capacityAndFlags = 0x80000000;
    v6->alignment = 8;
    *(unsigned int*)&v6->size = 8;
    v6->hasReferenceInfo = 1;

    long long v7 = hkTrackerTypeTreeParser_parseType_b9aa0(str_char, a3->typeCache);

    if ((unsigned int)v6->members.size == ((unsigned int)v6->members.capacityAndFlags & 0x3fffffff))
        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)&v6->members, 0x20);

    int idx = v6->members.size;
    Struct_140ac6180_e* e = &((Struct_140ac6180_e*)v6->members.data)[(long long)idx];
    v6->members.size = idx + 1;
    e->unk10 = str_mStringAndFlag;
    e->unk00 = v7;
    e->unk18 = 0;
    e->unk08 = 0x80000;
    return v6;
}
