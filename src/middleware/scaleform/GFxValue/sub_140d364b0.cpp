// name: GFxASCharacter::OnFocus  // src: SCALEFORM_SDK (slot of a matched vtable 0.536, 11 matched callees agree; declared void GFxASCharacter::OnFocus(GFxASCharacter::FocusEventType,GFxASCharacter *,unsigned int,GFxFocusMovedType))
// sub_140d364b0: Scaleform GFx ActionScript method invocation helper
#include "types/GFxASCharacter.h"
#include "types/GRefCountBaseGC_323.h"
#include "types/GASStringNode.h"
#include "types/GASEnvironment.h"
#include "types/GFxTaggedValueSlot.h"
#include <stdint.h>

namespace {
// Struct_140d364b0_nameObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d364b0_nameObj {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d364b0_nameObj) == 0x14, "Struct_140d364b0_nameObj layout");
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
    GASEnvironment* env = (GASEnvironment*)((char* (*)(GFxASCharacter*))(*(const GFxASCharacter_vtbl**)target)->vf1C)(target);
    if (env) {
        long long scOffset = (scopeKind == 1) ? 0x2D0 : 0x2D8;
        char* sc = (char*)env->StringContext_pContext;
        Struct_140d364b0_nameObj* nameObj = (Struct_140d364b0_nameObj*)*(char**)(sc + scOffset);
        nameHold = (char*)nameObj;
        ++nameObj->refCount;

        char* member = (char*)&target->objectInterface;
        if ((*(unsigned char (**)(char*, char*, char**, char*))(*(long long*)member + 0x58))(
                member, (char*)&env->StringContext_pContext, &nameHold, funcVal)) {
            GASValue_ToFunction(funcVal, (long long*)&funcRef, 0);
            GRefCountBaseGC_323* fn = (GRefCountBaseGC_323*)funcRef.fn;
            if (fn) {
                int nargs = 1;
                if (((Struct_140d364b0_env_unkF0 *)env->StringContext_pContext)->unk558 == 1) {
                    *(long long*)&env->Stack += 0x20;
                    GFxTaggedValueSlot* sp = env->Stack;
                    if ((unsigned long long)sp >= env->Stack_pPageEnd) {
                        GASPagedStack_GASValue_32_PushPage((long long*)&env->Stack);
                        sp = env->Stack;
                    }
                    (*(double*)&sp->valueData) = argExtra;
                    nargs = 2;
                    *(char*)sp = 3;
                }
                if (argCharacter) {
                    char* charValue = (char*)GASValue_ctor_0bc90(&temp, (long long)argCharacter);
                    *(long long*)&env->Stack += 0x20;
                    char* sp = (char*)env->Stack;
                    if ((unsigned long long)sp >= env->Stack_pPageEnd) {
                        GASPagedStack_GASValue_32_PushPage((long long*)&env->Stack);
                        sp = (char*)env->Stack;
                    }
                    GASValue_ctor_0b700(sp, charValue);
                    GASValue_dtor((char*)&temp);
                } else {
                    *(long long*)&env->Stack += 0x20;
                    char* sp = (char*)env->Stack;
                    if ((unsigned long long)sp >= env->Stack_pPageEnd) {
                        GASPagedStack_GASValue_32_PushPage((long long*)&env->Stack);
                        sp = (char*)env->Stack;
                    }
                    *sp = 1;
                }

                int firstArgIdx = (int)(((long long)env->Stack - (long long)env->Stack_pPageStart) >> 5) - 0x20 + (env->Stack_Pages_Size << 5);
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
                        GRefCountBaseGC_323* p = (GRefCountBaseGC_323*)temp.ref.fn;
                        if (p) {
                            int rc = p->RefCount;
                            if ((rc & 0x3FFFFFF) != 0) {
                                p->RefCount = rc - 1;
                                GRefCountBaseGC_323_ReleaseInternal((char*)p);
                                fl = temp.ref.flags;
                            }
                        }
                    }
                    temp.ref.fn = 0;
                    if ((fl & 1) == 0) {
                        GRefCountBaseGC_323* p = (GRefCountBaseGC_323*)temp.ref.localFrame;
                        if (p) {
                            int rc = p->RefCount;
                            if ((rc & 0x3FFFFFF) != 0) {
                                p->RefCount = rc - 1;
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
                    GASValue_dtor((char*)env->Stack);
                    *(long long*)&env->Stack -= 0x20;
                    if ((unsigned long long)env->Stack < (unsigned long long)env->Stack_pPageStart)
                        GASPagedStack_GASValue_32_PopPage((long long*)&env->Stack);
                    --nargs;
                } while (nargs);
                GASValue_dtor(returnVal);
                fn = (GRefCountBaseGC_323*)funcRef.fn;
            }

            unsigned char fl = funcRef.flags;
            if ((fl & 2) == 0) {
                if (fn) {
                    int rc = fn->RefCount;
                    if ((rc & 0x3FFFFFF) != 0) {
                        fn->RefCount = rc - 1;
                        GRefCountBaseGC_323_ReleaseInternal((char*)fn);
                        fl = funcRef.flags;
                    }
                }
            }
            funcRef.fn = 0;
            if ((fl & 1) == 0) {
                GRefCountBaseGC_323* p = (GRefCountBaseGC_323*)funcRef.localFrame;
                if (p) {
                    int rc = p->RefCount;
                    if ((rc & 0x3FFFFFF) != 0) {
                        p->RefCount = rc - 1;
                        GRefCountBaseGC_323_ReleaseInternal((char*)p);
                    }
                }
            }
        }

        GASStringNode* obj = (GASStringNode*)nameHold;
        if (--obj->RefCount == 0)
            GASStringNode_ReleaseNode((Obj*)obj);
    }
    GASValue_dtor(funcVal);
}
