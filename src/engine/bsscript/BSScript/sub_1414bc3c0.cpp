// name: BSScript::Internal::VirtualMachine::AdjustLocks  // src: FO4_PDB (?AdjustLocks@VirtualMachine@Internal@BSScript@@AEBA_NAEBV?$BSTSmartPointer@VObject@BSScript@@UBSTSmartPointerIntrusiveRefCount@@@@0PEAVStack@3@AEA_N@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.7, 6.3 above the next one)
#include "skd_ints.h"
struct BSScript__Stack;

// Opaque_1414bc3c0_owner: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1414bc3c0_owner;

extern "C" void BSScript_Object_UnlockForRunning(void*, void*);  // 14148f380
extern "C" bool BSScript_Object_TryLockForRunning(void*, BSScript__Stack*);  // 14148f350

extern "C" char sub_1414bc3c0(Opaque_1414bc3c0_owner* owner /* src: GUESS (low) */, s64* oldHandle /* src: GUESS (medium) */, s64* newHandle /* src: GUESS (medium) */, volatile int* lock /* src: GUESS (medium) */, char* changed /* src: GUESS (medium) */) {
    long long current;  // src: GUESS (medium)
    *changed = 0;
    current = *oldHandle;
    if (*oldHandle == *newHandle)
        return 1;
    if (*newHandle) {
        BSScript_Object_UnlockForRunning((void*)*newHandle, (void*)lock);
        current = *oldHandle;
    }
    if (!current)
        return 1;
    if (BSScript_Object_TryLockForRunning((void*)current, (BSScript__Stack*)lock)) {
        *changed = 1;
        return 1;
    }
    return 0;
}
