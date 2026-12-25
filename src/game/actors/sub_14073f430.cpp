// name: Actor::CopyRecordArray  // src: GUESS (confidence: low) (clears owner+0x18 record array, then clones 0x18-byte records from source array; called from PlayerC)
// sub_14073f430 - rebuild the 24-byte-record array owned at a1+0x18 from the source array a2.
// Frees every existing record and clears the array; if a2 is null the array object itself is
// destroyed and the pointer cleared, otherwise the array is created on demand and each source
// record is cloned (0x18 bytes) from the game allocator and appended.
#include "types/MemoryManager.h"
#include "types/_nested.h"
extern "C" char vtbl_1417e16e8[];
#include <emmintrin.h>

namespace {
// Struct_14073f430_newRec: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14073f430_newRec {
    long long unk00;                    // 00
    int unk08;                          // 08
    unsigned char _pad_C[0x4];
    double unk10;  // 10
};
static_assert(sizeof(Struct_14073f430_newRec) == 0x18, "Struct_14073f430_newRec layout");
}

namespace {
struct Struct_14073f430_cur;
}

namespace {
// Struct_14073f430_destroyArr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14073f430_destroyArr {
    Struct_14073f430_cur* unk00;        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    unsigned int unk10;  // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14073f430_destroyArr) == 0x18, "Struct_14073f430_destroyArr layout");
}

namespace {
// Struct_14073f430_srcRec: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14073f430_srcRec {
    unsigned char _pad_0[0x10];
    double unk10;  // 10
};
static_assert(sizeof(Struct_14073f430_srcRec) == 0x18, "Struct_14073f430_srcRec layout");
}

namespace {
// Struct_14073f430_owner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14073f430_owner {
    unsigned char _pad_0[0x18];
    long long unk18;  // 18
};
static_assert(sizeof(Struct_14073f430_owner) == 0x20, "Struct_14073f430_owner layout");
}

namespace {
// Struct_14073f430_recArray: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14073f430_recArray {
    void* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    unsigned int unk10;  // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14073f430_recArray) == 0x18, "Struct_14073f430_recArray layout");
}

extern "C" void operator_delete_sized(long long, int);  // 1415a743c
extern "C" void BSTArrayHeapAllocator_Deallocate(void*);  // 140ce0ed0
#include <stdint.h>
struct MemoryManager;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" char* BSTArrayHeapAllocator_ctor(void*);  // 140ce0cb0
extern "C" char* BSTArrayBase_ctor(void*);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0(void*);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_dtor(void*);  // 140ce0f30
extern "C" unsigned int BSTArrayBase_AddUninitialized(void*, void*, unsigned int, unsigned int);  // 140ce0a20

extern "C" int dword_14369AC98;
extern "C" char unk_14369A810[];

namespace {
struct SFunc {  // retail BSTArrayAllocatorFunctor pair: {vtable, array}
    void* vt;
    void* arr;
    __forceinline SFunc(const void* a) : vt(vtbl_1417e16e8), arr((void*)a) {}
};
}

extern "C" void sub_14073f430(Struct_14073f430_owner* owner /* src: GUESS (medium) */, clib::BSTArray<void>* src /* src: GUESS (medium) */) {
    Struct_14073f430_recArray* recArray = (Struct_14073f430_recArray*)owner->unk18;  // src: GUESS (medium)
    if (recArray) {
        unsigned count = recArray->unk10;  // src: GUESS (medium)
        if (count) {
            long long* cur = (long long*)recArray->unk00;  // src: GUESS (medium)
            long long* end = cur + count;  // src: GUESS (medium)
            if (cur != end) {
                do
                    operator_delete_sized(*cur++, 0x18);
                while (cur != end);
            }
        }
        if (recArray->unk00) {
            BSTArrayHeapAllocator_Deallocate(recArray);
            recArray->unk10 = 0;
        }
    }
    if (src) {
        if (!owner->unk18) {
            if (dword_14369AC98 != 2)
                ((MemoryManager*)unk_14369A810)->OneTimeInit(&dword_14369AC98);
            long long newArray = (long long)MemoryManager_Allocate_size_align_aligned((MemoryManager*)unk_14369A810, 0x18, 0, 0);  // src: GUESS (medium)
            if (newArray) {
                BSTArrayHeapAllocator_ctor((void*)newArray);
                BSTArrayBase_ctor((void*)(newArray + 0x10));
            } else {
                newArray = 0;
            }
            owner->unk18 = newArray;
        }
        for (unsigned i = 0; i < src->size; ++i) {  // src: GUESS (high)
            if (dword_14369AC98 != 2)
                ((MemoryManager*)unk_14369A810)->OneTimeInit(&dword_14369AC98);
            Struct_14073f430_newRec* newRec = (Struct_14073f430_newRec*)MemoryManager_Allocate_size_align_aligned((MemoryManager*)unk_14369A810, 0x18, 0, 0);  // src: GUESS (medium)
            if (newRec) {
                newRec->unk00 = 0;
                newRec->unk08 = -1;
                *(long long*)((long long)newRec + 0xC) = 0;
            } else {
                newRec = 0;
            }
            Struct_14073f430_srcRec* srcRec = (Struct_14073f430_srcRec*)*(long long*)((long long)src->data + 8ull * i);  // src: GUESS (medium)
            _mm_storeu_si128((__m128i*)newRec, _mm_loadu_si128((const __m128i*)srcRec));  // clone the 0x18-byte record
            newRec->unk10 = srcRec->unk10;
            Struct_14073f430_recArray* arr = (Struct_14073f430_recArray*)owner->unk18;  // src: GUESS (medium)
            unsigned idx;  // src: GUESS (medium)
            {
                SFunc functor((void*)arr);
                idx = BSTArrayBase_AddUninitialized(&arr->unk10, &functor, arr->unk08, 8);
            }
            if (idx != 0xFFFFFFFFu)
                *(long long*)((long long)arr->unk00 + 8ull * idx) = (long long)newRec;
        }
    } else {
        Struct_14073f430_destroyArr* destroyArr = (Struct_14073f430_destroyArr*)owner->unk18;  // src: GUESS (medium)
        if (destroyArr) {
            if (destroyArr->unk00) {
                BSTArrayHeapAllocator_Deallocate(destroyArr);
                destroyArr->unk10 = 0;
            }
            BSTArrayBase_dtor_e0ca0(&destroyArr->unk10);
            BSTArrayHeapAllocator_dtor(destroyArr);
            operator_delete_sized((long long)destroyArr, 0x18);
            owner->unk18 = 0;
        }
    }
}
