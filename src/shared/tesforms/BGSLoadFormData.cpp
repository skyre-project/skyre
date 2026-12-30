// BGSLoadFormData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSLoadFormData.h
#include "types/BGSLoadFormData.h"
#include "types/TESForm.h"
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
#include "types/Struct_1406374d0.h"
#include "types/TESObjectREFR.h"
#include "types/Actor.h"
#include "mem_tag_field_vcall.h"
namespace {
// Struct_140637490_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140637490_this {
    unsigned char _pad_0[0x20];
    unsigned char flags;  // 20  src: GUESS (medium)
};
}
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned k);
struct TESForm;

// sub_140637490  name: BGSLoadFormData::GetForm  // src: FO4_PDB (BGSLoadFormData::GetForm, Diaphora partial match (Local affinity, ratio 0.870), agrees with candidate rank 1)
TESForm* BGSLoadFormData::GetForm() {
    SKD_FN(140637490);
    TESForm* self = (TESForm*)this;
    // +0x10 is formFlags in the header, but self code uses it as a cache pointer; +0x20 bit1 gates filling
    TESForm* cached = (TESForm*)*(void**)&self->formFlags;  // src: GUESS (medium)
    if (cached == nullptr) {
        if (((((Struct_140637490_this*)self)->flags >> 1) & 1) != 0) {
            cached = TESForm_GetFormByNumericID(*(unsigned*)self);  // src: GUESS (low)
            *(void**)&self->formFlags = cached;
            return cached;  // src: GUESS (low)
        }
        cached = nullptr;
    }
    return cached;  // src: GUESS (low)
}

// sub_1406374d0  name: BGSLoadFormData::GetReference  // src: FO4_PDB (BGSLoadFormData::GetReference, Diaphora partial match (Local affinity, ratio 0.750), agrees with candidate rank 1)
// sub_1406374d0 -- like sub_140637490 but tail-calls p->vfn[0x2c](p) on the (lazily resolved) object; returns 0 if unresolved.
TESObjectREFR* BGSLoadFormData::GetReference() {
    SKD_FN(1406374d0);
    Struct_1406374d0* self = (Struct_1406374d0*)this;
    TESObjectREFR* ref = (TESObjectREFR*)self->form;  // src: GUESS (medium) cached object pointer
    if (ref == nullptr) {
        if (((self->unk20 >> 1) & 1) != 0) {
            ref = (TESObjectREFR*)((TESForm * (*)(unsigned int k)) TESForm_GetFormByNumericID)(*(unsigned*)self);
            *(TESObjectREFR**)&self->form = ref;
            if (ref != nullptr) goto call;
        }
        return nullptr;
    }
call:
    // vtbl slot 0x2C (0x160 / 8) is AsReference2
    return ref->AsReference2();
}

// sub_140637520  name: BGSLoadFormData::GetActor  // src: FO4_PDB (BGSLoadFormData::GetActor, Diaphora partial match (Local affinity, ratio 0.779), agrees with candidate rank 1)
// sub_140637520 -- lazily resolve the cached object at +0x10 (if flag bit1 of byte +0x20: sub_1401e5860(handle@0)); o->vf[0x160]() ->
// return it only when its type byte (+0x1a) == 0x3e else 0.
Actor* BGSLoadFormData::GetActor() {
    SKD_FN(140637520);
    Struct_1406374d0* self /* src: GUESS (high) */ = (Struct_1406374d0*)this;
    char* cached = ((char*)self->form);  // src: GUESS (medium) cached object at +0x10
    if (cached == 0) {
        unsigned flags = self->unk20;  // src: GUESS (medium) flag byte at +0x20; bit 1 gates the lookup
        if (((unsigned char)(flags >> 1) & 1) == 0) return nullptr;
        cached = (char*)TESForm_GetFormByNumericID(self->formID);  // resolve handle at +0 to a form
        (*(char**)&self->form) = cached;
        if (cached == 0) return nullptr;
    }
    Actor* obj = (Actor*)((char* (*)(void*))(*(const TESForm_vtbl**)cached)->AsReference2)(cached);  // src: GUESS (medium) object returned by vfunc 0x160
    if (obj == 0) return nullptr;
    Actor* result = 0;  // src: GUESS (medium) result, null unless type matches
    if ((char)obj->formType == 0x3e) result = obj;  // type byte 0x3e accepted
    return result;
}
