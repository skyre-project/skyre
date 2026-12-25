// name: BSTArray<ModListRecord>::BSTArray(const BSTArray&)  // src: GUESS (confidence: medium) (copies an array of 0x2A8-byte records; ModList::CreateAndQueueRequest uses it)
// sub_1405fbd30: rebuild this's 0x2A8-stride BSTArray from source array a2, copying each element; returns this.
#include "types/Struct_1405fbd30.h"
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1405fbd30_srcArray: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405fbd30_srcArray {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    unsigned int unk10;  // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1405fbd30_srcArray) == 0x18, "Struct_1405fbd30_srcArray layout");
}

struct IAllocatorFunctor;

extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1417e1408[];

extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void* /*unused*/, void* obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0
extern "C" void* BSPlatform_BSUserContent_ctor_84ba0(void* dst, const void* src);  // 140584ba0

extern "C" char* sub_1405fbd30(clib::BSTArray<void>* dstArray /* src: GUESS (medium) */, Struct_1405fbd30* srcArray /* src: GUESS (medium) */) {
    BSTArrayHeapAllocator_ctor(dstArray);
    BSTArrayBase_ctor(&dstArray->size);
    void* allocRef[2];  // src: GUESS (medium) vtable-like pointer plus owner array
    allocRef[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    allocRef[1] = dstArray;
    BSTArrayBase_InitialReserve(&dstArray->size, allocRef, srcArray->unk10, 0x2A8);
    unsigned int count = srcArray->unk10;  // src: GUESS (medium) element count of source
    if (count) {
        char* srcElem = (char*)srcArray->unk00;  // src: GUESS (medium) current source element
        char* srcEnd = srcElem + 0x2A8 * (unsigned long long)count;  // src: GUESS (high) one past last element
        while (srcElem != srcEnd) {
            allocRef[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
            allocRef[1] = dstArray;
            unsigned int newIndex = BSTArrayBase_AddUninitialized(&dstArray->size, allocRef, dstArray->capacity, 0x2A8);  // src: GUESS (low) index of newly allocated slot
            allocRef[0] = BSTArrayBase_IAllocatorFunctor_vftable;
            if (newIndex != 0xFFFFFFFF)
                BSPlatform_BSUserContent_ctor_84ba0(*(char**)dstArray + 0x2A8ULL * newIndex, srcElem);
            srcElem += 0x2A8;
        }
    }
    return ((char*)dstArray);
}
