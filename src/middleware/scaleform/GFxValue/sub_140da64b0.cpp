// name: GASRectangleProto::Equals  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.704, 5 matched callees agree; declared void GASRectangleProto::Equals(GASFnCall const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140da64b0: validate Rectangle node, compare two 4-double rects, store result flag and tag.
#include "types/GASValue.h"
#include "types/GASEnvironment.h"
#include "types/GASFnCall.h"
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
// Struct_140da64b0_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140da64b0_unk20 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140da64b0_unk20) == 0x18, "Struct_140da64b0_unk20 layout");
}

namespace {
// Struct_140da64b0_v5: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140da64b0_v5 {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0xC];
    Struct_140da64b0_unk20* objectInterface;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140da64b0_v5) == 0x28, "Struct_140da64b0_v5 layout");
}
extern "C" long long GASFnCall_Arg(char* self, int v);  // 140d0c7f0
extern "C" long long GASValue_ToObject(char* node, long long* ctx);  // 140d0e3b0
extern "C" bool GASFnCall_CheckThisPtr(void** self, int id);  // 140d0c840
extern "C" void GASFnCall_ThisPtrError(char* a, char* b, unsigned long long, void*);  // 140d0dd80
extern "C" void GASRectangleObject_GetProperties_a8cf0(char* node, long long* ctx, void* out);  // 140da8cf0
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" void GASValue_DropRefs(unsigned char* self);  // 140d0cd70

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char sub_140da64b0(GASFnCall* fnCall) {
    bool unk08 = false;
    if (fnCall->NArgs > 0) {
        char* argValue = (char*)GASFnCall_Arg((char*)fnCall, 0);
        Struct_140da64b0_v5* object = (Struct_140da64b0_v5*)GASValue_ToObject(argValue, (long long*)fnCall->Env);
        if (object) {
            if ((*(unsigned (**)(void*))(object->objectInterface)->unk10)(&object->objectInterface) == 0x11) {
                if (!GASFnCall_CheckThisPtr((void**)fnCall, 0x11)) {
                    GASFnCall_ThisPtrError((char*)fnCall, "Rectangle", 0, 0);
                    return 0;
                }
                long long thisPtr = (long long)fnCall->ThisPtr;
                object->refCount = (object->refCount + 1) & 0x8fffffffu;
                char* thisRectangle = (char*)(thisPtr - 0x20);
                if (thisPtr == 0) thisRectangle = 0;
                GASEnvironment* environment = fnCall->Env;
                double thisBounds[4] = {0.0, 0.0, 0.0, 0.0};
                double otherBounds[4] = {0.0, 0.0, 0.0, 0.0};
                GASRectangleObject_GetProperties_a8cf0(thisRectangle, (long long*)environment, thisBounds);
                GASRectangleObject_GetProperties_a8cf0((char*)object, (long long*)fnCall->Env, otherBounds);
                unk08 = thisBounds[0] == otherBounds[0] && thisBounds[2] == otherBounds[2] && thisBounds[1] == otherBounds[1] && thisBounds[3] == otherBounds[3];
                unsigned unk10 = object->refCount;
                if ((unk10 & 0x3ffffffu) != 0) {
                    object->refCount = unk10 - 1;
                    GRefCountBaseGC_323_ReleaseInternal((char*)object);
                }
            }
        }
    }
    GASValue* result = fnCall->Result;
    GASValue_DropRefs((unsigned char*)result);
    *(uint8_t*)&result->payload = unk08;
    result->T = 2;
    return 0;
}
