// name: hkTrackerStringMapLayoutHandler::calcReferencedTypes  // src: HAVOK_SDK (vtable slot 0x4 of hkTrackerStringMapLayoutHandler, declared by hkTrackerLayoutHandler: void calcReferencedTypes(hkTrackerTypeLayout* layout, hkTrackerLayoutCalculator* calc, hkTrackerSnapshot* snapshot, void* data, void* infosOut))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140ac6770: hkStorageStringMap lookup loop; appends 0x20-byte records to array a6 on match.
#include "types/hkMemoryRouter.h"
#include "types/hkTrackerStringMapLayoutHandler.h"
#include "types/hkTrackerTypeTreeCache.h"
#include "types/hkTrackerTypeLayout.h"
#include "types/hkTrackerLayoutCalculator.h"
#include <windows.h>
#include "types/hkTrackerTypeTreeNode.h"
#include "global_names.h"  // global names

namespace {
struct Struct_140ac6770_v17;
}
namespace {
// Struct_140ac6770_v12: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ac6770_v12 {
    Struct_140ac6770_v17* entries;        // 00  src: GUESS (medium)
    int index;                          // 08  src: GUESS (low)
    int capacityAndFlags;                          // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ac6770_v12) == 0x10, "Struct_140ac6770_v12 layout");
}

namespace {
// Struct_140ac6770_v17: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ac6770_v17 {
    void* type;                        // 00  src: GUESS (medium)
    int byteSize;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* ptrIn;                        // 10  src: GUESS (low)
    long long usedSize;                    // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140ac6770_v17) == 0x20, "Struct_140ac6770_v17 layout");
}

struct ArrData;

extern "C" char* hkSubString_equals_bb490(char* a, bool* b, const char* c);  // 140abb490
extern "C" char* hkCachedHashMap_getIterator_b59a0(char* a);  // 140ab59a0
extern "C" char* hkCachedHashMap_isValid(char* a, char* b, char* c);  // 140ab5ce0
extern "C" char* hkCachedHashMap_getKey(char* a, char* b);  // 140ab59d0
extern "C" char* hkCachedHashMap_hkStringMapOperations_getNext(char* a, char* b);  // 140ab59e0
extern "C" char* hkMemoryRouter_getEasyAllocStartAddress(char* a, char* b);  // 140aa3a60
extern "C" char* hkTrackerSnapshot_findExactAllocation(void* a, char* b);  // 140abce30
extern "C" unsigned long long hkString_strLen(const char* s);  // 140aa5a90
extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" char DAT_1420bce08[];
extern "C" DWORD DAT_14325a844;

struct Opaque_140ac6770_a4;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char* sub_140ac6770(hkTrackerStringMapLayoutHandler* self, hkTrackerTypeLayout* layout, hkTrackerLayoutCalculator* calc, Opaque_140ac6770_a4* snapshot, char* data, Struct_140ac6770_v12* infosOut) {
    char* result;
    bool found;
    result = hkSubString_equals_bb490((char*)&layout->type->name.start, &found, "hkStorageStringMap");
    if (*result) {
        char* map = data;
        hkTrackerTypeTreeCache* typeCache = calc->typeCache;
        char* iter = hkCachedHashMap_getIterator_b59a0(map);
        result = hkCachedHashMap_isValid(map, (char*)&found, iter);
        if (found) {
            Struct_140ac6770_v12* object = infosOut;
            do {
                char* key = hkCachedHashMap_getKey(map, iter);
                hkMemoryRouter* Value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
                char* ptrIn = hkMemoryRouter_getEasyAllocStartAddress((char*)Value->heap, key);
                if (hkTrackerSnapshot_findExactAllocation(snapshot, ptrIn)) {
                    __int64 textLength = hkString_strLen(key);
                    if (object->index == (object->capacityAndFlags & 0x3fffffff))
                        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)object, 0x20);
                    int idx = object->index;
                    Struct_140ac6770_v17* infoEntry = &object->entries[idx];
                    object->index = idx + 1;
                    __int64 unk08 = (__int64)key + textLength - (__int64)ptrIn + 1;
                    infoEntry->byteSize = unk08;
                    infoEntry->ptrIn = ptrIn;
                    infoEntry->type = typeCache->builtInTypes[4];
                    infoEntry->usedSize = unk08;
                }
                iter = hkCachedHashMap_hkStringMapOperations_getNext(map, iter);
                result = hkCachedHashMap_isValid(map, (char*)&found, iter);
            } while (found);
        }
    }
    return result;
}
