// CombatPathDestinationLocations: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatPathDestinationLocations.h
#include "types/CombatPathDestinationLocations.h"
#include <stdint.h>
#include "types/BGSSaveGameBuffer.h"
#include "types/CombatPath.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/TESForm.h"
#include "global_names.h"  // global names
struct Opaque_1408dbb00_a3;
struct Opaque_1408dbb00_a4;
struct BGSSaveGameBuffer;
namespace {
struct ArrayEntry {
    char sub[0x18];
    unsigned int val18;
    unsigned int pad1C;
};

struct EntryArray {
    ArrayEntry* data;
    void* unk08;
    unsigned int size;
};
}
extern "C" void BGSWorldLocation_SaveGame(void* self, BGSSaveGameBuffer* dst);
extern "C" void BGSSaveGameBuffer_SaveDataEndian(BGSSaveGameBuffer* self, const void* src, unsigned int n, int elemSize, int endian);
struct BGSLoadGameBuffer;
struct TESForm;
extern "C" TESForm* BGSWorldLocation_LoadGame(void* self, BGSLoadGameBuffer* buf);
extern "C" bool BSTArrayHeapAllocator_Allocate(void* arr, unsigned int want, int elemSize);
extern "C" bool BSTArrayHeapAllocator_Reallocate(void* arr, unsigned int want, unsigned int front, unsigned int gap, unsigned int tail, unsigned int elemSz);
extern "C" void* CombatPathT_InitElementRange(void* arr, unsigned int oldSize, unsigned int count);
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
namespace {
struct ArrayHeader {
    char* data;
    unsigned cap;
    unsigned padC;
    unsigned size;
    unsigned pad14;
};
}

// sub_1408dbb00  name: CombatPathDestinationLocations::SaveGame  // src: LE_MAP (?SaveGame@CombatPathDestinationLocations@@QBEXPAVBGSSaveGameBuffer@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Serializes a BSTArray of 0x20-byte records into a BGSSaveGameBuffer.
void CombatPathDestinationLocations::SaveGame(BGSSaveGameBuffer* saveGameBuffer, void* countSize__p, void* entrySize__p) {
    SKD_FN(1408dbb00);
    const EntryArray* object /* src: GUESS (low) */ = (const EntryArray*)this;
    Opaque_1408dbb00_a3* countSize /* src: GUESS (medium) */ = (Opaque_1408dbb00_a3*)countSize__p;
    Opaque_1408dbb00_a4* entrySize /* src: GUESS (medium) */ = (Opaque_1408dbb00_a4*)entrySize__p;
    unsigned int count = object ? object->size : 0;
    saveGameBuffer->SaveVariableSizedValue(count, countSize, entrySize);
    for (unsigned int i = 0; i < count; ++i) {
        ArrayEntry* entry = &object->data[i];
        BGSWorldLocation_SaveGame(entry, saveGameBuffer);
        BGSSaveGameBuffer_SaveDataEndian(saveGameBuffer, &entry->val18, 4, 4, 0);
    }
}

// sub_1408dbba0  name: CombatPathDestinationLocations::LoadGame  // src: LE_MAP (?LoadGame@CombatPathDestinationLocations@@QAEXPAVBGSLoadGameBuffer@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.7, 2.7 above the next one)
// sub_1408dbba0: resizes 0x20-stride array and deserializes elements from stream
void CombatPathDestinationLocations::LoadGame(BGSLoadGameBuffer* stream /* src: GUESS (high) */) {
    SKD_FN(1408dbba0);
    ArrayHeader* arr /* src: GUESS (high) */ = (ArrayHeader*)this;
    unsigned elemCount = stream->ReadVarCount();  // src: GUESS (medium) (read from stream first)
    if (elemCount != 0) {
        unsigned oldCount = arr->size;  // src: GUESS (medium) (size before resize)
        if (elemCount != oldCount) {
            unsigned capacity = arr->cap;  // src: GUESS (medium) (allocated capacity)
            if (elemCount > capacity) {
                bool grown;  // src: GUESS (medium) (result of resize call)
                if (capacity == 0) {
                    grown = BSTArrayHeapAllocator_Allocate(arr, elemCount, 0x20);
                } else {
                    grown = BSTArrayHeapAllocator_Reallocate(arr, elemCount, oldCount, 0, 0, 0x20);
                }
                if (!grown) {
                    goto read_loop;
                }
                unsigned oldSize = arr->size;  // src: GUESS (medium) (size before new elements are filled)
                CombatPathT_InitElementRange(arr, oldSize, elemCount - oldSize);
            } else if (elemCount >= oldCount) {
                unsigned addCount = elemCount - oldCount;  // src: GUESS (medium) (number of new elements)
                char* cur = arr->data + ((uintptr_t)oldCount << 5);  // src: GUESS (medium) (first new element)
                if (addCount != 0) {
                    uintptr_t remaining = addCount;  // src: GUESS (medium) (loop counter)
                    do {
                        *(float*)cur = NiPoint3_ZERO;
                        cur += 0x20;
                        *(float*)(cur - 0x1C) = g_HighProcessData_ctor_float;
                        *(float*)(cur - 0x18) = g_HighProcessData_ctor_float_2;
                        *(uint64_t*)(cur - 0x10) = 0;
                    } while (--remaining != 0);
                }
            }
        }
    }
    arr->size = elemCount;

read_loop:
    if (elemCount != 0) {
        uintptr_t byteOffset = 0;  // src: GUESS (medium) (offset of current element)
        uintptr_t remaining = elemCount;  // src: GUESS (medium) (loop counter)
        do {
            CombatPath* elem = (CombatPath*)(arr->data + byteOffset);  // src: GUESS (medium) (current element)
            BGSWorldLocation_LoadGame(elem, stream);
            stream->LoadDataEndian(&elem->lastState, 4);
            byteOffset += 0x20;
        } while (--remaining != 0);
    }
}
