// name: GASStringProto::StringSubstr  // src: GUESS (confidence: medium) (ActionScript substr: a number of characters from a position on)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140db2510: parse two optional numeric args (default -1), build pair via sub_140db40d0, swap refcounted slot
#include "types/GASValue.h"
#include "types/Struct_140db2240.h"
#include "global_names.h"

namespace {
// Struct_140db2510_result: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140db2510_result {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140db2510_result) == 0x14, "Struct_140db2510_result layout");
}

namespace {
// Struct_140db2510_v13: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140db2510_v13 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140db2510_v13) == 0x14, "Struct_140db2510_v13 layout");
}

namespace {
// Struct_140db2510_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140db2510_p {
    unsigned char _pad_0[0x8];
    void* result;                        // 08  src: GUESS (medium)
    long long thisObject;                    // 10  src: GUESS (medium)
    unsigned char _pad_18[0x18];
    void* env;                        // 30  src: GUESS (medium)
    int argCount;                          // 38  src: GUESS (medium)
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_140db2510_p) == 0x40, "Struct_140db2510_p layout");
}

namespace {
// Struct_140db2510_v11: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140db2510_v11 {
    unsigned char unk00;  // 00
    unsigned char _pad_1[0x7];
    long long unk08;  // 08
};
static_assert(sizeof(Struct_140db2510_v11) == 0x10, "Struct_140db2510_v11 layout");
}
struct Obj;
struct Val;
extern "C" char DAT_14183dd78[];
extern "C" unsigned long long GASString_GetLength(long long* p);  // 140d0a470
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" bool GASFnCall_CheckThisPtr(void** self, int id);  // 140d0c840
extern "C" void GASValue_DropRefs(GASValue* self);
extern "C" void GASFnCall_ThisPtrError(char* a, char* b);  // 140d0dd80
extern "C" double GASValue_ToNumber(Val* v, char* env);  // 140d0e090
extern "C" void* GASFnCall_Arg(void** self, int id);  // 140d0c7f0
extern "C" void* GASStringProto_StringSubstring_b40d0(long long* out, char* env, int a, int b);  // 140db40d0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140db2510(void** object /* src: GUESS (low) */) {
    if (!GASFnCall_CheckThisPtr(object, 8))
        return ((long long (*)(char*, char*))GASFnCall_ThisPtrError)((char*)object, str_String);
    Struct_140db2510_p* p = (Struct_140db2510_p*)object;
    long long unk10 = p->thisObject;
    int sum = 0;
    int endIndex = -1;
    if (p->argCount >= 1) {
        void* startArg = GASFnCall_Arg(object, 0);
        sum = GASValue_ToNumber((Val*)startArg, (char*)p->env);
        if (sum < 0) {
            long long startLength = unk10 + 0x48;
            if (!unk10) startLength = 0x68;
            sum += (int)GASString_GetLength((long long*)startLength);
        }
    }
    if (p->argCount >= 2) {
        void* endArg = GASFnCall_Arg(object, 1);
        endIndex = GASValue_ToNumber((Val*)endArg, (char*)p->env);
        if (endIndex < 0) endIndex = 0;
    }
    long long sourceText = unk10 + 0x48;
    if (!unk10) sourceText = 0x68;
    long long substringNode;
    Struct_140db2240* substringText = (Struct_140db2240*)GASStringProto_StringSubstring_b40d0(&substringNode, (char*)sourceText, sum, endIndex);
    GASValue* unk08 = (GASValue*)p->result;
    if (unk08->T >= 5) GASValue_DropRefs(unk08);
    unk08->T = 5;
    Struct_140db2510_result* result = (Struct_140db2510_result*)substringText->stringNode;
    unk08->payload = result;
    ++result->refCount;
    Struct_140db2510_v13* substringHolder = (Struct_140db2510_v13*)substringNode;
    if (--substringHolder->refCount == 0)
        return ((long long (*)(Obj*))GASStringNode_ReleaseNode)((Obj*)substringHolder);
    return (long long)result;
}
