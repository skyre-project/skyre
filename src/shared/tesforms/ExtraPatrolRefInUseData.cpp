// ExtraPatrolRefInUseData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraPatrolRefInUseData.h
#include "types/ExtraPatrolRefInUseData.h"
#include "types/BSExtraData.h"
#include "types/Actor.h"
#include <stdint.h>
#include "types/NiRefObject.h"
#include "types/TESObjectREFR.h"
#include "types/TESForm.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_RefRelease_obj: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_RefRelease_obj {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // +20
    unsigned char unk28[0x8];  // 28
};
}
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_1417e5f20[];
extern "C" char vtbl_1417ed530[];
struct TESForm;
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned int key);
// 1401e5860: TESForm::LookupByID
namespace {
struct RefRelease {
    char* obj;  // src: GUESS (medium) (refcounted object released on scope exit)
    ~RefRelease() {
        if (obj) {
            if ((_InterlockedDecrement((volatile long*)&((Struct_RefRelease_obj*)obj)->unk28[0]) & 0x3FF) == 0)
                ((NiRefObject*)&((Struct_RefRelease_obj*)obj)->unk20[0])->DeleteThis();
        }
    }
};
}

// sub_14018f640  name: ExtraPatrolRefInUseData::~ExtraPatrolRefInUseData  // src: COMMONLIB (vtable slot 0x0: virtual ~ExtraPatrolRefInUseData())
// BSExtraData scalar deleting destructor: set vtable, conditionally free(this, 0x18), return this.
void** ExtraPatrolRefInUseData::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14018f640);
    ExtraPatrolRefInUseData* self /* src: GUESS (high) */ = this;
    *((void**)self) = BSExtraData_vftable;
    // bit 0 of flags requests freeing the object (scalar deleting destructor)
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0x18);
    return ((void**)self);  // src: GUESS (low)
}

// sub_1401861c0  name: ExtraPatrolRefInUseData::ExtraPatrolRefInUseData  // src: FO4_PDB (order: between 140185000 and 1401865e0; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 49, here 40)
// ExtraPatrolRefInUseData constructor
ExtraPatrolRefInUseData* ExtraPatrolRefInUseData::Construct_1401861c0(Actor* ref) {
    SKD_FN(1401861c0);
    this->next = 0;
    *(void**)this = vtbl_1417ed530;
    if (ref) {
        this->user = ref->formID;
        return this;
    } else {
        this->user = 0;
        return this;
    }
}

// sub_1401861f0  name: ExtraPatrolRefInUseData::GetCanBeUsedBy  // src: FO4_PDB (order: between 140185000 and 1401865e0; position, no other candidate close, 2 direct neighbours paired; FO4 size 235, here 255)
// Validates a cached handle id against a refcounted object; resets the id to 0 on failure.
char ExtraPatrolRefInUseData::GetCanBeUsedBy(TESForm* form /* src: GUESS (low) */) {
    SKD_FN(1401861f0);
    // Fast path: the cached id already matches the given form.
    if (form && form->formID == (int)this->user)
        return 1;
    TESForm* lookup = TESForm_GetFormByNumericID(this->user);  // src: GUESS (medium) (lookup result)
    TESObjectREFR* obj;  // src: GUESS (medium) (object resolved from lookup)
    if (lookup)
        obj = lookup->AsReference2();
    else
        obj = 0;
    RefRelease guard = {(char*)obj};  // src: GUESS (low)
    if (obj) {
        _InterlockedIncrement((volatile long*)&obj->_refCount);
        if (!obj->IsDead(0) && !(obj->formFlags & 0x820)) {
            Actor* refObj = (Actor*)(((char)obj->formType == 0x3E) ? (char*)obj : 0);  // src: GUESS (low) (type byte 0x3E check)
            if (refObj) {
                unsigned flags = refObj->actorState1.lifeState & 0x1E00000;  // src: GUESS (low) (masked status bits)
                if (flags != 0xC00000 && flags != 0x600000 && !(unsigned)refObj->Actor::GetProcessLevel())
                    return 0;
            }
        }
    }
    this->user = 0;
    return 1;
}
