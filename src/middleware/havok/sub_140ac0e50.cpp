// name: hkScanReportUtil::calcTypeRootBlocks  // src: HAVOK_SDK (between matched neighbours of the same object 0.813, 3 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared static void hkScanReportUtil::calcTypeRootBlocks(hkTrackerScanSnapshot const *,hkPointerMap<hkTrackerScanSnapshot::Block const *,int,hkContainerHeapAllocator> &,hkScanReportUtil::FollowFilter *,hkPointerMap<hkTrackerScanSnapshot::Block const *,hkTrackerScanSnapshot::Block const *,hkContainerHeapAllocator> &,hkArray<hkTrackerScanSnapshot::Block const *,hkContainerHeapAllocator> &))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140ac0e50: filter a1's entry array into a temp ArrData, run helpers, release temp buffer via vtable slot 4.
#include "types/Struct_140ac0c90.h"
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_140ac0e50_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ac0e50_a2 {
    unsigned char _pad_0[0xC];
    int hashMod;  // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ac0e50_a2) == 0x10, "Struct_140ac0e50_a2 layout");
}

namespace {
// Struct_140ac0e50_a5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ac0e50_a5 {
    unsigned char _pad_0[0x8];
    int count;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ac0e50_a5) == 0xC, "Struct_140ac0e50_a5 layout");
}

namespace {
// Struct_140ac0e50_v12: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ac0e50_v12 {
    char* typeNode;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x10];
    int arraySize;  // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140ac0e50_v12) == 0x20, "Struct_140ac0e50_v12 layout");
}

struct hkScanReportUtil__FollowFilter;  // src: HAVOK_SDK (no layout known, the code only passes it on)
struct ArrData {
    void** data;
    int size;
    int cap;
};

extern "C" void hkMapBase_unsigned_long_long_unsigned_long_long_clear(void* p);  // 140aa6680
extern "C" int hkMapBase_findKey(char* a, char* b);  // 140aa6700
extern "C" void hkScanReportUtil_calcReferencedObjectRootBlocks(Struct_140ac0c90* a, char* b, char* c);
extern "C" void sub_140ac0480(char* a, char* b, char* c, char* d, void* e);
extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" char* hkTrackerTypeTreeNode_isNamedType_bb5c0(char* a, char* b);  // 140abb5c0
extern "C" long long hkArrayBase_hkTrackerScanSnapshot_Block_const_insertAt(char* a, void*** b, int c, void** d, int e);  // 140ac1eb0
extern "C" char DAT_1420bce08[];

struct Opaque_140ac0e50_a4;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" long long sub_140ac0e50(Struct_140ac0c90* scanSnapshot, Struct_140ac0e50_a2* dontFollowMap, hkScanReportUtil__FollowFilter* filter, Opaque_140ac0e50_a4* parentMap, Struct_140ac0e50_a5* rootBlocks) {
    ArrData arr;
    int index;
    long long offset;
    Struct_140ac0e50_v12* object;
    long long result;

    hkMapBase_unsigned_long_long_unsigned_long_long_clear(dontFollowMap);
    rootBlocks->count = 0;
    hkMapBase_unsigned_long_long_unsigned_long_long_clear(parentMap);
    hkScanReportUtil_calcReferencedObjectRootBlocks(scanSnapshot, (char*)dontFollowMap, (char*)rootBlocks);
    sub_140ac0480((char*)scanSnapshot, (char*)rootBlocks, (char*)dontFollowMap, (char*)filter, parentMap);
    index = 0;
    arr.data = 0;
    arr.size = 0;
    arr.cap = 0x80000000u;
    if (scanSnapshot->unk18 > 0) {
        offset = 0;
        do {
            object = (Struct_140ac0e50_v12*)*(char**)(offset + (long long)scanSnapshot->unk10);
            if (hkMapBase_findKey((char*)dontFollowMap, (char*)object) > dontFollowMap->hashMod && object->arraySize < 0 && object->typeNode && *hkTrackerTypeTreeNode_isNamedType_bb5c0(object->typeNode, (char*)&rootBlocks)) {
                int n = arr.size;
                if (arr.size == (arr.cap & 0x3fffffff)) {
                    hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, &arr, 8);
                    n = arr.size;
                }
                ((char**)arr.data)[n] = (char*)object;
                ++arr.size;
            }
            ++index;
            offset += 8;
        } while (index < scanSnapshot->unk18);
    }
    sub_140ac0480((char*)scanSnapshot, (char*)&arr, (char*)dontFollowMap, (char*)filter, parentMap);
    result = hkArrayBase_hkTrackerScanSnapshot_Block_const_insertAt((char*)rootBlocks, (void***)hkContainerHeapAllocator_s_alloc, 0, arr.data, arr.size);
    arr.size = 0;
    if (arr.cap >= 0)
        return ((long long (*)(hkMemoryAllocator*, void**, unsigned))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, arr.data, 8 * (arr.cap & 0x3fffffff));
    return result;
}
