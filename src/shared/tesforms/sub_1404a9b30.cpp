// name: BSTempEffect::FindDecal  // src: LE_MAP (?FindDecal@BSTempEffect@@SA_NAAV?$NiPointer@VBSTempEffect@@@@I_N@Z, best candidate within its source file (tools: small pool), confidence: low: score 7.9, 7.9 above the next one)
// sub_1404a9b30: scan global object table for matching id (+0x28), swap refcounted ref in *a1, release old.
#include <windows.h>
#include <intrin.h>
#include "types/NiRefObject.h"
#include "global_names.h"  // global names

namespace {
// Struct_1404a9b30_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404a9b30_entry {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x20];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int formID;                          // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404a9b30_entry) == 0x2C, "Struct_1404a9b30_entry layout");
}

extern "C" int DAT_1431eca88;
extern "C" int DAT_1431ecaa0;
extern "C" char DAT_1431eca90[];

extern "C" unsigned char sub_1404a9b30(volatile long** slot /* src: GUESS (medium) */, int formId /* src: GUESS (high) */, char useAltTable /* src: GUESS (low) */) {
    int count = g_BSTempEffectSimpleDecal_FinalizeGeometry_BSTArrayBase;  // src: GUESS (medium)
    unsigned char found = 0;  // src: GUESS (high)
    unsigned int index = 0;  // src: GUESS (high)
    if (useAltTable)
        count = g_Main_Shutdown_BSTArrayBase;
    if (count) {
        do {
            if (found)
                break;
            Struct_1404a9b30_entry* entry = (Struct_1404a9b30_entry*)*(char**)(g_FindAndRemoveGlobalEntryByKey_BSTArrayHeapAllocator + 8 * index);  // src: GUESS (medium)
            if (entry->formID == formId) {
                // swap the held ref for the matched entry, releasing the old one
                NiRefObject* oldRef = (NiRefObject*)*slot;  // src: GUESS (medium)
                if (*slot != (volatile long*)entry) {
                    _InterlockedIncrement((volatile long*)&entry->refCount);
                    *slot = (volatile long*)entry;
                    if (oldRef) {
                        if (_InterlockedExchangeAdd((volatile long*)&oldRef->_refCount, -1) == 1)
                            oldRef->DeleteThis();
                    }
                }
                found = 1;
            }
            unsigned int limit = g_BSTempEffectSimpleDecal_FinalizeGeometry_BSTArrayBase;  // src: GUESS (medium)
            index = index + 1;
            if (useAltTable)
                limit = g_Main_Shutdown_BSTArrayBase;
            if (index >= limit)
                break;
        } while (1);
    }
    return found;  // src: GUESS (low)
}
