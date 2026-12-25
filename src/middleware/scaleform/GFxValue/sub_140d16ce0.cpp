// name: GASFunctionObject::GetPrototype  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.642; declared GASObject * GASFunctionObject::GetPrototype(GASStringContext *))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d16ce0: query vtable slot 0x58 on a1+0x20 with (*a2+0x278, local); on success return sub_140d0e3b0(local,0), always release local via sub_140d0be30.
#include "types/GASStringContext.h"
#include "types/GASObject.h"
#include "types/GASFunctionObject.h"
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" long long GASValue_ToObject(char* node, long long* ctx);  // 140d0e3b0

extern "C" GASObject* sub_140d16ce0(GASFunctionObject* self, GASStringContext* stringContext) {
    char buffer[40];
    char* result;
    char* vt = (char*)self->unk20;
    long long r8 = (long long)stringContext->pContext + 0x278;
    buffer[0] = 0;
    if ((*(unsigned char (**)(char*, long long*, long long, char*))(vt + 0x58))((char*)&self->unk20, (long long*)stringContext, r8, buffer)) {
        result = (char*)(GASValue_ToObject(buffer, nullptr));
        GASValue_dtor(buffer);
        return (GASObject*)result;
    } else {
        GASValue_dtor(buffer);
        return nullptr;
    }
}
