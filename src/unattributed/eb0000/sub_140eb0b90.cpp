// name: FreeSmallBlock  // src: GUESS (confidence: medium) (locks a per-slot critical section, finds the block containing addr, stores a free index, releases an)
// sub_140eb0b90: lock a per-slot table, locate the block containing a2, update its refcount/free-list links, unlock.
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "skd_ints.h"

namespace {
// Struct_140eb0b90_curBlock: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140eb0b90_curBlock {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x1];           // 08  src: SHAPE (embedded object: address only)
    unsigned char unk09[0x7];           // 09  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140eb0b90_curBlock) == 0x10, "Struct_140eb0b90_curBlock layout");
}

namespace {
// Struct_140eb0b90_activeBlock: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140eb0b90_activeBlock {
    unsigned char _pad_0[0x9];
    unsigned char unk09[0x7];  // 09  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140eb0b90_activeBlock) == 0x10, "Struct_140eb0b90_activeBlock layout");
}

extern "C" void sub_140eacd60(void* block /* src: GUESS (low) */);

namespace {
struct Pair16 {
    unsigned long long lo, hi;
};
}

extern "C" void sub_140eb0b90(char* table /* src: GUESS (medium) */, unsigned char* addr /* src: GUESS (medium) */, u64 slotIndex /* src: GUESS (medium) */) {
    char* slot = table + (slotIndex << 8);  // src: GUESS (medium)
    EnterCriticalSection((LPCRITICAL_SECTION)(slot - 0x80));
    Struct_140eb0b90_curBlock* curBlock = (Struct_140eb0b90_curBlock*)*(unsigned long long**)(slot - 0xD0);  // src: GUESS (medium)
    unsigned long long* altBlock = 0;  // src: GUESS (low)
    unsigned long long blockSize = *(unsigned long long*)(slot - 0x100);  // src: GUESS (medium)
    unsigned long long* blockBegin = *(unsigned long long**)(slot - 0xF0);  // src: GUESS (medium)
    unsigned long long blockSpan = blockSize * *(unsigned char*)(slot - 0xF8);  // src: GUESS (low)
    unsigned long long* blockEnd = &blockBegin[2 * *(unsigned long long*)(slot - 0xE8)];  // src: GUESS (low)
    if ((unsigned long long*)curBlock + 2 != blockEnd)
        altBlock = (unsigned long long*)curBlock + 2;
LABEL_3:
    while (!curBlock) {
    LABEL_14:
        if (altBlock)
            goto LABEL_15;
    }
    while (1) {
        if (*(unsigned long long*)curBlock <= (unsigned long long)addr && (unsigned long long)addr < blockSpan + *(unsigned long long*)curBlock)
            goto LABEL_9;
        if ((unsigned long long*)curBlock != blockBegin) {
            --curBlock;
            goto LABEL_14;
        }
        curBlock = 0;
        if (!altBlock)
            goto LABEL_8;
    LABEL_15:
        if (*altBlock <= (unsigned long long)addr && (unsigned long long)addr < blockSpan + *altBlock)
            break;
        altBlock += 2;
        if (altBlock != blockEnd)
            goto LABEL_3;
        altBlock = 0;
        if (!curBlock) {
        LABEL_8:
            curBlock = 0;
            goto LABEL_9;
        }
    }
    curBlock = (Struct_140eb0b90_curBlock*)altBlock;
LABEL_9:
    *(unsigned long long**)(slot - 0xD0) = (unsigned long long*)curBlock;
    *addr = *((unsigned char*)curBlock->unk08);
    unsigned long long offset = (unsigned long long)(addr - *(unsigned long long*)curBlock);  // src: GUESS (medium)
    ++*((unsigned char*)curBlock->unk09);
    *((unsigned char*)curBlock->unk08) = offset / blockSize;
    unsigned long long* activeBlock = *(unsigned long long**)(slot - 0xD0);  // src: GUESS (medium)
    if (*((unsigned char*)((Struct_140eb0b90_activeBlock*)activeBlock)->unk09) == *(unsigned char*)(slot - 0xF8)) {
        unsigned long long* spareBlock = *(unsigned long long**)(slot - 0xC8);  // src: GUESS (low)
        if (spareBlock) {
            unsigned long long* lastBlock = (unsigned long long*)(*(char**)(slot - 0xF0) - 0x10 + 0x10 * *(unsigned long long*)(slot - 0xE8));  // src: GUESS (low)
            if (lastBlock == activeBlock) {
                *(unsigned long long**)(slot - 0xD0) = spareBlock;
            } else if (lastBlock != spareBlock) {
                Pair16 tmp = *(Pair16*)spareBlock;  // src: GUESS (low)
                *(Pair16*)spareBlock = *(Pair16*)lastBlock;
                *(Pair16*)lastBlock = tmp;
            }
            sub_140eacd60((char*)*lastBlock);
            activeBlock = *(unsigned long long**)(slot - 0xD0);
            --*(unsigned long long*)(slot - 0xE8);
            *(unsigned long long**)(slot - 0xD8) = activeBlock;
        }
        *(unsigned long long**)(slot - 0xC8) = activeBlock;
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)(slot - 0x80));
}
