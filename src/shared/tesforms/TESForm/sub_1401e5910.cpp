// name: TESForm::LookupByEditorID  // src: GUESS (confidence: medium) (takes a name string, validates it, read-locks a global table, calls a keyed lookup, returns the foun)
// sub_1401e5910: validate *a1 string and DAT_1421a3c60, lock DAT_1421a3ca0, call sub_1401e7bf0 lookup, return out.
#include "types/TESForm.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

extern "C" bool FindByFixedStringKey(void* self, void* key, void* out) throw(...);  // 1401e7bf0
extern "C" void BSReadWriteLock_LockForRead(void* lock);  // 140ce3250
extern "C" void BSReadWriteLock_UnlockForRead(void* p) throw(...);  // 140ce3510
extern "C" long long DAT_1421a3c60;
extern "C" char DAT_1421a3ca0[];

namespace {
// Scoped read lock on the form table (BSReadWriteLock::LockForRead / UnlockForRead).
struct LockGuard {
    void* p;
    explicit LockGuard(void* l) : p(l) { BSReadWriteLock_LockForRead(p); }
    ~LockGuard() { BSReadWriteLock_UnlockForRead(p); }
};
}

extern "C" TESForm* sub_1401e5910(s64* nameRef /* src: GUESS (low) */) throw(...) {
    TESForm* found = 0;  // src: GUESS (medium) out-param of the lookup
    // Bail out if the name is missing/empty or the lookup table is not initialised.
    if (!*nameRef || !*(char*)(*nameRef) || !TESForm_pAllFormsByEditorID)
        return nullptr;
    {
        LockGuard g(TESForm_AllFormsEditorIDMapLock);
        FindByFixedStringKey((char*)TESForm_pAllFormsByEditorID, (void*)*nameRef, &found);
    }
    return found;
}
