// name: BSScript::ComputeEncodedSize  // src: GUESS (confidence: low) (walks 0x20-byte records, sums name-string lengths plus 4 into an accumulator, recurses on sub-record)
// Walks 0x20-byte records at a1+0x20, accumulating encoded sizes into *a2; returns 1.
#include <stddef.h>
#include <windows.h>

namespace {
// Struct_14148c320_recs: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14148c320_recs {
    unsigned char _pad_0[0x10];
    unsigned int byteSize;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14148c320_recs) == 0x14, "Struct_14148c320_recs layout");
}

namespace {
// Struct_14148c320_namePtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14148c320_namePtr {
    void* name;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_14148c320_namePtr) == 0x8, "Struct_14148c320_namePtr layout");
}

struct ScrapArray {
    void* lo;
    void* data;
    unsigned int n;
};

extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0(void*);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0: BSScrapArray::Clear
#include "types/_nested.h"
struct ScriptVariableRange;
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" void BSFixedString_Release(void* str);  // 140eb1100: BSFixedString::Release
extern "C" char BSScript_BoundScript_SimpleValue_AsArray(void* a, ScriptVariableRange* b);  // 141497700: BSScript_ConvertTypedArrayToVariableArray
extern "C" void BSScript_SimpleValue_dtor(void* a);  // 141497120
extern "C" unsigned int GetVariantSerializedSize(void* a, void* b);  // 14148b7c0

namespace {
struct Scrap15 {
    unsigned int d[4];
    Scrap15() { BSTArrayBase_ctor(d); }
    ~Scrap15() { BSTArrayBase_dtor_e0ca0(d); }
};
}

extern "C" __int64 sub_14148c320(char* recs /* src: GUESS (medium) record block base */, int* sizeAcc /* src: GUESS (high) accumulates encoded size */) {
    unsigned int count = ((Struct_14148c320_recs*)recs)->byteSize >> 3;  // src: GUESS (medium) record count from header
    if (count) {
        char* rec = recs + 0x20;  // src: GUESS (medium) current 0x20-byte record
        ptrdiff_t remaining = count;  // src: GUESS (medium) loop counter
        do {
            void* strHolder;  // src: GUESS (medium) temp for name string
            Struct_14148c320_namePtr* namePtr = (Struct_14148c320_namePtr*)BSFixedString_ctor_b1040(&strHolder, rec - 8);  // src: GUESS (medium) name pointer
            char* name = (char*)namePtr->name;  // src: GUESS (medium) encoded name
            size_t len = 0xFFFFFFFFFFFFFFFFull;  // src: GUESS (medium) strlen counter
            do {
                ++len;
            } while (name[len]);
            BSFixedString_Release(&strHolder);
            unsigned int encSize = (unsigned int)len + *sizeAcc + 4;  // src: GUESS (medium) encoded size
            *sizeAcc = encSize;
            if ((unsigned int)*(unsigned short*)rec - 0xB > 4) {
                *sizeAcc += GetVariantSerializedSize(sizeAcc, rec);
            } else {
                *sizeAcc = encSize + 4;
                // One 0x28-byte scrap array: head plus size block at +0x18.
                struct SA {
                    ScrapArray head;
                    Scrap15 sizeBlk;
                } sa;
                ScrapArray& head = sa.head;  // src: GUESS (medium) array head
                head.lo = 0;
                head.data = 0;
                head.n = 0;
                Scrap15& sizeBlk = sa.sizeBlk;  // src: GUESS (medium) size block
                BSScript_BoundScript_SimpleValue_AsArray(rec, (ScriptVariableRange*)&sa);
                unsigned int sizeCount = sizeBlk.d[0];  // src: GUESS (medium) element count
                if (*(unsigned short*)rec == 0xC) {
                    unsigned int idx = 0;  // src: GUESS (medium) element index
                    if (sizeBlk.d[0]) {
                        do {
                            *sizeAcc += GetVariantSerializedSize(sizeAcc, (char*)head.data + 0x18 * idx);
                            idx++;
                        } while (idx < sizeBlk.d[0]);
                    }
                } else if (sizeBlk.d[0]) {
                    *sizeAcc += GetVariantSerializedSize(sizeAcc, head.data) * sizeCount;
                    sizeCount = sizeBlk.d[0];
                }
                char* cursor = (char*)head.data;  // src: GUESS (medium) walks element data for release
                if (cursor) {
                    if (sizeCount) {
                        do {
                            BSScript_SimpleValue_dtor(cursor);
                            cursor += 0x18;
                            --sizeCount;
                        } while (sizeCount);
                    }
                    BSScrapArrayAllocator_Deallocate(&sa);
                    sizeBlk.d[0] = 0;
                }
            }
            rec += 0x20;
            --remaining;
        } while (remaining);
    }
    return 1;
}
