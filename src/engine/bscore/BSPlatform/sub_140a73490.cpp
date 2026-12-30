// name: std::_Adjust_heap  // src: GUESS (confidence: medium) (heap sift-down over 0x80-byte records, called from _Make_heap and _Sort, ends in a push-heap helper)
// sub_140a73490: std::_Adjust_heap step over 0x80-byte records with inline copy/compare/assign
#include <stddef.h>
#include <stdint.h>
#include <string.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_140a73490_pairBase: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a73490_pairBase {
    unsigned char _pad_0[0x80];
    unsigned char leftChild[0x80];          // 80  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char rightChild[0x8];          // 100  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140a73490_pairBase) == 0x108, "Struct_140a73490_pairBase layout");
}

namespace {
// Struct_140a73490_dst: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a73490_dst {
    unsigned char _pad_0[0x28];
    unsigned int versionNumber;  // 28  src: GUESS (low)
    unsigned char _pad_2C[0x4];
    unsigned char versionText[0x10];          // 30  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char name[0x10];          // 40  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char fileNames[0x18];          // 50  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned long long modTime;           // 68  src: GUESS (low)
    unsigned long long context;           // 70  src: GUESS (low)
};
static_assert(sizeof(Struct_140a73490_dst) == 0x78, "Struct_140a73490_dst layout");
}

namespace {
// Struct_140a73490_src: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a73490_src {
    unsigned char _pad_0[0x28];
    unsigned int versionNumber;  // 28  src: GUESS (low)
    unsigned char _pad_2C[0x4];
    unsigned long long versionText;  // 30  src: GUESS (low)
    unsigned char _pad_38[0x8];
    unsigned long long name;  // 40  src: GUESS (medium)
    unsigned char _pad_48[0x8];
    unsigned char fileNames[0x18];          // 50  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned long long modTime;           // 68  src: GUESS (low)
    unsigned long long context;           // 70  src: GUESS (low)
};
static_assert(sizeof(Struct_140a73490_src) == 0x78, "Struct_140a73490_src layout");
}

struct BSStr;
struct BSTArr;
struct Rec;
struct IAllocatorFunctor;

extern "C" void FreeBlockAndNull(void* pp);  // 14010d6a0
extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
extern "C" void BSTArray_BSFixedString_dtor(void* self);  // 1401c6510
extern "C" char BSTArray_BSFixedString_assign(void* src, void* dst);  // 140581c10
extern "C" void* BSPlatform_ContentId_ContentId_Copy(void* dst, const void* src);  // 140584b00
extern "C" int* BSPlatform_ContentId_assign(void* dst, void* src);  // 14058ef50
struct Struct_140a6de20;
extern "C" bool IsPluginFileExtension(const char* filename);  // 14060ba90
extern "C" void* UserContentItem_ctor(void* dst, void* src);
extern "C" unsigned long long SiftUpRecordHeap(void* a1, long long a2, long long a3, const void* a4, unsigned char a5);  // 140a739a0
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void* /*unused*/, void* obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0
extern "C" void* Rec_ctor_e7ac0(void* self, const void* o);  // 140ce7ac0
extern "C" void FreeBlockAndNull_Member08(void* a);  // 140ce7b10
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" void BSPlatform_ContentId_dtor(void* self);  // 14125ad10

extern "C" void* vtbl_1417e1408[];
extern "C" void* vtbl_1417e16e8[];
extern "C" char DAT_141b58020[];

struct BSStr {
    void* data;
    uint32_t len;
    uint32_t pad;
};

struct IAllocatorFunctor {
    void* vtbl;
    void* alloc;
};

namespace {

struct Sub0 {
    char pad[0x28];
    __forceinline Sub0(const void* s) { BSPlatform_ContentId_ContentId_Copy(this, s); }
    __forceinline ~Sub0() { BSPlatform_ContentId_dtor(pad); }
};

struct Sub28 {
    char pad[0x18];
    __forceinline Sub28(const void* s) { Rec_ctor_e7ac0(this, s); }
    __forceinline ~Sub28() { FreeBlockAndNull_Member08(pad); }
};

struct Sub40 {
    BSStr s;
    __forceinline Sub40(const char* str) {
        s.data = nullptr;
        s.len = 0;
        BSString_Set_0d710(&s, str ? str : str_Empty_19, 0);
    }
    __forceinline ~Sub40() { FreeBlockAndNull(&s.data); }
};

struct Sub50 {
    char* data;
    uint32_t cap;
    uint32_t pad5c;
    uint32_t size;
    uint32_t pad64;

    __forceinline Sub50(const char* src) {
        BSTArrayHeapAllocator_ctor(&data);
        BSTArrayBase_ctor(&size);
        {
            IAllocatorFunctor f;
            f.vtbl = vtbl_1417e16e8;
            f.alloc = &data;
            BSTArrayBase_InitialReserve(&size, &f, *(const uint32_t*)(src + 0x10), 8);
            f.vtbl = vtbl_1417e1408;
        }
        uint32_t n = *(const uint32_t*)(src + 0x10);
        if (n) {
            void* const* p = *(void* const* const*)src;
            void* const* e = p + n;
            while (p != e) {
                uint32_t idx;
                {
                    IAllocatorFunctor f2;
                    f2.vtbl = vtbl_1417e16e8;
                    f2.alloc = &data;
                    idx = BSTArrayBase_AddUninitialized(&size, &f2, cap, 8);
                    f2.vtbl = vtbl_1417e1408;
                }
                if (idx != 0xFFFFFFFFu) {
                    BSFixedString_ctor_b1040(data + (uint64_t)idx * 8, (void*)p);
                }
                ++p;
            }
        }
    }
    __forceinline ~Sub50() { BSTArray_BSFixedString_dtor(&data); }
};

struct Elem {
    Sub0 m0;
    Sub28 m28;
    Sub40 m40;
    Sub50 m50;
    uint64_t m68;
    uint64_t m70;
    uint8_t m78;
    char pad79[7];

    __forceinline Elem(const char* src)
        : m0(src),
          m28(src + 0x28),
          m40(*(const char* const*)(src + 0x40)),
          m50(src + 0x50),
          m68(*(const uint64_t*)(src + 0x68)),
          m70(*(const uint64_t*)(src + 0x70)),
          m78(*(const uint8_t*)(src + 0x78)) {}
};

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" int64_t sub_140a73490(char* recs /* src: GUESS (medium) */,
                                 s64 first /* src: GUESS (medium) */,
                                 ptrdiff_t count /* src: GUESS (medium) */,
                                 int64_t value /* src: GUESS (low) */,
                                 uint8_t flags /* src: GUESS (low) */) {
    int64_t hole = first;
    s64 top = first;
    int64_t idx = first;
    s64 last = count - 1;
    s64 half = last >> 1;

    if (first < half) {
        do {
            s64 base2 = 2 * idx;
            Struct_140a73490_pairBase* pairBase = (Struct_140a73490_pairBase*)(recs + (idx << 8));
            bool less;
            {
                Elem right((char*)&pairBase->leftChild);
                Elem left((char*)&pairBase->rightChild);

                const char* rightExt = str_Empty_19;
                for (uint32_t i = 0; i < right.m50.size; ++i) {
                    const char* cand = ((const char**)right.m50.data)[i];
                    if (IsPluginFileExtension(cand)) {
                        rightExt = cand;
                        break;
                    }
                }

                const char* leftExt = str_Empty_19;
                for (uint32_t j = 0; j < left.m50.size; ++j) {
                    const char* cand = ((const char**)left.m50.data)[j];
                    if (IsPluginFileExtension(cand)) {
                        leftExt = cand;
                        break;
                    }
                }

                less = strcmp(leftExt, rightExt) < 0;
            }

            idx = base2 + 1 + (int64_t)(!less);
            Struct_140a73490_src* src = (Struct_140a73490_src*)(recs + (idx << 7));
            Struct_140a73490_dst* dst = (Struct_140a73490_dst*)(recs + (hole << 7));

            BSPlatform_ContentId_assign(dst, src);
            dst->versionNumber = src->versionNumber;

            const char* str30 = (const char* const)src->versionText;
            BSString_Set_0d710(&dst->versionText, str30 ? str30 : str_Empty_19, 0);

            const char* str40 = (const char* const)src->name;
            BSString_Set_0d710(&dst->name, str40 ? str40 : str_Empty_19, 0);

            BSTArray_BSFixedString_assign(&src->fileNames, &dst->fileNames);
            dst->modTime = src->modTime;
            dst->context = src->context;

            hole = idx;
        } while (idx < half);
    }

    if (idx == half && (count & 1) == 0) {
        UserContentItem_ctor(recs + (hole << 7), recs + (count << 7) - 0x80);
        hole = last;
    }

    return SiftUpRecordHeap(recs, hole, top, (const void*)value, flags);
}
