// name: BGSLoadGameBuffer::LoadFormID<TESEffectShader>  // src: LE_MAP (order: between 1405dd1e0 and 1405dd250, callees or strings agree)
#include "load_form.h"

extern "C" char DAT_1420dbd58[];

// -> false: nothing read; the form is stored as TESEffectShader, or null if it is none
extern "C" bool sub_1405dd1f0(BGSLoadGameBuffer* buffer, void** form) {
    return LoadForm(buffer, form, TESEffectShader_TypeDescriptor);
}
