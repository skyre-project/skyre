// name: GASColorProto::SetTransform  // src: GUESS (confidence: medium) (ActionScript Color.setTransform: takes ra, rb, ga, gb, ba, bb, aa and ab of an object)
// sub_140d9efb0: Scaleform GASColorProto::SetTransform (applies color transform fields ra/rb/ga/gb/ba/bb/aa/ab)
#include "types/GASEnvironment.h"
#include "types/Struct_140d57e90.h"
#include "types/GASFnCall.h"
#include "types/GMemoryHeap.h"
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include "global_names.h"  // global names
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
// Struct_GetMemberField_psc: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_GetMemberField_psc {
    unsigned char _pad_0[0x4F8];
    char* unk4F8;  // 4F8
};
}

namespace {
// Struct_GetMemberField_node: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_GetMemberField_node {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
};
}

namespace {
// Struct_140d9efb0_v3_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d9efb0_v3_2 {
    unsigned char _pad_0[0x38];
    unsigned char unk38[0x8];  // 38  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d9efb0_v3_2) == 0x40, "Struct_140d9efb0_v3_2 layout");
}

namespace {
// Struct_140d9efb0_target: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d9efb0_target {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140d9efb0_target) == 0x10, "Struct_140d9efb0_target layout");
}

namespace {
// Struct_140d9efb0_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d9efb0_v4 {
    unsigned char _pad_0[0x68];
    void* unk68;  // 68
};
static_assert(sizeof(Struct_140d9efb0_v4) == 0x70, "Struct_140d9efb0_v4 layout");
}

namespace {
// Struct_140d9efb0_v3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d9efb0_v3 {
    long long unk00;                    // 00
    int unk08;                          // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140d9efb0_v3) == 0x10, "Struct_140d9efb0_v3 layout");
}

namespace {
// Struct_140d9efb0_v5: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d9efb0_v5 {
    int unk00;  // 00
    unsigned char _pad_4[0x4];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_140d9efb0_v5) == 0x10, "Struct_140d9efb0_v5 layout");
}

namespace {
struct Obj;
struct Val {
    unsigned char type;
    char pad[31];
};
struct ColorTransform {
    float m[2][4];
};
}

extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void GRefCountNTSImpl_Release(void* p);  // 140cf3270
extern "C" unsigned long long* GASStringManager_CreateConstStringNode(char* pool, const char* str, size_t len, unsigned flags);  // 140d09b20
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" char* GASFnCall_Arg(void* fnCall, unsigned int idx);  // 140d0c7f0
extern "C" bool GASFnCall_CheckThisPtr(GASFnCall* self, int id);  // 140d0c840
extern "C" void GASFnCall_ThisPtrError(char* a, char* b, __int64 aw3, __int64 aw4);  // 140d0dd80
extern "C" double GASValue_ToNumber(Val* v, char* env);  // 140d0e090
extern "C" long long GASValue_ToObjectInterface(char* v, long long ctx);  // 140d0e5f0

namespace {
__forceinline bool GetMemberField(long long obj, char** psc, const char* name, Val* val) {
    char* sc = *psc;
    unsigned long long* node = GASStringManager_CreateConstStringNode(((Struct_GetMemberField_psc*)sc)->unk4F8, name, 2, 0);
    ++((Struct_GetMemberField_node*)node)->unk10;
    bool res = (*(bool (**)(long long, char**, unsigned long long**, Val*))(*(long long*)obj + 0x58))(obj, psc, &node, val);
    if (((Struct_GetMemberField_node*)node)->unk10 - 1 == 0) {
        ((Struct_GetMemberField_node*)node)->unk10 = 0;
        GASStringNode_ReleaseNode((Obj*)node);
    } else {
        --((Struct_GetMemberField_node*)node)->unk10;
    }
    return res;
}
}

extern "C" void sub_140d9efb0(GASFnCall* a1) {
    if (!GASFnCall_CheckThisPtr(a1, 0x15)) {
        GASFnCall_ThisPtrError((char*)a1, "Color", 0, 0);
        return;
    }

    char* pThis = (char*)(*(int64_t*)&a1->ThisPtr);
    Struct_140d9efb0_v3* v3 = nullptr;
    Struct_140d9efb0_v4* v4 = (Struct_140d9efb0_v4*)(pThis ? (pThis - 0x20) : nullptr);
    if (!v4)
        return;

    Struct_140d9efb0_v5* v5 = (Struct_140d9efb0_v5*)v4->unk68;
    if (v5) {
        Struct_140d9efb0_target* target = (Struct_140d9efb0_target*)v5->unk08;
        if (target) {
            v3 = (Struct_140d9efb0_v3*)target;
            v3->unk08 = target->unk08 + 1;
            v3->unk08 = v3->unk08 + 1;
            GRefCountNTSImpl_Release(v3);
        } else {
            if (--v5->unk00 == 0) {
                GMemoryHeap* heap = GMemory_pGlobalHeap;
                heap->vtbl->Free(heap, v5);
            }
            v4->unk68 = nullptr;
        }
    }

    if (a1->NArgs >= 1) {
        if (!v3)
            return;

        char* arg0 = GASFnCall_Arg(a1, 0);
        long long v8 = GASValue_ToObjectInterface(arg0, (long long)(*(void**)&a1->Env));
        if (v8) {
            ColorTransform ct = *(ColorTransform*)((Struct_140d9efb0_v3_2*)v3)->unk38;
            GASEnvironment* env = (GASEnvironment*)(*(void**)&a1->Env);
            Val val;
            val.type = 0;
            char** psc = (char**)(Struct_140d67b60**)&env->StringContext_pContext;

            if (GetMemberField(v8, psc, "ba", &val)) {
                float v = GASValue_ToNumber(&val, (char*)(*(void**)&a1->Env));
                ct.m[1][0] = v / 100.0f;
            }
            if (GetMemberField(v8, psc, "ga", &val)) {
                float v = GASValue_ToNumber(&val, (char*)(*(void**)&a1->Env));
                ct.m[0][2] = v / 100.0f;
            }
            if (GetMemberField(v8, psc, "ra", &val)) {
                float v = GASValue_ToNumber(&val, (char*)(*(void**)&a1->Env));
                ct.m[0][0] = v / 100.0f;
            }
            if (GetMemberField(v8, psc, "aa", &val)) {
                float v = GASValue_ToNumber(&val, (char*)(*(void**)&a1->Env));
                ct.m[1][2] = v / 100.0f;
            }
            if (GetMemberField(v8, psc, "bb", &val)) {
                float v = GASValue_ToNumber(&val, (char*)(*(void**)&a1->Env));
                ct.m[1][1] = v;
            }
            if (GetMemberField(v8, psc, "gb", &val)) {
                float v = GASValue_ToNumber(&val, (char*)(*(void**)&a1->Env));
                ct.m[0][3] = v;
            }
            if (GetMemberField(v8, psc, "rb", &val)) {
                float v = GASValue_ToNumber(&val, (char*)(*(void**)&a1->Env));
                ct.m[0][1] = v;
            }
            if (GetMemberField(v8, psc, "ab", &val)) {
                float v = GASValue_ToNumber(&val, (char*)(*(void**)&a1->Env));
                ct.m[1][3] = v;
            }

            *(ColorTransform*)((Struct_140d9efb0_v3_2*)v3)->unk38 = ct;
            (*(void (**)(void*))(v3->unk00 + 0x8))(v3);
            (*(void (**)(void*, int))(v3->unk00 + 0x40))(v3, 0);
            GASValue_dtor((char*)&val);
        }
    }

    if (v3)
        GRefCountNTSImpl_Release(v3);
}
