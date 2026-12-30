// name: GAS_GlobalEscapeSpecialHTML  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.500, 4 matched callees agree; declared void GAS_GlobalEscapeSpecialHTML(GASFnCall const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d19760: state update on a0+0x38==1 path; ref-count release via XADD, conditional vtable call on DAT_143275ae0.
#include "types/GASStringNode.h"
#include "types/GASFnCall.h"
#include "types/GString__DataDesc.h"
#include "types/GASValue.h"
#include "types/GMemoryHeap.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140d19760_unkF0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d19760_unkF0 {
    unsigned char _pad_0[0x4F8];
    long long stringManager;  // 4F8  src: GUESS (medium)
};
}

namespace {
// Struct_140d19760_ULL: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d19760_ULL {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

namespace {
// Struct_140d19760_unk30: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d19760_unk30 {
    unsigned char _pad_0[0xF0];
    long long globalContext;  // F0  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d19760_unk30) == 0xF8, "Struct_140d19760_unk30 layout");
}

namespace {
// Struct_140d19760_v14: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d19760_v14 {
    long long chars;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140d19760_v14) == 0x18, "Struct_140d19760_v14 layout");
}

namespace {
// Struct_140d19760_v9: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d19760_v9 {
    unsigned char unk00;  // 00
    unsigned char _pad_1[0x7];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_140d19760_v9) == 0x10, "Struct_140d19760_v9 layout");
}

struct Obj;

extern "C" void** GASStringManager_CreateStringNode_0a130(long long self, char* str, unsigned long long len);  // 140d0a130
extern "C" unsigned long long GASString_GetLength(long long* p);  // 140d0a470
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" void GASValue_DropRefs(GASValue* self);
extern "C" long long* GASValue_ToStringImpl(char* v, long long* out, long long ctx, int base, char noMeta);  // 140d0ead0
extern "C" long long GASFnCall_Arg(void* self, int flag);  // 140d0c7f0
extern "C" void GString_ctor_fc9d0(void* p);  // 140cfc9d0
extern "C" void GString_EscapeSpecialHTML(long long a, unsigned int b, long long* c);  // 140cfe590
extern "C" GMemoryHeap* DAT_143275ae0;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char sub_140d19760(GASFnCall* fnCall /* src: GUESS (medium) */) {
    unsigned char* unk08 = (unsigned char*)(char*)fnCall->Result;
    char unk10 = 0;
    GASValue_DropRefs((GASValue*)unk08);
    *unk08 = 0;
    if (fnCall->NArgs == 1) {
        long long unk30 = (long long)fnCall->Env;
        long long argSlot = GASFnCall_Arg(fnCall, 0);
        Struct_140d19760_v14* srcText;
        long long escaped;
        GASValue_ToStringImpl((char*)argSlot, (long long*)&srcText, unk30, -1, 0);
        GString_ctor_fc9d0(&escaped);
        long long unk00 = srcText->chars;
        unsigned int length = GASString_GetLength((long long*)&srcText);
        GString_EscapeSpecialHTML(unk00, length, &escaped);
        GASStringNode* stringNode = (GASStringNode*)GASStringManager_CreateStringNode_0a130(
            ((Struct_140d19760_unkF0*)(((Struct_140d19760_unk30*)(long long)fnCall->Env)->globalContext))->stringManager,
            ((GString__DataDesc*)(escaped & ~3ULL))->Data,
            *(unsigned long long*)(escaped & ~3ULL) & 0x7FFFFFFFFFFFFFFFULL);
        ++stringNode->RefCount;
        GASValue* resultValue = (GASValue*)(char*)fnCall->Result;
        if (resultValue->T >= 5)
            GASValue_DropRefs(resultValue);
        resultValue->T = 5;
        resultValue->payload = stringNode;
        unk10 = stringNode->RefCount;
        stringNode->RefCount = unk10;
        if (!unk10)
            GASStringNode_ReleaseNode((Obj*)stringNode);
        if (_InterlockedExchangeAdd(&((GString__DataDesc*)(escaped & ~3ULL))->RefCount, -1) == 1)
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, (void*)(escaped & ~3ULL));
        long long textHold = (long long)srcText;
        if (--srcText->refCount == 0)
            GASStringNode_ReleaseNode((Obj*)textHold);
    }
    return unk10;
}
