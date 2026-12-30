// name: SiftUpRecordHeap  // src: GUESS (confidence: medium) (push_heap-style sift-up over 0x80-byte records, comparing string keys, moving the hole to parent)
// sub_140a739a0: push_heap step over 0x80-byte records
#include "types/Struct_140a6de20.h"
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "skd_ints.h"
#include "global_names.h"  // global names

struct BSStr {
    char* data;
    uint32_t lenAndCap;
    uint32_t pad;
};

struct BSTArr {
    void** data;
    uint32_t cap;
    uint32_t pad0;
    uint32_t size;
    uint32_t pad1;
};

struct Rec {
    char m00[0x28];
    char m28[0x18];
    BSStr m40;
    BSTArr m50;
    uint64_t m68;
    uint64_t m70;
    uint8_t m78;
    char pad79[7];
};

struct IAllocatorFunctor {
    void* vtbl;
    void* alloc;
};

extern "C" void FreeBlockAndNull(void** pp);  // 14010d6a0
extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710
extern "C" void BSTArray_BSFixedString_dtor(char** self);  // 1401c6510
extern "C" char BSTArray_BSFixedString_assign(BSTArr* src, BSTArr* dst);  // 140581c10
extern "C" Rec* BSPlatform_ContentId_ContentId_Copy(Rec* dst, const Rec* src);  // 140584b00
extern "C" int* BSPlatform_ContentId_assign(int* dst, int* src);  // 14058ef50
extern "C" bool IsPluginFileExtension(const char* filename);  // 14060ba90
extern "C" Struct_140a6de20* UserContentItem_ctor(Struct_140a6de20* dst, Struct_140a6de20* src);
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void* /*unused*/, void*** obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" Rec* Rec_ctor_e7ac0(Rec* self, const Rec* o);  // 140ce7ac0
extern "C" void FreeBlockAndNull_Member08(char* a);  // 140ce7b10
extern "C" void** BSFixedString_ctor_b1040(void** dst, void* const* src);  // 140eb1040
extern "C" void BSPlatform_ContentId_dtor(char* self);  // 14125ad10

extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1417e16e8[];
extern "C" char DAT_141b58020;

namespace {

struct FunctorGuard {
    IAllocatorFunctor f;
    __forceinline FunctorGuard(void* a) {
        f.vtbl = vtbl_1417e16e8;
        f.alloc = a;
    }
    __forceinline ~FunctorGuard() {
        f.vtbl = vtbl_1417e1408;
    }
};

struct Sub00 {
    char buf[0x28];
    __forceinline Sub00(const Rec* src) {
        BSPlatform_ContentId_ContentId_Copy(reinterpret_cast<Rec*>(buf), src);
    }
    __forceinline ~Sub00() {
        BSPlatform_ContentId_dtor(buf);
    }
};

struct Sub28 {
    char buf[0x18];
    __forceinline Sub28(const char* src28) {
        Rec_ctor_e7ac0(reinterpret_cast<Rec*>(buf), reinterpret_cast<const Rec*>(src28));
    }
    __forceinline ~Sub28() {
        FreeBlockAndNull_Member08(buf);
    }
};

struct Sub40 {
    BSStr s;
    __forceinline Sub40(const Rec* src) {
        s.data = nullptr;
        s.lenAndCap = 0;
        const char* p = src->m40.data ? src->m40.data : &str_Empty_19;
        BSString_Set_0d710(&s, p, 0);
    }
    __forceinline ~Sub40() {
        FreeBlockAndNull(reinterpret_cast<void**>(&s));
    }
};

struct SubAlloc {
    void** data;
    uint32_t cap;
    uint32_t pad0;
    __forceinline SubAlloc() {
        BSTArrayHeapAllocator_ctor(reinterpret_cast<char*>(this));
    }
    __forceinline ~SubAlloc() {
        BSTArray_BSFixedString_dtor(reinterpret_cast<char**>(this));
    }
};

struct SubBase {
    uint32_t size;
    uint32_t pad1;
    __forceinline SubBase() {
        BSTArrayBase_ctor(reinterpret_cast<char*>(this));
    }
};

struct Sub50 : SubAlloc, SubBase {
    __forceinline Sub50(const Rec* src) : SubAlloc(), SubBase() {
        {
            FunctorGuard fg(static_cast<SubAlloc*>(this));
            BSTArrayBase_InitialReserve(static_cast<SubBase*>(this), reinterpret_cast<void***>(&fg.f), src->m50.size, 8);
        }
        uint32_t n = src->m50.size;
        if (n) {
            void* const* cur = src->m50.data;
            void* const* end = cur + n;
            if (cur != end) {
                do {
                    uint32_t idx;
                    {
                        FunctorGuard fg(static_cast<SubAlloc*>(this));
                        idx = BSTArrayBase_AddUninitialized(&this->size, &fg.f, this->cap, 8);
                    }
                    if (idx != 0xFFFFFFFFu) {
                        BSFixedString_ctor_b1040(this->data + idx, cur);
                    }
                    ++cur;
                } while (cur != end);
            }
        }
    }
};

struct TempRec {
    Sub00 m00;
    Sub28 m28;
    Sub40 m40;
    Sub50 m50;
    uint64_t m68;
    uint64_t m70;
    uint8_t m78;

    __forceinline TempRec(const Rec* src, const char* src28)
        : m00(src), m28(src28), m40(src), m50(src) {
        m68 = src->m68;
        m70 = src->m70;
        m78 = src->m78;
    }
};

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" uint64_t sub_140a739a0(char* base /* src: GUESS (medium) heap array of 0x80-byte records */,
                                  s64 holeIdx /* src: GUESS (medium) */,
                                  s64 topIdx /* src: GUESS (medium) */,
                                  const Rec* val /* src: GUESS (medium) record being sifted up */) {
    s64 parentIdx = (holeIdx - 1) >> 1;  // src: GUESS (medium) parent of the hole
    const char* rightExt = &str_Empty_19;  // src: GUESS (low) name string for comparison

    if (topIdx < holeIdx) {
        const char* val28 = val->m28;  // src: GUESS (medium)
        do {
            const Rec* parentPtr;  // src: GUESS (medium)
            int cmpResult;  // src: GUESS (medium) sign of comparison
            {
                TempRec rightCopy(val, val28);  // src: GUESS (medium)
                parentPtr = reinterpret_cast<const Rec*>(base + (parentIdx << 7));
                TempRec leftCopy(parentPtr, parentPtr->m28);  // src: GUESS (medium)

                uint32_t i = 0;  // src: GUESS (low)
                if (rightCopy.m50.size) {
                    while (true) {
                        rightExt = reinterpret_cast<const char*>(rightCopy.m50.data[i]);
                        if (IsPluginFileExtension(rightExt))
                            break;
                        if (++i >= rightCopy.m50.size) {
                            rightExt = &str_Empty_19;
                            break;
                        }
                    }
                }

                const char* leftExt;  // src: GUESS (low)
                uint32_t j = 0;  // src: GUESS (low)
                if (leftCopy.m50.size) {
                    while (true) {
                        leftExt = reinterpret_cast<const char*>(leftCopy.m50.data[j]);
                        if (IsPluginFileExtension(leftExt))
                            break;
                        if (++j >= leftCopy.m50.size)
                            goto use_default_s2;
                    }
                } else {
                use_default_s2:
                    leftExt = &str_Empty_19;
                }

                ptrdiff_t diff = rightExt - leftExt;  // src: GUESS (low) offset between the two strings
                while (true) {
                    uint8_t c = *leftExt;  // src: GUESS (low)
                    if (c != static_cast<uint8_t>(leftExt[diff]))
                        break;
                    ++leftExt;
                    if (!c) {
                        cmpResult = 0;
                        goto cmp_done;
                    }
                }
                cmpResult = (static_cast<uint8_t>(*leftExt) < static_cast<uint8_t>(leftExt[diff])) ? -1 : 1;
            cmp_done:;
            }

            if (cmpResult >= 0)
                break;

            UserContentItem_ctor((Struct_140a6de20*)(base + (holeIdx << 7)), (Struct_140a6de20*)parentPtr);
            holeIdx = parentIdx;
            parentIdx = (parentIdx - 1) >> 1;
            rightExt = &str_Empty_19;
            val28 = val->m28;
        } while (topIdx < holeIdx);
        rightExt = &str_Empty_19;
    }

    Struct_140a6de20* dst = (Struct_140a6de20*)(base + (holeIdx << 7));  // src: GUESS (medium) slot for the sifted record
    BSPlatform_ContentId_assign(reinterpret_cast<int*>(dst), const_cast<int*>(reinterpret_cast<const int*>(val)));
    dst->unk28 = *reinterpret_cast<const uint32_t*>(val->m28);

    const char* str30 = *reinterpret_cast<const char* const*>(val->m28 + 8);  // src: GUESS (low)
    BSString_Set_0d710(reinterpret_cast<BSStr*>((char*)&dst->unk30), str30 ? str30 : &str_Empty_19, 0);

    if (val->m40.data)
        rightExt = val->m40.data;
    BSString_Set_0d710(reinterpret_cast<BSStr*>((char*)&dst->unk40), rightExt, 0);

    BSTArray_BSFixedString_assign(const_cast<BSTArr*>(&val->m50), reinterpret_cast<BSTArr*>((char*)&dst->fileNames));
    dst->unk68 = val->m68;
    uint64_t res = val->m70;  // src: GUESS (low)
    dst->unk70 = res;
    return res;
}
