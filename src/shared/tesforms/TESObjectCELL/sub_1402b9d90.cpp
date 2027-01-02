// name: TESObjectCELL_ReleaseGlobalRefTable  // src: GUESS (confidence: low) (walks a global 16-byte-stride table, decrements refcounts, zeroes the count; caller is TES::UpdateCellAnimations)
// sub_1402b9d90: if global table non-null and count nonzero, release each entry's inner refcounted object (vcall +8 on last ref), then zero the count.
#include "types/NiRefObject.h"
#include "types/TESObjectREFR.h"
#include "types/BSHandleRefObject.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1402b9d90_table: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402b9d90_table {
    unsigned char _pad_0[0x8];
    unsigned char reference[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1402b9d90_table) == 0x10, "Struct_1402b9d90_table layout");
}

extern "C" char* DAT_1431df168;
extern "C" unsigned int DAT_1431df178;

extern "C" void sub_1402b9d90() throw(...) {
    Struct_1402b9d90_table* table = (Struct_1402b9d90_table*)g_DestroyReferenceArray_data;  // src: GUESS (medium) global entry table base
    if (table) {
        unsigned int remaining = g_TESObjectCELL_ReleaseGlobalRefTable_BSTArrayBase;  // src: GUESS (medium) entry count
        if (remaining) {
            char* entry = (char*)&table->reference;  // src: GUESS (medium) first entry's object slot (16-byte stride)
            do {
                TESObjectREFR* refObj = (TESObjectREFR*)*(char**)entry;  // src: GUESS (low) refcounted object pointer
                if (refObj) {
                    NiRefObject* innerObj = (NiRefObject*)&static_cast<BSHandleRefObject&>(*refObj);  // src: GUESS (low) inner object owned by refObj
                    // Last reference (refcount drops to zero) releases the inner object.
                    if (((_InterlockedExchangeAdd((volatile long*)&refObj->_refCount, -1) - 1) & 0x3ff) == 0)
                        innerObj->DeleteThis();
                }
                entry += 0x10;
                --remaining;
            } while (remaining);
        }
        g_TESObjectCELL_ReleaseGlobalRefTable_BSTArrayBase = 0;
    }
}
