// name: GFxASCharacter::SetProtoToPrototypeOf  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.871; declared void GFxASCharacter::SetProtoToPrototypeOf(GASObjectInterface *))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d38650: vcall-driven lookup into a1 slot 0x98 with stack buffer cleanup via sub_140d0be30
#include "types/GFxASCharacter.h"
#include "types/GASObjectInterface.h"

namespace {
// Struct_140d38650_v5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d38650_v5 {
    unsigned char _pad_0[0xF0];
    long long stringContext;  // F0  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d38650_v5) == 0xF8, "Struct_140d38650_v5 layout");
}
extern "C" float GASValue_dtor(char* a);  // 140d0be30
extern "C" long long GASValue_ToObject(char* node, long long* ctx);  // 140d0e3b0

extern "C" float sub_140d38650(GFxASCharacter* self, GASObjectInterface* psrcObj) {
    char buf[40];
    buf[0] = 0;
    Struct_140d38650_v5* environment = (Struct_140d38650_v5*)((char* (*)(GFxASCharacter*))(*(const GFxASCharacter_vtbl**)self)->vf1C)(self);
    if (((bool (*)(void*, char*, long long, char*))psrcObj->vtbl->GASObjectInterface_0B)(
            psrcObj, (char*)&environment->stringContext, environment->stringContext + 0x278, buf)) {
        char* unk98 = (char*)&self->objectInterface;
        char* objectVtable = *(char**)unk98;
        long long prototype = GASValue_ToObject(buf, nullptr);
        (*(void (**)(void*, char*, long long))(objectVtable + 0x68))(unk98, (char*)&environment->stringContext, prototype);
    }
    return GASValue_dtor(buf);
}
