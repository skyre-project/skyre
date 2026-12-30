// name: `anonymous namespace'::Reader::Reader  // src: FO4_PDB (order: between 140c68420 and 140c6a190; same size, bytes alike, no other candidate close, callees or strings agree; FO4 size 299, here 299)
// sub_140c689d0: init a 0x80-byte record (head id -1, two growable pointer arrays, state 2); returns self.
#include "types/hkDataWorldDict.h"
#include "types/hkBufferedStreamReader.h"
#include "global_names.h"  // global names

namespace {
// Struct_140c689d0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c689d0_a1 {
    int unk00;  // 00
    unsigned char _pad_4[0x4];
    unsigned char archive[0x20];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* dataWorldDict;                        // 28  src: GUESS (low)
    void* unk30;                        // 30
    void* entryArray;                        // 38  src: GUESS (low)
    int entryCount;                          // 40  src: GUESS (low)
    int entryCapacity;                          // 44  src: GUESS (low)
    void* textArray;                        // 48  src: GUESS (medium)
    int textCount;                          // 50  src: GUESS (medium)
    int textCapacity;                          // 54  src: GUESS (medium)
    int firstOwnedText;                          // 58  src: GUESS (medium)
    unsigned char _pad_5C[0x4];
    void* extraArray;                        // 60  src: GUESS (low)
    int extraCount;                          // 68  src: GUESS (low)
    int extraCapacity;                          // 6C  src: GUESS (low)
    void* mapItems;                        // 70  src: GUESS (medium)
    int mapCount;                          // 78  src: GUESS (medium)
    int mapHashMod;                          // 7C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c689d0_a1) == 0x80, "Struct_140c689d0_a1 layout");
}
struct ArrData;
extern "C" char DAT_1420bce08[];
extern "C" char DAT_1419bfc31[];
extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" void hkIArchive_ctor_c0470(void* self, void* a, int b);  // 140cc0470

extern "C" char* sub_140c689d0(Struct_140c689d0_a1* object /* src: GUESS (low) */, hkBufferedStreamReader* bufferedStreamReader, hkDataWorldDict* dataWorldDict) {
    object->unk00 = -1;
    hkIArchive_ctor_c0470(&object->archive, bufferedStreamReader, 0);
    object->dataWorldDict = dataWorldDict;
    object->unk30 = 0;
    object->entryArray = 0;
    object->entryCount = 0;
    object->entryCapacity = 0x80000000;
    object->textArray = 0;
    object->textCount = 0;
    object->textCapacity = 0x80000000;
    object->firstOwnedText = 0;
    object->extraArray = 0;
    object->extraCount = 0;
    object->extraCapacity = 0x80000000;
    object->mapItems = 0;
    object->mapCount = 0;
    object->mapHashMod = -1;

    if (object->entryCount == (object->entryCapacity & 0x3FFFFFFF))
        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)&object->entryArray, 8);
    ((void**)object->entryArray)[object->entryCount] = 0;
    ++object->entryCount;

    if (object->textCount == (object->textCapacity & 0x3FFFFFFF))
        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)&object->textArray, 8);
    ((void**)object->textArray)[object->textCount] = str_Empty_21;
    ++object->textCount;

    if (object->textCount == (object->textCapacity & 0x3FFFFFFF))
        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)&object->textArray, 8);
    ((void**)object->textArray)[object->textCount] = 0;
    ++object->textCount;

    object->firstOwnedText = 2;
    return (char*)object;
}
