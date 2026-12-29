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
    int unk10;  // 10
};
static_assert(sizeof(Struct_140db23a0_v16) == 0x14, "Struct_140db23a0_v16 layout");
}

namespace {
// Struct_140db23a0_v10: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140db23a0_v10 {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
};
static_assert(sizeof(Struct_140db23a0_v10) == 0x14, "Struct_140db23a0_v10 layout");
}

namespace {
// Struct_140db23a0_v14: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140db23a0_v14 {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
};
static_assert(sizeof(Struct_140db23a0_v14) == 0x14, "Struct_140db23a0_v14 layout");
}

namespace {
// Struct_140db23a0_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140db23a0_v4 {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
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
        Struct_140db23a0_v4* v4 = (Struct_140db23a0_v4*)*(char**)&self->Env->StringContext_pContext->Builtins;
        ++v4->unk10;
        int v5 = self->NArgs;
        if (v5 >= 1) {
            GASEnvironment* env = self->Env;
            char* v7 = GASFnCall_Arg((char*)self, 0);
            Struct_140db23a0_v16* v16 = 0;
            GASValue_ToStringImpl(v7, (long long*)&v16, (long long)env, -1, 0);
            char* copy = (char*)v16;
            ++v16->unk10;
            if (--v4->unk10 == 0)
                GASStringNode_ReleaseNode((Obj*)v4);
            Struct_140db23a0_v10* heldNode = (Struct_140db23a0_v10*)v16;
            v4 = (Struct_140db23a0_v4*)copy;
            if (--heldNode->unk10 == 0)
                GASStringNode_ReleaseNode((Obj*)heldNode);
            delimiterNode = *(long long*)copy;
            v5 = self->NArgs;
        }
        int v11 = 0x3fffffff;
        if (self->NArgs >= 2) {
            char* v12 = GASFnCall_Arg((char*)self, 1);
            v11 = GASValue_ToNumber((Val*)v12, (char*)self->Env);
            if (v11 < 0)
                v11 = 0;
        }
        long long r8 = (thisPtr != 0) ? thisPtr + 0x48 : 0x68;
        long long v17 = 0;
        GASStringProto_StringSplit_Impl(&v17, (char*)self->Env, r8, delimiterNode, v11);
        Struct_140db23a0_v14* heldArray = (Struct_140db23a0_v14*)v17;
        GASValue_SetAsObject((char*)self->Result, (char*)v17);
        if (heldArray) {
            int unk10 = heldArray->unk10;
            if ((unk10 & 0x3ffffff) != 0) {
                heldArray->unk10 = unk10 - 1;
                GRefCountBaseGC_323_ReleaseInternal((char*)heldArray);
            }
        }
        if (--v4->unk10 == 0)
            GASStringNode_ReleaseNode((Obj*)v4);
    } else {
        GASFnCall_ThisPtrError((char*)self, str_String, 0, 0);
    }
}
