// name: GASStringCtorFunction::GlobalCtor  // src: GUESS (confidence: medium) (constructor called from ActionScript: makes or takes the String object with the first argument's text)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140db3780: conditional refcounted-handle assign/dispatch on a1 (x-ref slot at +0x10, handle at +8).
#include "types/GASValue.h"
#include "types/GASEnvironment.h"
#include "types/GASObjectInterface.h"
#include "types/Struct_140d67a50.h"
#include "types/GASFnCall.h"

namespace {
struct Struct_140db3780_v9;
}

namespace {
// Struct_140db3780_v19: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140db3780_v19 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140db3780_v19) == 0x14, "Struct_140db3780_v19 layout");
}

namespace {
// Struct_140db3780_result: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140db3780_result {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140db3780_result) == 0x14, "Struct_140db3780_result layout");
}

namespace {
// Struct_140db3780_v22: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140db3780_v22 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140db3780_v22) == 0x14, "Struct_140db3780_v22 layout");
}

namespace {
// Struct_140db3780_v16: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140db3780_v16 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140db3780_v16) == 0x14, "Struct_140db3780_v16 layout");
}

namespace {
// Struct_140db3780_v9: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140db3780_v9 {
    unsigned char _pad_0[0x10];
    long long emptyString;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140db3780_v9) == 0x18, "Struct_140db3780_v9 layout");
}
struct Obj;
extern "C" long long GASFnCall_Arg(char* self, int idx);  // 140d0c7f0
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" void* GASValue_ctor_0b700(char* dst, char* src);  // 140d0b700
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" void GASValue_assign(unsigned char* dst, unsigned char* src);  // 140d0be80
extern "C" void GASValue_DropRefs(GASValue* self);
extern "C" long long* GASValue_ToStringImpl(char* v, long long* out, long long ctx, int base, char noMeta);  // 140d0ead0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140db3780(GASFnCall* fnCall) {
    alignas(8) unsigned char v18_ff[0x20];  // frame_fix: retail frame object defaultValue (defaultValue,v19), class 20
    typedef char v18_ff_t[8];
    v18_ff_t& defaultValue = *reinterpret_cast<v18_ff_t*>(v18_ff + 0x0);
    typedef long long v19_ff_t;
    v19_ff_t& unk10 = *reinterpret_cast<v19_ff_t*>(v18_ff + 0x8);
    char buffer[32];
    char argumentCopy[40];
    Struct_140db3780_v22* stringNode;
    if (fnCall->ThisPtr &&
        ((int (*)(GASObjectInterface*))fnCall->ThisPtr->vtbl->GASObjectInterface_02)(fnCall->ThisPtr) == 8 &&
        !((unsigned char (*)(GASObjectInterface*))fnCall->ThisPtr->vtbl->GASObjectInterface_10)(fnCall->ThisPtr)) {
        char* thisPtr = (char*)fnCall->ThisPtr;
        int cleanupFlags = 0;
        char* stringObject = thisPtr - 0x20;
        if (!thisPtr)
            stringObject = 0;
        char* value;
        int ownsCopy;
        if (fnCall->NArgs <= 0) {
            ownsCopy = 0;
            cleanupFlags = 2;
            Struct_140db3780_v9* unkF0 = (Struct_140db3780_v9*)fnCall->Env->StringContext_pContext;
            defaultValue[0] = 5;
            unk10 = unkF0->emptyString;
            ++((Struct_140db3780_v19*)unk10)->refCount;
            value = defaultValue;
        } else {
            long long firstArgument = GASFnCall_Arg((char*)fnCall, 0);
            value = (char*)GASValue_ctor_0b700(argumentCopy, (char*)firstArgument);
            ownsCopy = 1;
        }
        GASValue_ctor_0b700(buffer, value);
        if (cleanupFlags)
            GASValue_dtor(defaultValue);
        if (ownsCopy)
            GASValue_dtor(argumentCopy);
        (*(void (**)(void*, void*, void*))(*(char**)stringObject + 0x18))(stringObject, fnCall->Env, buffer);
        GASValue_assign((unsigned char*)fnCall->Result, (unsigned char*)buffer);
        return ((long long (*)(char*))GASValue_dtor)(buffer);
    } else {
        GASEnvironment* environment = fnCall->Env;
        Struct_140db3780_result* result;
        if (fnCall->NArgs) {
            long long stringArgument = GASFnCall_Arg((char*)fnCall, 0);
            GASValue_ToStringImpl((char*)stringArgument, (long long*)&stringNode, (long long)environment, -1, 0);
            GASValue* resultValue = fnCall->Result;
            if ((unsigned char)(char)resultValue->T >= 5u)
                GASValue_DropRefs(resultValue);
            resultValue->T = 5;
            resultValue->payload = stringNode;
            result = (Struct_140db3780_result*)stringNode;
            ++stringNode->refCount;
            Struct_140db3780_v16* nodeHandle = (Struct_140db3780_v16*)stringNode;
            if ((nodeHandle->refCount)-- == 1)
                GASStringNode_ReleaseNode((Obj*)nodeHandle);
        } else {
            GASValue* emptyResult = fnCall->Result;
            Struct_140d67a50* unkF0 = (Struct_140d67a50*)environment->StringContext_pContext;
            if ((unsigned char)(char)emptyResult->T >= 5u)
                GASValue_DropRefs(emptyResult);
            emptyResult->T = 5;
            result = (Struct_140db3780_result*)unkF0->unk10;
            emptyResult->payload = result;
            ++result->refCount;
        }
        return (long long)result;
    }
}
