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
    char* unk08;  // 08
    unsigned char _pad_10[0x20];
    long long unk30;                    // 30
    int unk38;                          // 38
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_140d192f0_a1) == 0x40, "Struct_140d192f0_a1 layout");
}

namespace {
// Struct_140d192f0_o2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d192f0_o2 {
    unsigned char _pad_0[0xF0];
    Struct_140d192f0_unkF0* unkF0;  // F0
};
static_assert(sizeof(Struct_140d192f0_o2) == 0xF8, "Struct_140d192f0_o2 layout");
}

namespace {
// Struct_140d192f0_o: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d192f0_o {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    int unk10;  // 10
    unsigned char _pad_14[0x4];
    unsigned int unk18;  // 18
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

extern "C" char sub_140d192f0(Struct_140d192f0_a1* a1) {
    unsigned long long ck = security_cookie ^ (unsigned long long)(&ck);
    char* v1 = a1->unk08;
    int v3 = 0;
    GASValue_DropRefs((GASValue*)v1);
    *v1 = 0;
    if (a1->unk38 == 1) {
        long long v4 = a1->unk30;
        char* v5 = GASFnCall_Arg((long long)a1, 0);
        long long v23 = 0;
        unsigned long long v22 = 0;
        char buf[255];
        GASValue_ToStringImpl(v5, &v23, v4, -1, 0);
        GString_ctor_fc9d0(&v22);
        Struct_140d192f0_o* o = (Struct_140d192f0_o*)v23;
        unsigned int cnt = o->unk18;
        unsigned char* v7 = (unsigned char*)o->unk00;
        char* v8 = buf;
        char* lim = buf + 255;
        if (cnt) {
            unsigned long long n = cnt;
            do {
                unsigned int c = *v7;
                if (v8 + 4 >= lim) {
                    *v8 = 0;
                    GString_AppendString_fdd30(&v22, buf, -1);
                    v8 = buf;
                }
                if (c < 0x80 && ((DAT_141a28fa0[c >> 5] >> (c & 31)) & 1)) {
                    *v8 = c;
                } else {
                    *v8 = 0x25;
                    unsigned int hi = c >> 4;
                    char hc = 0x37;
                    if (hi <= 9) hc = 0x30;
                    unsigned int lo = c & 0xf;
                    v8[1] = hi + hc;
                    v8 += 2;
                    char lc = 0x37;
                    if (lo <= 9) lc = 0x30;
                    *v8 = lo + lc;
                }
                ++v8;
                ++v7;
                --n;
            } while (n);
        }
        *v8 = 0;
        GString_AppendString_fdd30(&v22, buf, -1);
        Struct_140d192f0_o2* o2 = (Struct_140d192f0_o2*)a1->unk30;
        unsigned long long k = v22 & ~3ULL;
        long long p1 = o2->unkF0->unk4F8;
        unsigned long long r8 = *(unsigned long long*)k & 0x7FFFFFFFFFFFFFFFULL;
        GASStringNode* v16 = (GASStringNode*)GASStringManager_CreateStringNode_0a130(p1, (char*)&((GString__DataDesc*)k)->Data[0], r8);
        ++v16->RefCount;
        GASValue* v17 = (GASValue*)a1->unk08;
        if (v17->T >= 5)
            GASValue_DropRefs(v17);
        v17->T = 5;
        v17->unk08 = v16;
        int t = v16->RefCount;
        v16->RefCount = t;
        if (!t)
            GASStringNode_ReleaseNode((Obj*)v16);
        v3 = (int)_InterlockedExchangeAdd(&((GString__DataDesc*)k)->RefCount, -1) - 1;
        if (!v3)
            v3 = ((int (*)(void*, void*))GMemory_pGlobalHeap->vtbl->Free)(GMemory_pGlobalHeap, (void*)k);
        Struct_140d192f0_o* v19 = (Struct_140d192f0_o*)v23;
        if (--v19->unk10 == 0)
            GASStringNode_ReleaseNode((Obj*)v19);
    }
    crt_security_check_cookie(ck ^ (unsigned long long)(&ck));
    return v3;
}
