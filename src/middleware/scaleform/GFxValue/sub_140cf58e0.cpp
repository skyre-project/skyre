// name: GFxASUserData::GetLastObjectValue  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.903, 1 matched callees agree; declared bool GFxASUserData::GetLastObjectValue(GFxValue *)const)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140cf58e0: validates a1 subobjects, computes a tag (6/7/8) plus 0x40 flag into a2, calls sub_140cf6830.
#include "types/GFxValue__ObjectInterface.h"
#include "types/GFxValue.h"
#include "types/GFxASUserData.h"
#include "types/Struct_140cf58e0.h"

namespace {
// Struct_140cf58e0_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140cf58e0_unk20 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140cf58e0_unk20) == 0x18, "Struct_140cf58e0_unk20 layout");
}
extern "C" void GFxCharacterHandle_ResolveCharacter(void* a, void* b);  // 140d37030
extern "C" void* GASObjectInterface_ToASObject_14790(void* a);  // 140d14790
extern "C" void GFxValue_ReleaseManagedValue(GFxValue* a);  // 140cf6e60
extern "C" void GFxValue_ObjectInterface_ObjectAddRef(void* /*unused*/, char* tag, int* obj);  // 140cf6830

extern "C" char sub_140cf58e0(GFxASUserData* self, GFxValue* value) {
    GFxValue__ObjectInterface* lastObjectInterface = self->pLastObjectInterface;
    if (!lastObjectInterface)
        return 0;
    char* lastData = (char*)self->pLastData;
    if (!lastData || !value)
        return 0;
    int valueType = 6;
    if (self->IsLastDispObj) {
        valueType = 8;
        GFxCharacterHandle_ResolveCharacter(lastData, lastObjectInterface->pMovieRoot);
    } else {
        Struct_140cf58e0* lastObject = (Struct_140cf58e0*)GASObjectInterface_ToASObject_14790(lastData);
        int r = (*(int (**)(void*))((Struct_140cf58e0_unk20*)lastObject->unk20)->unk10)(&lastObject->unk20);
        if (r == 7)
            valueType = 7;
    }
    if ((unsigned char)(value->Type >> 6) & 1)
        GFxValue_ReleaseManagedValue(value);
    value->Type = valueType | 0x40;
    (*(void**)&value->Value) = self->pLastData;
    value->pObjectInterface = self->pLastObjectInterface;
    GFxValue_ObjectInterface_ObjectAddRef(self->pLastObjectInterface, (char*)value, (int*)self->pLastData);
    return 1;
}
