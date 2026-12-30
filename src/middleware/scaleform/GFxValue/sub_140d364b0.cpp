// name: GFxASCharacter::OnFocus  // src: SCALEFORM_SDK (slot of a matched vtable 0.536, 11 matched callees agree; declared void GFxASCharacter::OnFocus(GFxASCharacter::FocusEventType,GFxASCharacter *,unsigned int,GFxFocusMovedType))
// sub_140d364b0: Scaleform GFx ActionScript method invocation helper
#include "types/GFxASCharacter.h"
#include "types/GFxTaggedValueSlot.h"
#include <stdint.h>

namespace {
// Struct_140d364b0_sp: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d364b0_sp {
    unsigned char _pad_0[0x8];
    double argExtra;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140d364b0_sp) == 0x10, "Struct_140d364b0_sp layout");
}

namespace {
// Struct_140d364b0_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d364b0_p {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d364b0_p) == 0x14, "Struct_140d364b0_p layout");
}

namespace {
// Struct_140d364b0_nameObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d364b0_nameObj {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d364b0_nameObj) == 0x14, "Struct_140d364b0_nameObj layout");
}

namespace {
// Struct_140d364b0_fn: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d364b0_fn {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d364b0_fn) == 0x14, "Struct_140d364b0_fn layout");
}

namespace {
// Struct_140d364b0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d364b0_obj {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d364b0_obj) == 0x14, "Struct_140d364b0_obj layout");
}

namespace {
// Struct_140d364b0_env_unkF0: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140d364b0_env::unkF0; class not known)
struct Struct_140d364b0_env_unkF0 {
    unsigned char _pad_0[0x558];
    unsigned char unk558;  // 558
};
static_assert(sizeof(Struct_140d364b0_env_unkF0) == 0x559, "Struct_140d364b0_env_unkF0 layout");
}

namespace {
// Struct_140d364b0_env: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d364b0_env {
    unsigned char _pad_0[0x10];
    void* stackTop;                        // 10  src: GUESS (medium)
    long long pageStart;                    // 18  src: GUESS (medium)
    unsigned long long pageEnd;           // 20  src: GUESS (medium)
    unsigned char _pad_28[0x10];
    int pageCount;  // 38  src: GUESS (medium)
    unsigned char _pad_3C[0xB4];
    Struct_140d364b0_env_unkF0* globalContext;  // F0  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d364b0_env) == 0xF8, "Struct_140d364b0_env layout");
}

namespace {
struct Obj;

struct GASFuncRef {
    char* fn;
    char* localFrame;
    unsigned char flags;
};

struct GASFnCall {
    void* vtbl;
    char* result;
    long long thisPtr;
    long long thisFuncRef_fn;
    long long thisFuncRef_frame;
    unsigned char thisFuncRef_flags;
    char* env;
    int nargs;
    int firstArgBottomIndex;
};
}  // namespace

extern "C" char vtbl_141a23588[];

extern "C" void* GASFnCall_dtor(char* self);  // 140cf3380
extern "C" void GASPagedStack_GASValue_32_PopPage(long long* p);  // 140cf69d0
extern "C" void GASPagedStack_GASValue_32_PushPage(long long* p);  // 140cf6b80
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" void* GASValue_ctor_0b700(char* dst, char* src);  // 140d0b700
extern "C" GFxTaggedValueSlot* GASValue_ctor_0bc90(void* self, long long asCharacter);  // 140d0bc90
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" long long* GASValue_ToFunction(char* src, long long* dst, long long env);  // 140d0df40
extern "C" long long GASValue_ToObjectInterface(char* v, long long ctx);  // 140d0e5f0
extern "C" void GASFunctionRefBase_Assign(long long* dest, long long* other);  // 140d16820

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140d364b0(GFxASCharacter* target /* src: GUESS (medium) */, int scopeKind /* src: GUESS (medium) */, GFxASCharacter* argCharacter /* src: GUESS (medium) */, int argExtra /* src: GUESS (medium) */) {
    char funcVal[32];
    char returnVal[32];
    char receiverSlot[32];
    GASFuncRef funcRef;
    union {
        GASFuncRef ref;
        char val[32];
    } temp;
    GASFnCall fnCall;
    char* nameHold;

    funcVal[0] = 0;
    Struct_140d364b0_env* env = (Struct_140d364b0_env*)((char* (*)(GFxASCharacter*))(*(const GFxASCharacter_vtbl**)target)->vf1C)(target);
    if (env) {
        long long scOffset = (scopeKind == 1) ? 0x2D0 : 0x2D8;
        char* sc = (char*)env->globalContext;
        Struct_140d364b0_nameObj* nameObj = (Struct_140d364b0_nameObj*)*(char**)(sc + scOffset);
        nameHold = (char*)nameObj;
        ++nameObj->refCount;

        char* member = (char*)&target->objectInterface;
        if ((*(unsigned char (**)(char*, char*, char**, char*))(*(long long*)member + 0x58))(
                member, (char*)&env->globalContext, &nameHold, funcVal)) {
            GASValue_ToFunction(funcVal, (long long*)&funcRef, 0);
            Struct_140d364b0_fn* fn = (Struct_140d364b0_fn*)funcRef.fn;
            if (fn) {
                int nargs = 1;
                if (env->globalContext->unk558 == 1) {
                    *(long long*)&env->stackTop += 0x20;
                    Struct_140d364b0_sp* sp = (Struct_140d364b0_sp*)env->stackTop;
                    if ((unsigned long long)sp >= env->pageEnd) {
                        GASPagedStack_GASValue_32_PushPage((long long*)&env->stackTop);
                        sp = (Struct_140d364b0_sp*)env->stackTop;
                    }
                    sp->argExtra = argExtra;
                    nargs = 2;
                    *(char*)sp = 3;
                }
                if (argCharacter) {
                    char* charValue = (char*)GASValue_ctor_0bc90(&temp, (long long)argCharacter);
                    *(long long*)&env->stackTop += 0x20;
                    char* sp = (char*)env->stackTop;
                    if ((unsigned long long)sp >= env->pageEnd) {
                        GASPagedStack_GASValue_32_PushPage((long long*)&env->stackTop);
                        sp = (char*)env->stackTop;
                    }
                    GASValue_ctor_0b700(sp, charValue);
                    GASValue_dtor((char*)&temp);
                } else {
                    *(long long*)&env->stackTop += 0x20;
                    char* sp = (char*)env->stackTop;
                    if ((unsigned long long)sp >= env->pageEnd) {
                        GASPagedStack_GASValue_32_PushPage((long long*)&env->stackTop);
                        sp = (char*)env->stackTop;
                    }
                    *sp = 1;
                }

                int firstArgIdx = (int)(((long long)env->stackTop - env->pageStart) >> 5) - 0x20 + (env->pageCount << 5);
                returnVal[0] = 0;
                GFxTaggedValueSlot* receiverVal = GASValue_ctor_0bc90(receiverSlot, (long long)target);
                fnCall.vtbl = vtbl_141a23588;
                fnCall.result = returnVal;
                fnCall.thisPtr = GASValue_ToObjectInterface((char*)receiverVal, (long long)env);
                fnCall.thisFuncRef_fn = 0;
                fnCall.thisFuncRef_frame = 0;
                fnCall.thisFuncRef_flags = 0;
                fnCall.env = (char*)env;
                fnCall.nargs = nargs;
                fnCall.firstArgBottomIndex = firstArgIdx;

                unsigned char t = receiverVal->valueType;
                if (t == 8 || t == 0xB) {
                    long long* r = GASValue_ToFunction((char*)receiverVal, (long long*)&temp.ref, (long long)env);
                    GASFunctionRefBase_Assign(&fnCall.thisFuncRef_fn, r);
                    unsigned char fl = temp.ref.flags;
                    if ((fl & 2) == 0) {
                        Struct_140d364b0_p* p = (Struct_140d364b0_p*)temp.ref.fn;
                        if (p) {
                            int rc = p->refCount;
                            if ((rc & 0x3FFFFFF) != 0) {
                                p->refCount = rc - 1;
                                GRefCountBaseGC_323_ReleaseInternal((char*)p);
                                fl = temp.ref.flags;
                            }
                        }
                    }
                    temp.ref.fn = 0;
                    if ((fl & 1) == 0) {
                        Struct_140d364b0_p* p = (Struct_140d364b0_p*)temp.ref.localFrame;
                        if (p) {
                            int rc = p->refCount;
                            if ((rc & 0x3FFFFFF) != 0) {
                                p->refCount = rc - 1;
                                GRefCountBaseGC_323_ReleaseInternal((char*)p);
                            }
                        }
                    }
                    temp.ref.localFrame = 0;
                }

                (*(void (**)(char*, GASFnCall*, char*, long long))(*(long long*)funcRef.fn + 0x50))(
                    funcRef.fn, &fnCall, funcRef.localFrame, 0);
                GASFnCall_dtor((char*)&fnCall);
                GASValue_dtor(receiverSlot);
                do {
                    GASValue_dtor((char*)env->stackTop);
                    *(long long*)&env->stackTop -= 0x20;
                    if ((unsigned long long)env->stackTop < (unsigned long long)env->pageStart)
                        GASPagedStack_GASValue_32_PopPage((long long*)&env->stackTop);
                    --nargs;
                } while (nargs);
                GASValue_dtor(returnVal);
                fn = (Struct_140d364b0_fn*)funcRef.fn;
            }

            unsigned char fl = funcRef.flags;
            if ((fl & 2) == 0) {
                if (fn) {
                    int rc = fn->refCount;
                    if ((rc & 0x3FFFFFF) != 0) {
                        fn->refCount = rc - 1;
                        GRefCountBaseGC_323_ReleaseInternal((char*)fn);
                        fl = funcRef.flags;
                    }
                }
            }
            funcRef.fn = 0;
            if ((fl & 1) == 0) {
                Struct_140d364b0_p* p = (Struct_140d364b0_p*)funcRef.localFrame;
                if (p) {
                    int rc = p->refCount;
                    if ((rc & 0x3FFFFFF) != 0) {
                        p->refCount = rc - 1;
                        GRefCountBaseGC_323_ReleaseInternal((char*)p);
                    }
                }
            }
        }

        Struct_140d364b0_obj* obj = (Struct_140d364b0_obj*)nameHold;
        if (--obj->refCount == 0)
            GASStringNode_ReleaseNode((Obj*)obj);
    }
    GASValue_dtor(funcVal);
}
