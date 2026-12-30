// name: GASPointProto::Equals  // src: SCALEFORM_SDK (similar code, object vote 0.830, 3 matched callees agree; declared void GASPointProto::Equals(GASFnCall const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// Validates a Point-typed node against its ctx-derived pair and stores a {2, bool} result record.
#include "types/GASValue.h"
#include "types/GVClass_141a327d8.h"
#include "types/GASFnCall.h"
#include <windows.h>
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
// Struct_140dad610_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140dad610_unk20 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140dad610_unk20) == 0x18, "Struct_140dad610_unk20 layout");
}

extern "C" char* GASFnCall_Arg(char* self, int id);  // 140d0c7f0
extern "C" bool GASFnCall_CheckThisPtr(void** self, int id);  // 140d0c840
extern "C" void GASValue_DropRefs(unsigned char* self);  // 140d0cd70
extern "C" void GASFnCall_ThisPtrError(char* a, char* b, unsigned long long, void*);  // 140d0dd80
extern "C" long long GASValue_ToObject(char* node, long long* ctx);  // 140d0e3b0
extern "C" void GASPointObject_GetProperties_af2a0(char* a, long long* b, double* out);  // 140daf2a0
extern "C" void GFxObject_GetPointProperties_aefc0(long long* ctx, long long v, double* out);  // 140daefc0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char sub_140dad610(GASFnCall* fnCall) {
    char result;
    unsigned char unk08 = 0;
    double thisCoordinates[2];
    double otherCoordinates[2];
    if (fnCall->NArgs > 0) {
        char* argValue = GASFnCall_Arg((char*)fnCall, 0);
        long long otherObject = GASValue_ToObject(argValue, (long long*)fnCall->Env);
        if (otherObject) {
            GVClass_141a327d8* p = (GVClass_141a327d8*)otherObject;
            if ((*(unsigned (**)(void*))((Struct_140dad610_unk20*)p->objectInterface)->unk10)(&p->objectInterface) == 0x10) {
                if (!GASFnCall_CheckThisPtr((void**)fnCall, 0x10)) {
                    GASFnCall_ThisPtrError((char*)fnCall, "Point", 0, 0);
                    return result;
                }
                char* thisPtr = (char*)fnCall->ThisPtr;
                char* thisPoint = thisPtr ? thisPtr - 0x20 : 0;
                GASPointObject_GetProperties_af2a0(thisPoint, (long long*)fnCall->Env, thisCoordinates);
                GFxObject_GetPointProperties_aefc0((long long*)fnCall->Env, otherObject, otherCoordinates);
                if (thisCoordinates[0] == otherCoordinates[0] && thisCoordinates[1] == otherCoordinates[1])
                    unk08 = 1;
            }
        }
    }
    GASValue* resultValue = fnCall->Result;
    GASValue_DropRefs((unsigned char*)resultValue);
    resultValue->T = 2;
    *(uint8_t*)&resultValue->payload = (char)unk08;
    return result;
}
