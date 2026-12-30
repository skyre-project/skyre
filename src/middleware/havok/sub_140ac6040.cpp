// name: hkTrackerRefPtrLayoutHandler::calcTypeLayout  // src: HAVOK_SDK (vtable slot 0x3 of hkTrackerRefPtrLayoutHandler, declared by hkTrackerLayoutHandler: hkTrackerTypeLayout* calcTypeLayout(hkTrackerTypeTreeNode* type, hkTrackerLayoutCalculator* calc))
// Allocates and populates an hkTrackerTypeLayout for a pointer type.
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkTrackerRefPtrLayoutHandler.h"
#include "types/hkTrackerLayoutCalculator.h"
#include "types/hkTrackerTypeLayout.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140ac6040_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ac6040_a2 {
    unsigned char _pad_0[0x20];
    unsigned long long unk20;  // 20
};
static_assert(sizeof(Struct_140ac6040_a2) == 0x28, "Struct_140ac6040_a2 layout");
}

namespace {
// Struct_140ac6040_v7: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ac6040_v7 {
    unsigned char _pad_0[0x20];
    unsigned long long unk20;  // 20
};
static_assert(sizeof(Struct_140ac6040_v7) == 0x28, "Struct_140ac6040_v7 layout");
}

struct ArrData {
    void* data;
    int size;
    int capacityAndFlags;
};

extern "C" int hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" long long hkTrackerTypeTreeCache_newNode(char* cache, int type);  // 140abe170

extern "C" void* vtbl_1419c0528[];
extern "C" void** DAT_1420bce08;
extern "C" uint32_t DAT_14325a844;

namespace {
struct Member {
    int64_t type;
    uint32_t offsetAndFlags;
    uint32_t pad0C;
    const char* name;
    uint32_t size;
    uint32_t pad1C;
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" hkTrackerTypeLayout* sub_140ac6040(hkTrackerRefPtrLayoutHandler* a1, Struct_140ac6040_a2* info /* src: GUESS (medium) */, hkTrackerLayoutCalculator* calc /* src: GUESS (medium) */) {
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* allocObj = tls->heap;
    hkTrackerTypeLayout* layout = (hkTrackerTypeLayout*)(char*)allocObj->blockAlloc(0x40);

    *(uint32_t*)&layout->memSizeAndFlags = 0x1FFFF;
    *(void***)layout = vtbl_1419c0528;
    *(char**)&layout->type = (char*)info;
    layout->members.data = 0;
    layout->members.size = 0;
    layout->members.capacityAndFlags = 0x80000000u;
    layout->nameBuffer.data = 0;
    layout->nameBuffer.size = 0;
    layout->nameBuffer.capacityAndFlags = 0x80000000u;
    layout->alignment = 8;
    *(uint32_t*)&layout->size = 8;
    layout->hasReferenceInfo = 0;

    Struct_140ac6040_v7* node = (Struct_140ac6040_v7*)hkTrackerTypeTreeCache_newNode((char*)calc->typeCache, 1);
    node->unk20 = info->unk20;

    ArrData* arr = (ArrData*)&layout->members;
    if (arr->size == (arr->capacityAndFlags & 0x3FFFFFFF)) {
        hkArrayUtil_reserveMore(&hkContainerHeapAllocator_s_alloc, arr, 0x20);
    }

    int idx = arr->size;
    Member* m = &((Member*)arr->data)[(int64_t)idx];
    arr->size = idx + 1;
    m->name = "m_ptr";
    m->type = (long long)node;
    m->size = 0;
    m->offsetAndFlags = 0x80000;
    return layout;
}
