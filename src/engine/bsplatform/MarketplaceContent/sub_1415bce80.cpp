// name: CopyStringArrayToMember  // src: GUESS (confidence: medium) (clears self+0x140 array, then appends each BSString from src via ReserveSlot and string assign)
// sub_1415bce80: copies BSTArray<BSString> from a2 into a1 + 0x140
#include "types/_nested.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1415bce80_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415bce80_self {
    unsigned char _pad_0[0x140];
    unsigned char stringList[0x8];  // 140  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1415bce80_self) == 0x148, "Struct_1415bce80_self layout");
}

namespace {
// Struct_1415bce80_strArray: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415bce80_strArray {
    unsigned char _pad_0[0x8];
    unsigned int capacity;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char count[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1415bce80_strArray) == 0x18, "Struct_1415bce80_strArray layout");
}

struct BSStr {
    const char* data;
    unsigned int len;
    unsigned int cap;
};

struct IAllocatorFunctor {
    void* vftable;
    void* alloc;
};

extern "C" void* vtbl_1417e1408[];
extern "C" void* vtbl_1417e16e8[];
extern "C" char DAT_141b58020;

extern "C" void ClearRecordPool(void* v, bool release);  // 14010db70
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710

namespace {
struct ScopedAllocFunctor {
    IAllocatorFunctor f;
    __forceinline ScopedAllocFunctor(void* a) {
        f.vftable = vtbl_1417e16e8;
        f.alloc = a;
    }
    __forceinline ~ScopedAllocFunctor() {
        f.vftable = vtbl_1417e1408;
    }
};
}

extern "C" void sub_1415bce80(Struct_1415bce80_self* self /* src: GUESS (medium) */, clib::BSTArray<void>* src /* src: GUESS (medium) */) {
    // self+0x140 holds the BSTArray<BSString> being rebuilt
    Struct_1415bce80_strArray* strArray = (Struct_1415bce80_strArray*)&self->stringList;  // src: GUESS (medium)
    ClearRecordPool(strArray, true);
    unsigned int srcCount = src->size;  // src: GUESS (medium)
    if (srcCount) {
        BSStr* srcStr = (BSStr*)src->data;  // src: GUESS (medium)
        BSStr* srcEnd = srcStr + srcCount;  // src: GUESS (medium)
        for (; srcStr != srcEnd; ++srcStr) {
            unsigned int slot;  // src: GUESS (medium)
            {
                ScopedAllocFunctor allocator(((char*)strArray));  // src: GUESS (medium)
                slot = BSTArrayBase_AddUninitialized(&strArray->count, &allocator.f, strArray->capacity, 0x10u);
            }
            if (slot != 0xFFFFFFFFu) {
                BSStr* dstStr = (BSStr*)(*(char**)strArray + ((unsigned long long)slot << 4));  // src: GUESS (medium)
                dstStr->data = nullptr;
                dstStr->len = 0;
                const char* text = &str_Empty_19;  // src: GUESS (low)
                if (srcStr->data)
                    text = srcStr->data;
                BSString_Set_0d710(dstStr, text, 0);
            }
        }
    }
}
