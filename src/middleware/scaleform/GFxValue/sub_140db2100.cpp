// name: GASStringProto::StringLocaleCompare  // src: GUESS (confidence: medium) (ActionScript localeCompare: compares with the first argument, without case on request)
// locals: src: GUESS (confidence: medium) (named from their use)
// Dispatch on a1->+0x30 type flag: string-vs-object path with ref-counted temp release.
#include "types/GASValue.h"
#include "types/GASEnvironment.h"
#include "types/GASFnCall.h"
#include <windows.h>
#include "global_names.h"

namespace {
// Struct_140db2100_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140db2100_v4 {
    unsigned char _pad_0[0x48];
    unsigned char stringNode[0x8];  // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140db2100_v4) == 0x50, "Struct_140db2100_v4 layout");
}

namespace {
// Struct_140db2100_unkF0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140db2100_unkF0 {
    unsigned char _pad_0[0x558];
    char unk558;  // 558
};
static_assert(sizeof(Struct_140db2100_unkF0) == 0x559, "Struct_140db2100_unkF0 layout");
}

namespace {
// Struct_140db2100_v3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140db2100_v3 {
    unsigned char _pad_0[0xF0];
    Struct_140db2100_unkF0* stringContext;  // F0  src: GUESS (medium)
};
static_assert(sizeof(Struct_140db2100_v3) == 0xF8, "Struct_140db2100_v3 layout");
}

struct Obj {
    char pad[0x10];
    int rc;
};

extern "C" unsigned long long GASString_GetLength(long long* p);  // 140d0a470
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" bool GASFnCall_CheckThisPtr(GASFnCall* self, int id);  // 140d0c840
extern "C" void GASValue_DropRefs(GASValue* self);
extern "C" void GASFnCall_ThisPtrError(char* a, char* b, unsigned long long, void*);  // 140d0dd80
extern "C" bool GASValue_ToBool(char* operand, long long environment);  // 140d0dde0
extern "C" long long* GASValue_ToStringImpl(char* v, long long* out, long long ctx, int base, char noMeta);  // 140d0ead0
extern "C" void* GASFnCall_Arg(void* self, int id);  // 140d0c7f0
extern "C" int GASString_LocaleCompare_CaseCheck(void* self, char* s, unsigned long long, bool flag);  // 140d0a4e0
extern "C" void GASValue_SetNumber(void* self, double d);  // 140d2e430
extern "C" char DAT_14183dd78[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" int sub_140db2100(GASFnCall* fnCall) {
    GASValue* result = fnCall->Result;
    GASValue_DropRefs(result);
    result->T = 0;
    Struct_140db2100_v3* environment = (Struct_140db2100_v3*)fnCall->Env;
    if (environment->stringContext->unk558 == 1) {
        bool ok = GASFnCall_CheckThisPtr(fnCall, 8);
        if (ok) {
            Struct_140db2100_v4* thisPtr = (Struct_140db2100_v4*)fnCall->ThisPtr;
            if (fnCall->NArgs >= 1) {
                GASEnvironment* reloadedEnvironment = fnCall->Env;
                char* otherArg = (char*)GASFnCall_Arg(fnCall, 0);
                long long otherText;
                GASValue_ToStringImpl(otherArg, &otherText, (long long)reloadedEnvironment, -1, 0);
                bool caseSensitive = true;
                if (fnCall->NArgs >= 2) {
                    char* flagArgument = (char*)GASFnCall_Arg(fnCall, 1);
                    caseSensitive = GASValue_ToBool(flagArgument, (long long)fnCall->Env) == false;
                }
                char* otherChars = (char*)*(long long*)otherText;
                unsigned int length = GASString_GetLength(&otherText);
                char* comparisonBase = thisPtr ? (char*)&thisPtr->stringNode : (char*)0x68;
                int comparison = GASString_LocaleCompare_CaseCheck(comparisonBase, otherChars, length, caseSensitive);
                GASValue_SetNumber(fnCall->Result, comparison);
                Obj* o = (Obj*)otherText;
                o->rc -= 1;
                if (o->rc == 0)
                    GASStringNode_ReleaseNode(o);
                environment = (Struct_140db2100_v3*)(((unsigned long long)environment & ~0xFFull) | (unsigned char)(unsigned long long)environment);
            }
        } else {
            GASFnCall_ThisPtrError((char*)fnCall, str_String, 0, 0);
        }
    }
    return (char)(unsigned long long)environment;
}
