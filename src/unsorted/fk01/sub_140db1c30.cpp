// name: GASStringObject::IndexOf  // src: GUESS (confidence: high) (Scaleform String.indexOf: takes search arg and optional start, scans this string for match, returns )
// sub_140db1c30: Scaleform GASStringObject::IndexOf
// fix (sffix): GASFnCall fields were all 8 bytes low (result read from +0, this +8, env +0x28, nargs +0x30);
// retail reads result [rcx+8], this [rcx+0x10], env [rcx+0x30], nargs [rcx+0x38].
#include <stdint.h>
struct GASEnvironment;
struct GASString;

namespace {
// Struct_140db1c30_thisPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140db1c30_thisPtr {
    unsigned char _pad_0[0x48];
    unsigned char stringValue[0x8];  // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140db1c30_thisPtr) == 0x50, "Struct_140db1c30_thisPtr layout");
}

namespace {
// Struct_140db1c30_searchNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140db1c30_searchNode {
    void* searchStr;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_140db1c30_searchNode) == 0x8, "Struct_140db1c30_searchNode layout");
}

namespace {
struct Obj {
    char* pData;
    char pad[8];
    int32_t refCount;
};
struct Val;

struct GASValue {
    unsigned char type;
    char pad[7];
    union {
        double num;
        int32_t i32;
        uint64_t u64;
    };

    __forceinline void CleanUp();
    __forceinline void SetNumber(double v);
    __forceinline void SetInt(int v);
};

struct GASFnCall {  // offsets from the asm: result +8, this +0x10, env +0x30, nargs +0x38
    void* vtbl;
    GASValue* result;
    char* thisPtr;
    char pad18[0x18];
    long long env;
    int nargs;
};
}  // namespace

extern "C" long long Scaleform_UTF8Util_DecodeNextChar_Advance0(void* a1);  // 140d048a0
extern "C" unsigned long long GASString_GetLength(GASString* p);  // 140d0a470
extern "C" void GASStringNode_ReleaseNode(void* o);  // 140d0a7e0
extern "C" char* GASFnCall_Arg(void* self, int depth);  // 140d0c7f0
extern "C" bool GASFnCall_CheckThisPtr(GASFnCall* self, int id);  // 140d0c840
extern "C" void GASValue_DropRefs(void* self);  // 140d0cd70
extern "C" void GASFnCall_ThisPtrError(void* a, const void* b, int aw3, int aw4);  // 140d0dd80
extern "C" double GASValue_ToNumber(void* v, GASEnvironment* env);  // 140d0e090
extern "C" long long* GASValue_ToStringImpl(void* v, void* out, GASEnvironment* ctx, int base, char noMeta);  // 140d0ead0

namespace {
__forceinline void GASValue::CleanUp() {
    if (type >= 5u)
        GASValue_DropRefs(&type);
}
__forceinline void GASValue::SetNumber(double v) {
    CleanUp();
    type = 3;
    num = v;
}
__forceinline void GASValue::SetInt(int v) {
    CleanUp();
    type = 4;
    i32 = v;
}
}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140db1c30(GASFnCall* fn) {
    if (!GASFnCall_CheckThisPtr(fn, 8)) {
        GASFnCall_ThisPtrError(fn, "String", 0, 0);
        return;
    }

    Struct_140db1c30_thisPtr* thisPtr = (Struct_140db1c30_thisPtr*)fn->thisPtr;
    if (fn->nargs < 1) {
        fn->result->SetNumber(-1.0);
        return;
    }

    Struct_140db1c30_searchNode* searchNode;
    char* needleArg = GASFnCall_Arg(fn, 0);
    GASValue_ToStringImpl(needleArg, &searchNode, (GASEnvironment*)fn->env, -1, 0);
    if ((int)GASString_GetLength((GASString*)&searchNode) == 0) {
        fn->result->SetNumber(0.0);
        Obj* node = (Obj*)searchNode;
        if (--node->refCount == 0)
            GASStringNode_ReleaseNode(node);
        return;
    }

    char* searchStr = (char*)searchNode->searchStr;
    char* thisStrObj = thisPtr ? (char*)&thisPtr->stringValue : (char*)0x68;
    int i = 0;
    int start = 0;
    char* str = **(char***)thisStrObj;
    if (fn->nargs > 1) {
        Val* startArg = (Val*)GASFnCall_Arg(fn, 1);
        start = GASValue_ToNumber(startArg, (GASEnvironment*)fn->env);
    }

    uint32_t first = Scaleform_UTF8Util_DecodeNextChar_Advance0(&searchStr);
    for (uint32_t c = Scaleform_UTF8Util_DecodeNextChar_Advance0(&str); c != 0;
         c = Scaleform_UTF8Util_DecodeNextChar_Advance0(&str), ++i) {
        if (i >= start && c == first) {
            char* haystackCursor = str;
            char* needleCursor = searchStr;
            uint32_t haystackChar = Scaleform_UTF8Util_DecodeNextChar_Advance0(&haystackCursor);
            uint32_t needleChar = Scaleform_UTF8Util_DecodeNextChar_Advance0(&needleCursor);
            while (haystackChar != 0 && needleChar != 0 && haystackChar == needleChar) {
                haystackChar = Scaleform_UTF8Util_DecodeNextChar_Advance0(&haystackCursor);
                needleChar = Scaleform_UTF8Util_DecodeNextChar_Advance0(&needleCursor);
            }
            if (needleChar == 0) {
                fn->result->SetInt(i);
                Obj* node = (Obj*)searchNode;
                if (--node->refCount == 0)
                    GASStringNode_ReleaseNode(node);
                return;
            }
            if (haystackChar == 0) {
                fn->result->SetInt(-1);
                Obj* node = (Obj*)searchNode;
                if (--node->refCount == 0)
                    GASStringNode_ReleaseNode(node);
                return;
            }
        }
    }

    fn->result->SetNumber(-1.0);
    Obj* node = (Obj*)searchNode;
    if (--node->refCount == 0)
        GASStringNode_ReleaseNode(node);
}
