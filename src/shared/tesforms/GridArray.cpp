// GridArray: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/GridArray.h
#include "types/ConditionEvalContext.h"
#include "types/GridArray.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "skd_ints.h"

namespace {
// Struct_1403dbcf0_cursor: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1403dbcf0_cursor {
    unsigned char _pad_0[0x8];
    long long next;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_1403dbcf0_itemList_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1403dbcf0_itemList_el {
    unsigned char unk00[0x10];  // 00
};
}
struct ConditionEvalContext;
struct GridCellArray;
struct TESForm;
// Opaque_1403dbcf0_guard: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403dbcf0_guard;
namespace {
// Struct_1403dbcf0_item: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403dbcf0_item {
    unsigned char _pad_0[0x44];
    unsigned char cellState;  // 44  src: GUESS (low)
    unsigned char _pad_45[0x4F];
    unsigned int itemCapacity;  // 94  src: GUESS (medium)
    unsigned char _pad_98[0x18];
    long long itemList;  // B0  src: GUESS (low)
};
static_assert(sizeof(Struct_1403dbcf0_item) == 0xB8, "Struct_1403dbcf0_item layout");
}
extern "C" void* BSAutoLock_BSSpinLock_ctor(void* guard, void* lock);  // 140199fa0
extern "C" unsigned long long GridCellArray_Get(GridCellArray* a, void* b, void* c);  // 140227120
extern "C" unsigned int CheckRefAgainstConditionsFunc_operator(ConditionEvalContext* a, TESForm* b);  // 1403deaf0

// sub_1403dbcf0  name: BSTArray<BGSScene *,BSTArrayHeapAllocator>::ConditionalRemove<<lambda_d90fba811f1c37d739d2bbabb21152e7> >  // src: FO4_PDB (??$ConditionalRemove@V<lambda_d90fba811f1c37d739d2bbabb21152e7>@@@?$BSTArray@PEAVBGSScene@@VBSTArrayHeapAllocator@@@@QEAAXAEBV<lambda_d90fba811f1c37d739d2bbabb21152e7>@@_N@Z, best candidate within its source file (tools: small pool), confidence: low: score 10.0, 3.8 above the next one)
unsigned int GridArray::VisitMatchingItems(s64* ctxPtr /* src: GUESS (low) */, s64 target /* src: GUESS (medium) */) {
    SKD_FN(1403dbcf0);
    s64* ctx;  // src: GUESS (medium)
    unsigned int result;  // src: GUESS (medium)
    unsigned int row;  // src: GUESS (low)
    unsigned int length;  // src: GUESS (high)
    unsigned int col;  // src: GUESS (low)
    unsigned int count;  // src: GUESS (low)
    unsigned int savedRow;  // src: GUESS (low)
    unsigned int stopScan;  // src: GUESS (low)
    unsigned long long rangeEnd;  // src: GUESS (low)
    Struct_1403dbcf0_item* item;  // src: GUESS (medium)
    ConditionEvalContext* ctxValue;  // src: GUESS (low) [retyped ctxValue -> ConditionEvalContext: GUESS (confidence: low), read off the code]
    long long* cursor;  // src: GUESS (low)
    long long itemList;  // src: GUESS (low)
    long long* cursorEnd;  // src: GUESS (low)
    Opaque_1403dbcf0_guard* guard;  // src: GUESS (low)
    Opaque_1403dbcf0_guard* lockPtr;  // src: GUESS (low)
    volatile long* lockWord;  // src: GUESS (low)

    ctx = ctxPtr;
    result = 1;
    rangeEnd = 0;
    row = 0;
    savedRow = 0;
    length = this->length;
    if (!length)
        return 1;

LABEL_TOP:
    col = 0;
    count = length;
    if (!length)
        goto LABEL_32;

LABEL_INNER:
    count = length;
    if (result != 1)
        goto LABEL_32;
    item = (Struct_1403dbcf0_item*)*(long long*)GridCellArray_Get((GridCellArray*)this, (char*)(unsigned long long)row, (char*)(unsigned long long)col);
    if (item && item->cellState == 7) {
        if (!target)
            goto LABEL_9;
        if (target == (long long)item) {
            target = 0;
            goto LABEL_9;
        }
    }

LABEL_31:
    ++col;
    count = this->length;
    length = count;
    row = savedRow;
    if (col < count)
        goto LABEL_INNER;

LABEL_32:
    savedRow = ++row;
    length = count;
    if (row >= count)
        return result;
    goto LABEL_TOP;

LABEL_9:
    ctxValue = (ConditionEvalContext*)*ctx;
    // Lock the item's spin lock while its list is scanned.
    BSAutoLock_BSSpinLock_ctor(&guard, (void*)((long long)item + 0x120));
    cursor = nullptr;
    itemList = item->itemList;
    if (itemList) {
        rangeEnd = (unsigned long long)itemList + 0x10ULL * item->itemCapacity;
        stopScan = 0;
        cursor = (long long*)itemList;
        do {
            if ((unsigned long long)cursor >= rangeEnd)
                break;
            if (((Struct_1403dbcf0_cursor*)cursor)->next)
                stopScan = 1;
            else
                cursor += 2;
        } while (!stopScan);
        cursorEnd = (long long*)&((Struct_1403dbcf0_itemList_el*)itemList)[item->itemCapacity];
    } else {
        cursorEnd = nullptr;
    }
    result = 1;
    while (cursor != cursorEnd) {
        if (result != 1)
            break;
        result = CheckRefAgainstConditionsFunc_operator(ctxValue, (TESForm*)*cursor);
        do
            cursor += 2;
        while ((unsigned long long)cursor < rangeEnd && !((Struct_1403dbcf0_cursor*)cursor)->next);
    }
    lockPtr = guard;
    if (lockPtr) {
        _mm_lfence();
        lockWord = (volatile long*)lockPtr;
        if ((unsigned long)lockWord[0] == GetCurrentThreadId()) {
            if (lockWord[1] == 1) {
                rangeEnd = 0;
                lockWord[0] = 0;
                _mm_mfence();
                _InterlockedCompareExchange(lockWord + 1, 0, 1);
                ctx = ctxPtr;
                goto LABEL_31;
            }
            _InterlockedDecrement(lockWord + 1);
        }
    }
    rangeEnd = 0;
    ctx = ctxPtr;
    goto LABEL_31;
}
