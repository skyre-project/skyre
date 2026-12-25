// name: BGSLoadGameBuffer::ReadRefHandle  // src: GUESS (confidence: medium) (reads a 16-byte key from the load buffer, looks up the form by ID, dynamic-casts to TESObjectREFR, a)
// sub_140442350: read a form key from a2 into a1 fields, resolve form, store its id (or default global) into *a1.
#include "types/BGSLoadGameBuffer.h"
#include "types/TESForm.h"
#include "types/TESObjectREFR.h"
#include "types/Actor.h"
#include "global_names.h"  // global names
struct TESForm;
struct TESObjectREFR;
extern "C" unsigned int* BSPointerHandleManager_GetHandle(void* param_1, TESObjectREFR* param_2);  // 14017e4b0
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned int key);  // 1401e5860
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da
extern "C" unsigned DAT_14219e55c;
extern "C" char DAT_1420db9f8[];
extern "C" char DAT_1420df628[];

extern "C" unsigned sub_140442350(unsigned* formKey /* src: GUESS (medium) */, BGSLoadGameBuffer* buf /* src: GUESS (medium) */) {
    unsigned formId;  // src: GUESS (medium)
    unsigned resolvedId;  // src: GUESS (medium)
    unsigned result;  // src: GUESS (high)
    // read the 12-byte block and the 4-byte id of the form key from the stream
    buf->LoadDataEndian(formKey + 1, 0xC);
    buf->LoadDataEndian(formKey + 4, 4);
    formId = 0;
    buf->ReadTag3((int*)&formId);
    TESForm* form = TESForm_GetFormByNumericID(formId);  // src: GUESS (medium)
    Actor* ref = (Actor*)RTDynamicCast_a97da(form, 0, TESForm_TypeDescriptor, Actor_TypeDescriptor, 0);  // src: GUESS (medium)
    // a null ref or one with the low 10 refcount bits set falls back to the default global
    if (!ref || (ref->_refCount & 0x3ff) != 0) {
        BSPointerHandleManager_GetHandle(&resolvedId, ref);
        result = resolvedId;
        *formKey = resolvedId;
    } else {
        result = BSUntypedPointerHandle_16_10_hNull;
        *formKey = BSUntypedPointerHandle_16_10_hNull;
    }
    return result;
}
