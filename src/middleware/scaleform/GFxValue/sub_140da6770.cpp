// name: GASRectangleProto::InflatePoint  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.807, 4 matched callees agree; declared void GASRectangleProto::InflatePoint(GASFnCall const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// Scaleform AS2 Rectangle.inflatePoint implementation.
#include "types/GASEnvironment.h"
#include "types/Struct_140d16dc0.h"
#include "types/GASFnCall.h"
#include <stddef.h>
#include <stdint.h>
#include "global_names.h"

extern "C" bool GASFnCall_CheckThisPtr(void** self, int id);  // 140d0c840
extern "C" void GASFnCall_ThisPtrError(char* a, char* b, __int64 aw3, __int64 aw4);  // 140d0dd80
extern "C" char* GASFnCall_Arg(char* self, unsigned int depth);  // 140d0c7f0
extern "C" char* GASValue_ToObject(char* self, char* environment);  // 140d0e3b0
extern "C" long long GASRectangleObject_SetProperties_a9970(char* a1, void** a2, char* outputRect);  // 140da9970
extern "C" void GASRectangleObject_GetProperties_a8cf0(char* self, char* env, double* out);  // 140da8cf0
extern "C" void GFxObject_GetPointProperties_aefc0(char* environment, char* a2, double* out);  // 140daefc0
extern "C" void GASRectangleObject_SetProperties_a9780(char* self, char* environment, double* rect);  // 140da9780

extern "C" char DAT_143276610[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140da6770(GASFnCall* fnCall) {
    if (fnCall->NArgs <= 0)
        return;

    if (!GASFnCall_CheckThisPtr((void**)fnCall, 0x11)) {
        GASFnCall_ThisPtrError((char*)fnCall, "Rectangle", 0, 0);
        return;
    }

    char* thisObject = (char*)fnCall->ThisPtr;
    char* rectBase = thisObject ? (thisObject - 0x20) : nullptr;
    char* argValue = GASFnCall_Arg((char*)fnCall, 0);
    char* pointObject = GASValue_ToObject(argValue, (char*)fnCall->Env);
    GASEnvironment* environment = fnCall->Env;
    if (!pointObject) {
        GASRectangleObject_SetProperties_a9970(rectBase, (void**)(Struct_140db5180**)&environment->StringContext_pContext, g_GASRectangle_NaNValues);
        return;
    }

    double rect[4] = {0.0, 0.0, 0.0, 0.0};
    double pt[2];
    GASRectangleObject_GetProperties_a8cf0(rectBase, (char*)environment, rect);
    GFxObject_GetPointProperties_aefc0((char*)fnCall->Env, pointObject, pt);
    char* reloadedEnvironment = (char*)fnCall->Env;
    rect[0] -= pt[0];
    rect[2] += pt[0];
    rect[1] -= pt[1];
    rect[3] += pt[1];
    GASRectangleObject_SetProperties_a9780(rectBase, reloadedEnvironment, rect);
}
