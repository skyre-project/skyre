// name: MemoryManager::CompareAllocationTables  // src: GUESS (confidence: low) (returns true on any difference across a 0x28-byte record array and a string table, with the MemoryMa)
// sub_14039cf60: bool compare of two table-bearing objects (record array at +0x20, string array at +0x8); returns true on any difference.
#include "types/MemoryManager.h"

namespace {
// Struct_14039cf60_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14039cf60_self {
    unsigned char _pad_0[0x30];
    unsigned int recordCount;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_14039cf60_self) == 0x34, "Struct_14039cf60_self layout");
}

namespace {
struct Struct_14039cf60_recA;
}
namespace {
// Struct_14039cf60_other: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14039cf60_other {
    char isInitialized;  // 00  src: GUESS (low)
    unsigned char _pad_1[0x7];
    void* strings;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned int stringCount;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
    Struct_14039cf60_recA* records;  // 20  src: GUESS (medium)
    unsigned char _pad_28[0x8];
    unsigned int recordCount;  // 30  src: GUESS (medium)
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_14039cf60_other) == 0x38, "Struct_14039cf60_other layout");
}

namespace {
// Struct_14039cf60_recA: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14039cf60_recA {
    unsigned short unk00;               // 00
    unsigned short unk02;               // 02
    float unk04;                        // 04
    float unk08;                        // 08
    float unk0C;                        // 0C
    float unk10;                        // 10
    float unk14;                        // 14
    float unk18;                        // 18
    float unk1C;                        // 1C
    float unk20;                        // 20
    float unk24;                        // 24
};
static_assert(sizeof(Struct_14039cf60_recA) == 0x28, "Struct_14039cf60_recA layout");
}

extern "C" bool sub_14039cf60(MemoryManager* self, Struct_14039cf60_other* other /* src: GUESS (medium) */) {
    Struct_14039cf60_other* otherBytes = other;  // src: GUESS (medium) raw byte view of other
    unsigned recordCount = ((Struct_14039cf60_self*)self)->recordCount;  // src: GUESS (medium) count at +0x30
    bool result = false;
    if (recordCount == otherBytes->recordCount) {
        for (unsigned i = 0; i < recordCount; i++) {
            if (result)
                break;
            Struct_14039cf60_recA* recA = (Struct_14039cf60_recA*)(((char*)self->heapsByContext[1]) + (size_t)i * 0x28);  // src: GUESS (medium) 0x28-byte record
            Struct_14039cf60_recA* recB = &otherBytes->records[(size_t)i];  // src: GUESS (medium) 0x28-byte record
            result = recA->unk00 != recB->unk00 || recA->unk02 != recB->unk02 || recB->unk1C != recA->unk1C || recB->unk20 != recA->unk20 || recB->unk24 != recA->unk24 || recB->unk10 != recA->unk10 || recB->unk14 != recA->unk14 || recB->unk18 != recA->unk18 || recB->unk04 != recA->unk04 || recB->unk08 != recA->unk08 || recB->unk0C != recA->unk0C;
        }
    } else {
        result = true;
    }
    unsigned stringCount = (*(unsigned*)&self->heapsByContext);  // src: GUESS (medium) count at +0x18
    if (stringCount == otherBytes->stringCount && !result) {
        unsigned idx = 0;  // src: GUESS (medium) loop index over string table
        if (stringCount) {
            while (!result) {
                unsigned char* strA = ((unsigned char**)self->heaps)[(size_t)idx];  // src: GUESS (medium) string pointer from table at +0x8
                long long strDelta = ((char**)otherBytes->strings)[(size_t)idx] - (char*)strA;  // src: GUESS (medium) offset between the two strings
                unsigned char ca;  // src: GUESS (low) current character
                unsigned cmp;  // src: GUESS (medium) strcmp-style result
                for (;;) {
                    ca = *strA;
                    if (*strA != strA[strDelta])
                        break;
                    ++strA;
                    if (!ca) {
                        cmp = 0;
                        goto LABEL_28;
                    }
                }
                cmp = (ca < strA[strDelta]) ? 0xFFFFFFFFu : 1u;
            LABEL_28:
                result = cmp != 0;
                idx = idx + 1;
                if (idx >= stringCount) {
                    if (cmp)
                        return true;
                    goto LABEL_30;
                }
            }
        } else {
        LABEL_30:
            if ((char)self->initialized == otherBytes->isInitialized)
                return result;
        }
    }
    return true;
}
