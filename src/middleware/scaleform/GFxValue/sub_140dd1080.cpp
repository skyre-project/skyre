// name: GASImeCtorFunction::GetConversionMode  // src: SCALEFORM_SDK (similar code, object vote 0.923, 1 matched callees agree; declared void GASImeCtorFunction::GetConversionMode(GASFnCall const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140dd1080: guarded refcounted handle swap into a1->+8 (no EH frame)
#include "types/GASValue.h"
#include "types/GASEnvironment.h"
#include "types/GFxMovieRoot.h"
#include "types/Struct_140d0cbf0.h"
#include "types/GASFnCall.h"
#include "types/GASGlobalContext.h"

struct Obj;
extern "C" char* GASEnvironment_GetMovieRoot(char* a);  // 140d27d70
extern "C" unsigned long long* GASStringManager_CreateConstStringNode(char* pool, const char* str, size_t len, unsigned flags);  // 140d09b20
extern "C" long long GASString_assign(long long* stringHolder, char* str);  // 140d08eb0
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" void GASValue_DropRefs(GASValue* self);  // 140d0cd70
extern "C" void RefCountImpl_Release(void* p);  // 140cf3250

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140dd1080(GASFnCall* fnCall) {
    if (fnCall->Env) {
        GFxMovieRoot* movieRoot = (GFxMovieRoot*)GASEnvironment_GetMovieRoot((char*)fnCall->Env);
        void* imeManager = (*(void* (**)(void*, unsigned))((char*)movieRoot->unk10 + 0x18))(&movieRoot->unk10, 0x1b);
        Struct_140d0cbf0* constStringNode = (Struct_140d0cbf0*)GASStringManager_CreateConstStringNode(
            *(char**)&fnCall->Env->StringContext_pContext->StringManager, "UNKNOWN", 7, 0);
        ++constStringNode->refCount;
        if (imeManager) {
            void* manager = (*(void* (**)(void*))(*(char**)imeManager + 0x10))(imeManager);
            GASString_assign((long long*)&constStringNode, (char*)manager);
        }
        GASValue* resultValue = fnCall->Result;
        if (resultValue->T >= 5)
            GASValue_DropRefs(resultValue);
        resultValue->T = 5;
        resultValue->payload = constStringNode;
        ++constStringNode->refCount;
        if (--constStringNode->refCount == 0)
            GASStringNode_ReleaseNode((Obj*)constStringNode);
        if (imeManager)
            RefCountImpl_Release(imeManager);
    }
}
