// name: ScaleFormDisplayObject_SetScale9Grid  // src: GUESS (confidence: medium) (reads four stack args scaled by 20 into target+0x24EC..0x2500, the 9-slice rect)
// sub_140d2ec50: GFx ActionScript method handler setting 9-slice/scalegrid rect fields (+0x24E0..+0x2500)
#include "types/GASEnvironment.h"
#include <stdint.h>
struct GASEnvironment;
struct GASPagedStack_GASValue_32;

namespace {
struct Struct_140d2ec50_env1;
}

// Opaque_140d2ec50_p1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140d2ec50_p1;

namespace {
// Struct_140d2ec50_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d2ec50_a1 {
    Struct_140d2ec50_env1* unk00;  // 00
};
static_assert(sizeof(Struct_140d2ec50_a1) == 0x8, "Struct_140d2ec50_a1 layout");
}

namespace {
// Struct_140d2ec50_env1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d2ec50_env1 {
    unsigned char _pad_0[0x10];
    void* unk10;                        // 10
    unsigned long long unk18;           // 18
    unsigned char _pad_20[0x8];
    void* unk28;  // 28
    unsigned char _pad_30[0xB8];
    void* unkE8;  // E8
};
static_assert(sizeof(Struct_140d2ec50_env1) == 0xF0, "Struct_140d2ec50_env1 layout");
}

namespace {
// Struct_140d2ec50_target: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d2ec50_target {
    unsigned char _pad_0[0x24E0];
    long long unk24E0;                  // 24E0
    unsigned char unk24E8;              // 24E8
    unsigned char unk24E9;              // 24E9
    unsigned char _pad_24EA[0x2];
    float unk24EC;                      // 24EC
    float unk24F0;                      // 24F0
    float unk24F4;                      // 24F4
    float unk24F8;                      // 24F8
    float unk24FC;                      // 24FC
    float unk2500;                      // 2500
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
extern "C" bool GASValue_ToBool(void* p1, GASEnvironment* p2);  // 140d0dde0
extern "C" double GASValue_ToNumber(void* v, GASEnvironment* env);  // 140d0e090
extern "C" long long GASEnvironment_FindTargetByValue(void* a1, unsigned char* a2, void* a3, void* a4);  // 140d24e70
extern "C" long long GASPagedStack_GASValue_32_Pop3(GASPagedStack_GASValue_32* a1);  // 140d2c850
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

extern "C" long long sub_140d2ec50(Struct_140d2ec50_a1* a1) {
    Struct_140d2ec50_env1* v1 = a1->unk00;
    ScaleGridData data;
    data.b0 = 0;
    data.b1 = 0;
    data.x = 0.0f;
    data.y = 0.0f;
    data.w = 0.0f;
    data.h = 0.0f;
    data.f4 = 0.0f;
    data.f5 = 0.0f;

    char* top = (char*)v1->unk10;
    char* arg0 = top - 0x20;
    if ((uintptr_t)top <= (uintptr_t)v1->unk18) {
        arg0 = (char*)v1->unk28;
    }

    bool flag = GASValue_ToBool(arg0, (GASEnvironment*)v1);
    GASEnvironment* env0 = (GASEnvironment*)a1->unk00;  // src: GUESS (confidence: low) (read off the code: env0 -> GASEnvironment)
    data.obj = GASEnvironment_FindTargetByValue(env0, (unsigned char*)(*(void**)&env0->Stack), nullptr, nullptr);

    Struct_140d2ec50_env1* env1 = a1->unk00;
    Opaque_140d2ec50_p1* p1 = (Opaque_140d2ec50_p1*)GetStackElem((char*)env1, 2);
    bool hasRect = GASValue_ToBool(p1, (GASEnvironment*)env1);
    data.b1 = hasRect;

    if (hasRect) {
        GASEnvironment* env2 = (GASEnvironment*)a1->unk00;  // src: GUESS (confidence: low) (read off the code: env2 -> GASEnvironment)
        Val* p6 = (Val*)GetStackElem((char*)env2, 6);
        double d6 = GASValue_ToNumber(p6, env2);

        Struct_140d2ec50_env1* env3 = a1->unk00;
        data.x = (float)d6 * 20.0f;
        Val* p5 = (Val*)GetStackElem((char*)env3, 5);
        double d5 = GASValue_ToNumber(p5, (GASEnvironment*)env3);

        Struct_140d2ec50_env1* env4 = a1->unk00;
        data.y = (float)d5 * 20.0f;
        Val* p4 = (Val*)GetStackElem((char*)env4, 4);
        double d4 = GASValue_ToNumber(p4, (GASEnvironment*)env4);

        Struct_140d2ec50_env1* env5 = a1->unk00;
        data.w = (float)d4 * 20.0f;
        Val* p3 = (Val*)GetStackElem((char*)env5, 3);
        double d3 = GASValue_ToNumber(p3, (GASEnvironment*)env5);

        Struct_140d2ec50_env1* env6 = a1->unk00;
        data.h = (float)d3 * 20.0f;

        int count = 4;
        do {
            GASValue_dtor(env6->unk10);
            *(char**)&env6->unk10 -= 0x20;
            if ((uintptr_t)env6->unk10 < (uintptr_t)env6->unk18) {
                GASPagedStack_GASValue_32_PopPage((GASPagedStack_GASValue_32*)&env6->unk10);
            }
            --count;
        } while (count);
    }

    if (data.obj) {
        GFxMovieRoot_DragState_InitCenterDelta(&data, flag);
        void* obj = a1->unk00->unkE8;
        Struct_140d2ec50_target* target = (Struct_140d2ec50_target*)(*(char* (**)(void*))(*(char**)obj + 0xA8))(obj);
        if (target) {
            target->unk24E0 = data.obj;
            target->unk24E8 = data.b0;
            target->unk24E9 = data.b1;
            float y = data.y;
            float x = data.x;
            target->unk24EC = x;
            target->unk24F0 = y;
            float w = data.w;
            float h = data.h;
            target->unk24F4 = w;
            target->unk24F8 = h;
            float f5 = data.f5;
            float f4 = data.f4;
            target->unk24FC = f4;
            target->unk2500 = f5;
        }
    }

    return GASPagedStack_GASValue_32_Pop3((GASPagedStack_GASValue_32*)&a1->unk00->unk10);
}
