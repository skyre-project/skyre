// name: GFxMovieView::InvokeNoReturn  // src: COMMONLIB (CommonLibSSE-po3)
// locals: src: GUESS (confidence: medium) (named from their use)
// Recursive-slot dispatch over 0x18-stride table, helper call, then refcounted slot swap.
#include "types/GFxMovieRoot.h"
#include "types/GFxValue.h"

namespace {
// Struct_140d00380_unk24A8: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140d00380_unk24A8 {
    unsigned char _pad_0[0x10];
    long long strings;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x18];
    int stringCount;  // 30  src: GUESS (medium)
};
}

namespace {
// Struct_140d00380_v25: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d00380_v25 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d00380_v25) == 0x14, "Struct_140d00380_v25 layout");
}

namespace {
// Struct_140d00380_v27: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d00380_v27 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d00380_v27) == 0x14, "Struct_140d00380_v27 layout");
}

namespace {
// Struct_140d00380_v29: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d00380_v29 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d00380_v29) == 0x14, "Struct_140d00380_v29 layout");
}

namespace {
// Struct_140d00380_v11: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d00380_v11 {
    unsigned char _pad_0[0x10];
    long long Stack;                    // 10  src: GUESS (low) (field of GASEnvironment)
    long long Stack_pPageStart;                    // 18  src: GUESS (low) (field of GASEnvironment)
    long long Stack_pPageEnd;                    // 20  src: GUESS (low) (field of GASEnvironment)
};
static_assert(sizeof(Struct_140d00380_v11) == 0x28, "Struct_140d00380_v11 layout");
}

namespace {
// Struct_140d00380_v19: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d00380_v19 {
    unsigned char _pad_0[0x10];
    unsigned char strings[0x8];  // +10  src: GUESS (medium)
    unsigned long long stringCapacity;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x10];
    unsigned int stringCount;  // 30  src: GUESS (low)
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_140d00380_v19) == 0x38, "Struct_140d00380_v19 layout");
}
struct Obj;
struct Arr;
extern "C" void GASPagedStack_GASValue_32_PopPage(long long* p);  // 140cf69d0
extern "C" void GASPagedStack_GASValue_32_PushPage(long long* p);  // 140cf6b80
extern "C" void GArrayDataBase_GASString_Resize(Arr* self, unsigned long long newSize);  // 140d007c0
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" void* GASValue_ctor_0b700(char* dst, char* src);  // 140d0b700
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" long long* GASValue_ToStringImpl(char* v, long long* out, long long ctx, int base, char noMeta);  // 140d0ead0
extern "C" void GFxMovieRoot_GFxValue2ASValue(long long* root, char* key, char* out);  // 140cf4ee0
extern "C" long long GFxMovieRoot_ResolveInvokeAlias(char* self, void* pstr);  // 140d50f80
extern "C" char GFxMovieRoot_InvokeAlias(long long* self, char* methodName, long long c, char* d, unsigned int e);  // 140d4b180
extern "C" char GFxSprite_Invoke(long long ctx, char* b, char* d, unsigned int e);  // 140d62f20

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" __declspec(safebuffers) long long sub_140d00380(GFxMovieRoot* self /* src: GUESS (medium) */, char* pmethodName, char* arguments /* src: GUESS (medium) */, unsigned int argCount /* src: GUESS (medium) */) {
    unsigned int numArgs = argCount;
    long long unk58 = (long long)(void*)self->pLevel0Movie;
    if (!unk58)
        return 0;
    char presult[32];
    presult[0] = 0;
    int argumentIndex = (int)argCount - 1;
    Struct_140d00380_v11* environment = (Struct_140d00380_v11*)(*(long long* (**)(void*))(*(char**)unk58 + 0xE0))((void*)unk58);
    if ((int)(numArgs - 1) >= 0) {
        char* gfxVal = (char*)&((GFxValue*)arguments)[argumentIndex];
        do {
            char pdestVal[32];
            pdestVal[0] = 0;
            GFxMovieRoot_GFxValue2ASValue((long long*)self, gfxVal, pdestVal);
            environment->Stack += 0x20;
            long long unk10 = environment->Stack;
            if ((unsigned long long)unk10 >= (unsigned long long)environment->Stack_pPageEnd) {
                GASPagedStack_GASValue_32_PushPage(&environment->Stack);
                unk10 = environment->Stack;
            }
            GASValue_ctor_0b700((char*)unk10, pdestVal);
            GASValue_dtor(pdestVal);
            gfxVal -= 0x18;
            --argumentIndex;
        } while (argumentIndex >= 0);
    }
    char i;
    long long invokeAlias;
    if ((int64_t)self->pInvokeAliases && (invokeAlias = GFxMovieRoot_ResolveInvokeAlias((char*)self, pmethodName)) != 0)
        i = GFxMovieRoot_InvokeAlias((long long*)self, pmethodName, invokeAlias, presult, numArgs);
    else
        i = GFxSprite_Invoke((long long)(void*)self->pLevel0Movie, pmethodName, presult, numArgs);
    long long* stackCursor = &environment->Stack;
    for (; numArgs; --numArgs) {
        GASValue_dtor((char*)*stackCursor);
        *stackCursor -= 0x20;
        if ((unsigned long long)environment->Stack < (unsigned long long)environment->Stack_pPageStart)
            GASPagedStack_GASValue_32_PopPage(stackCursor);
    }
    long long result = 0;
    if (i) {
        ((Struct_140d00380_unk24A8*)(int64_t)self->pRetValHolder)->stringCount = 0;
        Struct_140d00380_v19* unk24A8 = (Struct_140d00380_v19*)(int64_t)self->pRetValHolder;
        unsigned long long unk30 = unk24A8->stringCount;
        unk24A8->stringCount = (int)(unk30 + 1);
        Struct_140d00380_v19* stringHolder = (Struct_140d00380_v19*)(int64_t)self->pRetValHolder;
        unsigned long long stringCount = stringHolder->stringCount;
        if (stringHolder->stringCapacity < stringCount) {
            if (!(unsigned int)stringCount)
                stringCount = 1;
            GArrayDataBase_GASString_Resize((Arr*)&stringHolder->strings[0], stringCount);
        }
        long long ctx = (*(long long (**)(void*))(*(char**)(void*)self->pLevel0Movie + 0xE0))((void*)self->pLevel0Movie);
        long long resultText;
        GASValue_ToStringImpl(presult, &resultText, ctx, -1, 0);
        unsigned long long slotOffset = 8 * unk30;
        Struct_140d00380_v25* savedResultText = (Struct_140d00380_v25*)resultText;
        long long slotArray = ((Struct_140d00380_unk24A8*)(int64_t)self->pRetValHolder)->strings;
        ++savedResultText->refCount;
        Struct_140d00380_v27* previousNode = (Struct_140d00380_v27*)*(long long*)(slotArray + slotOffset);
        if (--previousNode->refCount == 0)
            GASStringNode_ReleaseNode((Obj*)previousNode);
        *(long long*)(slotArray + slotOffset) = (long long)savedResultText;
        Struct_140d00380_v29* releasedResult = (Struct_140d00380_v29*)resultText;
        if (--releasedResult->refCount == 0)
            GASStringNode_ReleaseNode((Obj*)releasedResult);
        result = **(long long**)(slotOffset + ((Struct_140d00380_unk24A8*)(int64_t)self->pRetValHolder)->strings);
    }
    GASValue_dtor(presult);
    return result;
}
