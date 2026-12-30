// name: GASExternalInterfaceCtorFunction::AddCallback  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.763, 8 matched callees agree; declared void GASExternalInterfaceCtorFunction::AddCallback(GASFnCall const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140dc1e20: reconstructed node-resolve/refcount-release routine (535 bytes)
#include "types/GASValue.h"
#include "types/GASEnvironment.h"
#include "types/GFxCharacterHandle.h"
#include "types/GFxASCharacter.h"
#include "types/GASObject.h"
#include "types/GASFnCall.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140dc1e20_v29: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dc1e20_v29 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dc1e20_v29) == 0x14, "Struct_140dc1e20_v29 layout");
}

struct Obj;
namespace {
struct Out {
    long long a;
    long long b;
    unsigned char f;
};
}
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" void GASValue_DropRefs(unsigned char* self);  // 140d0cd70
extern "C" GFxASCharacter* GASValue_ToASCharacter(char* v, void* x);  // 140d0dda0
extern "C" long long* GASValue_ToFunction(char* src, long long* dst, char* ctx);  // 140d0df40
extern "C" long long GASValue_ToObject(char* node, long long* ctx);  // 140d0e3b0
extern "C" long long* GASValue_ToStringImpl(char* v, long long* out, long long ctx, int base, char noMeta);  // 140d0ead0
extern "C" void* GASEnvironment_GetMovieRoot(char* a);  // 140d27d70
extern "C" void GFxCharacterHandle_dtor(char* p);  // 140d30920
extern "C" GFxCharacterHandle* GFxASCharacter_CreateCharacterHandle(GFxASCharacter* p);  // 140d31c90
extern "C" char* GASFnCall_Arg(char* self, int idx);  // 140d0c7f0
extern "C" void GFxMovieRoot_AddInvokeAlias(void* a, long long* b, int* c, GASObject* d, Out* e);  // 140d41b80
extern "C" void GRefCountNTSImpl_Release(char* p);  // 140cf3270
extern "C" GMemoryHeap* DAT_143275ae0;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char sub_140dc1e20(GASFnCall* fnCall) {
    unsigned char result = 0;
    GASValue* resultSlot = fnCall->Result;
    GASValue_DropRefs((unsigned char*)resultSlot);
    resultSlot->T = 0;
    if (fnCall->NArgs >= 3) {
        Out out;
        Struct_140dc1e20_v29* alias;
        void* movieRoot = GASEnvironment_GetMovieRoot((char*)fnCall->Env);
        GASEnvironment* environment = fnCall->Env;
        GASValue_ToStringImpl(GASFnCall_Arg((char*)fnCall, 0), (long long*)&alias, (long long)environment, -1, 0);
        GASValue_ToFunction(GASFnCall_Arg((char*)fnCall, 2), (long long*)&out, (char*)fnCall->Env);
        int* characterHandle = 0;
        GASObject* pthisObj = 0;
        char* methodArgument = GASFnCall_Arg((char*)fnCall, 1);
        GASEnvironment* reloadedEnvironment = fnCall->Env;
        char ch = *methodArgument;
        char* targetArgument = GASFnCall_Arg((char*)fnCall, 1);
        if (ch == 7) {
            GFxASCharacter* asCharacter = GASValue_ToASCharacter(targetArgument, reloadedEnvironment);
            if (asCharacter) {
                ++asCharacter->RefCount;
                characterHandle = (int*)asCharacter->pNameHandle;
                if (characterHandle || (characterHandle = (int*)GFxASCharacter_CreateCharacterHandle(asCharacter)) != 0)
                    ++*characterHandle;
                GRefCountNTSImpl_Release((char*)asCharacter);
            }
        } else {
            pthisObj = (GASObject*)GASValue_ToObject(targetArgument, (long long*)reloadedEnvironment);
            if (pthisObj)
                pthisObj->RefCount = ((unsigned int)pthisObj->RefCount + 1) & 0x8FFFFFFF;
        }
        GFxMovieRoot_AddInvokeAlias(movieRoot, (long long*)&alias, characterHandle, pthisObj, &out);
        GASValue* resultValue = fnCall->Result;
        GASValue_DropRefs((unsigned char*)resultValue);
        resultValue->T = 2;
        *(unsigned char*)&resultValue->payload = 1;
        if (pthisObj) {
            int refCount = (int)(unsigned int)pthisObj->RefCount;
            if ((refCount & 0x3FFFFFF) != 0) {
                pthisObj->RefCount = refCount - 1;
                GRefCountBaseGC_323_ReleaseInternal((char*)pthisObj);
            }
        }
        if (characterHandle) {
            if ((int)--*characterHandle <= 0) {
                GFxCharacterHandle_dtor((char*)characterHandle);
                GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, characterHandle);
            }
        }
        result = out.f;
        if ((out.f & 2) == 0) {
            GASObject* object = (GASObject*)out.a;
            if (object) {
                int refCount = object->RefCount;
                if ((refCount & 0x3FFFFFF) != 0) {
                    object->RefCount = refCount - 1;
                    GRefCountBaseGC_323_ReleaseInternal((char*)object);
                    result = out.f;
                }
            }
        }
        out.a = 0;
        if ((out.f & 1) == 0) {
            GASObject* object = (GASObject*)out.b;
            if (object) {
                int refCount = object->RefCount;
                if ((refCount & 0x3FFFFFF) != 0) {
                    object->RefCount = refCount - 1;
                    GRefCountBaseGC_323_ReleaseInternal((char*)object);
                }
            }
        }
        out.b = 0;
        alias->refCount += -1;
        if (alias->refCount == 0)
            GASStringNode_ReleaseNode((Obj*)alias);
    }
    return result;
}
