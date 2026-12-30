// name: hkTrackerArrayLayoutHandler::calcTypeLayout  // src: LE_MAP (?calcTypeLayout@hkTrackerArrayLayoutHandler@@UAEPAVhkTrackerTypeLayout@@PBVhkTrackerTypeTreeNode@@PAVhkTrackerLayoutCalculator@@@Z, matched by vtable slot 0x3 of hkTrackerArrayLayoutHandler)
// sub_140ac5d70: constructs hkTrackerTypeLayout for hkArray / hkInplaceArray
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkTrackerTypeTreeCache.h"
#include "types/hkTrackerTypeLayout.h"
#include "types/hkTrackerArrayLayoutHandler.h"
#include "types/hkTrackerLayoutCalculator.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140ac5d70_memberType: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ac5d70_memberType {
    unsigned char _pad_0[0x20];
    void* elemType;  // 20  src: GUESS (low)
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
    unsigned char typeName[0x18];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    Struct_140ac5d70_subType* subType;    // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ac5d70_a2) == 0x28, "Struct_140ac5d70_a2 layout");
}

// hkTrackerLayoutCalculator in sub_140ac5d70: the class is the one whose methods it is passed to; src: GUESS (confidence: medium)

namespace {
// Struct_140ac5d70_subLayout: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ac5d70_subLayout {
    unsigned char _pad_0[0x18];
    int elemSize;  // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140ac5d70_subLayout) == 0x20, "Struct_140ac5d70_subLayout layout");
}

namespace {
// Struct_140ac5d70_subType: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ac5d70_subType {
    unsigned char _pad_0[0x28];
    Struct_140ac5d70_subLayout* subLayout;  // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_140ac5d70_subType) == 0x30, "Struct_140ac5d70_subType layout");
}

namespace {
// Struct_140ac5d70_elem: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ac5d70_elem {
    long long memberType;                    // 00  src: GUESS (low)
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    void* name;                        // 10  src: GUESS (medium)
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

extern "C" const char* hkSubString_equals_bb490(void* self, void* result, const char* other);  // 140abb490
extern "C" unsigned long long hkTrackerLayoutCalculator_calcTypeInfo(hkTrackerLayoutCalculator* self, void* type, const hkTrackerTypeTreeNode* typeInfo);  // 140ac3330
extern "C" hkTrackerTypeTreeNode* hkTrackerTypeTreeCache_newNode(hkTrackerTypeTreeCache* cache, int type);  // 140abe170
extern "C" int hkArrayUtil_reserveMore(void* alloc, void* d, int elemSize);  // 140aa3780

extern "C" hkTrackerTypeLayout* sub_140ac5d70(hkTrackerArrayLayoutHandler* a1, Struct_140ac5d70_a2* typeDesc /* src: GUESS (low) */, hkTrackerLayoutCalculator* layoutCtx /* src: GUESS (low) */) {
    unsigned int* elemType = (unsigned int*)typeDesc->subType;
    int align = 8;
    int size = 16;
    const char* match = hkSubString_equals_bb490(&typeDesc->typeName, &typeDesc, "hkInplaceArray");
    if (*match != 0) {
        union {
            InplaceInfo info;
            char info_room[0x10];
        };  // stackobj: retail rsp0-0x38 next 0x10 room 0x10; sub_140ac3330 touches 0xe through it
        if ((unsigned int)hkTrackerLayoutCalculator_calcTypeInfo((hkTrackerLayoutCalculator*)layoutCtx, elemType, (const hkTrackerTypeTreeNode*)&info) == 1)
            return nullptr;
        Struct_140ac5d70_subType* subType = typeDesc->subType;
        Struct_140ac5d70_subLayout* subLayout = subType->subLayout;
        int elemSize = subLayout->elemSize;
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
    memberType->elemType = elemType;

    ArrData* arr = (ArrData*)&layout->members.data;
    if (arr->size == (arr->capAndFlags & 0x3fffffff))
        hkArrayUtil_reserveMore(&hkContainerHeapAllocator_s_alloc, arr, 0x20);

    Struct_140ac5d70_elem* elem = (Struct_140ac5d70_elem*)((char*)arr->data + ((int64_t)arr->size << 5));
    arr->size++;
    elem->name = "m_data";
    elem->memberType = (long long)memberType;
    elem->unk18 = 0;
    elem->unk08 = 0x80000;

    return layout;
}
