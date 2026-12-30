// name: hkNativePackfileUtils_ApplyGlobalFixups  // src: GUESS (confidence: medium) (writes pointers into other sections and the class of each virtual object by the section's tables)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140c3d490: resolves and applies fixup records for a section
#include "types/hkTypeInfoRegistry.h"
#include "types/hkPackfileSectionHeader.h"
#include <stdint.h>
#include <intrin.h>
#include "global_names.h"

namespace {
// Struct_140c3d490_data_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c3d490_data_el {
    unsigned char unk00[0x10];  // 00
};
}

namespace {
// Struct_140c3d490_v11: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c3d490_v11 {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
};
static_assert(sizeof(Struct_140c3d490_v11) == 0xC, "Struct_140c3d490_v11 layout");
}

namespace {
// Struct_140c3d490_a4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c3d490_a4 {
    unsigned char _pad_0[0x4];
    int unk04;  // 04
    unsigned char _pad_8[0x20];
    unsigned long long unk28;  // 28
};
static_assert(sizeof(Struct_140c3d490_a4) == 0x30, "Struct_140c3d490_a4 layout");
}

namespace {
// Struct_140c3d490_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c3d490_a2 {
    unsigned char _pad_0[0x14];
    int unk14;  // 14
    unsigned char _pad_18[0x8];
    int unk20;  // 20
};
static_assert(sizeof(Struct_140c3d490_a2) == 0x24, "Struct_140c3d490_a2 layout");
}

namespace {
// Struct_140c3d490_sec: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c3d490_sec {
    unsigned char _pad_0[0x14];
    int unk14;                          // 14
    int unk18;                          // 18
};
static_assert(sizeof(Struct_140c3d490_sec) == 0x1C, "Struct_140c3d490_sec layout");
}

namespace {
struct ArrData {
    char* data;
    int size;
    int capAndFlags;
};

extern "C" void* DAT_1420bce08;
extern "C" int hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780

}  // namespace
// locals: src: GUESS (confidence: low) (named from their use)
extern "C" long long sub_140c3d490(int* fixupHdr /* src: GUESS (low) */, Struct_140c3d490_a2* object /* src: GUESS (low) */, char* sectionBase /* src: GUESS (low) */, Struct_140c3d490_a4* rootSection /* src: GUESS (low) */, char* sectionHdrs /* src: GUESS (low) */, ArrData* finishedList /* src: GUESS (low) */, void* typeReg /* src: GUESS (low) */) {
    int entryCursor = 0;
    Struct_140c3d490_v11* globalFixups = (Struct_140c3d490_v11*)(sectionBase + (fixupHdr[5] + fixupHdr[8]));
    char* rootObject = (char*)rootSection + rootSection->unk04;
    char* dataBase = (char*)rootSection + object->unk14;
    char* savedDataBase = dataBase;
    int count = (fixupHdr[9] - fixupHdr[8]) / 4;
    if (count > 0) {
        intptr_t highWordOffset = -4LL - (intptr_t)globalFixups;
        int* unk08 = &globalFixups->unk08;
        intptr_t lowWordOffset = -(intptr_t)globalFixups;
        int* copy = fixupHdr;
        do {
            intptr_t objectOffset = unk08[-2];
            if ((int)objectOffset != -1) {
                intptr_t idx = unk08[-1];
                Struct_140c3d490_sec* sec = (Struct_140c3d490_sec*)&((hkPackfileSectionHeader*)sectionHdrs)[idx];
                char* typeSection;
                if (sec->unk18 != 0)
                    typeSection = (char*)rootSection + (sec->unk14 + unk08[0]);
                else
                    typeSection = nullptr;

                char* objAddr = dataBase + objectOffset;
                uint64_t unk28 = (uint64_t)((hkTypeInfoRegistry*)typeReg)->finishLoadedObject(objAddr, typeSection);
                if (unk28) {
                    if (finishedList) {
                        struct {
                            uint64_t ptr;
                            int offset;
                            int pad;
                        } finishedObject;
                        finishedObject.ptr = unk28;
                        finishedObject.offset = object->unk14 + (int)objectOffset;
                        if (finishedList->size == (finishedList->capAndFlags & 0x3FFFFFFF))
                            hkArrayUtil_reserveMore((void***)&hkContainerHeapAllocator_s_alloc, finishedList, 0x10);
                        char* dst = (char*)&((Struct_140c3d490_data_el*)finishedList->data)[finishedList->size];
                        if (dst)
                            _mm_storeu_ps((float*)dst, _mm_loadu_ps((const float*)&finishedObject));
                        ++finishedList->size;
                        copy = fixupHdr;
                        dataBase = savedDataBase;
                        if (objAddr == rootObject)
                            rootSection->unk28 = unk28;
                        goto next_iter;
                    }
                    intptr_t sectionData = (intptr_t)rootSection + (object->unk20 + object->unk14);
                    *(uint32_t*)((char*)unk08 + highWordOffset + sectionData) = unk28 >> 32;
                    *(uint32_t*)((char*)unk08 + lowWordOffset + sectionData) = unk28;
                }
                dataBase = savedDataBase;
                copy = fixupHdr;
            }
        next_iter:
            entryCursor += 3;
            unk08 += 3;
            count = (copy[9] - copy[8]) / 4;
        } while (entryCursor < count);
    }
    return (unsigned int)count;
}
