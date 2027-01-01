// name: GASColorProto::SetTransform  // src: GUESS (confidence: medium) (ActionScript Color.setTransform: takes ra, rb, ga, gb, ba, bb, aa and ab of an object)
// sub_140d9efb0: Scaleform GASColorProto::SetTransform (applies color transform fields ra/rb/ga/gb/ba/bb/aa/ab)
#include "types/GASEnvironment.h"
#include "types/GASGlobalContext.h"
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
    unsigned char colorTransform[0x8];  // 38  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d9efb0_v3_2) == 0x40, "Struct_140d9efb0_v3_2 layout");
}

namespace {
// Struct_140d9efb0_target: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d9efb0_target {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140d9efb0_target) == 0x10, "Struct_140d9efb0_target layout");
}

namespace {
// Struct_140d9efb0_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d9efb0_v4 {
    unsigned char _pad_0[0x68];
    void* transformSlot;  // 68  src: GUESS (low)
};
static_assert(sizeof(Struct_140d9efb0_v4) == 0x70, "Struct_140d9efb0_v4 layout");
}

namespace {
// Struct_140d9efb0_v3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d9efb0_v3 {
    long long vtbl;                    // 00  src: GUESS (medium)
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140d9efb0_v3) == 0x10, "Struct_140d9efb0_v3 layout");
}

namespace {
// Struct_140d9efb0_v5: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d9efb0_v5 {
    int refCount;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* character;  // 08  src: GUESS (medium)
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

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140d9efb0(GASFnCall* fnCall /* src: GUESS (medium) */) {
    if (!GASFnCall_CheckThisPtr(fnCall, 0x15)) {
        GASFnCall_ThisPtrError((char*)fnCall, "Color", 0, 0);
        return;
    }

    char* pThis = (char*)(*(int64_t*)&fnCall->ThisPtr);
    Struct_140d9efb0_v3* colorTarget = nullptr;
    Struct_140d9efb0_v4* colorObject = (Struct_140d9efb0_v4*)(pThis ? (pThis - 0x20) : nullptr);
    if (!colorObject)
        return;

    Struct_140d9efb0_v5* transformSlot = (Struct_140d9efb0_v5*)colorObject->transformSlot;
    if (transformSlot) {
        Struct_140d9efb0_target* target = (Struct_140d9efb0_target*)transformSlot->character;
        if (target) {
            colorTarget = (Struct_140d9efb0_v3*)target;
            colorTarget->refCount = target->refCount + 1;
            colorTarget->refCount = colorTarget->refCount + 1;
            GRefCountNTSImpl_Release(colorTarget);
        } else {
            if (--transformSlot->refCount == 0) {
                GMemoryHeap* heap = GMemory_pGlobalHeap;
                heap->vtbl->Free(heap, transformSlot);
            }
            colorObject->transformSlot = nullptr;
        }
    }

    if (fnCall->NArgs >= 1) {
        if (!colorTarget)
            return;

        char* transformArg = GASFnCall_Arg(fnCall, 0);
        long long argObject = GASValue_ToObjectInterface(transformArg, (long long)(*(void**)&fnCall->Env));
        if (argObject) {
            ColorTransform ct = *(ColorTransform*)((Struct_140d9efb0_v3_2*)colorTarget)->colorTransform;
            GASEnvironment* env = (GASEnvironment*)(*(void**)&fnCall->Env);
            Val val;
            val.type = 0;
            char** psc = (char**)(GASGlobalContext**)&env->StringContext_pContext;

            if (GetMemberField(argObject, psc, "ba", &val)) {
                float v = GASValue_ToNumber(&val, (char*)(*(void**)&fnCall->Env));
                ct.m[1][0] = v / 100.0f;
            }
            if (GetMemberField(argObject, psc, "ga", &val)) {
                float v = GASValue_ToNumber(&val, (char*)(*(void**)&fnCall->Env));
                ct.m[0][2] = v / 100.0f;
            }
            if (GetMemberField(argObject, psc, "ra", &val)) {
                float v = GASValue_ToNumber(&val, (char*)(*(void**)&fnCall->Env));
                ct.m[0][0] = v / 100.0f;
            }
            if (GetMemberField(argObject, psc, "aa", &val)) {
                float v = GASValue_ToNumber(&val, (char*)(*(void**)&fnCall->Env));
                ct.m[1][2] = v / 100.0f;
            }
            if (GetMemberField(argObject, psc, "bb", &val)) {
                float v = GASValue_ToNumber(&val, (char*)(*(void**)&fnCall->Env));
                ct.m[1][1] = v;
            }
            if (GetMemberField(argObject, psc, "gb", &val)) {
                float v = GASValue_ToNumber(&val, (char*)(*(void**)&fnCall->Env));
                ct.m[0][3] = v;
            }
            if (GetMemberField(argObject, psc, "rb", &val)) {
                float v = GASValue_ToNumber(&val, (char*)(*(void**)&fnCall->Env));
                ct.m[0][1] = v;
            }
            if (GetMemberField(argObject, psc, "ab", &val)) {
                float v = GASValue_ToNumber(&val, (char*)(*(void**)&fnCall->Env));
                ct.m[1][3] = v;
            }

            *(ColorTransform*)((Struct_140d9efb0_v3_2*)colorTarget)->colorTransform = ct;
            (*(void (**)(void*))(colorTarget->vtbl + 0x8))(colorTarget);
            (*(void (**)(void*, int))(colorTarget->vtbl + 0x40))(colorTarget, 0);
            GASValue_dtor((char*)&val);
        }
    }

    if (colorTarget)
        GRefCountNTSImpl_Release(colorTarget);
}
