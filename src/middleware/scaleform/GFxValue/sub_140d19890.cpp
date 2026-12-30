// name: GAS_GlobalUnescapeSpecialHTML  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.500, 4 matched callees agree; declared void GAS_GlobalUnescapeSpecialHTML(GASFnCall const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// Releases/rebinds a refcounted handle at a1+8 and conditionally runs the a1+0x38==1 resolve path.
#include "types/GASStringNode.h"
#include "types/GASFnCall.h"
#include "types/GString__DataDesc.h"
#include "types/GASValue.h"
#include "types/GMemoryHeap.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140d19890_unkF0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d19890_unkF0 {
    unsigned char _pad_0[0x4F8];
    long long stringManager;  // 4F8  src: GUESS (medium)
};
}

namespace {
// Struct_140d19890_LL: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d19890_LL {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

namespace {
// Struct_140d19890_unk30: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d19890_unk30 {
    unsigned char _pad_0[0xF0];
    long long globalContext;  // F0  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d19890_unk30) == 0xF8, "Struct_140d19890_unk30 layout");
}

namespace {
// Struct_140d19890_v14: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d19890_v14 {
    char* chars;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140d19890_v14) == 0x18, "Struct_140d19890_v14 layout");
}

namespace {
// Struct_140d19890_v9: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d19890_v9 {
    unsigned char unk00;  // 00
    unsigned char _pad_1[0x7];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_140d19890_v9) == 0x10, "Struct_140d19890_v9 layout");
}

struct Obj;

extern "C" void** GASStringManager_CreateStringNode_0a130(long long self, char* str, unsigned long long len);  // 140d0a130
extern "C" unsigned long long GASString_GetLength(long long* p);  // 140d0a470
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" void GASValue_DropRefs(GASValue* self);
extern "C" long long* GASValue_ToStringImpl(char* v, long long* out, long long ctx, int base, char noMeta);  // 140d0ead0
extern "C" long long GASFnCall_Arg(char* self, int idx);  // 140d0c7f0
extern "C" void GString_UnescapeSpecialHTML(char* p, unsigned int d, long long* r8);  // 140cff9d0
extern "C" void GString_ctor_fc9d0(long long* p);  // 140cfc9d0
extern "C" GMemoryHeap* DAT_143275ae0;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char sub_140d19890(GASFnCall* fnCall /* src: GUESS (medium) */) {
    unsigned char* unk08 = (unsigned char*)(char*)fnCall->Result;
    GASValue_DropRefs((GASValue*)unk08);
    *unk08 = 0;
    char r = 0;
    if (fnCall->NArgs == 1) {
        long long unk30 = (long long)fnCall->Env;
        long long argSlot = GASFnCall_Arg((char*)fnCall, 0);
        long long unescaped;
        Struct_140d19890_v14* srcText;
        GASValue_ToStringImpl((char*)argSlot, (long long*)&srcText, unk30, -1, 0);
        GString_ctor_fc9d0(&unescaped);
        char* unk00 = srcText->chars;
        unsigned int length = GASString_GetLength((long long*)&srcText);
        GString_UnescapeSpecialHTML(unk00, length, &unescaped);
        GASStringNode* stringNode = (GASStringNode*)GASStringManager_CreateStringNode_0a130(
            ((Struct_140d19890_unkF0*)(((Struct_140d19890_unk30*)(long long)fnCall->Env)->globalContext))->stringManager,
            ((GString__DataDesc*)(unescaped & ~3LL))->Data,
            *(unsigned long long*)(unescaped & ~3LL) & 0x7FFFFFFFFFFFFFFFULL);
        ++stringNode->RefCount;
        GASValue* resultValue = (GASValue*)(char*)fnCall->Result;
        if (resultValue->T >= 5)
            GASValue_DropRefs(resultValue);
        resultValue->T = 5;
        resultValue->payload = stringNode;
        int eax = stringNode->RefCount;
        stringNode->RefCount = eax;
        if (eax == 0)
            GASStringNode_ReleaseNode((Obj*)stringNode);
        if (_InterlockedExchangeAdd(&((GString__DataDesc*)(unescaped & ~3LL))->RefCount, -1) == 1) {
            GMemoryHeap* obj = GMemory_pGlobalHeap;
            obj->vtbl->Free(obj, (void*)(unescaped & ~3LL));
        }
        if (--srcText->refCount == 0)
            GASStringNode_ReleaseNode((Obj*)srcText);
    }
    return r;
}
