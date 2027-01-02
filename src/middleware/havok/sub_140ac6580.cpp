// name: hkTrackerCachedHashMapLayoutHandler::calcReferencedTypes  // src: HAVOK_SDK (vtable slot 0x4 of hkTrackerCachedHashMapLayoutHandler, declared by hkTrackerLayoutHandler: void calcReferencedTypes(hkTrackerTypeLayout* layout, hkTrackerLayoutCalculator* calc, hkTrackerSnapshot* snapshot, void* data, void* infosOut))
// locals: src: GUESS (confidence: medium) (named from their use)
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include "types/hkTrackerTypeLayout.h"
#include "types/hkTrackerCachedHashMapLayoutHandler.h"
#include "types/hkTrackerLayoutCalculator.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140ac6580_a5: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ac6580_a5 {
    void* entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x4];
    int hashMask;  // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ac6580_a5) == 0x10, "Struct_140ac6580_a5 layout");
}

namespace {
struct Struct_140ac6580_v8;
}
namespace {
// Struct_140ac6580_a6: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ac6580_a6 {
    Struct_140ac6580_v8* infos;         // 00  src: GUESS (medium)
    int index;                          // 08  src: GUESS (low)
    int capacity;                          // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ac6580_a6) == 0x10, "Struct_140ac6580_a6 layout");
}

namespace {
// Struct_140ac6580_v8: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ac6580_v8 {
    void* typeNode;                        // 00  src: GUESS (medium)
    int elementCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* address;                        // 10  src: GUESS (medium)
    long long byteSize;                    // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ac6580_v8) == 0x20, "Struct_140ac6580_v8 layout");
}

struct ArrData;

extern "C" char DAT_1420bce08[];
extern "C" char DAT_1419c0728[];
extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" void* hkTrackerTypeTreeCache_newNamedNode_be2d0(void* self, int id, const char* name, int flags);  // 140abe2d0
extern "C" void* hkTrackerSnapshot_findExactAllocation(void* self, void* key);  // 140abce30

// hkCachedHashMap element append: grow array if full, claim slot, fill it if key lookup succeeds
struct Opaque_140ac6580_a4;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" void* sub_140ac6580(hkTrackerCachedHashMapLayoutHandler* self, hkTrackerTypeLayout* layout /* src: LE_MAP */, hkTrackerLayoutCalculator* calc, Opaque_140ac6580_a4* snapshot, Struct_140ac6580_a5* data, Struct_140ac6580_a6* infosOut) {
    void** typeCache = (void**)calc->typeCache;
    if (infosOut->index == (infosOut->capacity & 0x3FFFFFFF))
        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)infosOut, 0x20);
    long long idx = infosOut->index;
    Struct_140ac6580_v8* infoEntry = &infosOut->infos[idx];
    infosOut->index = (int)idx + 1;
    void* result = hkTrackerSnapshot_findExactAllocation(snapshot, data->entries);
    if (result) {
        infoEntry->address = data->entries;
        infoEntry->elementCount = data->hashMask + 1;
        infoEntry->typeNode = hkTrackerTypeTreeCache_newNamedNode_be2d0(typeCache, 0x12, str_hkCachedHashMapElem, 0);
        int n = data->hashMask + 1;
        result = (void*)(long long)n;
        infoEntry->byteSize = 0x18LL * n;
    }
    return result;
}
