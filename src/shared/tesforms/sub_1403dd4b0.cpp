// name: ReadLocationRefTypeFromBuffer  // src: GUESS (confidence: low) (reads a tagged key from load buffer, looks up form by ID, dynamic-casts to BGSLocationRefType, store)
// sub_1403dd4b0: call sub_140637ab0 for a key, resolve via sub_1401e5860, dynamic-cast to BGSLocationRefType into *a2, return the bool result.
#include "types/TESForm.h"
#include "types/BGSLoadGameBuffer.h"
#include "global_names.h"  // global names

namespace {
// Struct_1403dd4b0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403dd4b0_a2 {
    void* refType;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403dd4b0_a2) == 0x8, "Struct_1403dd4b0_a2 layout");
}
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da
extern "C" char DAT_1420db9f8[];
extern "C" char DAT_1420de220[];

extern "C" bool sub_1403dd4b0(BGSLoadGameBuffer* str /* src: GUESS (medium) */, Struct_1403dd4b0_a2* output /* src: GUESS (medium) */) {
    int key = 0;  // src: GUESS (medium) -- out value of sub_140637ab0
    bool ok = str->ReadTag3(&key);  // src: GUESS (low)
    TESForm* form = TESForm_GetFormByNumericID((unsigned)key);  // src: GUESS (medium)
    // RTDynamicCast of the looked-up form; result goes to the caller's out slot
    output->refType = RTDynamicCast_a97da(form, 0, TESForm_TypeDescriptor, BGSLocationRefType_TypeDescriptor, 0);
    return ok;  // src: GUESS (low)
}
