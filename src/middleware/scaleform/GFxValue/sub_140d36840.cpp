// name: GFxASCharacter::OnRendererChanged  // src: SCALEFORM_SDK (slot of a matched vtable 0.500; declared void GFxASCharacter::OnRendererChanged(void))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d36840: if this->+0xf8 non-null, optionally refresh it, then dispatch vslot 0x60 with sub_140d301c0 result.
#include "types/Struct_140d36840.h"
#include "types/GFxASCharacter.h"
extern "C" void* GArray_GFxFilterDesc_ctor(void*, void*);  // 140d301c0
extern "C" void GArrayData_Resize_36ed0(void*, __int64);  // 140d36ed0

extern "C" __int64 sub_140d36840(GFxASCharacter* self) {
    Struct_140d36840* result = (Struct_140d36840*)self->pFilters;
    if (result) {
        if (result->unk19) {
            GArrayData_Resize_36ed0(result, (long long)result->unk08 - 1);
            result = (Struct_140d36840*)self->pFilters;
        }
        __int64 characterVtable = *(__int64*)self;
        __int64 copy[5];
        void* filters = GArray_GFxFilterDesc_ctor(copy, result);
        return (*(__int64 (**)(void*, void*))(characterVtable + 0x60))(self, filters);
    }
    return (__int64)result;
}
