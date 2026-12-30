// name: GFxEditTextCharacter::GetLineMetrics  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.600, 5 matched callees agree; declared static void GFxEditTextCharacter::GetLineMetrics(GASFnCall const &))
// sub_140d8a600: Scaleform GFx TextField.getLineMetrics method implementation
#include "types/GMemoryHeap.h"
#include "types/GASGlobalContext.h"
#include "types/GASObjectInterface.h"
#include "types/Struct_140d15060.h"
#include "types/GASEnvironment.h"
#include "types/GASFnCall.h"
#include "types/GASObject.h"
#include <stdint.h>
#include <stddef.h>
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
// Struct_140d8a600_tf: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d8a600_tf {
    unsigned char _pad_0[0x80];
    unsigned char documentView[0x8];  // 80  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d8a600_tf) == 0x88, "Struct_140d8a600_tf layout");
}

namespace {
struct Val;
struct Obj {
    char pad00[0x10];
    int refCount;
};

struct GASValue {
    unsigned char type;
    char pad[7];
    double num;
};
typedef GASValue NumberValue;

struct LineMetrics {
    unsigned int width;
    unsigned int height;
    unsigned int ascent;
    unsigned int descent;
    int x;
    int leading;
};
}  // namespace

extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" unsigned long long* GASStringManager_CreateConstStringNode(char* pool, const char* str, size_t len, unsigned flags);  // 140d09b20
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" Val* GASFnCall_Arg(char* self, unsigned int depth);  // 140d0c7f0
extern "C" void GASValue_DropRefs(unsigned char* self);  // 140d0cd70
extern "C" void GASValue_SetAsObject(char* var, char* obj);  // 140d0d6d0
extern "C" unsigned int GASValue_ToInt32(Val* a1, char* env);  // 140d0dfc0
extern "C" void** GASObject_ctor_10f50(void** self, char* ctx);  // 140d10f50
extern "C" char GFxTextDocView_GetLineMetrics(long long self, unsigned int index, int* out);  // 140e4d7a0

namespace {
__forceinline void SetMetricProp(
    char* fnCall,
    char* obj,
    const char* name,
    size_t nameLen,
    double val,
    Obj** pStrObj,
    NumberValue* pVal,
    unsigned char* pFlags) {
    char* env = (char*)((GASFnCall*)fnCall)->Env;
    pVal->type = 3;
    *pFlags = 0;
    pVal->num = val;
    char* SharedCtx = *(char**)&((GASEnvironment*)env)->StringContext_pContext;
    Obj* s = (Obj*)GASStringManager_CreateConstStringNode(*(char**)&((GASGlobalContext*)SharedCtx)->StringManager, name, nameLen, 0);
    *pStrObj = s;
    ++s->refCount;
    (*(void(__fastcall**)(char*, char*, Obj**, NumberValue*, unsigned char*))(*(char**)&((GASObject*)obj)->objectInterfaceVtable + 0x50))(
        (char*)&((GASObject*)obj)->objectInterfaceVtable,
        (char*)&((GASEnvironment*)env)->StringContext_pContext,
        pStrObj,
        pVal,
        pFlags);
    Obj* s2 = *pStrObj;
    if (--s2->refCount == 0)
        GASStringNode_ReleaseNode(s2);
    GASValue_dtor((char*)pVal);
}
}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140d8a600(GASFnCall* fnCall /* src: GUESS (medium) */) {
    GASObjectInterface* thisPtr = (GASObjectInterface*)fnCall->ThisPtr;
    if (!thisPtr)
        return;

    if (((unsigned int (*)(GASObjectInterface*))thisPtr->vtbl->GASObjectInterface_02)(thisPtr) != 4)
        return;

    Struct_140d8a600_tf* tf = (Struct_140d8a600_tf*)fnCall->ThisPtr;
    if (fnCall->NArgs < 1)
        return;

    Val* lineArgument = GASFnCall_Arg((char*)fnCall, 0);
    int lineIdx = GASValue_ToInt32(lineArgument, (char*)fnCall->Env);
    if (lineIdx >= 0) {
        char* pDocAddr = tf ? (char*)&tf->documentView : (char*)0x118;
        LineMetrics metrics;
        if (GFxTextDocView_GetLineMetrics(*(long long*)pDocAddr, lineIdx, (int*)&metrics)) {
            GASEnvironment* env = fnCall->Env;
            GMemoryHeap* heap = (GMemoryHeap*)env->StringContext_pContext->pHeap;
            void** mem = (void**)heap->vtbl->Alloc_A(heap, 0x68, 0);
            GASObject* obj = (GASObject*)(mem ? (char*)GASObject_ctor_10f50(mem, (char*)fnCall->Env) : nullptr);

            unsigned char propFlags;
            Obj* strObj;
            NumberValue propVal;

            SetMetricProp((char*)fnCall, (char*)obj, "ascent", 6, (double)metrics.ascent / 20.0, &strObj, &propVal, &propFlags);
            SetMetricProp((char*)fnCall, (char*)obj, "descent", 7, (double)metrics.descent / 20.0, &strObj, &propVal, &propFlags);
            SetMetricProp((char*)fnCall, (char*)obj, "width", 5, (double)metrics.width / 20.0, &strObj, &propVal, &propFlags);
            SetMetricProp((char*)fnCall, (char*)obj, "height", 6, (double)metrics.height / 20.0, &strObj, &propVal, &propFlags);
            SetMetricProp((char*)fnCall, (char*)obj, "leading", 7, (double)metrics.leading / 20.0, &strObj, &propVal, &propFlags);
            SetMetricProp((char*)fnCall, (char*)obj, "x", 1, (double)metrics.x / 20.0, &strObj, &propVal, &propFlags);

            GASValue_SetAsObject((char*)fnCall->Result, (char*)obj);
            if (obj) {
                int rc = obj->RefCount;
                if ((rc & 0x3FFFFFF) != 0) {
                    obj->RefCount = rc - 1;
                    GRefCountBaseGC_323_ReleaseInternal((char*)obj);
                }
            }
            return;
        }
    }

    Struct_140d15060* res = (Struct_140d15060*)fnCall->Result;
    GASValue_DropRefs((unsigned char*)res);
    res->unk00 = 0;
}
