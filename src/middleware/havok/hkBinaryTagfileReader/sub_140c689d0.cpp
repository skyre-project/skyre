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
    unsigned char unk08[0x20];          // 08  src: SHAPE (embedded object: address only)
    void* dataWorldDict;                        // 28  src: GUESS (low)
    void* unk30;                        // 30
    void* unk38;                        // 38
    int unk40;                          // 40
    int unk44;                          // 44
    void* unk48;                        // 48
    int unk50;                          // 50
    int unk54;                          // 54
    int unk58;                          // 58
    unsigned char _pad_5C[0x4];
    void* unk60;                        // 60
    int unk68;                          // 68
    int unk6C;                          // 6C
    void* unk70;                        // 70
    int unk78;                          // 78
    int unk7C;                          // 7C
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
    hkIArchive_ctor_c0470(&object->unk08, bufferedStreamReader, 0);
    object->dataWorldDict = dataWorldDict;
    object->unk30 = 0;
    object->unk38 = 0;
    object->unk40 = 0;
    object->unk44 = 0x80000000;
    object->unk48 = 0;
    object->unk50 = 0;
    object->unk54 = 0x80000000;
    object->unk58 = 0;
    object->unk60 = 0;
    object->unk68 = 0;
    object->unk6C = 0x80000000;
    object->unk70 = 0;
    object->unk78 = 0;
    object->unk7C = -1;

    if (object->unk40 == (object->unk44 & 0x3FFFFFFF))
        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)&object->unk38, 8);
    ((void**)object->unk38)[object->unk40] = 0;
    ++object->unk40;

    if (object->unk50 == (object->unk54 & 0x3FFFFFFF))
        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)&object->unk48, 8);
    ((void**)object->unk48)[object->unk50] = str_Empty_21;
    ++object->unk50;

    if (object->unk50 == (object->unk54 & 0x3FFFFFFF))
        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)&object->unk48, 8);
    ((void**)object->unk48)[object->unk50] = 0;
    ++object->unk50;

    object->unk58 = 2;
    return (char*)object;
}
