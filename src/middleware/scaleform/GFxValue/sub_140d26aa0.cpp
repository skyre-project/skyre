// name: GAS_InvokeParsed  // src: SCALEFORM_SDK (same string literals 0.627, 11 matched callees agree; declared bool GAS_InvokeParsed(GASValue const &,GASValue *,GASObjectInterface *,GASEnvironment *,char const *,char *,char const *))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d26aa0: Scaleform GFx movie "InvokeParsed": parses a printf-style argument format string (a5; %d %u
// %n %b %f %hf %s %ls, separated by space/tab/comma) and pushes the matching values from the va-style
// argument block a6 onto the interpreter value stack (a4+0x10, 32-byte entries). Unknown specifiers are
// reported through sub_140d2b910. The pushed values are then reversed in place, the target is invoked
// through sub_140d26750 and the arguments are popped again.
#include "types/GASEnvironment.h"
#include "types/GASGlobalContext.h"
#include "types/GASPagedStack_GASValue_32.h"

namespace {
// Struct_PushString_a1: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_PushString_a1 {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
};
}

namespace {
// Struct_PushString_v11: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_PushString_v11 {
    unsigned char _pad_0[0x8];
    long long unk08;  // 08
};
}

namespace {
// Struct_140d26aa0_v26: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d26aa0_v26 {
    unsigned char _pad_0[0x8];
    double numberValue;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d26aa0_v26) == 0x10, "Struct_140d26aa0_v26 layout");
}

namespace {
// Struct_140d26aa0_v11: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d26aa0_v11 {
    long long stackTop;                    // 00  src: GUESS (medium)
    long long pageStart;                    // 08  src: GUESS (medium)
    unsigned char unk10[0x10];          // 10  src: SHAPE (embedded object: address only)
    long long pages;                    // 20  src: GUESS (medium)
    int pageCount;                          // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_140d26aa0_v11) == 0x30, "Struct_140d26aa0_v11 layout");
}

namespace {
// Struct_140d26aa0_v19: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d26aa0_v19 {
    char valueType;  // 00  src: GUESS (medium)
    unsigned char _pad_1[0x7];
    int intValue;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140d26aa0_v19) == 0x10, "Struct_140d26aa0_v19 layout");
}

namespace {
// Struct_140d26aa0_v24: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d26aa0_v24 {
    char valueType;  // 00  src: GUESS (medium)
    unsigned char _pad_1[0x7];
    char boolValue;  // 08  src: GUESS (medium)
    unsigned char _pad_9[0x7];
};
static_assert(sizeof(Struct_140d26aa0_v24) == 0x10, "Struct_140d26aa0_v24 layout");
}

extern "C" {
void GASPagedStack_GASValue_32_PushPage(void* stack);
void GASPagedStack_GASValue_32_PopPage(void* stack);
void* GASValue_ctor_0b700(void* dst, void* src);
void GASValue_assign(void* dst, void* src);
void GASValue_dtor(void* v);
long long GASStringManager_CreateStringNode_09c80(long long strMgr, long long cstr);
long long GASStringManager_CreateStringNode_0a300(long long strMgr, long long wstr);
void GASStringNode_ReleaseNode(long long p);
void GASEnvironment_LogScriptError(long long a4, const char* fmt, long long a7, char* a5, long long ch);
unsigned char GAS_Invoke_26750(long long a1, unsigned char* a2, long long a3, long long a4, int nargs, unsigned count, long long a7);
}

static __forceinline char* Push(long long v11) {
    *(long long*)v11 += 0x20;
    char* slot = *(char**)v11;
    if ((unsigned long long)slot >= *(unsigned long long*)&((GASPagedStack_GASValue_32*)v11)->pPageEnd) {
        GASPagedStack_GASValue_32_PushPage((void*)v11);
        slot = *(char**)v11;
    }
    return slot;
}

static __forceinline void PushString(long long v11, long long str) {
    ++((Struct_PushString_a1*)str)->unk10;
    char* v31 = Push(v11);
    *v31 = 5;
    ((Struct_PushString_v11*)v31)->unk08 = str;
    volatile int* rc = (volatile int*)&((Struct_PushString_a1*)str)->unk10;
    int v32 = *rc;
    *rc = v32;
    if (!v32)
        GASStringNode_ReleaseNode(str);
}

namespace {
struct Val {
    char b[32];
};
}

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" long long sub_140d26aa0(long long callee /* src: GUESS (low) */, unsigned char* resultOut /* src: GUESS (medium) */, long long targetRef /* src: GUESS (low) */, GASEnvironment* environment, char* formatStr /* src: GUESS (low) */, long long argsBase /* src: GUESS (low) */, long long methodName /* src: GUESS (medium) */) {
    int argCount = 0;
    if (formatStr) {
        int stackPages = *(uint64_t*)&environment->Stack_Pages_Size;
        Struct_140d26aa0_v11* stack = (Struct_140d26aa0_v11*)&environment->Stack;
        long long unk18 = (long long)environment->Stack_pPageStart;
        char formatChar = *formatStr;
        char* cursor = formatStr + 1;
        int oldStackTop = ((stack->stackTop - unk18) >> 5) + 0x20 * stackPages - 0x20;
        int saved = oldStackTop;
        if (formatChar) {
            unsigned long long separatorMask = 0x100100000200ull;
            long long* srcCursor = (long long*)(argsBase - 8);
            for (;;) {
                const char* errorFormat = 0;
                int badChar = 0;
                if (formatChar != 0x25) {
                    badChar = formatChar;
                    errorFormat = "Error: InvokeParsed('%s','%s') - invalid char '%c'\n";
                } else {
                    char c = *cursor++;
                    switch (c) {
                    case 'd': {
                        ++srcCursor;
                        Struct_140d26aa0_v19* stringSlot = (Struct_140d26aa0_v19*)Push((long long)stack);
                        int unk08 = *(int*)srcCursor;
                        stringSlot->valueType = 4;
                        stringSlot->intValue = unk08;
                        break;
                    }
                    case 'u': {
                        char* pushedSlot = Push((long long)stack);
                        Val swapVal;
                        swapVal.b[0] = 0;
                        GASValue_ctor_0b700(pushedSlot, &swapVal);
                        GASValue_dtor(&swapVal);
                        break;
                    }
                    case 'n': {
                        char* nullSlot = Push((long long)stack);
                        *nullSlot = 1;
                        break;
                    }
                    case 'b': {
                        bool unk08 = *(int*)++srcCursor != 0;
                        Struct_140d26aa0_v24* boolSlot = (Struct_140d26aa0_v24*)Push((long long)stack);
                        boolSlot->valueType = 2;
                        boolSlot->boolValue = unk08;
                        break;
                    }
                    case 'f': {
                        double unk08 = *(double*)&srcCursor[1];
                        ++srcCursor;
                        Struct_140d26aa0_v26* numberSlot = (Struct_140d26aa0_v26*)Push((long long)stack);
                        numberSlot->numberValue = unk08;
                        *(char*)numberSlot = 3;
                        break;
                    }
                    case 's': {
                        long long stringNode = GASStringManager_CreateStringNode_09c80(*(long long*)&((GASGlobalContext*)(*(int64_t*)&environment->StringContext_pContext))->StringManager, *++srcCursor);
                        PushString((long long)stack, stringNode);
                        break;
                    }
                    case 'l': {
                        char c2 = *cursor++;
                        if (c2 == 's') {
                            long long stringNode = GASStringManager_CreateStringNode_0a300(*(long long*)&((GASGlobalContext*)(*(int64_t*)&environment->StringContext_pContext))->StringManager, *++srcCursor);
                            PushString((long long)stack, stringNode);
                        } else {
                            badChar = c2;
                            errorFormat = "Error: InvokeParsed('%s','%s') - invalid format '%%l%c'\n";
                        }
                        break;
                    }
                    case 'h': {
                        char c2 = *cursor++;
                        if (c2 != 'f') {
                            badChar = c2;
                            errorFormat = "Error: InvokeParsed('%s','%s') - invalid format '%%h%c'\n";
                        } else {
                            double unk08 = *(double*)&srcCursor[1];
                            ++srcCursor;
                            Struct_140d26aa0_v26* numberSlot = (Struct_140d26aa0_v26*)Push((long long)stack);
                            numberSlot->numberValue = unk08;
                            *(char*)numberSlot = 3;
                        }
                        break;
                    }
                    default:
                        badChar = c;
                        errorFormat = "Error: InvokeParsed('%s','%s') - invalid format '%%%c'\n";
                        break;
                    }
                }
                if (errorFormat)
                    GASEnvironment_LogScriptError((long long)environment, errorFormat, methodName, formatStr, badChar);
                {
                    unsigned char separatorChar = *(unsigned char*)cursor;
                    if (separatorChar) {
                        do {
                            if (separatorChar > 0x2Cu)
                                break;
                            if (!((separatorMask >> (char)separatorChar) & 1))
                                break;
                            separatorChar = *(unsigned char*)++cursor;
                        } while (separatorChar);
                    }
                }
                formatChar = *cursor++;
                if (!formatChar) {
                    unk18 = (long long)environment->Stack_pPageStart;
                    stackPages = *(uint64_t*)&environment->Stack_Pages_Size;
                    oldStackTop = saved;
                    break;
                }
            }
        }
        int index = 0;
        argCount = 0x20 * stackPages + (int)((stack->stackTop - unk18) >> 5) - oldStackTop - 0x20;
        if (argCount >> 1 > 0) {
            int firstArgument = oldStackTop + 1;
            do {
                unsigned mirroredIndex = argCount + oldStackTop - index;
                long long srcSlot = 0;
                unsigned stackTopIndex = ((long long)(stack->stackTop - stack->pageStart) >> 5) + 0x20 * stack->pageCount - 0x20;
                if (mirroredIndex <= stackTopIndex)
                    srcSlot = ((long long*)stack->pages)[((unsigned long long)mirroredIndex >> 5)] + 0x20LL * (mirroredIndex & 0x1F);
                long long dstSlot = 0;
                if (firstArgument + index <= stackTopIndex)
                    dstSlot = ((long long*)environment->Stack_Pages_Data)[((unsigned long long)(unsigned)(firstArgument + index) >> 5)] +
                          0x20LL * (((char)firstArgument + (char)index) & 0x1F);
                Val swapVal;
                GASValue_ctor_0b700(&swapVal, (void*)dstSlot);
                GASValue_assign((void*)dstSlot, (void*)srcSlot);
                GASValue_assign((void*)srcSlot, &swapVal);
                GASValue_dtor(&swapVal);
                oldStackTop = saved;
                ++index;
            } while (index < (argCount >> 1));
        }
    }
    long long* stackRef = (long long*)&environment->Stack;
    unsigned char i = GAS_Invoke_26750(callee, resultOut, targetRef, (long long)environment, argCount,
                                       0x20 * *(uint64_t*)&environment->Stack_Pages_Size - 0x20 + (unsigned)(((long long)(*(void**)&environment->Stack) - (long long)environment->Stack_pPageStart) >> 5),
                                       methodName);
    for (; argCount; --argCount) {
        GASValue_dtor((void*)*stackRef);
        *stackRef -= 0x20;
        if ((unsigned long long)(*(void**)&environment->Stack) < (unsigned long long)environment->Stack_pPageStart)
            GASPagedStack_GASValue_32_PopPage(stackRef);
    }
    return i;
}
