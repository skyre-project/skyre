// name: GFxASCharacter::SetProtoToPrototypeOf  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.871; declared void GFxASCharacter::SetProtoToPrototypeOf(GASObjectInterface *))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d38650: vcall-driven lookup into a1 slot 0x98 with stack buffer cleanup via sub_140d0be30
#include "types/GFxASCharacter.h"
#include "types/GASEnvironment.h"
#include "types/GASObjectInterface.h"

extern "C" float GASValue_dtor(char* a);  // 140d0be30
extern "C" long long GASValue_ToObject(char* node, long long* ctx);  // 140d0e3b0

extern "C" float sub_140d38650(GFxASCharacter* self, GASObjectInterface* psrcObj) {
    char buf[40];
    buf[0] = 0;
    GASEnvironment* environment = (GASEnvironment*)((char* (*)(GFxASCharacter*))(*(const GFxASCharacter_vtbl**)self)->vf1C)(self);
    if (((bool (*)(void*, char*, long long, char*))psrcObj->vtbl->GASObjectInterface_0B)(
            psrcObj, (char*)&environment->StringContext_pContext, (long long)environment->StringContext_pContext + 0x278, buf)) {
        char* unk98 = (char*)&self->objectInterface;
        char* objectVtable = *(char**)unk98;
        long long prototype = GASValue_ToObject(buf, nullptr);
        (*(void (**)(void*, char*, long long))(objectVtable + 0x68))(unk98, (char*)&environment->StringContext_pContext, prototype);
    }
    return GASValue_dtor(buf);
}
