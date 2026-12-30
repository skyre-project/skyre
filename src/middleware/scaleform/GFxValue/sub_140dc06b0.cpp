// name: GASMouseCtorFunction::GetPosition  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.635, 4 matched callees agree; declared static void GASMouseCtorFunction::GetPosition(GASFnCall const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// Computes two 20-unit-quantized float pair values from a table entry and dispatches to a helper object.
#include "types/GASFnCall.h"
#include "types/GVClass_141a327d8.h"
#include <string.h>
#include "types/Struct_140d192f0.h"
#include "global_names.h"  // global names

namespace {
// Struct_140dc06b0_unkF0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140dc06b0_unkF0 {
    unsigned char _pad_0[0x520];
    char* heap;  // 520  src: GUESS (medium)
};
}

namespace {
// Struct_140dc06b0_movieRoot_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140dc06b0_movieRoot_h {
    unsigned char _pad_0[0x9C8];
    unsigned char mouseStates[0x8];  // 9C8  src: GUESS (medium)
};
}

namespace {
// Struct_140dc06b0_movieRoot_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140dc06b0_movieRoot_el {
    unsigned char unk00[0x30];  // 00
};
}

namespace {
// Struct_140dc06b0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dc06b0_p {
    float x;                        // 00  src: GUESS (medium)
    float y;                        // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dc06b0_p) == 0x8, "Struct_140dc06b0_p layout");
}
struct Val;
extern "C" void GASEnvironment_GetMovieRoot(char* a);  // 140d27d70
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" void GASValue_DropRefs(unsigned char* self);  // 140d0cd70
extern "C" void GASValue_SetAsObject(char* var, char* obj);  // 140d0d6d0
extern "C" double GASValue_ToNumber(Val* v, char* env);  // 140d0e090
extern "C" char* GASFnCall_Arg(GASFnCall* self, int idx);
extern "C" char* GASPointObject_ctor_ae910(char* self, char* env);  // 140dae910
extern "C" void GASPointObject_SetProperties_af960(char* self, char* env, double* pos);  // 140daf960
extern "C" double crt_floor(double x);  // 1415a9a6e
extern "C" double DAT_141976ea0;
extern "C" double DAT_141971be0;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140dc06b0(GASFnCall* object /* src: GUESS (low) */) {
    unsigned char* resultBytes = (unsigned char*)((*(void**)(uint64_t*)&object->Result));
    GASValue_DropRefs(resultBytes);
    *resultBytes = 0;
    GVClass_141a327d8* pointObject = 0;
    char* movieRoot = ((char* (*)(char*)) & GASEnvironment_GetMovieRoot)((char*)(Struct_140d192f0*)object->Env);
    unsigned mouseIndex = 0;
    if (((*(int*)(uint32_t*)&object->NArgs)) > 0) {
        char* argumentSlot = GASFnCall_Arg(object, 0);
        mouseIndex = (unsigned)(int)GASValue_ToNumber((Val*)argumentSlot, (char*)(Struct_140d192f0*)object->Env);
    }
    unsigned n = (*(unsigned (**)(void*))(*(char**)movieRoot + 0x1c8))(movieRoot);
    if (mouseIndex < n) {
        unsigned idx = mouseIndex < 4 ? mouseIndex : 0x20;
        Struct_140dc06b0_p* p = (Struct_140dc06b0_p*)&((Struct_140dc06b0_movieRoot_el*)((Struct_140dc06b0_movieRoot_h*)movieRoot)->mouseStates)[(size_t)idx];
        float unk00 = p->x;
        float unk04 = p->y;
        char* heapOwner = ((Struct_140dc06b0_unkF0*)((Struct_140d192f0*)object->Env)->stringContext)->heap;
        char* pointBlock = (char*)(*(void* (**)(void*, int))(*(char**)heapOwner + 0x50))(heapOwner, 0x68);
        if (pointBlock)
            pointObject = (GVClass_141a327d8*)GASPointObject_ctor_ae910(pointBlock, (char*)(Struct_140d192f0*)object->Env);
        double pointCoords[2];
        pointCoords[0] = crt_floor((double)unk00 + kDouble_0p5) / kDouble_20;
        double t = crt_floor((double)unk04 + kDouble_0p5);
        char* unk30 = (char*)(Struct_140d192f0*)object->Env;
        pointCoords[1] = t / kDouble_20;
        GASPointObject_SetProperties_af960((char*)pointObject, unk30, pointCoords);
        GASValue_SetAsObject((char*)((*(void**)(uint64_t*)&object->Result)), (char*)pointObject);
        if (pointObject) {
            unsigned unk10 = pointObject->refCount;
            if ((unk10 & 0x3ffffff) != 0) {
                pointObject->refCount = unk10 - 1;
                GRefCountBaseGC_323_ReleaseInternal((char*)pointObject);
            }
        }
    }
}
