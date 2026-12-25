// name: GASValue::GASValue  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.979, 1 matched callees agree; declared GASValue::GASValue(GFxASCharacter *))
#include "types/GFxCharacterHandle.h"
#include "types/GFxASCharacter.h"
#include "types/GFxTaggedValueSlot.h"
extern "C" GFxCharacterHandle* GFxASCharacter_CreateCharacterHandle(GFxASCharacter* p);  // 140d31c90

extern "C" GFxTaggedValueSlot* sub_140d0bc90(GFxTaggedValueSlot* self, GFxASCharacter* asCharacter) {
    self->valueType = 7;
    if (asCharacter) {
        int* v = (int*)asCharacter->pNameHandle;
        if (!v)
            v = (int*)GFxASCharacter_CreateCharacterHandle(asCharacter);
        self->valueData = v;
        if (v)
            ++*v;
        return self;
    } else {
        self->valueData = 0;
        return self;
    }
}
