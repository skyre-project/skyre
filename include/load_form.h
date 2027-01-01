// load_form.h -- reading a reference to a form from a saved game: the ID is read, the form with that ID looked up and cast to
// the expected type. The original has one copy for every type of form.
// src: EXE (the type descriptors); the code is ours.
#pragma once
#include "global_names.h"
#include "types/BGSLoadGameBuffer.h"

struct TESForm;
extern "C" char DAT_1420db9f8[];                                   // TESForm's type descriptor
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned int formId);  // 1401e5860
// dynamic_cast, written as the call of the C runtime's function that it is
extern "C" void* __RTDynamicCast(void* object, long vfDelta, void* sourceType, void* targetType, int isReference) throw(...);

// -> false: nothing read. The form is looked up and stored even then (for the ID 0).
__forceinline bool LoadForm(BGSLoadGameBuffer* buffer, void** form, void* targetType) {
    unsigned int formId = 0;
    const bool read = buffer->ReadTag3((int*)&formId);
    *form = __RTDynamicCast(TESForm_GetFormByNumericID(formId), 0, TESForm_TypeDescriptor, targetType, 0);
    return read;
}
