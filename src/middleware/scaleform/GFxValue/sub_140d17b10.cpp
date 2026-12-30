// name: InvokeContext::Setup  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.387, 12 matched callees agree; declared void InvokeContext::Setup(void))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d17b10 -- GFx ActionScript function call frame setup: pushes the function object on the call stack,
// binds the arguments / 'this' / locals (the register-style 'preload' flags in the function record at +0xc8)
// into the new environment, and prepares the function-instance (closure) object for execution.
#include "types/GASPagedStack_GPtr_GASFunctionObject_32.h"
#include "types/GASFnCall.h"
#include "types/GASEnvironment.h"
#include "types/Struct_140d17480.h"
#include "types/GASObject.h"
#include "types/GFxValueSlot.h"
#include "types/GVClass_141a2c670.h"
#include "types/GVClass_141a288b0.h"
#include <string.h>

namespace {
// Struct_140d17b10_a1_e: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d17b10_a1_e {
    unsigned char _pad_0[0xF0];
    char* globalContext;  // F0  src: GUESS (medium)
};
}

namespace {
// Struct_140d17b10_nullEnvironment: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d17b10_nullEnvironment {
    unsigned char _pad_0[0xF0];
    char* globalContext;  // F0  src: GUESS (medium)
};
}

namespace {
// Struct_dropRef_dropRef: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_dropRef_dropRef {
    unsigned char _pad_0[0x10];
    unsigned int unk10;  // 10
};
}

namespace {
// Struct_stackTop_a0: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_stackTop_a0 {
    unsigned char _pad_0[0x100];
    unsigned long long unk100;          // 100
    unsigned long long unk108;          // 108
    unsigned char _pad_110[0x10];
    char* unk120;                       // 120
    unsigned int unk128;                // 128
};
}

namespace {
// Struct_140d17b10_x10: the fields this code uses; src: SHAPE (9 accesses, class not known)
struct Struct_140d17b10_x10 {
    unsigned char _pad_0[0x10];
    char* thisObject;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x18];
    char* environment;                        // 30  src: GUESS (medium)
    int argCount;                          // 38  src: GUESS (medium)
    int firstArgIndex;                          // 3C  src: GUESS (medium)
};
}

namespace {
// Struct_140d17b10_xF0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d17b10_xF0 {
    unsigned char _pad_0[0x520];
    char* heap;  // 520  src: GUESS (medium)
};
}

namespace {
// Struct_140d17b10_a1_b: the fields this code uses; src: SHAPE (9 accesses, class not known)
struct Struct_140d17b10_a1_b {
    unsigned char _pad_0[0xA0];
    char* args;                        // A0  src: GUESS (medium)
    unsigned long long argCount;           // A8  src: GUESS (medium)
    unsigned char _pad_B0[0x18];
    unsigned short functionFlags;               // C8  src: GUESS (medium)
    unsigned char functionType;                // CA  src: GUESS (medium)
    unsigned char registerCount;                // CB  src: GUESS (medium)
};
}

namespace {
// Struct_140d17b10_environment: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140d17b10_environment {
    unsigned char _pad_0[0x10];
    char* thisHolder;  // 10  src: GUESS (low)
    unsigned char _pad_18[0x40];
    char* realThis;  // 58  src: GUESS (low)
};
}

namespace {
// Struct_140d17b10_argumentList_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d17b10_argumentList_el {
    unsigned char _pad_0[0x8];
    unsigned char argName[0x8];  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140d17b10_reloadedFunction: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d17b10_reloadedFunction {
    unsigned char _pad_0[0xA0];
    char* args;  // A0  src: GUESS (medium)
};
}

namespace {
// Struct_140d17b10_a1_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d17b10_a1_el {
    unsigned char argName[0x10];  // 00  src: GUESS (low)
};
}

namespace {
// Struct_140d17b10_xF0_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d17b10_xF0_b {
    unsigned char _pad_0[0x4F8];
    char* stringManager;  // 4F8  src: GUESS (medium)
};
}

namespace {
// Struct_140d17b10_a1_c: the fields this code uses; src: SHAPE (6 accesses, class not known)
struct Struct_140d17b10_a1_c {
    unsigned char _pad_0[0xE8];
    void* target;                        // E8  src: GUESS (medium)
    char* globalContext;                        // F0  src: GUESS (medium)
};
}

namespace {
// Struct_140d17b10_stringNode: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140d17b10_stringNode {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_140d17b10_v81: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140d17b10_v81 {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_140d17b10_argumentsFunction: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140d17b10_argumentsFunction {
    unsigned char _pad_0[0xC8];
    unsigned char functionFlags;  // C8  src: GUESS (medium)
};
}

namespace {
// Struct_140d17b10_argumentsOwner: the fields this code uses; src: SHAPE (7 accesses, class not known)
struct Struct_140d17b10_argumentsOwner {
    unsigned char _pad_0[0xC8];
    unsigned short functionFlags;  // C8  src: GUESS (medium)
};
}

namespace {
// Struct_140d17b10_xF0_c: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d17b10_xF0_c {
    unsigned char _pad_0[0x550];
    char* globalObject;  // 550  src: GUESS (low)
};
}

namespace {
// Struct_140d17b10_callerEnvironment: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d17b10_callerEnvironment {
    unsigned char _pad_0[0xE8];
    char* target;  // E8  src: GUESS (medium)
};
}

namespace {
// Struct_140d17b10_callerTarget: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d17b10_callerTarget {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140d17b10_a1_d: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140d17b10_a1_d {
    unsigned char _pad_0[0x38];
    char* callerEnvironment;                        // 38  src: GUESS (medium)
    int callerArgCount;                          // 40  src: GUESS (medium)
    int callerArgStart;                          // 44  src: GUESS (medium)
};
}

namespace {
// Struct_140d17b10_plainFunction: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140d17b10_plainFunction {
    unsigned char _pad_0[0xA8];
    unsigned long long argCount;  // A8  src: GUESS (medium)
};
}

namespace {
// Struct_140d17b10_missingArguments: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d17b10_missingArguments {
    unsigned char _pad_0[0xA0];
    char* args;  // A0  src: GUESS (medium)
};
}

namespace {
// Struct_140d17b10_v3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d17b10_v3 {
    unsigned char _pad_0[0x100];
    unsigned char callStack[0x8];  // 100  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d17b10_v3) == 0x108, "Struct_140d17b10_v3 layout");
}

namespace {
// Struct_140d17b10_v62: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d17b10_v62 {
    unsigned char _pad_0[0x8];
    unsigned char argName[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140d17b10_v62) == 0x10, "Struct_140d17b10_v62 layout");
}

namespace {
// Struct_140d17b10_v96: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d17b10_v96 {
    unsigned char _pad_0[0x230];
    unsigned char argumentsName[0x8];  // 230  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d17b10_v96) == 0x238, "Struct_140d17b10_v96 layout");
}

namespace {
// Struct_140d17b10_v98: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d17b10_v98 {
    unsigned char _pad_0[0xF0];
    unsigned char globalContext[0x8];  // F0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d17b10_v98) == 0xF8, "Struct_140d17b10_v98 layout");
}

namespace {
// Struct_140d17b10_unkF0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d17b10_unkF0 {
    unsigned char _pad_0[0x240];
    unsigned char callerName[0x8];  // 240  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140d17b10_unkF0) == 0x248, "Struct_140d17b10_unkF0 layout");
}

namespace {
// Struct_140d17b10_unkF0_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d17b10_unkF0_2 {
    unsigned char _pad_0[0x218];
    unsigned char parentName[0x8];  // 218  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140d17b10_unkF0_2) == 0x220, "Struct_140d17b10_unkF0_2 layout");
}

namespace {
// Struct_140d17b10_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d17b10_a1 {
    long long function;                    // 00  src: GUESS (medium)
    long long environment;                    // 08  src: GUESS (medium)
    void* fnCall;                        // 10  src: GUESS (medium)
    long long unk18;                    // 18
    long long functionName;                    // 20  src: GUESS (medium)
    unsigned char _pad_28[0x8];
    long long callerTarget;                    // 30  src: GUESS (medium)
    long long unk38;                    // 38
    long long thisObject;                    // 40  src: GUESS (medium)
    long long localFrame;                    // 48  src: GUESS (medium)
    int savedFrameCount;                          // 50  src: GUESS (medium)
    unsigned char _pad_54[0x4];
};
static_assert(sizeof(Struct_140d17b10_a1) == 0x58, "Struct_140d17b10_a1 layout");
}

namespace {
// Struct_140d17b10_v70: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d17b10_v70 {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140d17b10_v70) == 0x18, "Struct_140d17b10_v70 layout");
}

extern "C" unsigned long long GASPagedStack_GPtr_GASFunctionObject_32_PushPage(GASPagedStack_GPtr_GASFunctionObject_32* self);  // 140d17300
extern "C" void GRefCountBaseGC_323_ReleaseInternal(void* self);  // 140cf6c80
extern "C" void* GASEnvironment_CreateNewLocalFrame(GASEnvironment* environment);  // 140d1ef90
extern "C" void GArrayData_GPtr_Resize_177d0(Struct_140d17480* self, long long heapOwner, unsigned long long size);  // 140d177d0
extern "C" void* GASObjectInterface_ToASCharacter_14730(void* self);  // 140d14730
extern "C" void* GASObjectInterface_ToASObject_14790(void* self);  // 140d14790
extern "C" void GArrayDataBase_GASValue_Resize_17710(void* self, unsigned long long newSize);  // 140d17710
extern "C" char* GASEnvironment_LocalRegisterPtr(char* self, unsigned int reg);  // 140d2b780
extern "C" void GASValue_assign(void* dst, void* src);  // 140d0be80
extern "C" char GASLocalFrame_SetLocal(char* a1, void* nameRef, void* src);  // 140d1dac0
extern "C" void GASValue_dtor(void* a);  // 140d0be30
extern "C" void* GASObjectInterface_FindOwner(char* a1, void* stringContext, void* name);  // 140d126f0
extern "C" void GASStringNode_ReleaseNode(void* o);  // 140d0a7e0
extern "C" GASObject* GASObject_ctor_10ed0(char* self, void* a2);  // 140d10ed0
extern "C" void GASFunctionRefBase_SetLocalFrame(char* v, char* ref, char weak);  // 140d17890
extern "C" char GASValue_SetAsObjectInterface(char* self, char* a2);  // 140d0d810
extern "C" void GASValue_DropRefs(void* self);  // 140d0cd70
extern "C" GVClass_141a2c670* GASArrayObject_ctor_6aaf0(char* self, char* environment);  // 140d6aaf0
extern "C" void GASArrayObject_Resize(char* self, int newLength);  // 140d6d6a0
extern "C" void GASArrayObject_SetElement(char* self, int a2, void* src);  // 140d6d860
extern "C" void GASValue_SetAsObject(char* var, char* obj);  // 140d0d6d0
extern "C" unsigned char* GASValue_ctor_0bb00(unsigned char* out, char* o);  // 140d0bb00
extern "C" void GASValue_SetAsCharacter(unsigned char* self, long long* character);  // 140d0d5c0
extern "C" unsigned char GASEnvironment_GetVariable(GASEnvironment* self, void* varname, unsigned char* presult, void* pwithStack, void* ppnewTarget, void* powner, int excludeFlags);  // 140d27e80
extern "C" void* GASFnCall_Arg(char* self, int idx);  // 140d0c7f0
extern "C" void* GASStringManager_CreateStringNode_09c80(long long self, char* str);  // 140d09c80
extern "C" void GRefCountNTSImpl_Release(void* o);  // 140cf3270
extern "C" char vtbl_141a288b0[];
extern "C" char vtbl_141a288f8[];

namespace {
#define PTR(p, o) (*(char**)((char*)(p) + (o)))
#define Q64(p, o) (*(unsigned long long*)((char*)(p) + (o)))
#define U32(p, o) (*(unsigned*)((char*)(p) + (o)))
#define I32(p, o) (*(int*)((char*)(p) + (o)))
#define U16(p, o) (*(unsigned short*)((char*)(p) + (o)))
#define U8(p, o) (*(unsigned char*)((char*)(p) + (o)))
#define VT(obj, off) ((*(void***)(obj))[(off) / 8])

struct Val {  // 0x20-byte script value
    unsigned char type;
    unsigned char pad[7];
    long long q0, q1, q2;
};
struct RefPair {
    char* a;
    char* b;
    unsigned char flags;
};

inline void addRef(char* p) {
    *(unsigned*)&((GASObject*)p)->RefCount = (*(unsigned*)&((GASObject*)p)->RefCount + 1) & 0x8FFFFFFF;
}
inline void dropRef(char* c) {
    if (c) {
        unsigned n = *(unsigned*)&((Struct_dropRef_dropRef*)c)->unk10;
        if (n & 0x3ffffff) {
            *(unsigned*)&((Struct_dropRef_dropRef*)c)->unk10 = n - 1;
            GRefCountBaseGC_323_ReleaseInternal(c);
        }
    }
}
// element of the value stack (deque of 32-entry chunks): index from the current-chunk cursor
inline char* stackTop(char* v98) {
    unsigned idx = (unsigned)((long long)(((Struct_stackTop_a0*)v98)->unk100 - ((Struct_stackTop_a0*)v98)->unk108) >> 3) + 0x20 * (*(unsigned*)&((Struct_stackTop_a0*)v98)->unk128 - 1);
    return ((char**)(((char**)(((Struct_stackTop_a0*)v98)->unk120))[(idx >> 5)]))[(idx & 0x1f)];
}
}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140d17b10(long long* callFrame /* src: GUESS (medium) */) {
    Struct_140d17b10_a1* A = (Struct_140d17b10_a1*)callFrame;
    char* function = (char*)callFrame[0];
    Struct_140d17b10_v3* scope = (Struct_140d17b10_v3*)callFrame[1];
    if (function) addRef(function);
    GASPagedStack_GPtr_GASFunctionObject_32* unk100 = (GASPagedStack_GPtr_GASFunctionObject_32*)&scope->callStack;
    unsigned long long* unk00 = (unsigned long long*)((uint64_t)unk100->pCurrent + 8);
    *(uint64_t*)&unk100->pCurrent = (unsigned long long)unk00;
    if ((unsigned long long)unk00 >= unk100->pPageEnd) {
        GASPagedStack_GPtr_GASFunctionObject_32_PushPage(unk100);
        unk00 = (unsigned long long*)(uint64_t)unk100->pCurrent;
    }
    if (function) addRef(function);
    *unk00 = (unsigned long long)function;
    if (function) dropRef(function);
    int index = 0;
    GASEnvironment* saved = (GASEnvironment*)callFrame[1];
    char* environment = ((Struct_140d17b10_x10*)(*(char**)&A->fnCall))->thisObject;
    char* contextHeap = ((Struct_140d17b10_xF0*)(*(char**)&saved->StringContext_pContext))->heap;
    A->savedFrameCount = *(int*)&saved->LocalFrames_Size;
    if ((unsigned char)(((Struct_140d17b10_a1_b*)callFrame[0])->functionType - 1) <= 1u) {
        char* newLocalFrame = (char*)GASEnvironment_CreateNewLocalFrame(saved);
        if (newLocalFrame) addRef(newLocalFrame);
        char* oldLocalFrame = (char*)callFrame[9];
        dropRef(oldLocalFrame);
        callFrame[9] = (long long)newLocalFrame;
        char* previousFrame = (char*)callFrame[3];
        if (previousFrame) addRef(previousFrame);
        dropRef(*(char**)&((GASObject*)newLocalFrame)->pUserDataHolder);
        *(char**)&((GASObject*)newLocalFrame)->pUserDataHolder = previousFrame;
    } else {
        Struct_140d17480* unk188 = (Struct_140d17480*)&saved->LocalFrames;
        GArrayData_GPtr_Resize_177d0(unk188, (long long)unk188, saved->LocalFrames_Size + 1);
        *(unsigned long long*)((unsigned long long)unk188->entries + 8 * unk188->entryCount - 8) = 0;
    }
    char* savedEnvironment = environment;
    char* curEnvironment = environment;
    if (environment) {
        GFxValueSlot* valueSlot = (GFxValueSlot*)GASObjectInterface_ToASCharacter_14730(environment);
        if (valueSlot) ++valueSlot->valueType;
        GFxValueSlot* oldSlot = (GFxValueSlot*)callFrame[7];
        if (oldSlot) GRefCountNTSImpl_Release(oldSlot);
        callFrame[7] = (long long)valueSlot;
        char* thisObject = (char*)GASObjectInterface_ToASObject_14790(environment);
        if (thisObject) addRef(thisObject);
        dropRef((char*)callFrame[8]);
        callFrame[8] = (long long)thisObject;
        if (((unsigned char (*)(void*))VT(environment, 0x78))(environment)) environment = ((Struct_140d17b10_environment*)environment)->realThis;
    }
    GASEnvironment* registerOwner = (GASEnvironment*)callFrame[1];
    if (((Struct_140d17b10_a1_b*)callFrame[0])->functionType == 2) {
        GArrayDataBase_GASValue_Resize_17710(&registerOwner->LocalRegister, registerOwner->LocalRegister_Size + ((Struct_140d17b10_a1_b*)callFrame[0])->registerCount);
        int innerIndex = 0;
        char* reloadedFunction = (char*)callFrame[0];
        long long argumentCount = (long long)((Struct_140d17b10_a1_b*)callFrame[0])->argCount;
        if (((Struct_140d17b10_x10*)(*(char**)&A->fnCall))->argCount < (int)argumentCount) argumentCount = ((Struct_140d17b10_x10*)(*(char**)&A->fnCall))->argCount;
        long long checkedCount = (int)argumentCount;
        if (checkedCount > 0) {
            long long argumentOffset = 0;
            long long remaining = checkedCount;
            do {
                char* unk10 = (char*)A->fnCall;
                char* argumentList = ((Struct_140d17b10_a1_b*)callFrame[0])->args;
                unsigned reg = *(unsigned*)(argumentList + argumentOffset);
                char* argSource = (char*)GASFnCall_Arg(unk10, innerIndex);
                char* frameOwner = (char*)callFrame[1];
                if (reg) {
                    char* regSlot = GASEnvironment_LocalRegisterPtr(frameOwner, reg);
                    GASValue_assign(regSlot, argSource);
                } else {
                    GASLocalFrame_SetLocal(frameOwner, (char*)&((Struct_140d17b10_argumentList_el*)argumentList)[innerIndex].argName[0], argSource);
                }
                ++innerIndex;
                argumentOffset += 0x10;
                --remaining;
            } while (remaining);
            reloadedFunction = (char*)callFrame[0];
            curEnvironment = savedEnvironment;
        }
        long long declaredCount = *(int*)&((Struct_140d17b10_a1_b*)callFrame[0])->argCount;
        if (innerIndex < declaredCount) {
            long long position = 0x10LL * innerIndex;
            long long remaining = declaredCount - innerIndex;
            do {
                Struct_140d17b10_v62* argumentTable = (Struct_140d17b10_v62*)(((Struct_140d17b10_reloadedFunction*)reloadedFunction)->args);
                if (!U32(argumentTable, position)) {
                    char* unk08 = (char*)&argumentTable->argName;
                    char* frameBase = (char*)callFrame[1];
                    Val undefVal;
                    undefVal.type = 0;
                    GASLocalFrame_SetLocal(frameBase, (char*)&((Struct_140d17b10_a1_el*)unk08)[innerIndex], &undefVal);
                    GASValue_dtor(&undefVal);
                    reloadedFunction = (char*)callFrame[0];
                }
                ++innerIndex;
                position += 0x10;
                --remaining;
            } while (remaining);
        }
        unsigned short functionFlags = ((Struct_140d17b10_a1_b*)callFrame[0])->functionFlags;
        GVClass_141a288b0* object = 0;
        if ((functionFlags & 0x10) != 0 || (functionFlags & 0x20) == 0) {
            GASObject* thisHolder = (GASObject*)(((Struct_140d17b10_environment*)curEnvironment)->thisHolder);
            if (thisHolder) {
                addRef((char*)thisHolder);
                RefPair refPair;
                if (callFrame[4]) {
                    char* stringNode = (char*)GASStringManager_CreateStringNode_09c80((long long)((Struct_140d17b10_xF0_b*)(((Struct_140d17b10_a1_e*)callFrame[1])->globalContext))->stringManager, (char*)callFrame[4]);
                    ++((Struct_140d17b10_stringNode*)stringNode)->refCount;
                    Struct_140d17b10_v70* owner = (Struct_140d17b10_v70*)GASObjectInterface_FindOwner((char*)&thisHolder->objectInterfaceVtable, (char*)callFrame[1] + 0xF0, &stringNode);
                    if (owner) addRef((char*)owner);
                    if ((((Struct_140d17b10_stringNode*)stringNode)->refCount)-- == 1) GASStringNode_ReleaseNode(stringNode);
                    if (owner) {
                        unsigned unk10 = (owner->refCount + 1) & 0x8FFFFFFF;
                        owner->refCount = unk10;
                        unsigned refCount = thisHolder->RefCount;
                        if ((refCount & 0x3ffffff) != 0) {
                            thisHolder->RefCount = refCount - 1;
                            GRefCountBaseGC_323_ReleaseInternal(thisHolder);
                            unk10 = owner->refCount;
                        }
                        thisHolder = (GASObject*)owner;
                        if ((unk10 & 0x3ffffff) != 0) {
                            owner->refCount = unk10 - 1;
                            GRefCountBaseGC_323_ReleaseInternal(owner);
                        }
                    }
                }
                ((void (*)(void*, void*, void*))(((void**)thisHolder->objectInterfaceVtable)[0x70 / 8]))(&thisHolder->objectInterfaceVtable, &refPair, (char*)callFrame[1] + 0xF0);
                object = (GVClass_141a288b0*)((char* (*)(void*, int, int))VT(contextHeap, 0x50))(contextHeap, 0x98, 0);
                if (object) {
                    char* proto = (char*)thisHolder->pProto;
                    GASObject_ctor_10ed0((char*)object, *(char**)&((GASObject*)proto)->pRCC);
                    *(void**)object = vtbl_141a288b0;
                    object->unk20 = vtbl_141a288f8;
                    addRef(proto);
                    object->superPrototype = proto;
                    object->savedPrototype = 0;
                    *(char**)&object->unk78 = environment;
                    object->weakFlags = 0;
                    char* unk80 = refPair.a;
                    object->function = unk80;
                    if (unk80) addRef(unk80);
                    object->localFrame = 0;
                    if (refPair.b) GASFunctionRefBase_SetLocalFrame((char*)&object->function, refPair.b, refPair.flags & 1);
                    addRef(proto);
                    dropRef((char*)object->prototype);
                    object->prototype = proto;
                } else {
                    object = 0;
                }
                unsigned char flags = refPair.flags;
                if ((flags & 2) == 0) {
                    char* ownedRef = refPair.a;
                    if (ownedRef) {
                        unsigned refCount = *(unsigned*)&((Struct_140d17b10_v81*)ownedRef)->refCount;
                        if ((refCount & 0x3ffffff) != 0) {
                            *(unsigned*)&((Struct_140d17b10_v81*)ownedRef)->refCount = refCount - 1;
                            GRefCountBaseGC_323_ReleaseInternal(ownedRef);
                            flags = refPair.flags;
                        }
                    }
                }
                refPair.a = 0;
                if ((flags & 1) == 0) dropRef(refPair.b);
                refPair.b = 0;
                dropRef((char*)thisHolder);
            }
        }
        char* argumentsFunction = (char*)callFrame[0];
        unsigned registerIndex = 1;
        if ((((Struct_140d17b10_argumentsFunction*)argumentsFunction)->functionFlags & 1) != 0) {
            char* argsReg = GASEnvironment_LocalRegisterPtr((char*)callFrame[1], 1);
            if (environment) {
                GASValue_SetAsObjectInterface(argsReg, environment);
            } else {
                GASValue_DropRefs(argsReg);
                *argsReg = 0;
            }
            argumentsFunction = (char*)callFrame[0];
            registerIndex = 2;
        }
        if ((((Struct_140d17b10_argumentsFunction*)argumentsFunction)->functionFlags & 2) == 0) {
            Val thisIfaceCopy;
            thisIfaceCopy.type = 0;
            if (environment) GASValue_SetAsObjectInterface((char*)&thisIfaceCopy, environment);
            GASLocalFrame_SetLocal((char*)callFrame[1], ((Struct_140d17b10_a1_c*)callFrame[1])->globalContext + 0x1F8, &thisIfaceCopy);
            GASValue_dtor(&thisIfaceCopy);
        }
        GVClass_141a2c670* arrayObject = 0;
        unsigned short argumentFlags = ((Struct_140d17b10_a1_b*)callFrame[0])->functionFlags;
        if ((argumentFlags & 4) != 0 || (argumentFlags & 8) == 0) {
            char* arrayMem = ((char* (*)(void*, int, int))VT(contextHeap, 0x50))(contextHeap, 0x98, 0);
            if (arrayMem) arrayObject = GASArrayObject_ctor_6aaf0(arrayMem, (char*)callFrame[1]);
            GASArrayObject_Resize((char*)arrayObject, *(unsigned*)&((Struct_140d17b10_x10*)(*(char**)&A->fnCall))->argCount);
            for (int i = 0; i < ((Struct_140d17b10_x10*)(*(char**)&A->fnCall))->argCount; ++i) {
                void* argumentValue = GASFnCall_Arg((char*)A->fnCall, i);
                GASArrayObject_SetElement((char*)arrayObject, i, argumentValue);
            }
        }
        char* argumentsOwner = (char*)callFrame[0];
        if ((*(unsigned char*)&((Struct_140d17b10_argumentsOwner*)argumentsOwner)->functionFlags & 4) != 0) {
            char* arrayReg = GASEnvironment_LocalRegisterPtr((char*)callFrame[1], registerIndex);
            GASValue_SetAsObject(arrayReg, (char*)arrayObject);
            argumentsOwner = (char*)callFrame[0];
            ++registerIndex;
        }
        if ((*(unsigned char*)&((Struct_140d17b10_argumentsOwner*)argumentsOwner)->functionFlags & 8) == 0) {
            Struct_140d17b10_v96* argumentsContext = (Struct_140d17b10_v96*)(((Struct_140d17b10_a1_c*)callFrame[1])->globalContext);
            Val argumentsVal;
            unsigned char* argumentsCopy = GASValue_ctor_0bb00((unsigned char*)&argumentsVal, (char*)arrayObject);
            GASLocalFrame_SetLocal((char*)callFrame[1], &argumentsContext->argumentsName, argumentsCopy);
            GASValue_dtor(&argumentsVal);
            Struct_140d17b10_v98* argumentsEnvironment = (Struct_140d17b10_v98*)callFrame[1];
            unsigned lengthFlags;
            *(unsigned char*)&lengthFlags = 7;
            Val lengthVal;
            GASValue_ctor_0bb00((unsigned char*)&lengthVal, stackTop((char*)argumentsEnvironment));
            char* ctx = (char*)&argumentsEnvironment->globalContext;
            ((void (*)(void*, void*, void*, void*, void*))(((void**)arrayObject->unk20)[0x50 / 8]))(
                &arrayObject->unk20, &argumentsEnvironment->globalContext, PTR(ctx, 0) + 0x238, &lengthVal, &lengthFlags);
            GASValue_dtor(&lengthVal);
            GASEnvironment* callStackOwner = (GASEnvironment*)callFrame[1];
            char callerFlags = 7;
            long long callStackDepth = ((long long)((unsigned long long)callStackOwner->CallStack - (uint64_t)callStackOwner->CallStack_pPageStart) >> 3) + 0x20 * (*(int32_t*)&callStackOwner->CallStack_Pages_Size - 1);
            Val callerValue;
            if (callStackDepth) {
                unsigned idx = (unsigned)callStackDepth - 1;
                GASValue_ctor_0bb00((unsigned char*)&callerValue, ((char**)(((char**)callStackOwner->CallStack_Pages_Data)[idx >> 5]))[(idx & 0x1f)]);
                callStackOwner = (GASEnvironment*)callFrame[1];
            } else {
                callerValue.type = 1;
            }
            ((void (*)(void*, void*, void*, void*, void*))(((void**)arrayObject->unk20)[0x50 / 8]))(
                &arrayObject->unk20, (void**)&callStackOwner->StringContext_pContext, ((Struct_140d17b10_unkF0*)(void*)callStackOwner->StringContext_pContext)->callerName, &callerValue, &callerFlags);
            GASValue_dtor(&callerValue);
            argumentsOwner = (char*)callFrame[0];
        }
        if ((*(unsigned char*)&((Struct_140d17b10_argumentsOwner*)argumentsOwner)->functionFlags & 0x10) != 0) {
            char* objectReg = GASEnvironment_LocalRegisterPtr((char*)callFrame[1], registerIndex);
            GASValue_SetAsObject(objectReg, (char*)object);
            argumentsOwner = (char*)callFrame[0];
            ++registerIndex;
        }
        if ((*(unsigned char*)&((Struct_140d17b10_argumentsOwner*)argumentsOwner)->functionFlags & 0x20) == 0) {
            Val objectCopy;
            objectCopy.type = 0;
            GASValue_SetAsObject((char*)&objectCopy, (char*)object);
            GASLocalFrame_SetLocal((char*)callFrame[1], ((Struct_140d17b10_a1_c*)callFrame[1])->globalContext + 0x200, &objectCopy);
            GASValue_dtor(&objectCopy);
            argumentsOwner = (char*)callFrame[0];
        }
        if ((*(unsigned char*)&((Struct_140d17b10_argumentsOwner*)argumentsOwner)->functionFlags & 0x40) != 0) {
            void* o = ((Struct_140d17b10_a1_c*)callFrame[1])->target;
            long long* character = ((long long* (*)(void*, int))VT(o, 0xD0))(o, 0);
            char* charReg = GASEnvironment_LocalRegisterPtr((char*)callFrame[1], registerIndex);
            GASValue_SetAsCharacter((unsigned char*)charReg, character);
            argumentsOwner = (char*)callFrame[0];
            ++registerIndex;
        }
        if ((signed char)*(unsigned char*)&((Struct_140d17b10_argumentsOwner*)argumentsOwner)->functionFlags < 0) {
            GASEnvironment* lookupEnv = (GASEnvironment*)callFrame[1];
            Val presult;
            presult.type = 0;
            GASEnvironment_GetVariable(lookupEnv, ((Struct_140d17b10_unkF0_2*)(void*)lookupEnv->StringContext_pContext)->parentName, (unsigned char*)&presult, 0, 0, 0, 0);
            char* presultReg = GASEnvironment_LocalRegisterPtr((char*)callFrame[1], registerIndex);
            GASValue_assign(presultReg, &presult);
            ++registerIndex;
            GASValue_dtor(&presult);
            argumentsOwner = (char*)callFrame[0];
        }
        if ((((Struct_140d17b10_argumentsOwner*)argumentsOwner)->functionFlags & 0x100) != 0) {
            char* nullEnvironment = (char*)callFrame[1];
            char* nullObjectInterface = ((Struct_140d17b10_xF0_c*)(((Struct_140d17b10_nullEnvironment*)nullEnvironment)->globalContext))->globalObject;
            char* nullReg = GASEnvironment_LocalRegisterPtr(nullEnvironment, registerIndex);
            GASValue_SetAsObject(nullReg, nullObjectInterface);
        }
        dropRef((char*)arrayObject);
        dropRef((char*)object);
    } else {
        unsigned char unkF8 = registerOwner->StringContext_SWFVersion;
        if (environment) {
            Val thisIfaceSlot;
            thisIfaceSlot.type = 0;
            GASValue_SetAsObjectInterface((char*)&thisIfaceSlot, environment);
            GASLocalFrame_SetLocal((char*)callFrame[1], ((Struct_140d17b10_a1_c*)callFrame[1])->globalContext + 0x1F8, &thisIfaceSlot);
            GASValue_dtor(&thisIfaceSlot);
        }
        if (unkF8 >= 6u) {
            GASObject* object = (GASObject*)callFrame[9];
            if (object) (*(void**)&object->pProto) = curEnvironment;
        }
        if (callFrame[9]) {
            char* callerEnvironment = ((Struct_140d17b10_x10*)(*(char**)&A->fnCall))->environment;
            if (callerEnvironment) {
                if (unkF8 >= 5u) {
                    if ((char*)callFrame[1] != callerEnvironment) {
                        char* callerTarget = ((Struct_140d17b10_callerEnvironment*)callerEnvironment)->target;
                        if (callerTarget) ++((Struct_140d17b10_callerTarget*)callerTarget)->refCount;
                        char* priorTarget = (char*)callFrame[6];
                        if (priorTarget) GRefCountNTSImpl_Release(priorTarget);
                        callFrame[6] = (long long)callerTarget;
                    }
                    ((Struct_140d17b10_a1_d*)callFrame[9])->callerEnvironment = ((Struct_140d17b10_x10*)(*(char**)&A->fnCall))->environment;
                    ((Struct_140d17b10_a1_d*)callFrame[9])->callerArgCount = ((Struct_140d17b10_x10*)(*(char**)&A->fnCall))->argCount;
                    ((Struct_140d17b10_a1_d*)callFrame[9])->callerArgStart = ((Struct_140d17b10_x10*)(*(char**)&A->fnCall))->firstArgIndex;
                    char* calleeEnvironment = (char*)callFrame[1];
                    Val calleeTop;
                    GASValue_ctor_0bb00((unsigned char*)&calleeTop, stackTop(calleeEnvironment));
                    GASValue_assign((char*)callFrame[9] + 0x48, &calleeTop);
                    GASValue_dtor(&calleeTop);
                    GASEnvironment* calleeStackOwner = (GASEnvironment*)callFrame[1];
                    long long calleeStackDepth = ((long long)((unsigned long long)calleeStackOwner->CallStack - (uint64_t)calleeStackOwner->CallStack_pPageStart) >> 3) + 0x20 * (*(int32_t*)&calleeStackOwner->CallStack_Pages_Size - 1);
                    Val calleeSlot;
                    if (calleeStackDepth) {
                        unsigned idx = (unsigned)calleeStackDepth - 1;
                        GASValue_ctor_0bb00((unsigned char*)&calleeSlot, ((char**)(((char**)calleeStackOwner->CallStack_Pages_Data)[idx >> 5]))[(idx & 0x1f)]);
                    } else {
                        calleeSlot.type = 1;
                    }
                    GASValue_assign((char*)callFrame[9] + 0x68, &calleeSlot);
                    GASValue_dtor(&calleeSlot);
                }
            }
        }
        char* unk10 = (char*)A->fnCall;
        char* plainFunction = (char*)callFrame[0];
        long long plainArgumentCount = (long long)((Struct_140d17b10_plainFunction*)plainFunction)->argCount;
        if (*(int*)(uint32_t*)&((GASFnCall*)unk10)->NArgs < (int)plainArgumentCount) plainArgumentCount = *(int*)(uint32_t*)&((GASFnCall*)unk10)->NArgs;
        if ((int)plainArgumentCount > 0) {
            long long offset = 0;
            do {
                char* plainArgumentName = ((Struct_140d17b10_a1_b*)callFrame[0])->args + 8;
                void* argSlot = GASFnCall_Arg((char*)A->fnCall, index);
                GASLocalFrame_SetLocal((char*)callFrame[1], plainArgumentName + offset, argSlot);
                ++index;
                offset += 0x10;
            } while (index < (int)plainArgumentCount);
            plainFunction = (char*)callFrame[0];
        }
        int declaredArguments = *(int*)&((Struct_140d17b10_plainFunction*)plainFunction)->argCount;
        if (index < declaredArguments) {
            long long position = 0x10LL * index;
            unsigned long long remaining = (unsigned)(declaredArguments - index);
            do {
                char* missingArguments = (char*)callFrame[0];
                char* frameEnv = (char*)callFrame[1];
                Val missingVal;
                missingVal.type = 0;
                GASLocalFrame_SetLocal(frameEnv, ((Struct_140d17b10_missingArguments*)missingArguments)->args + position + 8, &missingVal);
                GASValue_dtor(&missingVal);
                position += 0x10;
                --remaining;
            } while (remaining);
        }
    }
}
