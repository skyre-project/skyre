#include "types/GASNumberObject.h"
#include "types/GASEnvironment.h"
// name: GASNumberObject::CommonInit  // src: SCALEFORM_SDK (matching code (stage gap, score 0.969))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140db4ca0: fetch key at a2+0xF0, call sub_140d27de0(key,4), tail-dispatch via vtbl+0x68 of a1+0x20.


extern "C" unsigned long long GASGlobalContext_GetPrototype(char* self, int key);  // 140d27de0

extern "C" long long sub_140db4ca0(GASNumberObject* self, GASEnvironment* environment) {
    char* unkF0 = (char*)&environment->StringContext_pContext;
    unsigned long long prototype = GASGlobalContext_GetPrototype((char *)environment->StringContext_pContext, 4);
    char* obj = (char*)&self->objectInterface;
    return (*(long long (**)(void*, void*, unsigned long long))(*(char**)obj + 0x68))(obj, unkF0, prototype);
}
