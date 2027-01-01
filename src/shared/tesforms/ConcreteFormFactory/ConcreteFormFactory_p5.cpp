// ConcreteFormFactory: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ConcreteFormFactory.h
// Part 5: methods whose helper headers / declarations cannot share a translation unit with ConcreteFormFactory.cpp.
#include "types/BGSVoiceType.h"
#include "types/ConcreteFormFactory.h"
#include "form_create_load_scrap_free.h"
#include "types/TESForm.h"
#include "global_names.h"  // global names
#include "new_object.h"
// BGSVoiceType::vftable

extern "C" char DAT_141859f88[];
MADE_BY(TESForm_Base, 0x20, 1401e3020);
namespace made {
namespace {
struct BGSVoiceType : TESForm_Base {
    char more[0x18];

    __forceinline BGSVoiceType() {
        ::BGSVoiceType* obj = (::BGSVoiceType*)this;
        *(void**)obj = BGSVoiceType_vftable;
        obj->formEditorID.data = 0;
        obj->formEditorID.size = 0;
        obj->formEditorID.capacity = 0;
        obj->formType = 0x62;
        obj->data.flags = 0;
    }
};
}
}  // namespace made

// sub_1403ae9c0  name: ConcreteFormFactory<BGSVoiceType,98>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IFormFactory; the name our header has for it from CommonLib; LE: Create)
// sub_1403ae9c0 -- VTYP ConcreteFormFactory::CreateImpl_ScrollItem: allocate a 0x38-byte BGSVoiceType, form type
// 0x62, EditorID BSString* (+0x28) cleared, flags dword (+0x30) cleared, DNAM byte (+0x20) = 0.
TESForm* ConcreteFormFactory::CreateImpl_BGSVoiceType() {
    SKD_FN(1403ae9c0);
    return (TESForm*)new made::BGSVoiceType;
}
