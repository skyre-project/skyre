// name: GAS_GlobalUnescape  // src: GUESS (confidence: low) (ActionScript unescape: turns %XX back into characters and returns the new string)
#include "types/GASStringNode.h"
#include "types/GString__DataDesc.h"
#include "types/GASValue.h"
#include "types/GMemoryHeap.h"
#include <stdint.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140d19530_unkF0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d19530_unkF0 {
    unsigned char _pad_0[0x4F8];
    long long unk4F8;  // 4F8
};
}

namespace {
// Struct_140d19530_unk30: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d19530_unk30 {
    unsigned char _pad_0[0xF0];
    long long unkF0;  // F0
};
static_assert(sizeof(Struct_140d19530_unk30) == 0xF8, "Struct_140d19530_unk30 layout");
}

namespace {
// Struct_140d19530_a1: a record only this function uses, as far as it is known; src: SHAPE (passed to methods of GASFnCall, field names from there)
struct Struct_140d19530_a1 {
    unsigned char _pad_0[0x8];
    char* Result;  // 08
    unsigned char _pad_10[0x20];
    long long Env;                    // 30
    int NArgs;                          // 38
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_140d19530_a1) == 0x40, "Struct_140d19530_a1 layout");
}

namespace {
// Struct_140d19530_strObj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d19530_strObj {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    int unk10;  // 10
    unsigned char _pad_14[0x4];
    unsigned int unk18;  // 18
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140d19530_strObj) == 0x20, "Struct_140d19530_strObj layout");
}

namespace {
struct Obj;
}

extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void GString_ctor_fc9d0(unsigned long long* self);  // 140cfc9d0
extern "C" void GString_AppendString_fdd30(unsigned long long* self, const char* s, long long n);  // 140cfdd30
extern "C" void** GASStringManager_CreateStringNode_0a130(long long p1, char* p2, unsigned long long p3);  // 140d0a130
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" char* GASFnCall_Arg(void* self, unsigned int idx);  // 140d0c7f0
extern "C" void GASValue_DropRefs(GASValue* self);
extern "C" long long* GASValue_ToStringImpl(char* v, long long* out, long long ctx, int base, char noMeta);  // 140d0ead0

extern "C" void sub_140d19530(Struct_140d19530_a1* a1) {
    unsigned char* res = (unsigned char*)a1->Result;
    GASValue_DropRefs((GASValue*)res);
    *res = 0;

    if (a1->NArgs == 1) {
        long long ctx = a1->Env;
        char* arg0 = GASFnCall_Arg(a1, 0);
        Struct_140d19530_strObj* strObj = 0;
        GASValue_ToStringImpl(arg0, (long long*)&strObj, ctx, -1, 0);

        unsigned long long buf = 0;
        GString_ctor_fc9d0(&buf);

        char* p = (char*)strObj->unk00;
        char* end = p + strObj->unk18;
        char tmp[256];
        char* out = tmp;

        while (p < end) {
            char c = *p++;
            if (out + 1 >= &tmp[255]) {
                *out = 0;
                GString_AppendString_fdd30(&buf, tmp, -1);
                out = tmp;
            }
            if (c == '%') {
                int c1 = (unsigned char)p[0];
                int u1 = ((unsigned int)(c1 - 'a') <= 25) ? (c1 - 0x20) : c1;
                int c2 = (unsigned char)p[1];
                int u2 = ((unsigned int)(c2 - 'a') <= 25) ? (c2 - 0x20) : c2;
                p += 2;
                int d1 = (u1 - '0' <= 9) ? (u1 - '0') : (u1 - 0x37);
                int d2 = (u2 - '0' <= 9) ? (u2 - '0') : (u2 - 0x37);
                if (d1 >= 16 || d2 >= 16)
                    continue;
                *out = (d1 << 4) + d2;
            } else {
                *out = c;
            }
            ++out;
        }
        *out = 0;
        GString_AppendString_fdd30(&buf, tmp, -1);

        unsigned long long raw = buf & ~3ULL;
        long long mgr = ((Struct_140d19530_unkF0*)(((Struct_140d19530_unk30*)a1->Env)->unkF0))->unk4F8;
        GASStringNode* created = (GASStringNode*)GASStringManager_CreateStringNode_0a130(mgr, (char*)&((GString__DataDesc*)raw)->Data[0], *(unsigned long long*)raw & 0x7FFFFFFFFFFFFFFFULL);
        ++created->RefCount;

        GASValue* dst = (GASValue*)a1->Result;
        if (dst->T >= 5)
            GASValue_DropRefs(dst);
        dst->T = 5;
        dst->unk08 = created;

        int rc = created->RefCount;
        created->RefCount = rc;
        if (rc == 0)
            GASStringNode_ReleaseNode((Obj*)created);

        unsigned long long raw2 = buf & ~3ULL;
        if (_InterlockedExchangeAdd(&((GString__DataDesc*)raw2)->RefCount, -1) == 1) {
            GMemoryHeap* alloc = GMemory_pGlobalHeap;
            alloc->vtbl->Free(alloc, (void*)raw2);
        }

        if (--strObj->unk10 == 0)
            GASStringNode_ReleaseNode((Obj*)strObj);
    }
}
