// ExtraKeywords: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraKeywords.h
#include "types/ExtraKeywords.h"
#include <windows.h>
#include "global_names.h"  // global names
namespace {
// Struct_1401823a0_unk08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401823a0_unk08 {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
};
static_assert(sizeof(Struct_1401823a0_unk08) == 0xC, "Struct_1401823a0_unk08 layout");
}
namespace {
// Struct_1401823a0_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401823a0_slot {
    int handleBits;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    Struct_1401823a0_unk08* refObject;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401823a0_slot) == 0x10, "Struct_1401823a0_slot layout");
}
namespace {
// Struct_1401823a0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401823a0_self {
    unsigned char _pad_0[0x10];
    void* entries;  // 10  src: GUESS (low)
    unsigned char _pad_18[0x8];
    unsigned int count;  // 20  src: GUESS (low)
    unsigned char _pad_24[0x4];
    unsigned char lock[0x1];  // 28 only its address is used: extent unknown  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401823a0_self) == 0x30, "Struct_1401823a0_self layout");
}
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);
extern "C" void BSReadWriteLock_LockForWrite(void* lock);
extern "C" void BSReadWriteLock_UnlockForWrite(void* lock);
extern "C" float DAT_14324430c;
extern "C" char DAT_1421a4280[];
namespace {
struct LockGuard {
    char* l;
    ~LockGuard() {
        if (l) BSReadWriteLock_UnlockForWrite(l);
    }
};
}

// sub_1401823a0  name: ExtraKeywords::RemoveOverride  // src: FO4_PDB (?RemoveOverride@ExtraKeywords@@QEAAXAEBVBGSKeyword@@@Z, best candidate within its source file (tools: small pool), confidence: low: score 6.5, 2.7 above the next one)
// sub_1401823a0: lock self+0x28, find record by id in self->array (12-byte stride); if strong match return 1, else remove it.
unsigned char ExtraKeywords::RemoveOverride(int formId /* src: GUESS (medium) */) {
    SKD_FN(1401823a0);
    Struct_1401823a0_self* self = (Struct_1401823a0_self*)this;
    char* lock = (char*)&self->lock;  // src: GUESS (medium)
    BSReadWriteLock_LockForWrite(lock);
    LockGuard g = {lock};
    unsigned char result = 0;  // src: GUESS (medium)
    unsigned int count = self->count;  // src: GUESS (medium)
    unsigned int idx = 0;  // src: GUESS (medium)
    int found = 0;  // src: GUESS (medium)
    char* entries = 0;  // src: GUESS (medium)
    if (count) {
        entries = (char*)self->entries;
        do {
            if (formId == *(int*)(entries + 12 * idx + 4)) {
                found = 1;
                break;
            }
            idx++;
        } while (idx < count);
    }
    if (found) {
        float delta = *(float*)(entries + 12 * idx + 8) - AITimer_fTimer;  // src: GUESS (low)
        unsigned int key = *(unsigned int*)(entries + 12 * idx);  // src: GUESS (low)
        unsigned int index = key & 0xfffff;  // src: GUESS (low)
        unsigned int flagBits = key & 0x3f00000;  // src: GUESS (low)
        Struct_1401823a0_slot* slot = (Struct_1401823a0_slot*)(BSPointerHandleManager_5_HandleEntries + (index << 4));  // src: GUESS (low)
        if (delta > 0.0f && (((unsigned int)slot->handleBits >> 26) & 1) && ((unsigned int)slot->handleBits & 0x3f00000) == flagBits && (slot->refObject->unk08 >> 11) == index) {
            result = 1;
        } else {
            // Remove the entry: shift the tail down over it.
            int tailCount = 1;  // src: GUESS (low)
            int tail = count - idx - 1;  // src: GUESS (low)
            if ((unsigned int)tail < 1u) tailCount = tail;
            BSTArrayBase_MoveItems(&self->count, entries, idx, count - tailCount, tailCount, 12);
            --self->count;
        }
    }
    return result;
}
