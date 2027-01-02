// hkTrackerArrayLayoutHandler: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkTrackerArrayLayoutHandler.h
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include <stdint.h>
#include "global_names.h"  // global names
#include "types/hkTrackerArrayLayoutHandler.h"
#include "types/hkTrackerLayoutCalculator.h"
namespace {
struct Struct_140ac5f00_memberInfo;
}
// Opaque_140ac5f00_a4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ac5f00_a4;
namespace {
// Struct_140ac5f00_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ac5f00_a2 {
    unsigned char _pad_0[0x10];
    Struct_140ac5f00_memberInfo* memberInfo;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140ac5f00_a2) == 0x18, "Struct_140ac5f00_a2 layout");
}
namespace {
// Struct_140ac5f00_memberInfo: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ac5f00_memberInfo {
    unsigned char _pad_0[0x8];
    unsigned char typeName[0x18];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* subType;                        // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_140ac5f00_memberInfo) == 0x28, "Struct_140ac5f00_memberInfo layout");
}
namespace {
struct ArrEntry {
    unsigned int* subType;
    int count;
    int pad0C;
    long long data;
    long long byteSize;
};

struct ArrData {
    ArrEntry* data;
    int size;
    int capacityAndFlags;
};

struct HkArrayHeader {
    long long data;
    int size;
    int capacityAndFlags;
};
}
extern "C" void** DAT_1420bce08;
extern "C" int hkArrayUtil_reserveMore(void* alloc, void* d, int elemSize);
extern "C" char* hkSubString_equals_bb490(void* self, void* result, const char* other);
extern "C" long long* hkTrackerSnapshot_findExactAllocation(char* self, long long ptrIn);
extern "C" long long hkTrackerLayoutCalculator_calcTypeSize(void* self, void* type);
struct Opaque_140ac6020_a2;
struct Opaque_140ac6020_a3;
namespace {
// Struct_140ac6020_a4: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ac6020_a4 {
    unsigned long long sizeInBytes;           // 00  src: GUESS (medium)
    unsigned int alignment;                 // 08  src: GUESS (medium)
    unsigned short layoutFlags;               // 0C  src: GUESS (low)
    unsigned char _pad_E[0x2];
};
static_assert(sizeof(Struct_140ac6020_a4) == 0x10, "Struct_140ac6020_a4 layout");
}

// sub_140ac5f00  name: hkTrackerArrayLayoutHandler::calcReferencedTypes  // src: LE_MAP (?calcReferencedTypes@hkTrackerArrayLayoutHandler@@UAEXPBVhkTrackerTypeLayout@@PAVhkTrackerLayoutCalculator@@PBVhkTrackerSnapshot@@PAXAAV?$hkArray@UReferenceInfo@hkTrackerLayoutHandler@@UhkContainerHeapAllocator@@@@@Z, matched by vtable slot 0x4 of hkTrackerArrayLayoutHandler)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140ac5f00: Havok reflection array member visitor (hkInplaceArray / external array recorder)
void hkTrackerArrayLayoutHandler::calcReferencedTypes_140ac5f00(void* a2__p, void* a3__p, void* a4__p, void* a5__p, void* a6__p) {
    SKD_FN(140ac5f00);
    Struct_140ac5f00_a2* a2 = (Struct_140ac5f00_a2*)a2__p;
    hkTrackerLayoutCalculator* calculator = (hkTrackerLayoutCalculator*)a3__p;
    Opaque_140ac5f00_a4* snapshot = (Opaque_140ac5f00_a4*)a4__p;
    HkArrayHeader* a5 = (HkArrayHeader*)a5__p;
    ArrData* refs = (ArrData*)a6__p;
    (void)((void*)this);
    HkArrayHeader* arr = a5;
    Struct_140ac5f00_memberInfo* memberInfo = a2->memberInfo;
    long long dataPtr = arr->data;
    unsigned int* subType = (unsigned int*)memberInfo->subType;
    if (!dataPtr)
        return;

    char* attrOut;
    if (!hkTrackerSnapshot_findExactAllocation((char*)snapshot, dataPtr)) {
        if (!*hkSubString_equals_bb490(&a2->memberInfo->typeName, &attrOut, "hkInplaceArray"))
            return;
        if ((unsigned long long)(dataPtr - (long long)arr - 0x10) > 0x10)
            return;
    }

    if (refs->size == (refs->capacityAndFlags & 0x3FFFFFFF))
        hkArrayUtil_reserveMore(&hkContainerHeapAllocator_s_alloc, refs, 0x20);

    ArrEntry* entry = &refs->data[refs->size++];
    entry->subType = subType;
    entry->count = arr->size;
    entry->data = dataPtr;
    entry->byteSize = 0;

    if (arr->size > 0) {
        entry->byteSize = -1;
        long long elemSize = hkTrackerLayoutCalculator_calcTypeSize(calculator, subType);
        if (elemSize)
            entry->byteSize = elemSize * arr->size;
    }
}

// sub_140ac6020  name: hkTrackerArrayLayoutHandler::calcTypeInfo  // src: LE_MAP (?calcTypeInfo@hkTrackerArrayLayoutHandler@@UAE?AW4hkResult@@PBVhkTrackerTypeTreeNode@@PAVhkTrackerLayoutCalculator@@AAUhkTrackerLayoutTypeInfo@@@Z, matched by vtable slot 0x5 of hkTrackerArrayLayoutHandler)
// locals: src: GUESS (confidence: high) (named from their use)
// sub_140ac6020: writes { 0x10, 8, 0x101 } into out-descriptor at r9 and returns 0
uint64_t hkTrackerArrayLayoutHandler::calcTypeInfo_140ac6020(void* a2__p, void* a3__p, void* a4__p) {
    SKD_FN(140ac6020);
    Opaque_140ac6020_a2* a2 = (Opaque_140ac6020_a2*)a2__p;
    Opaque_140ac6020_a3* a3 = (Opaque_140ac6020_a3*)a3__p;
    Struct_140ac6020_a4* typeInfo = (Struct_140ac6020_a4*)a4__p;
    typeInfo->sizeInBytes = 0x10;
    typeInfo->alignment = 8;
    typeInfo->layoutFlags = 0x101;
    return 0;
}
