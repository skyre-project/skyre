// TESBoundAnimObject: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESBoundAnimObject.h
#include "types/TESForm.h"
#include "types/TESBoundAnimObject.h"
#include "field_vcall_fixed_strings_ref.h"
#include "global_names.h"  // global names
extern "C" unsigned short* NiNPShortPoint3_GetZERO(void);  // 1402792b0
extern "C" char vtbl_141814920[];
extern "C" char vtbl_141814bc0[];
extern "C" char DAT_1418146d8[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1402790a0  name: TESBoundAnimObject::TESBoundAnimObject  // src: LE_MAP (??0TESBoundAnimObject@@QAE@XZ, matched within its source file (tools: small pool), confidence: medium: score 10.1, gap 9.4)
// sub_1402790a0 -- TESBoundAnimObject ctor: base sub_1401e3020(this); vptr = vtbl_141814920 (TESBoundObject); bounds (two 3x int16
// triples from sub_1402792b0() at +0x20..+0x2a); vptr = vtbl_141814bc0.
TESBoundAnimObject* TESBoundAnimObject::Construct() {
    SKD_FN(1402790a0);
    ((TESForm*)this)->Construct();
    *(void**)this = vtbl_141814920;
    // sub_1402792b0 returns a shared bounds source (GetSingleton); read it twice for the two triples
    unsigned short* bounds = NiNPShortPoint3_GetZERO();  // src: GUESS (medium)
    this->boundData.boundMin.x = bounds[0];
    this->boundData.boundMin.y = bounds[1];
    this->boundData.boundMin.z = bounds[2];
    bounds = NiNPShortPoint3_GetZERO();
    this->boundData.boundMax.x = bounds[0];
    this->boundData.boundMax.y = bounds[1];
    this->boundData.boundMax.z = bounds[2];
    *(void**)this = vtbl_141814bc0;
    return this;
}

// sub_140279140  name: TESBoundAnimObject::~TESBoundAnimObject  // src: COMMONLIB (vtable slot 0x0: ~TESBoundAnimObject() override)
// TESObject scalar deleting destructor: reset vtable, base dtor, optional free(0x30) when flag bit0 set.
TESBoundAnimObject* TESBoundAnimObject::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140279140);
    *((void**)this) = TESObject_vftable;
    this->Destruct();
    // bit0 = deleting variant: free the 0x30-byte object after the base dtor runs
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x30);
    return this;
}
