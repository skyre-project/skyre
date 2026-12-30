// name: GASMovieClipLoaderProto::UnloadClip  // src: GUESS (confidence: low) (the closest library function by callees, constants and strings (score 0.385))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d84b90: resolve child node, refcount it, rebind via sub_140d41da0, set tag bytes.
#include "types/GASFnCall.h"
#include "types/Struct_140d192f0.h"
#include "types/GFxASCharacter.h"
#include "types/Struct_140d0f5e0.h"
#include "global_names.h"  // global names

namespace {
// Struct_140d84b90_v17: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d84b90_v17 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d84b90_v17) == 0x14, "Struct_140d84b90_v17 layout");
}

namespace {
// Struct_140d84b90_v5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d84b90_v5 {
    unsigned char _pad_0[0x8];
    int RefCount;  // 08  src: GUESS (low) (field of GFxASCharacter)
};
static_assert(sizeof(Struct_140d84b90_v5) == 0xC, "Struct_140d84b90_v5 layout");
}
struct Obj;
struct Val;
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" void GASValue_DropRefs(unsigned char* self);  // 140d0cd70
extern "C" GFxASCharacter* GASValue_ToASCharacter(char* v, void* x);  // 140d0dda0
extern "C" unsigned int GASValue_ToInt32(Val* a1, char* env);  // 140d0dfc0
extern "C" long long* GASValue_ToStringImpl(char* v, long long* out, long long ctx, int base, char noMeta);  // 140d0ead0
extern "C" void GASEnvironment_GetMovieRoot(char* a);  // 140d27d70
extern "C" char* GASFnCall_Arg(GASFnCall* self, int idx);  // 140d0c7f0
extern "C" void* GFxMovieRoot_GetLevelMovie(void* p, int x);  // 140d48630
extern "C" GFxASCharacter* GASEnvironment_FindTarget(void* ctx, long long* out, int flags);  // 140d24cb0
extern "C" void GFxMovieRoot_AddLoadQueueEntry(char* ctx, void* obj, void* def, int z, void* zp);  // 140d41da0
extern "C" char GRefCountNTSImpl_Release(void* o);  // 140cf3270
extern "C" char DAT_141b58020[];

namespace {
typedef void* (*RetFn)(char*);
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char sub_140d84b90(GASFnCall* object /* src: GUESS (low) */) {
    Struct_140d0f5e0* resultValue = (Struct_140d0f5e0*)(*(char**)(uint64_t*)&object->Result);
    GASValue_DropRefs((unsigned char*)resultValue);
    resultValue->valueType = 2;
    resultValue->boolValue = 0;
    char r;
    if ((*(int*)(uint32_t*)&object->NArgs) >= 1) {
        Struct_140d84b90_v5* target;
        if (*GASFnCall_Arg(object, 0) == 7) {
            char* characterArgument = GASFnCall_Arg(object, 0);
            target = (Struct_140d84b90_v5*)GASValue_ToASCharacter(characterArgument, (Struct_140d192f0*)object->Env);
            if (target)
                ++target->RefCount;
        } else {
            char* targetArgument = GASFnCall_Arg(object, 0);
            Struct_140d192f0* unk30 = (Struct_140d192f0*)object->Env;
            if ((unsigned char)(*targetArgument - 3) <= 1) {
                char* levelArgument = GASFnCall_Arg(object, 0);
                int key = GASValue_ToInt32((Val*)levelArgument, (char*)unk30);
                void* movieRoot = ((RetFn)GASEnvironment_GetMovieRoot)((char*)(Struct_140d192f0*)object->Env);
                target = (Struct_140d84b90_v5*)GFxMovieRoot_GetLevelMovie(movieRoot, key);
                if (target)
                    ++target->RefCount;
            } else {
                char* pathArgument = GASFnCall_Arg(object, 0);
                Struct_140d84b90_v17* path;
                GASValue_ToStringImpl(pathArgument, (long long*)&path, (long long)unk30, -1, 0);
                target = (Struct_140d84b90_v5*)GASEnvironment_FindTarget((Struct_140d192f0*)object->Env, (long long*)&path, 0);
                if (target)
                    ++target->RefCount;
                if (--path->refCount == 0)
                    GASStringNode_ReleaseNode((Obj*)path);
            }
        }
        if (target) {
            char* v14 = (char*)((RetFn)GASEnvironment_GetMovieRoot)((char*)(Struct_140d192f0*)object->Env);
            GFxMovieRoot_AddLoadQueueEntry(v14, target, str_Empty_19, 0, 0);
            Struct_140d0f5e0* secondResult = (Struct_140d0f5e0*)(*(char**)(uint64_t*)&object->Result);
            GASValue_DropRefs((unsigned char*)secondResult);
            secondResult->valueType = 2;
            secondResult->boolValue = 1;
            r = GRefCountNTSImpl_Release(target);
        }
    }
    return r;
}
