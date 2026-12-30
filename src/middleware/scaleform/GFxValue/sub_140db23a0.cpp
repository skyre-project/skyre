// name: GASStringProto::StringSplit  // src: GUESS (confidence: medium) (ActionScript split: the parts between separators as an array)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140db23a0: type-check self for id 8; on success walk ref-counted sub-objects and call sub_140db3d00/sub_140d0d6d0, else dispatch "String" to sub_140d0dd80
#include "types/GASEnvironment.h"
#include "types/GASFnCall.h"
#include "types/GASGlobalContext.h"
#include "global_names.h"

namespace {
// Struct_140db23a0_v16: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140db23a0_v16 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140db23a0_v16) == 0x14, "Struct_140db23a0_v16 layout");
}

namespace {
// Struct_140db23a0_v10: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140db23a0_v10 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140db23a0_v10) == 0x14, "Struct_140db23a0_v10 layout");
}

namespace {
// Struct_140db23a0_v14: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140db23a0_v14 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140db23a0_v14) == 0x14, "Struct_140db23a0_v14 layout");
}

namespace {
// Struct_140db23a0_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140db23a0_v4 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140db23a0_v4) == 0x14, "Struct_140db23a0_v4 layout");
}
struct Obj;
struct Val;
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" bool GASFnCall_CheckThisPtr(GASFnCall* self, int id);  // 140d0c840
extern "C" void GASValue_SetAsObject(char* var, char* obj);  // 140d0d6d0
extern "C" void GASFnCall_ThisPtrError(char* a, char* b, unsigned long long, void*);  // 140d0dd80
extern "C" double GASValue_ToNumber(Val* v, char* env);  // 140d0e090
extern "C" long long* GASValue_ToStringImpl(char* v, long long* out, long long ctx, int base, char noMeta);  // 140d0ead0
extern "C" char* GASFnCall_Arg(char* self, int idx);  // 140d0c7f0
extern "C" void GASStringProto_StringSplit_Impl(long long* out, char* a, long long b, long long c, int d);  // 140db3d00
extern "C" char DAT_14183dd78[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140db23a0(GASFnCall* self) {
    if (GASFnCall_CheckThisPtr(self, 8)) {
        long long thisPtr = (long long)self->ThisPtr;
        long long delimiterNode = 0;
        Struct_140db23a0_v4* stringProto = (Struct_140db23a0_v4*)*(char**)&self->Env->StringContext_pContext->Builtins;
        ++stringProto->refCount;
        int argCount = self->NArgs;
        if (argCount >= 1) {
            GASEnvironment* env = self->Env;
            char* delimiterArg = GASFnCall_Arg((char*)self, 0);
            Struct_140db23a0_v16* delimiterText = 0;
            GASValue_ToStringImpl(delimiterArg, (long long*)&delimiterText, (long long)env, -1, 0);
            char* copy = (char*)delimiterText;
            ++delimiterText->refCount;
            if (--stringProto->refCount == 0)
                GASStringNode_ReleaseNode((Obj*)stringProto);
            Struct_140db23a0_v10* heldNode = (Struct_140db23a0_v10*)delimiterText;
            stringProto = (Struct_140db23a0_v4*)copy;
            if (--heldNode->refCount == 0)
                GASStringNode_ReleaseNode((Obj*)heldNode);
            delimiterNode = *(long long*)copy;
            argCount = self->NArgs;
        }
        int limitValue = 0x3fffffff;
        if (self->NArgs >= 2) {
            char* limitArg = GASFnCall_Arg((char*)self, 1);
            limitValue = GASValue_ToNumber((Val*)limitArg, (char*)self->Env);
            if (limitValue < 0)
                limitValue = 0;
        }
        long long r8 = (thisPtr != 0) ? thisPtr + 0x48 : 0x68;
        long long splitArray = 0;
        GASStringProto_StringSplit_Impl(&splitArray, (char*)self->Env, r8, delimiterNode, limitValue);
        Struct_140db23a0_v14* heldArray = (Struct_140db23a0_v14*)splitArray;
        GASValue_SetAsObject((char*)self->Result, (char*)splitArray);
        if (heldArray) {
            int unk10 = heldArray->refCount;
            if ((unk10 & 0x3ffffff) != 0) {
                heldArray->refCount = unk10 - 1;
                GRefCountBaseGC_323_ReleaseInternal((char*)heldArray);
            }
        }
        if (--stringProto->refCount == 0)
            GASStringNode_ReleaseNode((Obj*)stringProto);
    } else {
        GASFnCall_ThisPtrError((char*)self, str_String, 0, 0);
    }
}
