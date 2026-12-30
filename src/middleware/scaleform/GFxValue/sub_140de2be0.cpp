// name: GASBlurFilterObject::SetMember  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 1.000, 1 matched callees agree; declared bool GASBlurFilterObject::SetMember(GASEnvironment *,GASString const &,GASValue const &,GASPropFlags const &))
// GASBlurFilterObject::SetMember
#include "types/GASValue.h"
#include "types/GASString.h"
#include "types/GASPropFlags.h"
#include "types/GASEnvironment.h"
#include <stdint.h>
#include <string.h>

namespace {
// Struct_140de2be0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140de2be0_a1 {
    unsigned char _pad_0[0x54];
    float blurX;                        // 54  src: GUESS (medium)
    float blurY;                        // 58  src: GUESS (medium)
    int quality;                          // 5C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140de2be0_a1) == 0x60, "Struct_140de2be0_a1 layout");
}

namespace {
struct Val {};
}

extern "C" double GASValue_ToNumber(Val* v, char* env);  // 140d0e090
extern "C" char GASObject_SetMember(char* owner, char* environment, long long* a3, char* newVal, char* propFlags);  // 140d13d30

extern "C" char sub_140de2be0(Struct_140de2be0_a1* self, GASEnvironment* environment, GASString* string, GASValue* value, GASPropFlags* flags) {
    const char* name = *(const char**)string->pNode;

    if (strcmp(name, "blurX") == 0) {
        double v = GASValue_ToNumber((Val*)value, (char*)environment);
        self->blurX = v;
        return 1;
    }
    if (strcmp(name, "blurY") == 0) {
        double v = GASValue_ToNumber((Val*)value, (char*)environment);
        self->blurY = v;
        return 1;
    }
    if (strcmp(name, "quality") == 0) {
        double v = GASValue_ToNumber((Val*)value, (char*)environment);
        self->quality = (int16_t)(int)v;
        return 1;
    }
    return GASObject_SetMember((char*)self, (char*)environment, (long long*)string, (char*)value, (char*)flags);
}
