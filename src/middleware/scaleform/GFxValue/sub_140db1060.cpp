// name: GASStageCtorFunction::NotifyOnResize  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.848; declared void GASStageCtorFunction::NotifyOnResize(GASFnCall const &))
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/GASEnvironment.h"
#include "types/GASFnCall.h"

namespace {
// Struct_140db1060_P: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140db1060_P {
    unsigned char _pad_0[0xA0];
    unsigned char stageName[0x4B0];         // A0  src: SHAPE (embedded object: address only); name src: GUESS (low)
    char* globalObject;                       // 550  src: GUESS (low)
};
static_assert(sizeof(Struct_140db1060_P) == 0x558, "Struct_140db1060_P layout");
}
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" long long GASValue_ToObject(char* node, long long* ctx);  // 140d0e3b0
extern "C" void GASStageCtorFunction_NotifyOnResize_b0e10(char* a, char* b);  // 140db0e10

// Resolves a node via virtual lookup on self->+0x30 chain and releases the result.
extern "C" void sub_140db1060(GASFnCall* self) {
    GASEnvironment* environment = self->Env;
    char buffer[40];
    buffer[0] = 0;
    Struct_140db1060_P* P = (Struct_140db1060_P*)(*(int64_t*)&environment->StringContext_pContext);
    char* O = P->globalObject + 0x20;
    unsigned char ok = (*(unsigned char (**)(void*, void*, void*, char*))(*(char**)O + 0x58))(O, &environment->StringContext_pContext, &P->stageName, buffer);
    if (ok) {
        if (buffer[0] != 0xB) {
            long long objectInterface = GASValue_ToObject(buffer, (long long*)self->Env);
            if (objectInterface) {
                // retail 0x140db10b7: up-cast to the +0x20 interface, null check, down-cast again -> the Stage object itself
                if (objectInterface != -0x20LL)
                    GASStageCtorFunction_NotifyOnResize_b0e10((char*)objectInterface, (char*)self->Env);
            }
        }
    }
    GASValue_dtor(buffer);
}
