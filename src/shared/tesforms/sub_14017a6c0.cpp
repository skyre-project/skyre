// name: ReadBoundObjectFromLoadBuffer  // src: GUESS (confidence: medium) (reads a tagged form key via ReadTag3, resolves it with LookupByID, RTTI-casts to TESBoundObject, sto)
// sub_14017a6c0: resolve key via sub_140637ab0, map to form, RTTI-cast to TESBoundObject, store to *a2, return success flag.
#include "types/TESForm.h"
#include <windows.h>
#include "types/BGSLoadGameBuffer.h"
#include "global_names.h"  // global names
struct TESForm;

extern "C" TESForm* TESForm_GetFormByNumericID(unsigned int key);  // 1401e5860
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da
extern "C" char DAT_1420db9f8[];
extern "C" char DAT_1420dba80[];

extern "C" bool sub_14017a6c0(BGSLoadGameBuffer* key /* src: GUESS (medium) */, TESBoundObject** outObject /* src: GUESS (medium) */) {
    int formKey = 0;  // src: GUESS (medium)
    bool resolved = key->ReadTag3(&formKey);  // src: GUESS (medium)
    TESForm* form = TESForm_GetFormByNumericID(formKey);  // src: GUESS (medium)
    *outObject = (TESBoundObject*)RTDynamicCast_a97da(form, 0, TESForm_TypeDescriptor, TESBoundObject_TypeDescriptor, 0);
    return resolved;  // src: GUESS (low)
}
