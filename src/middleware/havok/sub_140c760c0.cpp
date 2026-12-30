// name: hkBinaryPackfileWriter::doDeferredWrites  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.300, 3 matched callees agree; declared void hkBinaryPackfileWriter::doDeferredWrites(hkBinaryPackfileWriter::SaveContext &,int))
// sub_140c760c0: writes section fixup tables, section records, and header fields to a stream
#include "types/hkBinaryPackfileWriter.h"
#include <stdint.h>
#include <intrin.h>
#include "types/hkOArchive.h"
#include "global_names.h"  // global names

namespace {
// Struct_140c760c0_entries: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c760c0_entries {
    unsigned char _pad_0[0x8];
    void* targetAddress;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140c760c0_unk18: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c760c0_unk18 {
    unsigned char _pad_0[0x4];
    int offset;  // 04  src: GUESS (medium)
};
}

namespace {
// Struct_140c760c0_unk20: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c760c0_unk20 {
    unsigned char _pad_0[0x8];
    void* className;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140c760c0_hkStructureLayout_HostLayoutRules: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c760c0_hkStructureLayout_HostLayoutRules {
    unsigned char _pad_0[0x1];
    unsigned char isLittleEndian;  // 01  src: GUESS (low)
};
}

namespace {
// Struct_140c760c0_unk08_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c760c0_unk08_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x28];
};
static_assert(sizeof(Struct_140c760c0_unk08_el) == 0x30, "Struct_140c760c0_unk08_el layout");
}

namespace {
// Struct_140c760c0_unk18_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c760c0_unk18_el {
    int unk00;                          // 00
    int unk04;                          // 04
};
static_assert(sizeof(Struct_140c760c0_unk18_el) == 0x8, "Struct_140c760c0_unk18_el layout");
}

namespace {
// Struct_140c760c0_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c760c0_data_el {
    char* address;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x20];
};
static_assert(sizeof(Struct_140c760c0_data_el) == 0x28, "Struct_140c760c0_data_el layout");
}

namespace {
// Struct_140c760c0_DAT_1420bce08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c760c0_DAT_1420bce08 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140c760c0_DAT_1420bce08) == 0x28, "Struct_140c760c0_DAT_1420bce08 layout");
}

namespace {
// Struct_140c760c0_sec: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c760c0_sec {
    unsigned char _pad_0[0x14];
    int dataStart;  // 14  src: GUESS (medium)
    unsigned char _pad_18[0x4];
    int globalFixupsOffset;  // 1C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c760c0_sec) == 0x20, "Struct_140c760c0_sec layout");
}

namespace {
// Struct_140c760c0_sec2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c760c0_sec2 {
    unsigned char _pad_0[0x14];
    int dataStart;  // 14  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    int virtualFixupsOffset;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c760c0_sec2) == 0x24, "Struct_140c760c0_sec2 layout");
}

namespace {
// Struct_140c760c0_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c760c0_a2 {
    unsigned char _pad_0[0x8];
    Struct_140c760c0_unk08_el* sectionHeaders;   // 08  src: GUESS (medium)
    int sectionCount;                          // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    Struct_140c760c0_unk18_el* pairs;  // 18  src: GUESS (low)
    unsigned char _pad_20[0x8];
    void* streamWriter;                        // 28  src: GUESS (medium)
    unsigned char platformWriter[0x20];          // 30  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char stringOffsetMap[0x18];          // 50  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* sectionFixups;                        // 68  src: GUESS (medium)
    unsigned char _pad_70[0x8];
    char byteSwap;  // 78  src: GUESS (medium)
    unsigned char _pad_79[0x7];
};
static_assert(sizeof(Struct_140c760c0_a2) == 0x80, "Struct_140c760c0_a2 layout");
}

namespace {
// Struct_140c760c0_fix: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c760c0_fix {
    unsigned char _pad_0[0x10];
    void* entries;                        // 10  src: GUESS (low)
    int fixupCount;                          // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140c760c0_fix) == 0x20, "Struct_140c760c0_fix layout");
}

namespace {
// Struct_140c760c0_fix2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c760c0_fix2 {
    unsigned char _pad_0[0x20];
    void* virtualFixups;                        // 20  src: GUESS (medium)
    int virtualFixupCount;                          // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_140c760c0_fix2) == 0x30, "Struct_140c760c0_fix2 layout");
}

namespace {
struct ArrData {
    int* data;
    int size;
    unsigned int capAndFlags;
};

struct TempBlock {
    ArrData a0;
    ArrData a1;
    ArrData a2;
    ArrData a3;
    void* tail;
};
}  // namespace

extern "C" void** DAT_1420bce08;
extern "C" unsigned int DAT_1420c2888;
extern "C" char DAT_143260ff0[];

extern "C" void hkArrayUtil_reserve(void*** alloc, ArrData* d, int count, int elemSize);  // 140aa36f0
extern "C" __int64 hkContainerHeapAllocator_Allocator_bufFree(void* a1, void* buffer, unsigned int bytes);  // 140aa3c80
extern "C" int hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(void* table, void* key, unsigned long long defaultVal);  // 140aa6960
extern "C" unsigned long long hkClass_getName(char* a);  // 140ab16c0
extern "C" void* hkCachedHashMap_getWithDefault(void* a, void* b, void* c);  // 140ab5ab0
extern "C" hkOArchive* hkOArchive_ctor(char* self, char* streamWriter, char byteswap);  // 140ab7730
extern "C" void** hkOArchive_dtor_b78d0(void** self);  // 140ab78d0
extern "C" long long hkOArchive_write32(long long self, int number);  // 140ab79d0
extern "C" void sub_140ab7b90(char* a, char* b, char* c);
extern "C" void hkRelocationInfo_dtor(char* self);  // 140b32080
extern "C" char* hkPlatformObjectWriter_getLayout(char* a);  // 140cba340

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void** sub_140c760c0(hkBinaryPackfileWriter* packWriter /* src: GUESS (low) */, Struct_140c760c0_a2* blob /* src: GUESS (low) */, unsigned int seekPos /* src: GUESS (low) */) {
    void* writer1[4];
    void* writer2[4];

    hkOArchive_ctor((char*)writer1, (char*)blob->streamWriter, blob->byteSwap);

    int idx = 0;
    if (blob->sectionCount > 0) {
        long long off30 = 0;
        long long off48 = 0;
        do {
            Struct_140c760c0_sec* sec = (Struct_140c760c0_sec*)((char*)blob->sectionHeaders + off30);
            Struct_140c760c0_fix* fix = (Struct_140c760c0_fix*)((char*)blob->sectionFixups + off48);

            ArrData arr1;
            arr1.data = nullptr;
            arr1.size = 0;
            arr1.capAndFlags = 0x80000000u;

            int newSize1 = 3 * fix->fixupCount;
            int curSize1 = 0;
            int* data1 = nullptr;
            if (newSize1 > 0) {
                hkArrayUtil_reserve(&hkContainerHeapAllocator_s_alloc, &arr1, newSize1 < 0 ? 0 : newSize1, 4);
                curSize1 = arr1.size;
                data1 = arr1.data;
            }
            int diff1 = newSize1 - curSize1;
            int* fillPtr = data1 + curSize1;
            if (diff1 > 0) {
                __stosd((unsigned long*)fillPtr, 0xFFFFFFFFu, diff1);
            }
            arr1.size = newSize1;

            int i = 0;
            if (fix->fixupCount > 0) {
                char* lookup = (char*)&packWriter->knownObjects;
                long long outOff = 8;
                long long inOff = 0;
                do {
                    char* entries = (char*)fix->entries;
                    int res = hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(lookup, ((Struct_140c760c0_entries*)((char*)entries + inOff))->targetAddress, 0xFFFFFFFFFFFFFFFDull);
                    if (res >= 0) {
                        long long pairOff = (long long)res * 8;
                        char* pairs = (char*)blob->pairs;
                        if (*(int*)(pairs + pairOff) >= 0) {
                            char* base1 = (char*)fix->entries;
                            int val0 = *(int*)(base1 + inOff) - sec->dataStart;
                            *(int*)((char*)arr1.data + outOff - 8) = val0;
                            *(int*)((char*)arr1.data + outOff - 4) = *(int*)((char*)blob->pairs + pairOff);
                            *(int*)((char*)arr1.data + outOff) = ((Struct_140c760c0_unk18*)((char*)blob->pairs + pairOff))->offset;
                            outOff += 0xC;
                        }
                    }
                    ++i;
                    inOff += 0x20;
                } while (i < fix->fixupCount);
            }

            void* stream1 = blob->streamWriter;
            (*(void (**)(void*, unsigned int, unsigned int))(*(char**)stream1 + 0x38))(
                stream1,
                sec->globalFixupsOffset + sec->dataStart,
                0);
            sub_140ab7b90((char*)writer1, (char*)arr1.data, (char*)(uintptr_t)(unsigned int)arr1.size);

            arr1.size = 0;
            if ((int)arr1.capAndFlags >= 0) {
                (*(void (**)(void***, int*, unsigned int))((Struct_140c760c0_DAT_1420bce08*)hkContainerHeapAllocator_s_alloc)->unk20)(
                    &hkContainerHeapAllocator_s_alloc,
                    arr1.data,
                    (arr1.capAndFlags & 0x3FFFFFFFu) << 2);
            }

            Struct_140c760c0_fix2* fix2 = (Struct_140c760c0_fix2*)((char*)blob->sectionFixups + off48);
            Struct_140c760c0_sec2* sec2 = (Struct_140c760c0_sec2*)((char*)blob->sectionHeaders + off30);

            ArrData arr2;
            arr2.data = nullptr;
            arr2.size = 0;
            arr2.capAndFlags = 0x80000000u;

            int count2 = fix2->virtualFixupCount;
            arr1.data = nullptr;
            arr1.capAndFlags = 0x80000000u;

            int newSize2 = 3 * count2;
            if (newSize2 > 0) {
                hkArrayUtil_reserve(&hkContainerHeapAllocator_s_alloc, &arr2, newSize2 < 0 ? 0 : newSize2, 4);
            }
            arr2.size = newSize2;

            int k = 0;
            if (fix2->virtualFixupCount > 0) {
                long long inOff2 = 0;
                long long outOff2 = 8;
                do {
                    char* entries2 = (char*)fix2->virtualFixups;
                    int relOffset = *(int*)(entries2 + inOff2) - sec2->dataStart;
                    *(int*)((char*)arr2.data + outOff2 - 8) = relOffset;
                    *(int*)((char*)arr2.data + outOff2 - 4) = 0;
                    void* mappedIdx = hkCachedHashMap_getWithDefault(
                        &blob->stringOffsetMap,
                        ((Struct_140c760c0_unk20*)((char*)fix2->virtualFixups + inOff2))->className,
                        (void*)-1ll);
                    inOff2 += 0x10;
                    ++k;
                    outOff2 += 0xC;
                    *(int*)((char*)arr2.data + outOff2 - 0xC) = (int)(intptr_t)mappedIdx;
                } while (k < fix2->virtualFixupCount);
            }

            void* stream2 = blob->streamWriter;
            (*(void (**)(void*, unsigned int, unsigned int))(*(char**)stream2 + 0x38))(
                stream2,
                sec2->virtualFixupsOffset + sec2->dataStart,
                0);
            sub_140ab7b90((char*)writer1, (char*)arr2.data, (char*)(uintptr_t)(unsigned int)arr2.size);

            arr2.size = 0;
            if ((int)arr2.capAndFlags >= 0) {
                (*(void (**)(void***, int*, unsigned int))((Struct_140c760c0_DAT_1420bce08*)hkContainerHeapAllocator_s_alloc)->unk20)(
                    &hkContainerHeapAllocator_s_alloc,
                    arr2.data,
                    (arr2.capAndFlags & 0x3FFFFFFFu) << 2);
            }

            off30 += 0x30;
            off48 += 0x48;
            arr2.data = nullptr;
            arr2.capAndFlags = 0x80000000u;
            ++idx;
        } while (idx < blob->sectionCount);
    }

    void* stream3 = blob->streamWriter;
    (*(void (**)(void*, unsigned int, unsigned int))(*(char**)stream3 + 0x38))(stream3, seekPos, 0);

    for (int j = 0; j < blob->sectionCount; ++j) {
        TempBlock tmp;
        tmp.a0.data = nullptr;
        tmp.a0.size = 0;
        tmp.a0.capAndFlags = 0x80000000u;
        tmp.a1.data = nullptr;
        tmp.a1.size = 0;
        tmp.a1.capAndFlags = 0x80000000u;
        tmp.a2.data = nullptr;
        tmp.a2.size = 0;
        tmp.a2.capAndFlags = 0x80000000u;
        tmp.a3.data = nullptr;
        tmp.a3.size = 0;
        tmp.a3.capAndFlags = 0x80000000u;
        tmp.tail = nullptr;

        char* obj30 = (char*)&blob->platformWriter;
        (*(void (**)(char*, void*, char*, char*, TempBlock*))(*(char**)obj30 + 0x18))(
            obj30,
            blob->streamWriter,
            (char*)(blob->sectionHeaders)[(long long)j].unk00,
            hkPackfileSectionHeaderClass,
            &tmp);
        hkRelocationInfo_dtor((char*)&tmp);
    }

    void* stream4 = blob->streamWriter;
    (*(void (**)(void*, unsigned int, unsigned int))(*(char**)stream4 + 0x38))(stream4, 0x18u, 0);

    unsigned int* hdr = (unsigned int*)hkPlatformObjectWriter_getLayout((char*)&blob->platformWriter);
    char diffByte = (unsigned char)(*hdr >> 8) != ((Struct_140c760c0_hkStructureLayout_HostLayoutRules*)(&hkStructureLayout_HostLayoutRules))->isLittleEndian;
    hkOArchive_ctor((char*)writer2, (char*)blob->streamWriter, diffByte);

    long long c8Idx1 = packWriter->contentsPtrPWIndex;
    hkOArchive_write32((long long)writer2, blob->pairs[c8Idx1].unk00);

    long long c8Idx2 = packWriter->contentsPtrPWIndex;
    hkOArchive_write32((long long)writer2, blob->pairs[c8Idx2].unk04);

    long long ccIdx = packWriter->contentsClassPWIndex;
    char* targetObj = ((Struct_140c760c0_data_el*)packWriter->pendingWrites.data)[ccIdx].address;
    hkOArchive_write32((long long)writer2, 0);

    unsigned long long key = hkClass_getName(targetObj);
    void* mapped = hkCachedHashMap_getWithDefault(&blob->stringOffsetMap, (void*)key, (void*)-1ll);
    hkOArchive_write32((long long)writer2, (int)(intptr_t)mapped);

    hkOArchive_dtor_b78d0(writer2);
    return hkOArchive_dtor_b78d0(writer1);
}
