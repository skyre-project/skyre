// name: GASColorMatrixFilterCtorFunction::GlobalCtor  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.796, 3 matched callees agree; declared void GASColorMatrixFilterCtorFunction::GlobalCtor(GASFnCall const &))
// sub_140de5a90: Scaleform GASColorMatrixFilter constructor (flash.filters.ColorMatrixFilter)
#include "types/GASObjectInterface.h"
#include "types/GASFnCall.h"
#include "types/GVClass_141a3af00.h"
#include <stddef.h>
#include <stdint.h>
#include "types/GASBitmapFilterObject.h"
#include "array_element.h"

namespace {
// Struct_140de5a90_v5_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140de5a90_v5_h {
    unsigned char _pad_0[0xB4];
    unsigned char unkB4[0x8];  // B4
};
}

namespace {
// Struct_140de5a90_unkF0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140de5a90_unkF0 {
    unsigned char _pad_0[0x4F8];
    char* unk4F8;  // 4F8
    unsigned char _pad_500[0x20];
    char* unk520;  // 520
};
static_assert(sizeof(Struct_140de5a90_unkF0) == 0x528, "Struct_140de5a90_unkF0 layout");
}

namespace {
// Struct_140de5a90_env: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140de5a90_env {
    unsigned char _pad_0[0xF0];
    char* unkF0;  // F0
};
static_assert(sizeof(Struct_140de5a90_env) == 0xF8, "Struct_140de5a90_env layout");
}

namespace {
// Struct_140de5a90_strNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140de5a90_strNode {
    unsigned char _pad_0[0x10];
    unsigned int unk10;  // 10
};
static_assert(sizeof(Struct_140de5a90_strNode) == 0x14, "Struct_140de5a90_strNode layout");
}

namespace {
// Struct_140de5a90_arr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140de5a90_arr {
    unsigned char _pad_0[0x20];
    unsigned long long unk20;  // 20
    unsigned char _pad_28[0x48];
    unsigned long long unk70;           // 70
    int unk78;                          // 78
    unsigned char _pad_7C[0x4];
};
static_assert(sizeof(Struct_140de5a90_arr) == 0x80, "Struct_140de5a90_arr layout");
}

struct Obj;
struct Val;

extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" unsigned long long* GASStringManager_CreateConstStringNode(char* pool, const char* str, size_t len, unsigned flags);  // 140d09b20
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" char* GASFnCall_Arg(char* self, int idx);  // 140d0c7f0
extern "C" void GASValue_SetAsObject(char* var, char* obj);  // 140d0d6d0
extern "C" double GASValue_ToNumber(Val* v, char* env);  // 140d0e090
extern "C" long long GASValue_ToObject(char* node, long long* ctx);  // 140d0e3b0
extern "C" unsigned long long GASGlobalContext_GetPrototype(char* self, int key);  // 140d27de0
extern "C" GASBitmapFilterObject* GASBitmapFilterObject_ctor(char* self, char* environment, char a3, int blurMode);  // 140ddd540

extern "C" char vtbl_141a3af00[];
extern "C" char vtbl_141a3af48[];

extern "C" void sub_140de5a90(GASFnCall* a1) {
    GASObjectInterface* v2 = (GASObjectInterface*)a1->ThisPtr;
    int v4 = 0;
    GVClass_141a3af00* v5;
    if (v2 && ((unsigned int (*)(GASObjectInterface*))v2->vtbl->GASObjectInterface_02)(v2) == 0x2A) {
        char* v3 = (char*)a1->ThisPtr;
        v5 = (GVClass_141a3af00*)(v3 ? (v3 - 0x20) : nullptr);
        if (v5) {
            v5->unk10 = (v5->unk10 + 1) & 0x8FFFFFFFu;
        }
    } else {
        Struct_140de5a90_env* env = (Struct_140de5a90_env*)a1->Env;
        char* heap = ((Struct_140de5a90_unkF0*)env->unkF0)->unk520;
        char* mem = (*(char*(__fastcall**)(char*, uint64_t, uint64_t))(*(uint64_t*)heap + 0x50))(heap, 0x108, 0);
        v5 = (GVClass_141a3af00*)mem;
        if (mem) {
            GASBitmapFilterObject_ctor(mem, (char*)a1->Env, 6, 0);
            *(void**)v5 = vtbl_141a3af00;
            v5->unk20 = vtbl_141a3af48;
        } else {
            v5 = nullptr;
        }
    }

    GASValue_SetAsObject((char*)a1->Result, (char*)v5);

    if (a1->NArgs > 0) {
        char* arg0 = GASFnCall_Arg((char*)a1, 0);
        Struct_140de5a90_arr* arr = (Struct_140de5a90_arr*)GASValue_ToObject(arg0, (long long*)a1->Env);
        if (arr) {
            Struct_140de5a90_env* env = (Struct_140de5a90_env*)a1->Env;
            unsigned long long proto = GASGlobalContext_GetPrototype(env->unkF0, 2);
            unsigned char isInst = (*(unsigned char(__fastcall**)(long long, char*, unsigned long long, bool))(
                arr->unk20 + 0x90))((long long)&arr->unk20, (char*)a1->Env, proto, true);
            if (isInst) {
                uint32_t map[20];
                int32_t count = arr->unk78;
                map[0] = 0;
                map[1] = 1;
                map[2] = 2;
                map[3] = 3;
                map[4] = 16;
                map[5] = 4;
                map[6] = 5;
                map[7] = 6;
                map[8] = 7;
                map[9] = 17;
                map[10] = 8;
                map[11] = 9;
                map[12] = 10;
                map[13] = 11;
                map[14] = 18;
                map[15] = 12;
                map[16] = 13;
                map[17] = 14;
                map[18] = 15;
                map[19] = 19;
                if (count > 0) {
                    int64_t offset = 0;
                    uint32_t* pMap = map;
                    do {
                        Val* elem = *(Val**)(offset + arr->unk70);
                        double d = GASValue_ToNumber(elem, (char*)a1->Env);
                        uint32_t idx = *pMap;
                        offset += 8;
                        ++pMap;
                        ++v4;
                        *ARRAY_ELEMENT(float, ((Struct_140de5a90_v5_h*)v5)->unkB4, idx) = d;
                    } while (v4 < arr->unk78);
                }
            }
        }
    }

    Struct_140de5a90_env* env = (Struct_140de5a90_env*)a1->Env;
    char val[32];
    char flags = 0;
    val[0] = 0x0A;
    char* strPool = ((Struct_140de5a90_unkF0*)env->unkF0)->unk4F8;
    Struct_140de5a90_strNode* strNode = (Struct_140de5a90_strNode*)GASStringManager_CreateConstStringNode(strPool, "matrix", 6, 0);
    ++strNode->unk10;
    (*(void(__fastcall**)(char*, char*, unsigned long long**, char*, char*))((uint64_t)v5->unk20 + 0x50))(
        (char*)&v5->unk20, (char*)&env->unkF0, (unsigned long long**)&strNode, val, &flags);
    if ((strNode->unk10)-- == 1) {
        GASStringNode_ReleaseNode((Obj*)strNode);
    }
    GASValue_dtor(val);

    uint32_t rc = v5->unk10;
    if ((rc & 0x3FFFFFFu) != 0) {
        v5->unk10 = rc - 1;
        GRefCountBaseGC_323_ReleaseInternal((char*)v5);
    }
}
