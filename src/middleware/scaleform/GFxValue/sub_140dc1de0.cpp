// name: GASMouse::commonInit  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.969; declared void GASMouse::commonInit(GASEnvironment *))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140dc1de0: fetch key 0x1b from a2+0xf0 and tail-dispatch virtual +0x68 on a1+0x20.
#include "types/GASMouse.h"
#include "types/GASEnvironment.h"

extern "C" unsigned long long GASGlobalContext_GetPrototype(char* self, int key);  // 140d27de0

extern "C" unsigned long long sub_140dc1de0(GASMouse* self, GASEnvironment* environment) {
    char* rdi = (char*)&environment->StringContext_pContext;
    unsigned long long prototype = GASGlobalContext_GetPrototype(*(char**)rdi, 0x1b);
    return (*(unsigned long long (**)(void*, void*, unsigned long long))((char*)self->objectInterface + 0x68))((char**)&self->objectInterface, rdi, prototype);
}
