// name: ScaleFormDisplayObject_SetScale9Grid  // src: GUESS (confidence: medium) (reads four stack args scaled by 20 into target+0x24EC..0x2500, the 9-slice rect)
// sub_140d2ec50: GFx ActionScript method handler setting 9-slice/scalegrid rect fields (+0x24E0..+0x2500)
#include "types/GASEnvironment.h"
#include "types/GASValue.h"
#include <stdint.h>
struct GASEnvironment;
struct GASPagedStack_GASValue_32;

namespace {
// Struct_140d2ec50_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d2ec50_a1 {
    GASEnvironment* environment;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_140d2ec50_a1) == 0x8, "Struct_140d2ec50_a1 layout");
}

namespace {
// Struct_140d2ec50_target: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d2ec50_target {
    unsigned char _pad_0[0x24E0];
    long long dragCharacter;                  // 24E0  src: GUESS (medium)
    unsigned char isLockCenter;              // 24E8  src: GUESS (low)
    unsigned char hasBounds;              // 24E9  src: GUESS (medium)
    unsigned char _pad_24EA[0x2];
    float boundLeft;                      // 24EC  src: GUESS (medium)
    float boundTop;                      // 24F0  src: GUESS (medium)
    float boundRight;                      // 24F4  src: GUESS (medium)
    float boundBottom;                      // 24F8  src: GUESS (medium)
    float centerDeltaX;                      // 24FC  src: GUESS (low)
    float centerDeltaY;                      // 2500  src: GUESS (low)
    unsigned char _pad_2504[0x4];
};
static_assert(sizeof(Struct_140d2ec50_target) == 0x2508, "Struct_140d2ec50_target layout");
}

namespace {
struct Val;

struct ScaleGridData {
    long long obj;
    unsigned char b0;
    unsigned char b1;
    float x;
    float y;
    float w;
    float h;
    float f4;
    float f5;
};
}

extern "C" void GASPagedStack_GASValue_32_PopPage(GASPagedStack_GASValue_32* p);  // 140cf69d0
extern "C" void GASValue_dtor(void* a);  // 140d0be30
extern "C" bool GASValue_ToBool(void* operand, GASEnvironment* environment);  // 140d0dde0
extern "C" double GASValue_ToNumber(void* v, GASEnvironment* env);  // 140d0e090
extern "C" long long GASEnvironment_FindTargetByValue(void* self, unsigned char* value, void* pfmt, void* errorExtra);  // 140d24e70
extern "C" long long GASPagedStack_GASValue_32_Pop3(GASPagedStack_GASValue_32* self);  // 140d2c850
extern "C" void GFxMovieRoot_DragState_InitCenterDelta(void* self, bool flag);  // 140d4a890

namespace {
__forceinline char* GetStackElem(char* env, unsigned int offset) {
    char* res = nullptr;
    unsigned int idx = (unsigned int)((*(char**)(env + 0x10) - *(char**)(env + 0x18)) >> 5) + (*(unsigned int*)(env + 0x38) << 5) - 0x20;
    if (idx >= offset) {
        unsigned int n = idx - offset;
        res = *(char**)(*(char**)(env + 0x30) + 8 * ((unsigned long long)n >> 5)) + (((unsigned long long)(n & 0x1F)) << 5);
    }
    return res;
}
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140d2ec50(Struct_140d2ec50_a1* context /* src: GUESS (medium) */) {
    GASEnvironment* environment = context->environment;
    ScaleGridData data;
    data.b0 = 0;
    data.b1 = 0;
    data.x = 0.0f;
    data.y = 0.0f;
    data.w = 0.0f;
    data.h = 0.0f;
    data.f4 = 0.0f;
    data.f5 = 0.0f;

    char* top = (char*)environment->Stack;
    char* flagSlot = top - 0x20;
    if ((uintptr_t)top <= (uintptr_t)environment->Stack_pPageStart) {
        flagSlot = (char*)environment->Stack_pPrevPageTop;
    }

    bool flag = GASValue_ToBool(flagSlot, environment);
    GASEnvironment* env0 = context->environment;  // src: GUESS (confidence: low) (read off the code: env0 -> GASEnvironment)
    data.obj = GASEnvironment_FindTargetByValue(env0, (unsigned char*)(*(void**)&env0->Stack), nullptr, nullptr);

    GASEnvironment* env1 = context->environment;
    GASValue* rectFlagSlot = (GASValue*)GetStackElem((char*)env1, 2);
    bool hasRect = GASValue_ToBool(rectFlagSlot, env1);
    data.b1 = hasRect;

    if (hasRect) {
        GASEnvironment* env2 = context->environment;  // src: GUESS (confidence: low) (read off the code: env2 -> GASEnvironment)
        Val* xSlot = (Val*)GetStackElem((char*)env2, 6);
        double xNumber = GASValue_ToNumber(xSlot, env2);

        GASEnvironment* env3 = context->environment;
        data.x = (float)xNumber * 20.0f;
        Val* ySlot = (Val*)GetStackElem((char*)env3, 5);
        double yNumber = GASValue_ToNumber(ySlot, env3);

        GASEnvironment* env4 = context->environment;
        data.y = (float)yNumber * 20.0f;
        Val* widthSlot = (Val*)GetStackElem((char*)env4, 4);
        double widthNumber = GASValue_ToNumber(widthSlot, env4);

        GASEnvironment* env5 = context->environment;
        data.w = (float)widthNumber * 20.0f;
        Val* heightSlot = (Val*)GetStackElem((char*)env5, 3);
        double heightNumber = GASValue_ToNumber(heightSlot, env5);

        GASEnvironment* env6 = context->environment;
        data.h = (float)heightNumber * 20.0f;

        int count = 4;
        do {
            GASValue_dtor(env6->Stack);
            *(char**)&env6->Stack -= 0x20;
            if ((uintptr_t)env6->Stack < (uintptr_t)env6->Stack_pPageStart) {
                GASPagedStack_GASValue_32_PopPage((GASPagedStack_GASValue_32*)&env6->Stack);
            }
            --count;
        } while (count);
    }

    if (data.obj) {
        GFxMovieRoot_DragState_InitCenterDelta(&data, flag);
        void* obj = context->environment->Target;
        Struct_140d2ec50_target* target = (Struct_140d2ec50_target*)(*(char* (**)(void*))(*(char**)obj + 0xA8))(obj);
        if (target) {
            target->dragCharacter = data.obj;
            target->isLockCenter = data.b0;
            target->hasBounds = data.b1;
            float y = data.y;
            float x = data.x;
            target->boundLeft = x;
            target->boundTop = y;
            float w = data.w;
            float h = data.h;
            target->boundRight = w;
            target->boundBottom = h;
            float f5 = data.f5;
            float f4 = data.f4;
            target->centerDeltaX = f4;
            target->centerDeltaY = f5;
        }
    }

    return GASPagedStack_GASValue_32_Pop3((GASPagedStack_GASValue_32*)&context->environment->Stack);
}
