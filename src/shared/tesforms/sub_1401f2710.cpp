// name: TESShout::LookupShoutByName  // src: GUESS (confidence: low) (resolves a name to a form key, looks up the form, dynamic-casts it to TESShout, returns success flag)
// sub_1401f2710: resolve key via sub_140637ab0/sub_1401e5860, dynamic-cast to TESShout into *a2, return bool
#include "types/TESForm.h"
#include "types/BGSLoadGameBuffer.h"
#include "global_names.h"  // global names

namespace {
// Struct_1401f2710_outShout: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401f2710_outShout {
    void* shout;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401f2710_outShout) == 0x8, "Struct_1401f2710_outShout layout");
}
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da
extern "C" char DAT_1420db9f8[];
extern "C" char DAT_1420e0598[];

extern "C" bool sub_1401f2710(BGSLoadGameBuffer* name /* src: GUESS (medium) */, Struct_1401f2710_outShout* outShout /* src: GUESS (medium) */) {
    int key = 0;  // src: GUESS (medium) -- out-param of sub_140637ab0
    bool ok = name->ReadTag3(&key);  // src: GUESS (medium)
    TESForm* form = TESForm_GetFormByNumericID(key);  // src: GUESS (medium)
    outShout->shout = RTDynamicCast_a97da(form, 0, TESForm_TypeDescriptor, TESShout_TypeDescriptor, 0);
    return ok;  // src: GUESS (low)
}
