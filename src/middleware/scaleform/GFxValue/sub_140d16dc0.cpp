// name: GASFunctionProto::GlobalCtor  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.747, 5 matched callees agree; declared void GASFunctionProto::GlobalCtor(GASFnCall const &))
// sub_140d16dc0: conditional node query/allocate and attach, then release old refcounted object
#include "types/GASGlobalContext.h"
#include "types/GASValue.h"
#include "types/GASEnvironment.h"
#include "types/GASObject.h"
#include "types/GASFnCall.h"
#include "types/GASCFunctionObject.h"
#include "global_names.h"
extern "C" char DAT_141a28558[];
extern "C" char DAT_141a285e0[];

extern "C" char* GASFnCall_Arg(char* self, int mode);  // 140d0c7f0
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" void GASValue_DropRefs(unsigned char* self);  // 140d0cd70
extern "C" void GASValue_SetAsObject(char* var, char* obj);  // 140d0d6d0
extern "C" long long GASValue_ToObject(char* node, long long* ctx);  // 140d0e3b0
extern "C" void** GASObject_ctor_10f50(GASObject* self, char* ctx);  // 140d10f50

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140d16dc0(GASFnCall* self) {
    if (self->NArgs == 1) {
        unsigned char c = *(unsigned char*)GASFnCall_Arg((char*)self, 0);
        if (c == 8 || c == 0xb || *(unsigned char*)GASFnCall_Arg((char*)self, 0) == 0xb) {
            char* n = GASFnCall_Arg((char*)self, 0);
            char* objectRef = (char*)GASValue_ToObject(n, (long long*)self->Env);
            GASValue_SetAsObject((char*)self->Result, objectRef);
        } else {
            GASValue* resultSlot = self->Result;
            GASValue_DropRefs((unsigned char*)resultSlot);
            resultSlot->T = 1;
        }
    } else {
        GASEnvironment* o = self->Env;
        GASGlobalContext* p = o->StringContext_pContext;
        char* r = (char*)(void*)p->pHeap;
        GASCFunctionObject* ctorObject = (GASCFunctionObject*)(*(char* (**)(void*, int, void*))(*(char**)r + 0x50))(r, 0x70, 0);
        if (ctorObject) {
            GASObject_ctor_10f50(ctorObject, (char*)self->Env);
            ctorObject->pFunction = 0;
            *(void**)ctorObject = GASCFunctionObject_vftable;
            ctorObject->objectInterfaceVtable = GASCFunctionObject_vftable_GASObjectInterface;
        } else {
            ctorObject = 0;
        }
        GASValue_SetAsObject((char*)self->Result, (char*)ctorObject);
        if (ctorObject) {
            int refCount = ctorObject->RefCount;
            if ((refCount & 0x3ffffff) != 0) {
                ctorObject->RefCount = refCount - 1;
                GRefCountBaseGC_323_ReleaseInternal((char*)ctorObject);
            }
        }
    }
}
