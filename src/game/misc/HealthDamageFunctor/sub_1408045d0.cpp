// name: ResolveFormIDFromText  // src: GUESS (confidence: low) (parses text to an int key, looks up TESForm by ID, dynamic_casts the result into the output pointer)
// sub_1408045d0: calls sub_140637ab0, looks up via sub_1401e5860, dynamic_casts into *a2, returns bool
#include "types/BGSLoadGameBuffer.h"
#include "types/TESForm.h"
#include <windows.h>

namespace {
// Struct_1408045d0_outPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408045d0_outPtr {
    void* castForm;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_1408045d0_outPtr) == 0x8, "Struct_1408045d0_outPtr layout");
}
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" void* RTDynamicCast_a97da(void* p, long hint, void* from, void* to, int flags);  // 1415a97da
extern "C" char desc_1420db9f8[];
extern "C" char desc_1420e63d8[];

extern "C" bool sub_1408045d0(BGSLoadGameBuffer* text /* src: GUESS (medium) */, Struct_1408045d0_outPtr* outPtr /* src: GUESS (medium) */) {
    int key = 0;  // src: GUESS (medium) parsed id from text
    bool ok = text->ReadTag3(&key);  // src: GUESS (low)
    TESForm* form = TESForm_GetFormByNumericID((unsigned)key);  // src: GUESS (medium)
    // RTDynamicCast of the looked-up form; result goes to the caller's out pointer
    outPtr->castForm = RTDynamicCast_a97da(form, 0, desc_1420db9f8, desc_1420e63d8, 0);
    return ok;  // src: GUESS (low)
}
