// name: BSTArray<TESForm*>::Partition  // src: GUESS (confidence: high) (the step of sub_140382f60, a quicksort, which goes on with the result - 1 and the result + 1)
// sub_140382d60: the dividing step of the sort for the Help console command: by the kind of form, then by editor ID, then by form ID.
// Gives the new place of the first item.
#include "types/TESForm.h"
#include "types/_nested.h"
#include "global_names.h"  // global names

extern "C" __declspec(dllimport) int __cdecl _stricmp(const char* a, const char* b);

namespace {
// The table of the kinds of forms; src: COMMONLIB (FORM_ENUM_STRING)
struct FormEnumString {
    unsigned char formType;
    unsigned char _pad_01[7];
    const char* formString;             // 08
    unsigned int formTypeString;        // 10  its four letters as a number
    unsigned int _pad_14;
};
static_assert(sizeof(FormEnumString) == 0x18, "FormEnumString layout");
}

extern "C" const FormEnumString DAT_142078210[];

namespace {
__forceinline bool IsGreater(TESForm* a, TESForm* b) {
    if (!a)
        return false;
    if (!b)
        return true;
    const unsigned int kindOfA = formEnumString[a->formType].formTypeString;
    const unsigned int kindOfB = formEnumString[b->formType].formTypeString;
    if (kindOfA != kindOfB)
        return kindOfA > kindOfB;
    const char* nameOfB = b->GetFormEditorID();
    const int order = _stricmp(a->GetFormEditorID(), nameOfB);
    if (order)
        return order > 0;
    return a->formID > b->formID;
}

__forceinline void Swap(TESForm** a, TESForm** b) {
    TESForm* old = *a;
    *a = *b;
    *b = old;
}
}

extern "C" unsigned int sub_140382d60(clib::BSTArray<TESForm*>* forms /* src: GUESS (high) */, void* /*compare*/, unsigned int first /* src: GUESS (high) */, unsigned int last /* src: GUESS (high) */) {
    unsigned int low = first;  // src: GUESS (high)
    unsigned int high = last;  // src: GUESS (high)
    while (low < high) {
        if (IsGreater(forms->items[high], forms->items[first])) {
            --high;
            continue;
        }
        while (low < high && !IsGreater(forms->items[low], forms->items[first]))
            ++low;
        if (low < high)
            Swap(&forms->items[low], &forms->items[high]);
    }
    Swap(&forms->items[first], &forms->items[high]);
    return high;
}
