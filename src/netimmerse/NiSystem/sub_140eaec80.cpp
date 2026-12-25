// name: EventTable::Remove  // src: GUESS (confidence: low) (removes a (target, callback) pair and shifts the tail down)
#include <windows.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

extern "C" char DAT_143281340[];
extern "C" unsigned int DAT_143281440;
extern "C" unsigned char DAT_143281445;

extern "C" void sub_140eaec80(long long target /* src: GUESS (medium) */, void (*callback)(void) /* src: GUESS (medium) */) {
    unsigned int entryCount = NiStaticDataManager_ms_uiNumLibraries;  // src: GUESS (medium)
    unsigned int removeIndex = 0;  // src: GUESS (medium)
    if (entryCount) {
        s64 probe = 0;  // src: GUESS (medium)
        do {
            // find the entry whose target and callback both match
            if (*(unsigned long long*)(NiStaticDataManager_ms_apfnInitFunctions + probe * 8) == (unsigned long long)target &&
                *(unsigned long long*)(NiStaticDataManager_ms_apfnInitFunctions + 0x80 + probe * 8) == (unsigned long long)callback)
                break;
            ++removeIndex;
            ++probe;
        } while (removeIndex < entryCount);
    }
    if (NiStaticDataManager_ms_bInitialized) {
        // flush pending callback before the table is modified
        callback();
        entryCount = NiStaticDataManager_ms_uiNumLibraries;
    }
    unsigned int newEntryCount = entryCount - 1;  // src: GUESS (medium)
    if (removeIndex < newEntryCount) {
        // shift the remaining entries down over the removed one
        unsigned long long writeIndex = removeIndex;  // src: GUESS (medium)
        do {
            ++removeIndex;
            *(unsigned long long*)(NiStaticDataManager_ms_apfnInitFunctions + writeIndex * 8) =
                *(unsigned long long*)(NiStaticDataManager_ms_apfnInitFunctions + removeIndex * 8);
            ++writeIndex;
            *(unsigned long long*)(NiStaticDataManager_ms_apfnInitFunctions + 0x78 + writeIndex * 8) =
                *(unsigned long long*)(NiStaticDataManager_ms_apfnInitFunctions + 0x80 + removeIndex * 8);
        } while (removeIndex < newEntryCount);
    }
    NiStaticDataManager_ms_uiNumLibraries = newEntryCount;
}
