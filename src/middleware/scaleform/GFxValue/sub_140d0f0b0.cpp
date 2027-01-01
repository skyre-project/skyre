// name: GASObjectCtorFunction::RegisterClassA  // src: SCALEFORM_SDK (same string literals 0.835, 7 matched callees agree; declared void GASObjectCtorFunction::RegisterClassA(GASFnCall const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d0f0b0: Object.registerClass(name, fn) native handler; validates args and stores result into the return slot.
#include "types/GASValue.h"
#include "types/GASGlobalContext.h"
#include "types/GASEnvironment.h"
#include "types/Struct_140d57e90.h"
#include "types/Struct_140d0f0b0.h"
#include "types/GASFnCall.h"
#include "global_names.h"

namespace {
// Struct_140d0f0b0_v15: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d0f0b0_v15 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d0f0b0_v15) == 0x14, "Struct_140d0f0b0_v15 layout");
}

namespace {
// Struct_140d0f0b0_v22: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d0f0b0_v22 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d0f0b0_v22) == 0x14, "Struct_140d0f0b0_v22 layout");
}

namespace {
// Struct_140d0f0b0_v23: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d0f0b0_v23 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d0f0b0_v23) == 0x14, "Struct_140d0f0b0_v23 layout");
}

namespace {
// Struct_140d0f0b0_v24: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d0f0b0_v24 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d0f0b0_v24) == 0x14, "Struct_140d0f0b0_v24 layout");
}

struct Obj;
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" char* GASFnCall_Arg(char* self, unsigned int idx);  // 140d0c7f0
extern "C" void GASValue_DropRefs(unsigned char* self);  // 140d0cd70
extern "C" long long* GASValue_ToFunction(char* src, long long* dst, long long ctx);  // 140d0df40
extern "C" long long* GASValue_ToStringImpl(char* v, long long* out, long long ctx, int base, char noMeta);  // 140d0ead0
extern "C" void GASEnvironment_LogScriptError(char* self, const char* pfmt, ...);  // 140d2b910
extern "C" char GASGlobalContext_RegisterClassA(char* self, char* keyVal, long long* nameRef, long long orig);  // 140d2d4c0
extern "C" char GASGlobalContext_UnregisterClass(char* self, char* strings, void* name);  // 140d2f110
extern "C" char DAT_141a28338[];
extern "C" char DAT_141a28370[];

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void sub_140d0f0b0(GASFnCall* self /* src: GUESS (medium) */) {
    struct Ref3 {
        long long a;
        Struct_140d0f0b0_v23* b;
        unsigned char c;
    };
    Ref3 pr;
    GASValue* result = self->Result;
    GASValue_DropRefs((unsigned char*)result);
    result->T = 2;
    *(unsigned char*)&result->payload = 0;
    int nArgs = self->NArgs;
    GASEnvironment* environment = self->Env;
    if (nArgs >= 2) {
        char* unkF0 = (char*)(GASGlobalContext*)environment->StringContext_pContext;
        char* nameSlot = GASFnCall_Arg((char*)self, 0);
        long long className;
        GASValue_ToStringImpl(nameSlot, &className, (long long)environment, -1, 0);
        unsigned char ch = *(unsigned char*)GASFnCall_Arg((char*)self, 1);
        if (ch == 8 || ch == 0xb) {
            char* functionSlot = GASFnCall_Arg((char*)self, 1);
            GASValue_ToFunction(functionSlot, &pr.a, (long long)self->Env);
            char wasRegistered = GASGlobalContext_RegisterClassA(unkF0, (char*)&self->Env->StringContext_pContext, &className, (long long)&pr.a);
            GASValue* registerResult = self->Result;
            unsigned char unk08 = wasRegistered;
            GASValue_DropRefs((unsigned char*)registerResult);
            registerResult->T = 2;
            *(unsigned char*)&registerResult->payload = unk08;
            if ((pr.c & 2) == 0) {
                Struct_140d0f0b0_v22* releasedFunction = (Struct_140d0f0b0_v22*)pr.a;
                if (releasedFunction) {
                    int v = releasedFunction->refCount;
                    if (v & 0x3ffffff) {
                        releasedFunction->refCount = v - 1;
                        GRefCountBaseGC_323_ReleaseInternal((char*)releasedFunction);
                    }
                }
            }
            pr.a = 0;
            if ((pr.c & 1) == 0) {
                Struct_140d0f0b0_v23* releasedFrame = pr.b;
                if (releasedFrame) {
                    int v = releasedFrame->refCount;
                    if (v & 0x3ffffff) {
                        releasedFrame->refCount = v - 1;
                        GRefCountBaseGC_323_ReleaseInternal((char*)releasedFrame);
                    }
                }
            }
        } else {
            char* typeArgument = GASFnCall_Arg((char*)self, 1);
            GASEnvironment* reloadedEnvironment = self->Env;
            if (*typeArgument == 1) {
                char wasUnregistered = GASGlobalContext_UnregisterClass(unkF0, (char*)(Struct_140d67a50**)&reloadedEnvironment->StringContext_pContext, &className);
                GASValue* unregisterResult = self->Result;
                unsigned char unk08 = wasUnregistered;
                GASValue_DropRefs((unsigned char*)unregisterResult);
                unregisterResult->T = 2;
                *(unsigned char*)&unregisterResult->payload = unk08;
            } else {
                char* classArgument = GASFnCall_Arg((char*)self, 1);
                long long classText;
                GASValue_ToStringImpl(classArgument, &classText, (long long)reloadedEnvironment, -1, 0);
                GASEnvironment_LogScriptError((char*)self->Env, str_ErrorSecondParameterOfObject, *(const char**)className, *(const char**)classText);
                Struct_140d0f0b0_v15* releasedText = (Struct_140d0f0b0_v15*)classText;
                if (--releasedText->refCount == 0) GASStringNode_ReleaseNode((Obj*)releasedText);
            }
        }
        Struct_140d0f0b0_v24* nameNode = (Struct_140d0f0b0_v24*)className;
        if (--nameNode->refCount == 0) GASStringNode_ReleaseNode((Obj*)nameNode);
    } else {
        GASEnvironment_LogScriptError((char*)environment, str_ErrorTooFewParametersForObject, nArgs);
    }
}
