// form_components.h -- a FormComponentCollection that lives in a function: the components of one form.
#pragma once
#include "types/FormComponentCollection.h"

extern "C" void* FormComponentCollection_ctor(void* self) throw(...);  // 1401dbb40
extern "C" void FormComponentCollection_dtor(void* self);  // 1401dbb70
extern "C" void FormComponentCollection_InitFormComponentArray(FormComponentCollection* self, TESForm* form) throw(...);  // 1401dbb80
extern "C" void FormComponentCollection_InitializeDataAllComponents(FormComponentCollection* self) throw(...);  // 1401dc0a0
extern "C" void FormComponentCollection_ClearDataAllComponents(FormComponentCollection* self) throw(...);  // 1401dc0e0
extern "C" void FormComponentCollection_CopyAllComponents(FormComponentCollection* self, FormComponentCollection* source) throw(...);  // 1401dc120

struct FormComponents : FormComponentCollection {
    __forceinline FormComponents() { FormComponentCollection_ctor(this); }
    __forceinline ~FormComponents() { FormComponentCollection_dtor(this); }
};
