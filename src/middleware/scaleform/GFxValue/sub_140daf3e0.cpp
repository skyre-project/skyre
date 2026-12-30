// name: GASPointCtorFunction::GlobalCtor  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.716, 2 matched callees agree; declared void GASPointCtorFunction::GlobalCtor(GASFnCall const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// Refcounted-handle dispatch: acquires/creates a node, wires two child refs, then releases the node.
#include "types/GMemoryHeap.h"
#include "types/GASObjectInterface.h"
#include "types/GASEnvironment.h"
#include "types/GASFnCall.h"
#include "types/GASGlobalContext.h"
#include <stdint.h>

namespace {
// Struct_140daf3e0_v11: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140daf3e0_v11 {
    unsigned char _pad_0[0x420];
    unsigned char yName[0x8];  // 420  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140daf3e0_v11) == 0x428, "Struct_140daf3e0_v11 layout");
}

namespace {
// Struct_140daf3e0_v4: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140daf3e0_v4 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0xC];
    char* objectInterface;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140daf3e0_v4) == 0x28, "Struct_140daf3e0_v4 layout");
}

namespace {
// Struct_140daf3e0_unkF0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140daf3e0_unkF0 {
    unsigned char _pad_0[0x418];
    unsigned char xName[0x8];  // 418  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140daf3e0_unkF0) == 0x420, "Struct_140daf3e0_unkF0 layout");
}

extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" void GASValue_assign(unsigned char* dst, unsigned char* src);  // 140d0be80
extern "C" void GASValue_SetAsObject(char* var, char* obj);  // 140d0d6d0
extern "C" char* GASFnCall_Arg(char* self, int idx);  // 140d0c7f0
extern "C" char* GASPointObject_ctor_ae910(char* self, char* owner);  // 140dae910

extern "C" void sub_140daf3e0(GASFnCall* fnCall) {
    char* pointObject;
    GASObjectInterface* thisInterface = (GASObjectInterface*)fnCall->ThisPtr;
    if (thisInterface && ((unsigned (*)(GASObjectInterface*))thisInterface->vtbl->GASObjectInterface_02)(thisInterface) == 0x10 && !((unsigned char (*)(GASObjectInterface*))fnCall->ThisPtr->vtbl->GASObjectInterface_10)(fnCall->ThisPtr)) {
        char* thisObject = (char*)fnCall->ThisPtr;
        pointObject = thisObject ? thisObject - 0x20 : (char*)0;
        if (pointObject) {
            unsigned* rc = (unsigned*)&((Struct_140daf3e0_v4*)pointObject)->refCount;
            *rc = (*rc + 1) & 0x8fffffffu;
        }
    } else {
        GMemoryHeap* heap = (GMemoryHeap*)(*(char**)&fnCall->Env->StringContext_pContext->pHeap);
        char* p = (char*)heap->vtbl->Alloc_A(heap, 0x68, 0);
        if (p)
            pointObject = GASPointObject_ctor_ae910(p, (char*)fnCall->Env);
        else
            pointObject = nullptr;
    }
    GASValue_SetAsObject((char*)fnCall->Result, pointObject);
    if (fnCall->NArgs > 0) {
        char vals[2][32];  // retail: one array of two values, destroyed back to front
        char propertyFlags;
        vals[0][0] = 0;
        vals[1][0] = 0;
        char* t = GASFnCall_Arg((char*)fnCall, 0);
        GASValue_assign((unsigned char*)vals[0], (unsigned char*)t);
        if (fnCall->NArgs > 1) {
            char* t2 = GASFnCall_Arg((char*)fnCall, 1);
            GASValue_assign((unsigned char*)vals[1], (unsigned char*)t2);
        }
        GASEnvironment* environment = fnCall->Env;
        char* vt = ((Struct_140daf3e0_v4*)pointObject)->objectInterface;
        propertyFlags = 0;
        (*(void (**)(char*, char*, char*, unsigned char*, char*))(vt + 0x50))(
            (char*)&((Struct_140daf3e0_v4*)pointObject)->objectInterface, (char*)&environment->StringContext_pContext, (char*)((Struct_140daf3e0_unkF0*)(*(int64_t*)&environment->StringContext_pContext))->xName, (unsigned char*)vals[0], &propertyFlags);
        Struct_140daf3e0_v11* globalContext = (Struct_140daf3e0_v11*)(*(int64_t*)&environment->StringContext_pContext);
        vt = ((Struct_140daf3e0_v4*)pointObject)->objectInterface;
        propertyFlags = 0;
        (*(void (**)(char*, char*, char*, unsigned char*, char*))(vt + 0x50))(
            (char*)&((Struct_140daf3e0_v4*)pointObject)->objectInterface, (char*)&environment->StringContext_pContext, (char*)&globalContext->yName, (unsigned char*)vals[1], &propertyFlags);
        int cnt = 2;
        char* p = (char*)vals + sizeof(vals);
        do {
            p -= 0x20;
            GASValue_dtor(p);
            --cnt;
        } while (cnt);
    }
    if (pointObject) {
        int unk10 = ((Struct_140daf3e0_v4*)pointObject)->refCount;
        if ((unk10 & 0x3ffffff) != 0) {
            ((Struct_140daf3e0_v4*)pointObject)->refCount = unk10 - 1;
            GRefCountBaseGC_323_ReleaseInternal(pointObject);
        }
    }
}
