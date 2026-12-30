// name: BSPlatform::BSContentDetails::GetRecords150  // src: GUESS (confidence: medium) (appends copies of 0x40-byte records from this+0x150 into the target BSTArray a2)
// Reconstructed sub_1412760c0: appends copies of 0x40-byte records from this+0x150 into the target BSTArray a2.
#include <stdint.h>
#include <new>
#include "global_names.h"  // global names

namespace {
// Struct_1412760c0_cur: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_1412760c0_cur {
    unsigned char _pad_0[0x28];
    unsigned long long unk28;           // 28
    char* text;                        // 30  src: GUESS (low)
    unsigned char _pad_38[0x8];
};
static_assert(sizeof(Struct_1412760c0_cur) == 0x40, "Struct_1412760c0_cur layout");
}

namespace {
// Struct_1412760c0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412760c0_a1 {
    unsigned char _pad_0[0x150];
    char* entries;  // 150  src: GUESS (medium)
    unsigned char _pad_158[0x8];
    unsigned int count;  // 160  src: GUESS (low)
    unsigned char _pad_164[0x4];
};
static_assert(sizeof(Struct_1412760c0_a1) == 0x168, "Struct_1412760c0_a1 layout");
}

namespace {
// Struct_1412760c0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412760c0_a2 {
    unsigned char _pad_0[0x8];
    unsigned int capacity;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char count[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1412760c0_a2) == 0x18, "Struct_1412760c0_a2 layout");
}

namespace {
// Struct_1412760c0_dst: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412760c0_dst {
    unsigned char _pad_0[0x28];
    unsigned long long unk28;           // 28
    unsigned char text[0x8];           // 30  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1412760c0_dst) == 0x38, "Struct_1412760c0_dst layout");
}

struct Rec {
    char data[40];
};
struct BSStr {
    void* p;
    unsigned int len;
};
struct IAllocatorFunctor {
    void* vtbl;
    void* a;
};

extern "C" Rec* BSPlatform_ContentId_ContentId_Copy(Rec* dst, const Rec* src);  // 140584b00
extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20

extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1417e16e8[];
extern "C" char DAT_141b58020;

namespace {
struct FunctorGuard {
    IAllocatorFunctor f;
    __forceinline FunctorGuard(void* arr) {
        f.vtbl = vtbl_1417e16e8;
        f.a = arr;
    }
    __forceinline ~FunctorGuard() {
        f.vtbl = vtbl_1417e1408;
    }
};
}

extern "C" char* sub_1412760c0(Struct_1412760c0_a1* source /* src: GUESS (medium) */, Struct_1412760c0_a2* dest /* src: GUESS (medium) */) {
    Struct_1412760c0_cur* cur = (Struct_1412760c0_cur*)(source->count ? source->entries : 0);
    char* end;
    while (true) {
        unsigned int count = source->count;
        end = count ? (source->entries + ((unsigned long long)count << 6)) : 0;
        if ((char*)cur == end)
            break;

        unsigned int idx;
        {
            FunctorGuard fg(((char*)dest));
            idx = BSTArrayBase_AddUninitialized((unsigned*)&dest->count, &fg.f, dest->capacity, 0x40);
        }
        if (idx != 0xFFFFFFFFu) {
            Struct_1412760c0_dst* dst = (Struct_1412760c0_dst*)(*(char**)dest + ((unsigned long long)idx << 6));
            BSPlatform_ContentId_ContentId_Copy((Rec*)dst, (const Rec*)cur);
            dst->unk28 = cur->unk28;
            BSStr* s = (BSStr*)&dst->text;
            s->p = 0;
            s->len = 0;
            const char* srcStr = cur->text;
            if (!srcStr)
                srcStr = &str_Empty_19;
            BSString_Set_0d710(s, srcStr, 0);
        }
        ++cur;
    }
    return end;
}
