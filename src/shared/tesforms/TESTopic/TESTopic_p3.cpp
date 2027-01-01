// TESTopic: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESTopic.h
#include "types/MemoryManager.h"
#include "types/TESTopicInfo.h"
#include "types/TESTopic.h"
#include <intrin.h>
#include <stdint.h>
#include "skd_ints.h"
#include "free_global_block.h"
#include "global_names.h"  // global names
struct MemoryManager;

// Opaque_1403ed880_childArray: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403ed880_childArray;

// sub_1403f02e0  name: TESTopic::InsertTopicInfoAt  // src: LE_MAP (?InsertTopicInfoAt@TESTopic@@AAEXIPAVTESTopicInfo@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
void TESTopic::InsertTopicInfoAt(unsigned int index /* src: GUESS (medium) */, TESTopicInfo* value /* src: GUESS (medium) */) {
    SKD_FN(1403f02e0);
    unsigned int insertIdx = index;  // src: GUESS (medium)
    this->Compact();
    unsigned int oldCount = this->numTopicInfos;  // src: GUESS (medium)
    if (insertIdx > oldCount) insertIdx = oldCount;
    unsigned int newCount = oldCount + 1;  // src: GUESS (medium)
    this->numTopicInfos = newCount;
    u64 mulHi;  // src: GUESS (low)
    unsigned long long mulLo = _umul128(8, newCount, &mulHi);  // src: GUESS (low)
    u64 allocSize = mulHi ? ~0ull : mulLo;  // src: GUESS (low)
    char* newArray = (char*)MemoryManager::Instance().Allocate(allocSize, 0, false);  // src: GUESS (medium)
    if (insertIdx) {
        u64 byteOff = 0;  // src: GUESS (low)
        u64 remaining = insertIdx;  // src: GUESS (low)
        do {
            *(void**)(newArray + byteOff) = *(void**)((char*)this->topicInfos + byteOff);
            byteOff += 8;
        } while (--remaining);
    }
    ((void**)newArray)[(unsigned long long)insertIdx] = value;
    if (insertIdx < this->numTopicInfos - 1) {
        unsigned int nextIdx;  // src: GUESS (low)
        do {
            nextIdx = insertIdx + 1;
            ((void**)newArray)[(unsigned long long)nextIdx] =
                ((void**)this->topicInfos)[insertIdx];
            insertIdx = nextIdx;
        } while (nextIdx < this->numTopicInfos - 1);
    }
    Opaque_1403ed880_childArray* oldArray = (Opaque_1403ed880_childArray*)this->topicInfos;  // src: GUESS (medium)
    FreeGameBlock(oldArray);
    this->topicInfos = (TESTopicInfo**)newArray;
}
