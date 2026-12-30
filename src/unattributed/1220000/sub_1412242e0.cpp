// name: BSTArray<BSFixedString,BSScrapArrayAllocator>::SetSize  // src: LE_MAP (?SetSize@?$BSTArray@VBSFixedString@@VBSScrapArrayAllocator@@@@QAE_NI@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Resize-and-visit over a 0x20-byte array header (count +0x18, cap +0x10, data +0x8); calls self vtbl slots.
#include "types/Struct_1412242a0.h"
#include "skd_ints.h"
#include "types/BSPathingStreamSimpleBufferRead.h"
#include <intrin.h>
#include <string.h>
#include <stdint.h>

struct ScrapArr;

extern "C" bool BSScrapArrayAllocator_Allocate(void* a, int count, int elemSize);  // 140ce1010
extern "C" bool BSScrapArrayAllocator_Reallocate(void* a, unsigned int minCap, unsigned int n1, unsigned int gap, unsigned int n2, unsigned int elemSize);  // 140ce10a0
extern "C" void BSFixedString_Release(void* p);  // 140eb1100
extern "C" void sub_1412242a0(Struct_1412242a0* a1, unsigned startIndex, unsigned count);

extern "C" char sub_1412242e0(BSPathingStreamSimpleBufferRead* self /* src: GUESS (medium) */, Struct_1412242a0* scrap /* src: GUESS (medium) */) {
    unsigned count;  // src: GUESS (medium) (out-param of vtbl slot 0x20)
    unsigned newCount;  // src: GUESS (medium) (copy of count)
    u64 i;  // src: GUESS (medium) (visit loop index)
    char* cursor;  // src: GUESS (medium) (walks element slots)
    unsigned oldCount;  // src: GUESS (medium) (count at +0x18 on the reset path)
    u64 remaining;  // src: GUESS (medium) (countdown for release loop)
    unsigned curCount;  // src: GUESS (medium) (count at +0x18)
    unsigned cap;  // src: GUESS (medium) (capacity at +0x10)
    char grown;  // src: GUESS (medium) (grow result)
    unsigned long long fillStart;  // src: GUESS (medium) (first index to zero-fill)
    bool sameCount;  // src: GUESS (low) (count equals curCount)
    unsigned fillCount;  // src: GUESS (medium) (number of slots to zero-fill)

    ((void (*)(char*, unsigned*))(*(BSPathingStreamSimpleBufferRead_vtbl**)(self))->DoRead_4)((char*)self, &count);
    newCount = count;
    i = 0;
    if (!count) {
        cursor = (char*)scrap->strings;
        if (cursor) {
            oldCount = scrap->stringCount;
            if (oldCount) {
                remaining = oldCount;
                do {
                    BSFixedString_Release(cursor);
                    cursor += 8;
                    --remaining;
                } while (remaining);
            }
        }
        goto L19;
    }
    curCount = scrap->stringCount;
    if (count != curCount) {
        cap = scrap->unk10;
        if (count > cap) {
            if (cap)
                grown = BSScrapArrayAllocator_Reallocate(scrap, count, curCount, 0, 0, 8);
            else
                grown = BSScrapArrayAllocator_Allocate(scrap, count, 8);
            if (!grown)
                goto L20;
            fillStart = scrap->stringCount;
            sameCount = (newCount == (unsigned)fillStart);
            fillCount = newCount - (unsigned)fillStart;
            goto M;
        }
        if (count >= curCount) {
            fillStart = curCount;
            sameCount = (count == curCount);
            fillCount = count - curCount;
        M:
            if (!sameCount)
                __stosq(&((unsigned long long*)scrap->strings)[fillStart], 0, fillCount);
            goto L19;
        }
        sub_1412242a0(scrap, count, curCount - count);
    }
L19:
    scrap->stringCount = newCount;
L20:
    if (count) {
        do {
            ((void (*)(char*, char*))(*(BSPathingStreamSimpleBufferRead_vtbl**)(self))->DoRead)((char*)self, (char*)&((unsigned long long*)scrap->strings)[i]);
            i = (unsigned)(i + 1);
        } while ((unsigned)i < count);
    }
    return 1;
}
