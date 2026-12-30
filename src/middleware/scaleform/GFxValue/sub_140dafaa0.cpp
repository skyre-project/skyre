// name: GASStageCtorFunction::TranslateToScreen  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.500, 5 matched callees agree; declared static void GASStageCtorFunction::TranslateToScreen(GASFnCall const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140dafaa0: conditional scene-node update; builds float vector via vtable helpers, releases refcount.
#include "types/GASFnCall.h"
#include "types/GASObject.h"
#include "types/Struct_140d192f0.h"
#include "types/Struct_140cf42d0.h"
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_140dafaa0_DAT_1420cce50: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140dafaa0_DAT_1420cce50 {
    unsigned char _pad_0[0x10];
    float unk10;                        // 10
    float unk14;                        // 14
};
static_assert(sizeof(Struct_140dafaa0_DAT_1420cce50) == 0x18, "Struct_140dafaa0_DAT_1420cce50 layout");
}

namespace {
// Struct_140dafaa0_unkF0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140dafaa0_unkF0 {
    unsigned char _pad_0[0x528];
    char* pointClassName;  // 528  src: GUESS (low)
};
static_assert(sizeof(Struct_140dafaa0_unkF0) == 0x530, "Struct_140dafaa0_unkF0 layout");
}

namespace {
// Struct_140dafaa0_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dafaa0_v4 {
    unsigned char _pad_0[0x20];
    unsigned char objectInterface[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140dafaa0_v4) == 0x28, "Struct_140dafaa0_v4 layout");
}
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" void* GASValue_ctor_0b700(char* dst, char* src);  // 140d0b700
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" void GASValue_SetAsObject(char* var, char* obj);  // 140d0d6d0
struct Val;
extern "C" double GASValue_ToNumber(Val* v, char* env);  // 140d0e090
extern "C" long long GASValue_ToObject(char* node, long long* ctx);  // 140d0e3b0
extern "C" void* GASEnvironment_GetMovieRoot(char* a);  // 140d27d70
extern "C" GASObject* GASEnvironment_OperatorNew_2c5e0(void* ctx, char* prov, void* key, unsigned argumentCount, unsigned firstArgument);  // 140d2c5e0
extern "C" void* GASFnCall_Arg(GASFnCall* self, long long z);
extern "C" void GASPointObject_SetProperties_af960(char* pointObject, char* env, double* a3);  // 140daf960
extern "C" char DAT_1420cce50[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140dafaa0(GASFnCall* object /* src: GUESS (low) */) {
    Struct_140d192f0* unk30 = (Struct_140d192f0*)object->Env;
    if ((*(int*)(uint32_t*)&object->NArgs) >= 0) {
        alignas(8) unsigned char v18_ff[0x20];  // frame_fix: retail frame object xValue (xValue,v19), class 20
        typedef char v18_ff_t[8];
        v18_ff_t& xValue = *reinterpret_cast<v18_ff_t*>(v18_ff + 0x0);
        typedef int v19_ff_t;
        v19_ff_t& memberX = *reinterpret_cast<v19_ff_t*>(v18_ff + 0x8);
        alignas(8) unsigned char v16_ff[0x20];  // frame_fix: retail frame object v16 (v16,v17), class 20
        typedef char v16_ff_t[8];
        v16_ff_t& memberY = *reinterpret_cast<v16_ff_t*>(v16_ff + 0x0);
        typedef int v17_ff_t;
        v17_ff_t& memberYExtra = *reinterpret_cast<v17_ff_t*>(v16_ff + 0x8);
        char buffer[40];
        float destination[6];
        double screenCoordinates[2];
        float fl[4];
        xValue[0] = 4;
        memberX = 0;
        memberYExtra = 0;
        memberY[0] = 4;
        void* argValue = GASFnCall_Arg(object, 0);
        GASValue_ctor_0b700(buffer, (char*)argValue);
        Struct_140dafaa0_v4* sourcePoint = (Struct_140dafaa0_v4*)GASValue_ToObject(buffer, (long long*)unk30);
        if (sourcePoint) {
            char* unk20 = (char*)&sourcePoint->objectInterface;
            (*(void (**)(void*, void*, long long, void*))(*(char**)unk20 + 0x20))(
                unk20, unk30, (long long)unk30->stringContext + 0x418, xValue);
            (*(void (**)(void*, void*, long long, void*))(*(char**)unk20 + 0x20))(
                unk20, unk30, (long long)unk30->stringContext + 0x420, memberY);
            float pointY = GASValue_ToNumber((Val*)memberY, (char*)unk30);
            double pointX = GASValue_ToNumber((Val*)xValue, (char*)unk30);
            fl[1] = pointY;
            fl[0] = pointX;
            void* movieRoot = GASEnvironment_GetMovieRoot((char*)(Struct_140d192f0*)object->Env);
            memcpy(destination, g_MapMenu_GetVisibleRect_vector, 16);
            destination[4] = ((Struct_140dafaa0_DAT_1420cce50*)g_MapMenu_GetVisibleRect_vector)->unk10;
            destination[5] = ((Struct_140dafaa0_DAT_1420cce50*)g_MapMenu_GetVisibleRect_vector)->unk14;
            (*(void (**)(void*, float*, float*, void*))(*(char**)movieRoot + 0x200))(
                movieRoot, &fl[2], &fl[0], destination);
            GASObject* pointObjectNode = GASEnvironment_OperatorNew_2c5e0(
                (Struct_140d192f0*)object->Env,
                ((Struct_140dafaa0_unkF0*)unk30->stringContext)->pointClassName,
                (char*)((Struct_140d192f0*)object->Env)->stringContext + 0x80,
                0, 0xFFFFFFFF);
            *(double*)screenCoordinates = fl[2];
            screenCoordinates[1] = fl[3];
            GASPointObject_SetProperties_af960((char*)pointObjectNode, (char*)unk30, screenCoordinates);
            GASValue_SetAsObject(((char*)(uint64_t)object->Result), (char*)pointObjectNode);
            if (pointObjectNode) {
                unsigned refCount = (unsigned int)(int32_t)pointObjectNode->RefCount;
                if ((refCount & 0x3ffffff) != 0) {
                    pointObjectNode->RefCount = refCount - 1;
                    GRefCountBaseGC_323_ReleaseInternal((char*)pointObjectNode);
                }
            }
        }
        GASValue_dtor(buffer);
        GASValue_dtor(memberY);
        GASValue_dtor(xValue);
    }
}
