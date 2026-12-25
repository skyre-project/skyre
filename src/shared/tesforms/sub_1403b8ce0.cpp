// name: TESForm::GetFormByEditorID  // src: GUESS (confidence: low) (null/empty check, wraps string in BSFixedString temp, forwards to one lookup helper)
// sub_1403b8ce0: if (!a2 || !*a2) return 0; else build temp string from a2, call sub_1403b9ce0(a1,&temp), release temp, return result.
#include "types/Struct_1403b8480.h"
#include "types/NiFormArray.h"
struct NiFormArray;
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);  // 140eb0f90
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" NiFormArray* GetOrCreateNamedFormArray(void* container /* src: GUESS (low) */, void* key /* src: GUESS (low) */);  // 1403b9ce0

namespace {
struct StrTemp {
    char* p;
    StrTemp(const char* a) { BSFixedString_ctor_b0f90(this, a); }
    ~StrTemp() { BSFixedString_Release(this); }
};
}

extern "C" NiFormArray* sub_1403b8ce0(Struct_1403b8480* container /* src: GUESS (low) */, const char* str /* src: GUESS (medium) */) {
    // Null or empty string means no result.
    if (!str || !*str)
        return nullptr;
    StrTemp t(str);
    return GetOrCreateNamedFormArray(container, &t);
}
