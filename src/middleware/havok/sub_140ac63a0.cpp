// name: hkTrackerCachedHashMapLayoutHandler::calcTypeLayout  // src: HAVOK_SDK (vtable slot 0x3 of hkTrackerCachedHashMapLayoutHandler, declared by hkTrackerLayoutHandler: hkTrackerTypeLayout* calcTypeLayout(hkTrackerTypeTreeNode* type, hkTrackerLayoutCalculator* calc))
// locals: src: GUESS (confidence: medium) (named from their use)
// Builds hkTrackerTypeLayout records via TLS allocator, looks up hkCachedHashMap::Elem type, appends m_elem entry.
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkTrackerTypeTreeNode.h"
#include "types/hkTrackerCachedHashMapLayoutHandler.h"
#include "types/hkTrackerLayoutCalculator.h"
#include "types/hkTrackerTypeLayout.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140ac63a0_e: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ac63a0_e {
    void* parseType;                        // 00  src: GUESS (low)
    int offsetAndSize;                          // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    void* name;                        // 10  src: GUESS (medium)
    int unk18;                          // 18
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140ac63a0_e) == 0x20, "Struct_140ac63a0_e layout");
}

struct RefObj;
struct ArrData;

extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" char* hkTrackerTypeTreeCache_newText(char* self, const char* key);  // 140abe3e0
extern "C" hkTrackerTypeLayout* hkTrackerLayoutCalculator_getLayout(void* self, void* key);  // 140ac2720
extern "C" int* hkTrackerTypeTreeCache_newNamedNode_be2d0(char* self, int n, const char* name, bool b);  // 140abe2d0
extern "C" void* hkTrackerTypeTreeParser_parseType_b9aa0(void* a, void* b);  // 140ab9aa0
extern "C" void hkTrackerLayoutCalculator_setLayout(void* self, void* key, void* elem);  // 140ac2790

extern "C" DWORD DAT_14325a844;
extern "C" char DAT_1419c0528[];
extern "C" char DAT_1420bce08[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" hkTrackerTypeLayout* sub_140ac63a0(hkTrackerCachedHashMapLayoutHandler* self, hkTrackerTypeTreeNode* type /* src: LE_MAP */, hkTrackerLayoutCalculator* calc) {
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* mm = tls->heap;
    hkTrackerTypeLayout* trackerTypeLayout = (hkTrackerTypeLayout*)mm->blockAlloc(0x40);
    trackerTypeLayout->memSizeAndFlags = 0xFFFF;
    trackerTypeLayout->referenceCount = 1;
    *(void**)trackerTypeLayout = hkTrackerTypeLayout_vftable;
    trackerTypeLayout->type = type;
    trackerTypeLayout->members.data = 0;
    trackerTypeLayout->members.size = 0;
    trackerTypeLayout->members.capacityAndFlags = 0x80000000;
    trackerTypeLayout->nameBuffer.data = 0;
    trackerTypeLayout->nameBuffer.size = 0;
    trackerTypeLayout->nameBuffer.capacityAndFlags = 0x80000000;
    trackerTypeLayout->alignment = 8;
    *(int*)&trackerTypeLayout->size = 0x18;
    trackerTypeLayout->hasReferenceInfo = 1;

    char* cache = (char*)calc->typeCache;
    int* node = hkTrackerTypeTreeCache_newNamedNode_be2d0(cache, 0x12, "hkCachedHashMap::Elem", true);
    char* typeName = hkTrackerTypeTreeCache_newText(cache, "hkCachedHashMap::Elem*");
    void* parseType = hkTrackerTypeTreeParser_parseType_b9aa0(typeName, cache);
    if (!hkTrackerLayoutCalculator_getLayout(calc, node)) {
        tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        mm = tls->heap;
        hkTrackerTypeLayout* layout = (hkTrackerTypeLayout*)mm->blockAlloc(0x40);
        layout->memSizeAndFlags = 0xFFFF;
        layout->referenceCount = 1;
        *(void**)layout = hkTrackerTypeLayout_vftable;
        *(void**)&layout->type = node;
        layout->members.data = 0;
        layout->members.size = 0;
        layout->members.capacityAndFlags = 0x80000000;
        layout->nameBuffer.data = 0;
        layout->nameBuffer.size = 0;
        layout->nameBuffer.capacityAndFlags = 0x80000000;
        layout->alignment = 8;
        *(int*)&layout->size = 0x18;
        *(unsigned short*)&layout->fullScan = 1;
        hkTrackerLayoutCalculator_setLayout(calc, node, layout);
        hkReferencedObject_RemoveReference((RefObj*)layout);
    }
    if (trackerTypeLayout->members.size == (int)((unsigned int)trackerTypeLayout->members.capacityAndFlags & 0x3fffffff))
        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)&trackerTypeLayout->members, 0x20);

    int idx = trackerTypeLayout->members.size;
    Struct_140ac63a0_e* e = &((Struct_140ac63a0_e*)trackerTypeLayout->members.data)[(long long)idx];
    trackerTypeLayout->members.size = idx + 1;
    e->name = "m_elem";
    e->parseType = parseType;
    e->offsetAndSize = 0x80000;
    e->unk18 = 0;
    return trackerTypeLayout;
}
