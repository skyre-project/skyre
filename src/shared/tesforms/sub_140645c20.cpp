// name: TESForm_RegisterFormLookup  // src: GUESS (confidence: low) (thin wrapper; first callee's result feeds second call with the same form, called from init)
// sub_140645c20: calls sub_1406470c0(a1), then tail-calls sub_1406471b0(result, a1).
#include "types/Struct_140645c20.h"
struct Opaque_140645c20_form;
extern "C" void* DaysPassed_QEventSource(void* a1);  // 1406470c0
extern "C" void* sub_1406471b0(Struct_140645c20* a, void* b);

extern "C" void* sub_140645c20(Opaque_140645c20_form* form /* src: GUESS (low) */) {
    Struct_140645c20* lookup = (Struct_140645c20*)DaysPassed_QEventSource(form);  // src: GUESS (low) first callee's result, passed on
    return sub_1406471b0(lookup, form);
}
