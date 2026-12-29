// name: hkTrackerArrayLayoutHandler::calcTypeLayout  // src: LE_MAP (?calcTypeLayout@hkTrackerArrayLayoutHandler@@UAEPAVhkTrackerTypeLayout@@PBVhkTrackerTypeTreeNode@@PAVhkTrackerLayoutCalculator@@@Z, matched by vtable slot 0x3 of hkTrackerArrayLayoutHandler)
// sub_140ac5d70: constructs hkTrackerTypeLayout for hkArray / hkInplaceArray
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkTrackerTypeTreeCache.h"
#include "types/hkTrackerTypeLayout.h"
#include "types/hkTrackerArrayLayoutHandler.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140ac5d70_memberType: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ac5d70_memberType {
    unsigned char _pad_0[0x20];
    void* unk20;  // 20
};
static_assert(sizeof(Struct_140ac5d70_memberType) == 0x28, "Struct_140ac5d70_memberType layout");
}

namespace {
struct Struct_140ac5d70_subLayout;
struct Struct_140ac5d70_subType;
}

namespace {
// Struct_140ac5d70_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ac5d70_a2 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x18];          // 08  src: SHAPE (embedded object: address only)
    Struct_140ac5d70_subType* unk20;    // 20
};
static_assert(sizeof(Struct_140ac5d70_a2) == 0x28, "Struct_140ac5d70_a2 layout");
}

namespace {
// Struct_140ac5d70_a3: a record only this function uses, as far as it is known; src: SHAPE (passed to methods of hkTrackerLayoutCalculator, field names from there)
struct Struct_140ac5d70_a3 {
    unsigned char _pad_0[0x30];
    void* typeCache;  // 30
};
static_assert(sizeof(Struct_140ac5d70_a3) == 0x38, "Struct_140ac5d70_a3 layout");
}

namespace {
// Struct_140ac5d70_subLayout: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ac5d70_subLayout {
    unsigned char _pad_0[0x18];
    int unk18;  // 18
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140ac5d70_subLayout) == 0x20, "Struct_140ac5d70_subLayout layout");
}

namespace {
// Struct_140ac5d70_subType: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ac5d70_subType {
    unsigned char _pad_0[0x28];
    Struct_140ac5d70_subLayout* unk28;  // 28
};
static_assert(sizeof(Struct_140ac5d70_subType) == 0x30, "Struct_140ac5d70_subType layout");
}

namespace {
// Struct_140ac5d70_elem: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ac5d70_elem {
    long long unk00;                    // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    void* unk10;                        // 10
    unsigned int unk18;                 // 18
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140ac5d70_elem) == 0x20, "Struct_140ac5d70_elem layout");
}

namespace {
struct ArrData {
    void* data;
    int size;
    int capAndFlags;
};

struct InplaceInfo {
    int count;
    int pad;
    int align;
};
}  // namespace

extern "C" unsigned int DAT_14325a844;
extern "C" void* vtbl_1419c0528[];
extern "C" void** DAT_1420bce08;

extern "C" const char* hkSubString_equals_bb490(void* a1, void* a2, const char* a3);  // 140abb490
extern "C" unsigned long long hkTrackerLayoutCalculator_calcTypeInfo(hkTrackerLayoutCalculator* a1, void* a2, const hkTrackerTypeTreeNode* a3);  // 140ac3330
extern "C" hkTrackerTypeTreeNode* hkTrackerTypeTreeCache_newNode(hkTrackerTypeTreeCache* a1, int a2);  // 140abe170
extern "C" int hkArrayUtil_reserveMore(void* alloc, void* d, int elemSize);  // 140aa3780

extern "C" hkTrackerTypeLayout* sub_140ac5d70(hkTrackerArrayLayoutHandler* a1, Struct_140ac5d70_a2* typeDesc /* src: GUESS (low) */, Struct_140ac5d70_a3* layoutCtx /* src: GUESS (low) */) {
    unsigned int* elemType = (unsigned int*)typeDesc->unk20;
    int align = 8;
    int size = 16;
    const char* match = hkSubString_equals_bb490(&typeDesc->unk08, &typeDesc, "hkInplaceArray");
    if (*match != 0) {
        union {
            InplaceInfo info;
            char info_room[0x10];
        };  // stackobj: retail rsp0-0x38 next 0x10 room 0x10; sub_140ac3330 touches 0xe through it
        if ((unsigned int)hkTrackerLayoutCalculator_calcTypeInfo((hkTrackerLayoutCalculator*)layoutCtx, elemType, (const hkTrackerTypeTreeNode*)&info) == 1)
            return nullptr;
        Struct_140ac5d70_subType* subType = typeDesc->unk20;
        Struct_140ac5d70_subLayout* subLayout = subType->unk28;
        int elemSize = subLayout->unk18;
        size = ((info.align + 15) & (info.align - 1)) + elemSize * info.count;
        if (info.align > align)
            align = info.align;
    }

    hkTrackerTypeTreeCache* builder = (hkTrackerTypeTreeCache*)layoutCtx->typeCache;  // src: GUESS (confidence: low) (read off the code: builder -> hkTrackerTypeTreeCache)
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* mem = tls->heap;
    hkTrackerTypeLayout* layout = (hkTrackerTypeLayout*)mem->blockAlloc(0x40);

    (*(unsigned int*)&layout->memSizeAndFlags) = 0x1ffff;
    ((*(void**)layout)) = vtbl_1419c0528;
    *(void**)&layout->type = typeDesc;
    layout->members.data = nullptr;
    layout->members.size = 0;
    layout->members.capacityAndFlags = 0x80000000;
    layout->nameBuffer.data = nullptr;
    layout->nameBuffer.size = 0;
    layout->nameBuffer.capacityAndFlags = 0x80000000;
    layout->alignment = align;
    layout->size = size;
    (*(unsigned short*)&layout->isVirtual) = 0;
    layout->hasReferenceInfo = 1;

    Struct_140ac5d70_memberType* memberType = (Struct_140ac5d70_memberType*)hkTrackerTypeTreeCache_newNode(builder, 1);
    memberType->unk20 = elemType;

    ArrData* arr = (ArrData*)&layout->members.data;
    if (arr->size == (arr->capAndFlags & 0x3fffffff))
        hkArrayUtil_reserveMore(&hkContainerHeapAllocator_s_alloc, arr, 0x20);

    Struct_140ac5d70_elem* elem = (Struct_140ac5d70_elem*)((char*)arr->data + ((int64_t)arr->size << 5));
    arr->size++;
    elem->unk10 = "m_data";
    elem->unk00 = (long long)memberType;
    elem->unk18 = 0;
    elem->unk08 = 0x80000;

    return layout;
}
