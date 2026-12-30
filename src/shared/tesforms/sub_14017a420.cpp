// name: TESForm::LookupByStringKey  // src: GUESS (confidence: medium) (parses key string via ReadTag3, calls LookupByID, RTTI-casts the result to out pointer)
#include "types/TESForm.h"
#include <windows.h>
#include "types/BGSLoadGameBuffer.h"
#include "global_names.h"  // global names

namespace {
// Struct_14017a420_outCast: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14017a420_outCast {
    void* alchemyItem;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_14017a420_outCast) == 0x8, "Struct_14017a420_outCast layout");
}
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da
extern "C" char DAT_1420db9f8[];
extern "C" char DAT_1420dba38[];
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860

// sub_14017a420: parse keyStr into a form key, look up the form, store its RTTI cast (AlchemyItem) in *outCast, return the parse result.
extern "C" bool sub_14017a420(BGSLoadGameBuffer* keyStr /* src: GUESS (medium) */, Struct_14017a420_outCast* outCast /* src: GUESS (medium) */) {
    int formKey = 0;  // src: GUESS (medium)
    bool found = keyStr->ReadTag3(&formKey);  // src: GUESS (medium)
    TESForm* form = TESForm_GetFormByNumericID((unsigned)formKey);  // src: GUESS (medium)
    outCast->alchemyItem = RTDynamicCast_a97da(form, 0, TESForm_TypeDescriptor, AlchemyItem_TypeDescriptor, 0);
    return found;  // src: GUESS (low)
}
