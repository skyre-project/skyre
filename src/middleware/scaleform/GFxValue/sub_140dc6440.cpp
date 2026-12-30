// name: GASSelection::commonInit  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.969; declared void GASSelection::commonInit(GASEnvironment *))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140dc6440: fetch a2+0xF0 pointer, call sub_140d27de0(*p,0x15), tail-dispatch vslot+0x68 on a1+0x20.
#include "types/GASSelection.h"
#include "types/GASEnvironment.h"

extern "C" unsigned long long GASGlobalContext_GetPrototype(char* self, int key);  // 140d27de0

extern "C" long long sub_140dc6440(GASSelection* self, GASEnvironment* environment) {
    char* rdi = (char*)&environment->StringContext_pContext;
    unsigned long long prototype = GASGlobalContext_GetPrototype(*(char**)rdi, 0x15);
    return (*(long long (**)(char*, char*, unsigned long long))((char*)self->objectInterface + 0x68))((char*)(char**)&self->objectInterface, rdi, prototype);
}
