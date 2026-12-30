// name: hkTrackerTypeLayout_CreateFromClass  // src: GUESS (confidence: medium) (makes an hkTrackerTypeLayout from the hkClass that the tracker knows under the type's name)
// sub_140ac3a40: constructs an hkTrackerTypeLayout from an hkClass reflection descriptor
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryTracker__TypeDefinition.h"
#include "types/hkTrackerTypeLayout.h"
#include <windows.h>
#include <stdint.h>
#include "types/hkOstream.h"
#include "global_names.h"  // global names

namespace {
// Struct_140ac3a40_a1: a record only this function uses, as far as it is known; src: SHAPE (passed to methods of hkTrackerLayoutCalculator, field names from there)
struct Struct_140ac3a40_a1 {
    unsigned char _pad_0[0x20];
    unsigned char reportedType[0xC];           // 20  src: SHAPE (embedded object: address only)
    int reportedHashMask;                          // 2C  src: GUESS (medium)
    char* typeCache;                        // 30
};
static_assert(sizeof(Struct_140ac3a40_a1) == 0x38, "Struct_140ac3a40_a1 layout");
}

namespace {
// Struct_140ac3a40_cls: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ac3a40_cls {
    unsigned char _pad_0[0x10];
    unsigned short classSize;               // 10  src: GUESS (low)
    unsigned char align;                // 12  src: GUESS (low)
    unsigned char typeKind;                // 13  src: GUESS (low)
    unsigned char _pad_14[0x4];
    void* members;                        // 18  src: GUESS (medium)
    void* parentName;                        // 20  src: GUESS (low)
    unsigned short memberCount;               // 28  src: GUESS (medium)
    unsigned char isVirtual;                // 2A  src: GUESS (medium)
    unsigned char parentOffset;                // 2B  src: GUESS (medium)
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_140ac3a40_cls) == 0x30, "Struct_140ac3a40_cls layout");
}

namespace {
// Struct_140ac3a40_dst: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ac3a40_dst {
    long long memType;                    // 00  src: GUESS (low)
    unsigned short memOff;               // 08  src: GUESS (low)
    unsigned short unk0A;               // 0A
    unsigned char _pad_C[0x4];
    void* name;                        // 10  src: GUESS (low)
    int flags;                          // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140ac3a40_dst) == 0x20, "Struct_140ac3a40_dst layout");
}

namespace {
// Struct_140ac3a40_mem: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ac3a40_mem {
    unsigned short offset;               // 00  src: GUESS (medium)
    unsigned short unk02;               // 02
    unsigned char _pad_4[0x4];
    void* typeName;                        // 08  src: GUESS (medium)
    void* name;                        // 10  src: GUESS (low)
    unsigned char memberFlags;                // 18  src: GUESS (medium)
    unsigned char _pad_19[0x7];
};
static_assert(sizeof(Struct_140ac3a40_mem) == 0x20, "Struct_140ac3a40_mem layout");
}

namespace {
struct ArrData {
    void* data;
    int size;
    int capacityAndFlags;
};

struct Map {
    char pad[0x18];
};
}

extern "C" void* vtbl_1419c0528[];
extern "C" void** DAT_1420bce08;
extern "C" unsigned int DAT_14325a844;

extern "C" int hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" int hkMapBase_findKey(void* m, void* key);  // 140aa6700
extern "C" unsigned long long hkMapBase_insert_a6a60(Map* m, void* alloc, unsigned long long key, unsigned long long val);  // 140aa6a60
extern "C" hkOstream* hkOstream_hkOstream_FromMemory(char* self, void* stream, unsigned int cap, unsigned char flag);  // 140aaed20
extern "C" void hkOstream_dtor_aeed0(void** self);  // 140aaeed0
extern "C" long long hkTrackerTypeTreeParser_parseType_b9aa0(char* typeName, char* cache);  // 140ab9aa0
extern "C" void hkTrackerTypeTreeNode_dumpType_bb980(void* self, void* out);  // 140abb980
extern "C" hkMemoryTracker__TypeDefinition* hkMemoryTracker_findTypeDefinition(void* self, void* name);  // 140ac20b0
extern "C" void* hkMemoryTracker_findClassDefinition_c2210(void* tracker, void* name);  // 140ac2210
extern "C" void* hkMemoryTracker_getInstance();  // 140ac2240
extern "C" unsigned long long hkTrackerLayoutCalculator_calcTypeInfo(char* self, unsigned int* type, char* typeInfo);  // 140ac3330

extern "C" hkTrackerTypeLayout* sub_140ac3a40(Struct_140ac3a40_a1* calc /* src: GUESS (high) */, int* key /* src: GUESS (medium) */) {
    if (((*key - 0x10) & 0xFFFFFFFD) != 0)
        return nullptr;

    void* reg = hkMemoryTracker_getInstance();
    Struct_140ac3a40_cls* cls = (Struct_140ac3a40_cls*)hkMemoryTracker_findTypeDefinition(reg, key + 2);
    if (!cls) {
        if (hkMapBase_findKey(&calc->reportedType, key) > calc->reportedHashMask) {
            char streamBuf[0x20];
            char strBuf[0x100];
            hkOstream_hkOstream_FromMemory(streamBuf, strBuf, 0x100u, 1u);
            hkTrackerTypeTreeNode_dumpType_bb980(key, streamBuf);
            hkMapBase_insert_a6a60((Map*)&calc->reportedType, &hkContainerHeapAllocator_s_alloc, (unsigned long long)key, 1ULL);
            hkOstream_dtor_aeed0((void**)streamBuf);
        }
        return nullptr;
    }

    if (!cls->typeKind)
        return nullptr;

    void*** tls = (void***)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    void** alloc = tls[0xB];
    hkTrackerTypeLayout* layout = (hkTrackerTypeLayout*)(char*)((hkMemoryAllocator*)alloc)->blockAlloc(0x40ULL);

    layout->memSizeAndFlags = 0x40;
    uint16_t classSize = cls->classSize;
    uint8_t align = cls->align;
    *(uint32_t*)&layout->memSizeAndFlags = 0x1FFFF;
    *(void**)&layout->type = key;

    ArrData* members = (ArrData*)&layout->members;
    *(void***)layout = vtbl_1419c0528;
    members->data = nullptr;
    members->size = 0;
    members->capacityAndFlags = 0x80000000;

    layout->nameBuffer.data = nullptr;
    layout->nameBuffer.size = 0;
    *(uint32_t*)&layout->nameBuffer.capacityAndFlags = 0x80000000;
    layout->alignment = align;
    layout->size = classSize;
    *(uint16_t*)&layout->isVirtual = 0;
    *(uint8_t*)&layout->hasReferenceInfo = 0;

    if (cls->typeKind == 2) {
        *(uint16_t*)&layout->fullScan = 0x101;
        return layout;
    }

    int baseOffset = 0;
    *(uint8_t*)&layout->isVirtual = cls->isVirtual != 0;

    do {
        int i = 0;
        if (cls->memberCount != 0) {
            long long off = 0;
            do {
                Struct_140ac3a40_mem* mem = (Struct_140ac3a40_mem*)((char*)cls->members + off);
                uint16_t memOff = baseOffset + mem->offset;
                long long memType = hkTrackerTypeTreeParser_parseType_b9aa0((char*)mem->typeName, calc->typeCache);
                if (memType) {
                    if (members->size == (members->capacityAndFlags & 0x3FFFFFFF))
                        hkArrayUtil_reserveMore(&hkContainerHeapAllocator_s_alloc, members, 0x20);
                    Struct_140ac3a40_dst* dst = &((Struct_140ac3a40_dst*)members->data)[(long long)members->size];
                    members->size++;
                    int flags = (mem->memberFlags & 1) ? 1 : 0;
                    dst->memType = memType;
                    dst->name = mem->name;
                    dst->memOff = memOff;
                    dst->unk0A = mem->unk02;
                    dst->flags = flags;
                }
                ++i;
                off += 0x20;
            } while (i < cls->memberCount);
        }
        void* parentName = cls->parentName;
        if (!parentName)
            break;
        baseOffset += (int8_t)cls->parentOffset;
        cls = (Struct_140ac3a40_cls*)hkMemoryTracker_findClassDefinition_c2210(reg, parentName);
    } while (cls);

    if (layout->members.size > 0) {
        char info[0x20];
        int idx = 0;
        long long byteOff = 0;
        do {
            unsigned int* elemType = *(unsigned int**)((char*)members->data + byteOff);
            if (!hkTrackerLayoutCalculator_calcTypeInfo((char*)calc, elemType, info) && info[0xD] != 0) {
                *(uint8_t*)&layout->hasReferenceInfo = 1;
                break;
            }
            ++idx;
            byteOff += 0x20;
        } while (idx < layout->members.size);
    }

    return layout;
}
