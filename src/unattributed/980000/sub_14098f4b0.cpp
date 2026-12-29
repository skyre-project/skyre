// name: IsReverseIndexedEntryValid  // src: GUESS (confidence: low) (indexes a global array from its end, returns true if the entry is non-null and passes a predicate)
#include "types/BGSSaveLoadFileEntry.h"
#include "global_names.h"  // global names

// Opaque_14098f4b0_a1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14098f4b0_a1;
extern "C" char* BGSSaveLoadManager_GetSaveFileList(void* a);  // 1406239f0
extern "C" char BGSSaveLoadFileEntry_IsCorrupt(BGSSaveLoadFileEntry* a);  // 140614900
extern "C" char* DAT_143223e60;

extern "C" bool sub_14098f4b0(Opaque_14098f4b0_a1* a1 /* src: GUESS (low) */, unsigned int index /* src: GUESS (medium) */) {
    bool result = false;  // src: GUESS (medium)
    // Index is counted from the end of the array: slot = count - index - 1.
    if (index < *(unsigned int*)(BGSSaveLoadManager_GetSaveFileList(pSaveLoadManager) + 0x10)) {
        unsigned int count = *(unsigned int*)(BGSSaveLoadManager_GetSaveFileList(pSaveLoadManager) + 0x10);  // src: GUESS (medium)
        BGSSaveLoadFileEntry* entry = (BGSSaveLoadFileEntry*)(((void**)*(char**)BGSSaveLoadManager_GetSaveFileList(pSaveLoadManager))[count - index - 1]);  // src: GUESS (medium)
        if (entry) {
            if (!BGSSaveLoadFileEntry_IsCorrupt(entry))
                return true;
        }
    }
    return result;
}
