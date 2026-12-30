// name: BSPlatform::FindDuplicateEntries  // src: GUESS (confidence: low) (copies owner's 0x80-byte records, sorts them, pairs adjacent records whose string names match, appen)
// sub_140a6d490: finds duplicate records by matching valid string entries and appends pairs to output array
#include "record_of.h"
#include "types/Struct_140a6caa0.h"
#include "types/Struct_140a6eb30.h"
#include <stdint.h>
#include <stddef.h>
#include <string.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_140a6d490_unk118_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140a6d490_unk118_el {
    unsigned char unk00[0x80];  // 00
};
}

namespace {
// Struct_140a6d490_base_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140a6d490_base_el {
    unsigned char unk00[0x80];  // 00
};
}

namespace {
// Struct_140a6d490_last: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a6d490_last {
    unsigned char _pad_0[0x80];
    unsigned char unk80[0x8];  // 80  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140a6d490_last) == 0x88, "Struct_140a6d490_last layout");
}

struct BSStr {
    const char* data;
    uint32_t size;
    uint32_t pad;
};

struct Rec {
    uint32_t f0;
    uint32_t f4;
    BSStr s1;
    BSStr s2;
    unsigned char _pad_28[0x18];
    unsigned char unk40[0x10];  // +40
    const char** arr;
    uint32_t arrCap;
    uint32_t arrSize;
    char pad68[0x18];
};

struct IAllocatorFunctor {
    void* vtbl;
    void* holder;
};

extern "C" void FreeBlockAndNull(void* pp);  // 14010d6a0
extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
extern "C" void BSTArray_BSFixedString_dtor(void* self);  // 1401c6510
extern "C" bool IsPluginFileExtension(const char* filename);  // 14060ba90
extern "C" Rec* Rec_ctor_74320(Rec* self, const Rec* other);  // 140a74320
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void FreeBlockAndNull_Member08(void* a);  // 140ce7b10
extern "C" void BSPlatform_ContentId_dtor(void* self);  // 14125ad10
extern "C" void operator_delete_sized(void* p, unsigned long long sz);  // 1415a743c

extern "C" void* std_vector_Emplace_reallocate_70650(void* vec, void* pos, const void* val);  // 140a70650
extern "C" long long std_Sort_unchecked_73e60(void* first, void* last, long long count, unsigned char pred);  // 140a73e60
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo_noreturn();

extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1417e16e8[];
extern "C" char DAT_141b58020[];

namespace {

struct OutElem {
    uint32_t f0;
    uint32_t f4;
    BSStr s1;
    BSStr s2;
};

struct OutArray {
    OutElem* data;
    uint32_t cap;
    uint32_t padC;
    uint32_t size;
    uint32_t pad14;
};

struct AllocFunctorScope {
    IAllocatorFunctor base;
    __forceinline AllocFunctorScope(void* holder /* src: GUESS (medium) */) {
        base.vtbl = vtbl_1417e16e8;
        base.holder = holder;
    }
    __forceinline ~AllocFunctorScope() {
        base.vtbl = vtbl_1417e1408;
    }
};

struct RecVec {
    Rec* first;
    Rec* last;
    Rec* end;

    __forceinline RecVec() : first(nullptr), last(nullptr), end(nullptr) {}

    __forceinline ~RecVec() {
        Rec* f = first;
        if (f) {
            Rec* l = last;
            if (f != l) {
                char* p = (char*)((Rec*)f)->unk40;
                do {
                    BSTArray_BSFixedString_dtor(p + 0x10);
                    FreeBlockAndNull(p);
                    FreeBlockAndNull_Member08(p - 0x18);
                    BSPlatform_ContentId_dtor(p - 0x40);
                    p += 0x80;
                } while ((Rec*)(p - 0x40) != l);
                f = first;
            }
            size_t bytes = (size_t)((char*)end - (char*)f) & ~(size_t)0x7F;
            void* raw = f;
            if (bytes >= 0x1000) {
                bytes += 0x27;
                raw = (void*)((const LargeBlockHeader*)f)[-1].allocation;
                if ((uintptr_t)f - (uintptr_t)raw - 8 > 0x1F) {
                    _invalid_parameter_noinfo_noreturn();
                }
            }
            operator_delete_sized(raw, bytes);
        }
    }
};

}  // namespace

extern "C" uint32_t sub_140a6d490(Struct_140a6caa0* owner /* src: GUESS (low) */, OutArray* outArr /* src: GUESS (medium) */) {
    OutElem* oldData = outArr->data;
    if (oldData) {
        uint32_t count = outArr->size;
        if (count) {
            u64 rem = count;
            char* cur = (char*)oldData;
            do {
                BSPlatform_ContentId_dtor(cur);
                cur += 0x28;
                --rem;
            } while (rem);
        }
        BSTArrayHeapAllocator_Deallocate(outArr);
        outArr->size = 0;
    }

    RecVec vec;
    uint32_t srcCount = (owner->recordCount);
    uint32_t idx = 0;
    Rec* curLast = vec.last;
    Rec* curEnd = vec.end;
    if (srcCount) {
        while (true) {
            const Rec* src = (const Rec*)&((Struct_140a6d490_unk118_el*)(*(void**)&owner->records))[(uint64_t)idx];
            if (curEnd == curLast) {
                std_vector_Emplace_reallocate_70650(&vec, curLast, src);
                curLast = vec.last;
            } else {
                Rec_ctor_74320(curLast, src);
                curLast = (Rec*)((Struct_140a6d490_last*)vec.last)->unk80;
                vec.last = curLast;
            }
            if (++idx >= (owner->recordCount))
                break;
            curEnd = vec.end;
        }
    }

    uint8_t pred = 0;
    std_Sort_unchecked_73e60(vec.first, curLast, ((char*)curLast - (char*)vec.first) >> 7, pred);

    Rec* base = vec.first;
    int64_t total = ((char*)vec.last - (char*)base) >> 7;
    if (total && total != 1) {
        uint32_t i = 0;
        do {
            Rec* recI = (Rec*)&((Struct_140a6d490_base_el*)base)[(uint64_t)i];
            const char* nameI = str_Empty_19;
            uint32_t k = 0;
            if (recI->arrSize) {
                while (true) {
                    const char* cand = recI->arr[k];
                    nameI = cand;
                    if (IsPluginFileExtension(cand))
                        break;
                    if (++k >= recI->arrSize) {
                        base = vec.first;
                        nameI = str_Empty_19;
                        break;
                    }
                }
                base = vec.first;
            }

            bool addedFirst = false;
            uint32_t j = i + 1;
            if ((int64_t)j < (((char*)vec.last - (char*)base) >> 7)) {
                do {
                    Rec* recJ = (Rec*)&((Struct_140a6d490_base_el*)base)[(uint64_t)j];
                    const char* nameJ = str_Empty_19;
                    uint32_t m = 0;
                    if (recJ->arrSize) {
                        while (true) {
                            const char* cand = recJ->arr[m];
                            nameJ = cand;
                            if (IsPluginFileExtension(cand))
                                break;
                            if (++m >= recJ->arrSize) {
                                base = vec.first;
                                nameJ = str_Empty_19;
                                break;
                            }
                        }
                        base = vec.first;
                    }

                    if (strcmp(nameI, nameJ) != 0)
                        break;

                    if (!addedFirst) {
                        uint32_t newIdx;
                        {
                            AllocFunctorScope fn(outArr);
                            newIdx = BSTArrayBase_AddUninitialized(&outArr->size, &fn.base, outArr->cap, 0x28);
                        }
                        if (newIdx != 0xFFFFFFFF) {
                            OutElem* dst = &outArr->data[newIdx];
                            dst->f0 = recI->f0;
                            dst->f4 = recI->f4;
                            dst->s1.data = nullptr;
                            dst->s1.size = 0;
                            BSString_Set_0d710(&dst->s1, recI->s1.data ? recI->s1.data : str_Empty_19, 0);
                            dst->s2.data = nullptr;
                            dst->s2.size = 0;
                            BSString_Set_0d710(&dst->s2, recI->s2.data ? recI->s2.data : str_Empty_19, 0);
                        }
                        addedFirst = true;
                    }

                    {
                        uint32_t newIdx;
                        {
                            AllocFunctorScope fn(outArr);
                            newIdx = BSTArrayBase_AddUninitialized(&outArr->size, &fn.base, outArr->cap, 0x28);
                        }
                        if (newIdx != 0xFFFFFFFF) {
                            OutElem* dst = &outArr->data[newIdx];
                            dst->f0 = recJ->f0;
                            dst->f4 = recJ->f4;
                            dst->s1.data = nullptr;
                            dst->s1.size = 0;
                            BSString_Set_0d710(&dst->s1, recJ->s1.data ? recJ->s1.data : str_Empty_19, 0);
                            dst->s2.data = nullptr;
                            dst->s2.size = 0;
                            BSString_Set_0d710(&dst->s2, recJ->s2.data ? recJ->s2.data : str_Empty_19, 0);
                        }
                    }

                    ++i;
                    ++j;
                    base = vec.first;
                } while ((int64_t)j < (((char*)vec.last - (char*)base) >> 7));
            }
            ++i;
        } while ((int64_t)i < (((char*)vec.last - (char*)base) >> 7) - 1);
    }

    return outArr->size;
}
