// name: GASEnvironment::FindAndGetVariableRaw  // src: SCALEFORM_SDK (same string literals 0.809, 2 matched callees agree; declared bool GASEnvironment::FindAndGetVariableRaw(GASEnvironment::GetVarParams const &)const)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d243f0: resolves a variable path string (strchr ':' '/' '.' checks), dispatches to GetVariable and error reporting.
#include "types/GASEnvironment.h"
#include <string.h>
#include <stdint.h>

namespace {
struct Node {
    char* s;
    char pad[0x14 - sizeof(char*)];
    unsigned int flags;
};

struct Arg {
    Node** p;
    void* f1;
    void* f2;
    void* f3;
    unsigned char* f4;
    unsigned int f5;
};
}

extern "C" unsigned char GASEnvironment_GetVariableRaw(char* a, Arg* b);  // 140d28220
extern "C" unsigned char GASEnvironment_FindVariable(char* a, Arg* b, void* c, void* d);  // 140d24f00
extern "C" void GASEnvironment_LogScriptError(char* self, const char* pfmt, ...);  // 140d2b910
extern "C" void* crt_strchr_a97e0(const char* s, int c);  // 1415a97e0
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" void GASValue_assign(unsigned char* dst, unsigned char* src);  // 140d0be80

extern "C" unsigned char sub_140d243f0(GASEnvironment* self, Arg* params) {
    Node** P = params->p;
    Node* Q = *P;
    if ((unsigned char)(Q->flags >> 25) & 1)
        return GASEnvironment_GetVariableRaw((char*)self, params);
    if (!(Q->flags & 0x4000000)) {
        char* s = Q->s;
        if (!crt_strchr_a97e0(s, 0x3a) && !crt_strchr_a97e0(s, 0x2f) && !crt_strchr_a97e0(s, 0x2e)) {
            (*P)->flags |= 0x6000000u;
            return GASEnvironment_GetVariableRaw((char*)self, params);
        }
        (*P)->flags |= 0x4000000u;
        P = params->p;
    }
    unsigned char buffer[32];
    Arg getParams;
    getParams.f1 = params->f1;
    getParams.f2 = params->f2;
    getParams.f3 = params->f3;
    getParams.f4 = buffer;
    getParams.f5 = params->f5;
    buffer[0] = 0;
    getParams.p = P;
    unsigned char variable = GASEnvironment_FindVariable((char*)self, &getParams, 0, 0);
    if (!buffer[0] || buffer[0] == 0xA) {
        if (!(params->f5 & 4))
            GASEnvironment_LogScriptError((char*)self, "Error: GetVariable failed: can't resolve the path \"%s\"\n", (*params->p)->s);
        variable = 0;
    } else {
        unsigned char* dst = params->f4;
        if (dst) {
            GASValue_assign(dst, buffer);
            GASValue_dtor((char*)buffer);
            return variable;
        }
    }
    GASValue_dtor((char*)buffer);
    return variable;
}
