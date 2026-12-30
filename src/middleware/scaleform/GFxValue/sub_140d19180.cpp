// name: GAS_GlobalASnative  // src: SCALEFORM_SDK (similar code, object vote 0.888, 6 matched callees agree; declared void GAS_GlobalASnative(GASFnCall const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// Reconstructed sub_140d19180: checks two kinds of value, looks up an object via vtable, and releases refcounted temporaries.
#include "types/GASValue.h"
#include "types/GASEnvironment.h"
#include "types/GASFnCall.h"
#include <windows.h>
#include "types/GASCFunctionObject.h"
#include "types/GASGlobalContext.h"

namespace {
// Struct_140d19180_v11: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d19180_v11 {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d19180_v11) == 0x14, "Struct_140d19180_v11 layout");
}

namespace {
// Struct_140d19180_v13: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d19180_v13 {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d19180_v13) == 0x14, "Struct_140d19180_v13 layout");
}

extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" void GASValue_DropRefs(unsigned char* self);  // 140d0cd70
extern "C" unsigned long long GASValue_ToUInt32(char* v);  // 140d0eff0
extern "C" GASCFunctionObject* GASCFunctionObject_ctor_16080(void** self, void** str, void* owner);  // 140d16080
extern "C" void* GASFnCall_Arg(char* self, int idx);  // 140d0c7f0
extern "C" void GASValue_SetAsFunction(void* self, void** out);  // 140d0d660
extern "C" void GAS_ASnativeMouseButtonStates(char* fnCall);  // 140d261c0

namespace {
struct Frame {
    void* p;
    Struct_140d19180_v13* q;
    unsigned char flag;
};
}

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" char sub_140d19180(GASFnCall* fnCall) {
    GASValue* result = fnCall->Result;
    GASValue_DropRefs((unsigned char*)result);
    result->T = 0;
    unsigned flag = 0;
    if (fnCall->NArgs >= 2) {
        typedef unsigned long long (*EffFn)(char*, void*);
        EffFn eff = (EffFn)GASValue_ToUInt32;
        void* firstArgument = GASFnCall_Arg((char*)fnCall, 0);
        int majorNumber = eff((char*)firstArgument, fnCall->Env);
        void* secondArgument = GASFnCall_Arg((char*)fnCall, 1);
        flag = eff((char*)secondArgument, fnCall->Env);
        if (majorNumber == 0x320 && flag == 2) {
            char* contextHeap = *(char**)&fnCall->Env->StringContext_pContext->pHeap;
            void** fnMem = (void**)(*(void* (**)(void*, unsigned int, unsigned int))(*(char**)contextHeap + 0x50))(contextHeap, 0x70, 0);
            GASCFunctionObject* cFunctionObject;
            if (fnMem)
                cFunctionObject = GASCFunctionObject_ctor_16080(fnMem, (void**)&fnCall->Env->StringContext_pContext, (void*)&GAS_ASnativeMouseButtonStates);
            else
                cFunctionObject = nullptr;
            Frame f;
            f.flag = 0;
            f.p = cFunctionObject;
            if (cFunctionObject) {
                unsigned* rc = &cFunctionObject->RefCount;
                *rc = (*rc + 1) & 0x8fffffff;
            }
            f.q = nullptr;
            GASValue_SetAsFunction(fnCall->Result, &f.p);
            flag = f.flag;
            if ((f.flag & 2) == 0) {
                Struct_140d19180_v11* object = (Struct_140d19180_v11*)f.p;
                if (object) {
                    unsigned unk10 = object->refCount;
                    if (unk10 & 0x3ffffff) {
                        object->refCount = unk10 - 1;
                        GRefCountBaseGC_323_ReleaseInternal((char*)object);
                        flag = f.flag;
                    }
                }
            }
            f.p = nullptr;
            if ((flag & 1) == 0) {
                Struct_140d19180_v13* object = f.q;
                if (object) {
                    unsigned r = object->refCount;
                    if (r & 0x3ffffff) {
                        object->refCount = r - 1;
                        GRefCountBaseGC_323_ReleaseInternal((char*)object);
                    }
                }
            }
            if (cFunctionObject) {
                unsigned r = cFunctionObject->RefCount;
                if (r & 0x3ffffff) {
                    cFunctionObject->RefCount = r - 1;
                    GRefCountBaseGC_323_ReleaseInternal((char*)cFunctionObject);
                }
            }
        }
    }
    return flag;
}
