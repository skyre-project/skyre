// name: TESForm::FindFirstHandleOfType  // src: GUESS (confidence: low) (scans 16-byte handle entries, refcounts each, stores first type-matching object via outObj)
// sub_1402cf710: scan 16-byte handle entries, ref-count each live one, store the first type-matching object into **a2, release the rest.
#include "types/NiRefObject.h"
#include <intrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_1402cf710_handle: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402cf710_handle {
    unsigned char _pad_0[0x20];
    unsigned char handleRefBase[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char refCount[0x18];          // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* baseObject;                        // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402cf710_handle) == 0x48, "Struct_1402cf710_handle layout");
}

namespace {
// Struct_1402cf710_outSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402cf710_outSlot {
    void* foundRef;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402cf710_outSlot) == 0x8, "Struct_1402cf710_outSlot layout");
}

namespace {
// Struct_1402cf710_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402cf710_self {
    unsigned char _pad_0[0x4];
    unsigned int capacity;  // 04  src: GUESS (medium)
    unsigned char _pad_8[0x18];
    void* entryArray;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_1402cf710_self) == 0x28, "Struct_1402cf710_self layout");
}

extern "C" void* DAT_1421a3690;

extern "C" long long sub_1402cf710(Struct_1402cf710_self* self /* src: GUESS (medium) */, void*** outObj /* src: GUESS (medium) */) {
    long long* cursor = nullptr;  // src: GUESS (high) scan cursor over entries
    unsigned long long entryEnd = 0;  // src: GUESS (medium)
    long long* arrayEnd;  // src: GUESS (medium)
    s64 result;  // src: GUESS (low) 0 = match stored, 1 = keep scanning

    long long entryArray = (long long)self->entryArray;  // src: GUESS (medium)
    if (entryArray) {
        entryEnd = entryArray + 0x10LL * self->capacity;
        unsigned char found = 0;  // src: GUESS (medium) skip empty slots
        cursor = (long long*)self->entryArray;
        do {
            if ((unsigned long long)cursor >= entryEnd)
                break;
            if (cursor[1])
                found = 1;
            else
                cursor += 2;
        } while (!found);
        arrayEnd = (long long*)(entryArray + 0x10LL * self->capacity);
    } else {
        arrayEnd = nullptr;
    }

    result = 1;
    while (cursor != arrayEnd) {
        if ((int)result != 1)
            break;
        Struct_1402cf710_handle* handle = (Struct_1402cf710_handle*)*cursor;  // src: GUESS (medium) object pointer of the current entry
        if (handle)
            _InterlockedIncrement((volatile long*)&handle->refCount);
        Struct_1402cf710_outSlot* outSlot = (Struct_1402cf710_outSlot*)*outObj;  // src: GUESS (medium) caller's output slot
        if (handle && handle->baseObject == pDefLootBag) {
            *(long long*)outSlot->foundRef = (long long)handle;
            char* refHolder = (char*)&handle->handleRefBase;  // src: GUESS (medium) ref-counted holder
            if ((_InterlockedDecrement((volatile long*)(refHolder + 8)) & 0x3FF) == 0)
                ((NiRefObject*)refHolder)->DeleteThis();
            result = 0;
        } else {
            if (handle) {
                char* refHolder = (char*)&handle->handleRefBase;  // src: GUESS (medium) ref-counted holder
                if ((_InterlockedDecrement((volatile long*)(refHolder + 8)) & 0x3FF) == 0)
                    (*(void (**)(void*, void**))(*(char**)refHolder + 8))(refHolder, (void**)outSlot);
            }
            result = 1;
        }
        do
            cursor += 2;
        while ((unsigned long long)cursor < entryEnd && !cursor[1]);
    }
    return result;
}
