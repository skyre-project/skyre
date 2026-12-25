// name: GASIme::commonInit  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.969; declared void GASIme::commonInit(GASEnvironment *))
#include "types/GASIme.h"
#include "types/GASEnvironment.h"

extern "C" unsigned long long GASGlobalContext_GetPrototype(char* self, int key);  // 140d27de0
extern "C" unsigned long long sub_140dd3560(GASIme* a1, GASEnvironment* a2) {
    char* p = (char*)&a2->StringContext_pContext;
    unsigned long long v = GASGlobalContext_GetPrototype(*(char**)p, 0x16);
    char* obj = (char*)&a1->unk20;
    return (*(unsigned long long (**)(void*, void*, unsigned long long))(*(char**)obj + 0x68))(obj, p, v);
}
