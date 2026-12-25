// name: BGSLoadGameBuffer::LoadFormID<TESIdleForm>  // src: FO4_PDB (??$LoadFormID@VTESIdleForm@@@BGSLoadGameBuffer@@QEAA_NAEAPEAVTESIdleForm@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// sub_14048ea30: calls sub_140637ab0(a1,&key), looks up form by key, stores RTTI-cast result to *a2, returns bool.
#include "types/TESForm.h"
#include "types/BGSLoadGameBuffer.h"
#include "global_names.h"  // global names
struct TESForm;
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned int key);  // 1401e5860
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da
extern "C" char DAT_1420dfd60[];
extern "C" char DAT_1420db9f8[];

extern "C" bool sub_14048ea30(BGSLoadGameBuffer* text /* src: GUESS (medium) */, TESForm** outPtr /* src: GUESS (medium) */) {
    unsigned formKey = 0;  // src: GUESS (medium)
    bool found = text->ReadTag3((int*)&formKey);  // src: GUESS (low)
    TESForm* form = TESForm_GetFormByNumericID(formKey);  // src: GUESS (medium)
    *outPtr = (TESForm*)RTDynamicCast_a97da(form, 0, TESForm_TypeDescriptor, TESIdleForm_TypeDescriptor, 0);  // RTTI dynamic cast of the form
    return found;  // src: GUESS (low)
}
