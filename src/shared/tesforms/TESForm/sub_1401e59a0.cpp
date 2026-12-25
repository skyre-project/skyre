// name: TESForm::LookupByEditorID  // src: GUESS (confidence: medium) (null-checks a string key, then does a locked table lookup and returns the found value)
// sub_1401e59a0: null-checked keyed lookup under lock 0x1421a3ca0; returns out value or 0
#include "types/Struct_1401bb0c0.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_1421a3ca0[];
extern "C" char* DAT_1421a3c60;
extern "C" bool FindByFixedStringKey(void* self, void* key, void* out);  // 1401e7bf0
extern "C" void BSReadWriteLock_LockForRead(void* lock);  // 140ce3250
extern "C" void BSReadWriteLock_UnlockForRead(void* p);  // 140ce3510

extern "C" long long sub_1401e59a0(Struct_1401bb0c0** keyPtr /* src: GUESS (medium) */) {
    try {
        long long outValue = 0;  // src: GUESS (medium)
        // bail out if the key is null, points at null, or the lookup table is missing
        if (!(*keyPtr) || !*(char*)(*keyPtr) || !TESForm_pAllFormsByEditorID)
            return 0;
        BSReadWriteLock_LockForRead(TESForm_AllFormsEditorIDMapLock);
        // FindByFixedStringKey(table, key, &out)
        FindByFixedStringKey(TESForm_pAllFormsByEditorID, *keyPtr, &outValue);  // src: GUESS (low)
        BSReadWriteLock_UnlockForRead(TESForm_AllFormsEditorIDMapLock);
        return outValue;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
