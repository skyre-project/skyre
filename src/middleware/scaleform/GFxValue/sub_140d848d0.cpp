// name: GASMovieClipLoaderProto::LoadClip  // src: GUESS (confidence: low) (the closest library function by callees, constants and strings (score 0.462))
// sub_140d848d0 -- ActionScript native method resolving (name, target) and dispatching to sub_140d41da0 or sub_140d42010
#include "types/GASValue.h"
#include "types/GASObjectInterface.h"
#include "types/GASEnvironment.h"
#include "types/GFxASCharacter.h"
#include "types/GASFnCall.h"
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_p_a0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_p_a0 {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
};
}

extern "C" void GASValue_DropRefs(unsigned char* self);  // 140d0cd70
extern "C" long long* GASValue_ToStringImpl(char* v, long long* out, long long ctx, int base, char noMeta);  // 140d0ead0
extern "C" char* GASFnCall_Arg(char* fn, unsigned int idx);  // 140d0c7f0
extern "C" GFxASCharacter* GASValue_ToASCharacter(char* v, void* x);  // 140d0dda0
extern "C" GFxASCharacter* GASEnvironment_FindTarget(char* self, char*** a2, char a3, void* a4);  // 140d24cb0
extern "C" void GASStringNode_ReleaseNode(void* o);  // 140d0a7e0
extern "C" char* GASEnvironment_GetMovieRoot(char* a);  // 140d27d70
extern "C" void GFxMovieRoot_AddLoadQueueEntry(char* self, char* ptarget, const char* purl, int method, char* pmovieClipLoader);  // 140d41da0
extern "C" unsigned int GFxCharacter_GetVersion(void* self);  // 140d35710
extern "C" int GFxMovieRoot_ParseLevelName(char* a1, char** a2, char isCaseSensitive);  // 140d4c9c0
extern "C" void GFxMovieRoot_AddMovieLoadQueueEntry_42010(char* movieRoot, char* path, const char* url, char* environment, int a5, char* listener);  // 140d42010
extern "C" void GRefCountNTSImpl_Release(void* p);  // 140cf3270
extern "C" char DAT_141b58020[];

namespace {
struct ASStringNode {
    char* pData;
    void* pManager;
    int RefCount;  // swapfixA: +0x10 (retail decrements the DWORD at node+0x10); was +0x14
};
static_assert(offsetof(ASStringNode, RefCount) == 0x10, "RefCount");

struct ASString {
    ASStringNode* pNode;
    __forceinline ~ASString() {
        if (pNode->RefCount-- == 1) GASStringNode_ReleaseNode(pNode);
    }
};

struct GPtr {
    char* p;
    __forceinline GPtr() : p(0) {}
    __forceinline GPtr(char* o) : p(o) {
        if (o) ++((Struct_p_a0*)o)->unk08;
    }
    __forceinline void Set(char* o) {
        p = o;
        if (o) ++((GFxASCharacter*)o)->RefCount;
    }
    __forceinline ~GPtr() {
        if (p) GRefCountNTSImpl_Release(p);
    }
};

__forceinline ASString GetArgStr(char* a1, unsigned int idx) {
    long long env = (long long)((GASFnCall*)a1)->Env;
    char* val = GASFnCall_Arg(a1, idx);
    ASString res;
    GASValue_ToStringImpl(val, (long long*)&res, env, -1, 0);
    return res;
}
}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140d848d0(GASFnCall* a1) {
    GASValue* rv = a1->Result;
    GASValue_DropRefs((unsigned char*)rv);
    rv->T = 2;
    *(unsigned char*)&rv->unk08 = 0;
    if (a1->NArgs < 2) return;

    char* v4 = 0;
    char* self = (char*)a1->ThisPtr;
    if (((unsigned int (*)(GASObjectInterface*))((GASObjectInterface*)self)->vtbl->GASObjectInterface_02)((GASObjectInterface*)self) == 0x19) {
        char* o = (char*)a1->ThisPtr;
        v4 = o ? (o - 0x20) : 0;
    }

    ASString v36 = GetArgStr((char*)a1, 0);

    GPtr v12;
    char* a1v = GASFnCall_Arg((char*)a1, 1);
    GASEnvironment* env = a1->Env;
    if (*a1v == 7) {
        char* av = GASFnCall_Arg((char*)a1, 1);
        v12.Set((char*)GASValue_ToASCharacter(av, env));
    } else {
        ASString v37;
        char* av = GASFnCall_Arg((char*)a1, 1);
        GASValue_ToStringImpl(av, (long long*)&v37, (long long)env, -1, 0);
        v12.Set((char*)GASEnvironment_FindTarget((char*)a1->Env, (char***)&v37, 0, 0));
    }

    if (v12.p) {
        const char* name = v36.pNode->pData;
        char* root = GASEnvironment_GetMovieRoot((char*)a1->Env);
        GFxMovieRoot_AddLoadQueueEntry(root, v12.p, name, 0, v4);
    } else {
        char* v35 = str_Empty_19;
        unsigned int ver = GFxCharacter_GetVersion(a1->Env->Target);
        bool flag = ver > 6;
        int r;
        {
            ASString v38 = GetArgStr((char*)a1, 1);
            r = GFxMovieRoot_ParseLevelName(v38.pNode->pData, &v35, flag);
        }
        if (r == -1) return;
        {
            const char* name = v36.pNode->pData;
            ASString argStr = GetArgStr((char*)a1, 1);
            char* environment = (char*)a1->Env;
            char* str = argStr.pNode->pData;
            char* root = GASEnvironment_GetMovieRoot(environment);
            GFxMovieRoot_AddMovieLoadQueueEntry_42010(root, str, name, environment, 0, v4);
        }
    }

    GASValue* rv2 = a1->Result;
    GASValue_DropRefs((unsigned char*)rv2);
    rv2->T = 2;
    *(unsigned char*)&rv2->unk08 = 1;
}
