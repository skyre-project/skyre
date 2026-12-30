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
    unsigned char colorMatrix[0x8];  // B4  src: GUESS (medium)
};
}

namespace {
// Struct_140de5a90_unkF0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140de5a90_unkF0 {
    unsigned char _pad_0[0x4F8];
    char* StringManager;  // 4F8  src: GUESS (low) (field of GASGlobalContext)
    unsigned char _pad_500[0x20];
    char* pHeap;  // 520  src: GUESS (low) (field of GASGlobalContext)
};
static_assert(sizeof(Struct_140de5a90_unkF0) == 0x528, "Struct_140de5a90_unkF0 layout");
}

namespace {
// Struct_140de5a90_env: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140de5a90_env {
    unsigned char _pad_0[0xF0];
    char* StringContext_pContext;  // F0  src: GUESS (low) (field of GASEnvironment)
};
static_assert(sizeof(Struct_140de5a90_env) == 0xF8, "Struct_140de5a90_env layout");
}

namespace {
// Struct_140de5a90_strNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140de5a90_strNode {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140de5a90_strNode) == 0x14, "Struct_140de5a90_strNode layout");
}

namespace {
// Struct_140de5a90_arr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140de5a90_arr {
    unsigned char _pad_0[0x20];
    unsigned long long objectInterface;  // 20  src: GUESS (medium)
    unsigned char _pad_28[0x48];
    unsigned long long elements;           // 70  src: GUESS (medium)
    int count;                          // 78  src: GUESS (low)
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
extern "C" GASBitmapFilterObject* GASBitmapFilterObject_ctor(char* self, char* environment, char filterFlags, int blurMode);  // 140ddd540

extern "C" char vtbl_141a3af00[];
extern "C" char vtbl_141a3af48[];

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_140de5a90(GASFnCall* fnCall /* src: GUESS (low) */) {
    GASObjectInterface* thisObjIface = (GASObjectInterface*)fnCall->ThisPtr;
    int elementIndex = 0;
    GVClass_141a3af00* matrixObject;
    if (thisObjIface && ((unsigned int (*)(GASObjectInterface*))thisObjIface->vtbl->GASObjectInterface_02)(thisObjIface) == 0x2A) {
        char* thisRaw = (char*)fnCall->ThisPtr;
        matrixObject = (GVClass_141a3af00*)(thisRaw ? (thisRaw - 0x20) : nullptr);
        if (matrixObject) {
            matrixObject->refCount = (matrixObject->refCount + 1) & 0x8FFFFFFFu;
        }
    } else {
        Struct_140de5a90_env* env = (Struct_140de5a90_env*)fnCall->Env;
        char* heap = ((Struct_140de5a90_unkF0*)env->StringContext_pContext)->pHeap;
        char* mem = (*(char*(__fastcall**)(char*, uint64_t, uint64_t))(*(uint64_t*)heap + 0x50))(heap, 0x108, 0);
        matrixObject = (GVClass_141a3af00*)mem;
        if (mem) {
            GASBitmapFilterObject_ctor(mem, (char*)fnCall->Env, 6, 0);
            *(void**)matrixObject = vtbl_141a3af00;
            matrixObject->unk20 = vtbl_141a3af48;
        } else {
            matrixObject = nullptr;
        }
    }

    GASValue_SetAsObject((char*)fnCall->Result, (char*)matrixObject);

    if (fnCall->NArgs > 0) {
        char* arrayArg = GASFnCall_Arg((char*)fnCall, 0);
        Struct_140de5a90_arr* arr = (Struct_140de5a90_arr*)GASValue_ToObject(arrayArg, (long long*)fnCall->Env);
        if (arr) {
            Struct_140de5a90_env* env = (Struct_140de5a90_env*)fnCall->Env;
            unsigned long long proto = GASGlobalContext_GetPrototype(env->StringContext_pContext, 2);
            unsigned char isInst = (*(unsigned char(__fastcall**)(long long, char*, unsigned long long, bool))(
                arr->objectInterface + 0x90))((long long)&arr->objectInterface, (char*)fnCall->Env, proto, true);
            if (isInst) {
                uint32_t map[20];
                int32_t count = arr->count;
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
                        Val* elem = *(Val**)(offset + arr->elements);
                        double d = GASValue_ToNumber(elem, (char*)fnCall->Env);
                        uint32_t idx = *pMap;
                        offset += 8;
                        ++pMap;
                        ++elementIndex;
                        *ARRAY_ELEMENT(float, ((Struct_140de5a90_v5_h*)matrixObject)->colorMatrix, idx) = d;
                    } while (elementIndex < arr->count);
                }
            }
        }
    }

    Struct_140de5a90_env* env = (Struct_140de5a90_env*)fnCall->Env;
    char val[32];
    char flags = 0;
    val[0] = 0x0A;
    char* strPool = ((Struct_140de5a90_unkF0*)env->StringContext_pContext)->StringManager;
    Struct_140de5a90_strNode* strNode = (Struct_140de5a90_strNode*)GASStringManager_CreateConstStringNode(strPool, "matrix", 6, 0);
    ++strNode->refCount;
    (*(void(__fastcall**)(char*, char*, unsigned long long**, char*, char*))((uint64_t)matrixObject->unk20 + 0x50))(
        (char*)&matrixObject->unk20, (char*)&env->StringContext_pContext, (unsigned long long**)&strNode, val, &flags);
    if ((strNode->refCount)-- == 1) {
        GASStringNode_ReleaseNode((Obj*)strNode);
    }
    GASValue_dtor(val);

    uint32_t rc = matrixObject->refCount;
    if ((rc & 0x3FFFFFFu) != 0) {
        matrixObject->refCount = rc - 1;
        GRefCountBaseGC_323_ReleaseInternal((char*)matrixObject);
    }
}
