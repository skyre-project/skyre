// name: BSScript::Internal::WritableStringTable::AddToStringTableCI  // src: LE_MAP (matched by hand, confidence: medium: body, callers; BSScript::Internal::WritableStringTable::AddToStringTableCI: the last of the three AddToStringTable functions of the .obj: makes a BSFixedString of its parameter and calls the first; the PreSave functions call it with names)
// sub_1414ab2b0: construct temp via sub_140eb1040, forward to sub_1414aafe0, release temp via sub_140eb1100.
#include "types/BSScript__Internal__WritableStringTable.h"

// Opaque_1414ab2b0_result: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1414ab2b0_result;
extern "C" void* BSFixedString_ctor_b1040(void* dst /* src: GUESS (low) */, void* src /* src: GUESS (low) */);  // 140eb1040
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" unsigned long long BSScriptHashTable_FindOrInsert(void* dst, void* value /* src: GUESS (low) */);

namespace {
struct TempGuard {
    __int64 tempValue;  // src: GUESS (medium) temp slot filled by sub_140eb1040
    ~TempGuard() { BSFixedString_Release(&tempValue); }
};
}

extern "C" void sub_1414ab2b0(BSScript__Internal__WritableStringTable* out /* src: GUESS (low) */, void* const* args /* src: GUESS (low) */) {
    TempGuard guard;  // src: GUESS (medium) RAII release of the temp
    Opaque_1414ab2b0_result* result = (Opaque_1414ab2b0_result*)BSFixedString_ctor_b1040(&guard.tempValue, (void*)args);  // src: GUESS (medium) constructed temp
    BSScriptHashTable_FindOrInsert(out, result);
}
