// ConcreteFormFactory: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ConcreteFormFactory.h
// Part 5: methods whose helper headers / declarations cannot share a translation unit with ConcreteFormFactory.cpp.
#include "types/BGSVoiceType.h"
#include "types/ConcreteFormFactory.h"
#include "form_create_load_scrap_free.h"
#include "types/TESForm.h"
extern "C" char vtbl_141859f88[];
// BGSVoiceType::vftable
namespace {
struct Vtyp : FormBase0 {
    char f20;
    long long f28;
    unsigned f30;
    unsigned f34;
    Vtyp() {
        *(void**)this = vtbl_141859f88;
        f28 = 0;
        f30 = 0;
        ((BGSVoiceType*)this)->formType = 0x62;
        f20 = 0;
    }
};
}

// sub_1403ae9c0  name: ConcreteFormFactory<BGSVoiceType,98>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IFormFactory; the name our header has for it from CommonLib; LE: Create)
// sub_1403ae9c0 -- VTYP ConcreteFormFactory::CreateImpl_ScrollItem: allocate a 0x38-byte BGSVoiceType, form type
// 0x62, EditorID BSString* (+0x28) cleared, flags dword (+0x30) cleared, DNAM byte (+0x20) = 0.
TESForm* ConcreteFormFactory::CreateImpl_BGSVoiceType() {
    SKD_FN(1403ae9c0);
    return (TESForm*)(new Vtyp);
}
