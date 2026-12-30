// name: GASStyleSheetProto::ParseCSS  // src: SCALEFORM_SDK (matching code (stage gap, score 0.835))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140e54e50: StyleSheet lookup helper; resolves a style-sheet value into the object at a1+8 and returns a status byte.

namespace {
// Struct_140e54e50_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of GASFnCall at the same offsets
struct Struct_140e54e50_a1 {
    unsigned char _pad_0[0x8];
    void* Result;                        // 08
    long long ThisPtr;                    // 10
    unsigned char _pad_18[0x18];
    long long Env;                    // 30
    int NArgs;                          // 38
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_140e54e50_a1) == 0x40, "Struct_140e54e50_a1 layout");
}

namespace {
// Struct_140e54e50_v13: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e54e50_v13 {
    void* chars;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    unsigned int length;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140e54e50_v13) == 0x20, "Struct_140e54e50_v13 layout");
}

namespace {
// Struct_140e54e50_v4: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e54e50_v4 {
    char valueType;  // 00  src: GUESS (medium)
    unsigned char _pad_1[0x7];
    char css;  // 08  src: GUESS (low)
    unsigned char _pad_9[0x7];
};
static_assert(sizeof(Struct_140e54e50_v4) == 0x10, "Struct_140e54e50_v4 layout");
}
struct Obj;
extern "C" bool GASFnCall_CheckThisPtr(void** self, int id);  // 140d0c840
extern "C" void GASFnCall_ThisPtrError(char* a, char* b, unsigned long long, void*);  // 140d0dd80
extern "C" void* GASValue_ctor_0b700(char* dst, char* src);  // 140d0b700
extern "C" char* GASFnCall_Arg(void** self, int idx);  // 140d0c7f0
extern "C" long long* GASValue_ToStringImpl(char* v, long long* out, long long ctx, int base, char noMeta);  // 140d0ead0
extern "C" bool GFxTextStyleManager_ParseCSS(void* self, char* buffer, __int64 length);  // 140e36d80
extern "C" void GASValue_DropRefs(unsigned char* self);  // 140d0cd70
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" void GASValue_dtor(char* a);  // 140d0be30

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char sub_140e54e50(Struct_140e54e50_a1* fnCall /* src: GUESS (medium) */) {
    char r;
    if (!GASFnCall_CheckThisPtr((void**)fnCall, 0x1F)) {
        GASFnCall_ThisPtrError((char*)fnCall, "StyleSheet", 0, 0);
        return r;
    }
    long long unk10 = fnCall->ThisPtr;
    char* styleSheet = (char*)(unk10 - 0x20);
    if (!unk10)
        styleSheet = nullptr;
    if (!styleSheet)
        return unk10;
    if (fnCall->NArgs < 1) {
        Struct_140e54e50_v4* unk08 = (Struct_140e54e50_v4*)fnCall->Result;
        GASValue_DropRefs((unsigned char*)unk08);
        unk08->valueType = 2;
        unk08->css = 0;
        return r;
    }
    char buffer[40];
    Struct_140e54e50_v13* cssNode;
    char* cssArg = GASFnCall_Arg((void**)fnCall, 0);
    GASValue_ctor_0b700(buffer, cssArg);
    GASValue_ToStringImpl(buffer, (long long*)&cssNode, fnCall->Env, -1, 0);
    char css = GFxTextStyleManager_ParseCSS(styleSheet + 0x68, (char*)cssNode->chars, cssNode->length);
    Struct_140e54e50_v4* resultValue = (Struct_140e54e50_v4*)fnCall->Result;
    GASValue_DropRefs((unsigned char*)resultValue);
    resultValue->valueType = 2;
    resultValue->css = css;
    Struct_140e54e50_v13* cssCopy = cssNode;
    if ((cssCopy->refCount)-- == 1)
        GASStringNode_ReleaseNode((Obj*)cssCopy);
    GASValue_dtor(buffer);
    return r;
}
