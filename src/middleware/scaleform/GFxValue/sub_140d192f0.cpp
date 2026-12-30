// name: GAS_GlobalEscape  // src: GUESS (confidence: low) (ActionScript escape: turns the text's special characters into %XX and returns the new string)
// sub_140d192f0: percent-encode a byte buffer into a stack string, intern it, and swap refs on a1+8.
#include "types/GASStringNode.h"
#include "types/GString__DataDesc.h"
#include "types/GASValue.h"
#include "types/GMemoryHeap.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140d192f0_unkF0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d192f0_unkF0 {
    unsigned char _pad_0[0x4F8];
    long long unk4F8;  // 4F8
};
static_assert(sizeof(Struct_140d192f0_unkF0) == 0x500, "Struct_140d192f0_unkF0 layout");
}

namespace {
// Struct_140d192f0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d192f0_a1 {
    unsigned char _pad_0[0x8];
    char* result;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x20];
    long long envHandle;                    // 30  src: GUESS (low)
    int argCount;                          // 38  src: GUESS (medium)
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_140d192f0_a1) == 0x40, "Struct_140d192f0_a1 layout");
}

namespace {
// Struct_140d192f0_o2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d192f0_o2 {
    unsigned char _pad_0[0xF0];
    Struct_140d192f0_unkF0* globalContext;  // F0  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d192f0_o2) == 0xF8, "Struct_140d192f0_o2 layout");
}

namespace {
// Struct_140d192f0_o: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d192f0_o {
    void* chars;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    unsigned int count;  // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140d192f0_o) == 0x20, "Struct_140d192f0_o layout");
}

struct Obj;

extern "C" unsigned long long DAT_1420da488;
extern "C" unsigned int DAT_141a28fa0[];
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void GString_AppendString_fdd30(unsigned long long* self, const char* s, long long n);  // 140cfdd30
extern "C" void** GASStringManager_CreateStringNode_0a130(long long self, char* str, unsigned long long len);  // 140d0a130
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" void GASValue_DropRefs(GASValue* self);
extern "C" long long* GASValue_ToStringImpl(char* v, long long* out, long long ctx, int base, char noMeta);  // 140d0ead0
extern "C" void crt_security_check_cookie(unsigned long long cookie);  // 1415a89e0
extern "C" char* GASFnCall_Arg(long long self, int x);  // 140d0c7f0
extern "C" void GString_ctor_fc9d0(void* self);  // 140cfc9d0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char sub_140d192f0(Struct_140d192f0_a1* holder /* src: GUESS (medium) */) {
    unsigned long long ck = security_cookie ^ (unsigned long long)(&ck);
    char* destSlot = holder->result;
    int status = 0;
    GASValue_DropRefs((GASValue*)destSlot);
    *destSlot = 0;
    if (holder->argCount == 1) {
        long long envHandle = holder->envHandle;
        char* argSlot = GASFnCall_Arg((long long)holder, 0);
        long long textValue = 0;
        unsigned long long keyString = 0;
        char buf[255];
        GASValue_ToStringImpl(argSlot, &textValue, envHandle, -1, 0);
        GString_ctor_fc9d0(&keyString);
        Struct_140d192f0_o* o = (Struct_140d192f0_o*)textValue;
        unsigned int cnt = o->count;
        unsigned char* srcBytes = (unsigned char*)o->chars;
        char* outPos = buf;
        char* lim = buf + 255;
        if (cnt) {
            unsigned long long n = cnt;
            do {
                unsigned int c = *srcBytes;
                if (outPos + 4 >= lim) {
                    *outPos = 0;
                    GString_AppendString_fdd30(&keyString, buf, -1);
                    outPos = buf;
                }
                if (c < 0x80 && ((DAT_141a28fa0[c >> 5] >> (c & 31)) & 1)) {
                    *outPos = c;
                } else {
                    *outPos = 0x25;
                    unsigned int hi = c >> 4;
                    char hc = 0x37;
                    if (hi <= 9) hc = 0x30;
                    unsigned int lo = c & 0xf;
                    outPos[1] = hi + hc;
                    outPos += 2;
                    char lc = 0x37;
                    if (lo <= 9) lc = 0x30;
                    *outPos = lo + lc;
                }
                ++outPos;
                ++srcBytes;
                --n;
            } while (n);
        }
        *outPos = 0;
        GString_AppendString_fdd30(&keyString, buf, -1);
        Struct_140d192f0_o2* o2 = (Struct_140d192f0_o2*)holder->envHandle;
        unsigned long long k = keyString & ~3ULL;
        long long stringMgr = o2->globalContext->unk4F8;
        unsigned long long r8 = *(unsigned long long*)k & 0x7FFFFFFFFFFFFFFFULL;
        GASStringNode* resultNode = (GASStringNode*)GASStringManager_CreateStringNode_0a130(stringMgr, (char*)&((GString__DataDesc*)k)->Data[0], r8);
        ++resultNode->RefCount;
        GASValue* destVal = (GASValue*)holder->result;
        if (destVal->T >= 5)
            GASValue_DropRefs(destVal);
        destVal->T = 5;
        destVal->payload = resultNode;
        int t = resultNode->RefCount;
        resultNode->RefCount = t;
        if (!t)
            GASStringNode_ReleaseNode((Obj*)resultNode);
        status = (int)_InterlockedExchangeAdd(&((GString__DataDesc*)k)->RefCount, -1) - 1;
        if (!status)
            status = ((int (*)(void*, void*))GMemory_pGlobalHeap->vtbl->Free)(GMemory_pGlobalHeap, (void*)k);
        Struct_140d192f0_o* textOwner = (Struct_140d192f0_o*)textValue;
        if (--textOwner->refCount == 0)
            GASStringNode_ReleaseNode((Obj*)textOwner);
    }
    crt_security_check_cookie(ck ^ (unsigned long long)(&ck));
    return status;
}
