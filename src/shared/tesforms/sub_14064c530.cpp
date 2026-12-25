// name: BGSLoadGameBuffer::LoadFormID<Projectile,BSUntypedPointerHandle<21,5>>  // src: FO4_PDB (order: BGSLoadGameBuffer::LoadFormID<Projectile,BSUntypedPointerHandle<21,5> >; same size, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 146, here 146)
// sub_14064c530: resolve form via sub_1401e5860, RTTI-cast to Projectile; store form id (or sub_14064c930 result) to *a2, return sub_140637ab0 bool.
#include "types/TESForm.h"
#include "types/TESObjectREFR.h"
#include "types/Projectile.h"
#include "types/BGSLoadGameBuffer.h"
#include "global_names.h"  // global names
struct TESForm;
struct TESObjectREFR;
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned int key);  // 1401e5860: TESForm::LookupByID
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da: RTDynamicCast
extern "C" unsigned int* BSPointerHandleManagerInterface_CreateHandle(void* out, TESObjectREFR* obj);  // 14064c930: TESObjectREFR::GetHandle
extern "C" char DAT_1420db9f8[];
extern "C" char DAT_142108f58[];
extern "C" int DAT_14219e55c;

extern "C" bool sub_14064c530(BGSLoadGameBuffer* name /* src: GUESS (medium) */, int* outFormId /* src: GUESS (medium) */) {
    uint32_t formKey = 0;  // src: GUESS (medium)
    bool resolved = name->ReadTag3((int*)&formKey);  // src: GUESS (low)
    TESForm* form = TESForm_GetFormByNumericID(formKey);  // src: GUESS (medium)
    Projectile* ref = (Projectile*)RTDynamicCast_a97da(form, 0, TESForm_TypeDescriptor, Projectile_TypeDescriptor, 0);  // src: GUESS (medium)
    // ref is only usable when it is non-null and its low refcount bits are clear
    if (!ref || (ref->_refCount & 0x3ff) != 0) {
        uint32_t resultId;  // src: GUESS (medium)
        BSPointerHandleManagerInterface_CreateHandle(&resultId, ref);
        *outFormId = resultId;
        return resolved;  // src: GUESS (low)
    }
    *outFormId = BSUntypedPointerHandle_16_10_hNull;
    return resolved;  // src: GUESS (low)
}
