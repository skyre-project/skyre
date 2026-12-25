// name: ExtraDataLoader::LoadExtraRefHandle  // src: GUESS (confidence: low) (reads 12+12+1 byte fields, resolves form key via RTTI cast to TESObjectREFR, creates ref handle; sol)
// sub_140192120: read three fields and a form key, resolve form via RTTI cast, store dword result to *a1.
#include "types/BGSLoadGameBuffer.h"
#include "types/TESForm.h"
#include "types/TESObjectREFR.h"
#include "global_names.h"  // global names
struct TESForm;
struct TESObjectREFR;
extern "C" unsigned int* CreateRefHandle(void* param_1, TESObjectREFR* param_2);  // 14017e640
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned int key);  // 1401e5860
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da
extern "C" char DAT_1420db9f8[];
extern "C" char DAT_1420de278[];
extern "C" unsigned int DAT_14219e55c;

extern "C" unsigned sub_140192120(unsigned* outFormID /* src: GUESS (medium) */, BGSLoadGameBuffer* buffer /* src: GUESS (low) */) {
    // Read three fixed-size fields from the load buffer into the output record.
    buffer->LoadDataEndian(outFormID + 1, 0xC);
    buffer->LoadDataEndian(outFormID + 4, 0xC);
    buffer->LoadDataEndian(outFormID + 7, 1);
    unsigned formKey = 0;  // src: GUESS (medium)
    buffer->ReadTag3((int*)&formKey);
    TESForm* form = TESForm_GetFormByNumericID(formKey);  // src: GUESS (medium)
    // RTTI cast: only a TESObjectREFR is valid as the ref handle target.
    TESObjectREFR* ref = (TESObjectREFR*)RTDynamicCast_a97da(form, 0, TESForm_TypeDescriptor, TESObjectREFR_TypeDescriptor, 0);  // src: GUESS (medium)
    unsigned result;  // src: GUESS (medium)
    if (!ref || (ref->_refCount & 0x3FF) != 0) {
        unsigned refHandle = 0;  // src: GUESS (medium)
        CreateRefHandle(&refHandle, ref);
        result = refHandle;
        *outFormID = refHandle;
    } else {
        result = BSUntypedPointerHandle_16_10_hNull;
        *outFormID = BSUntypedPointerHandle_16_10_hNull;
    }
    return result;
}
