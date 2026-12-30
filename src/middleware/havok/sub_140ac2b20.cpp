// name: hkTrackerLayoutCalculator::clear  // src: GUESS (confidence: medium) (releases all handlers and layouts and empties the maps; the destructor calls it)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140ac2b20: iterate two index walks over a1+0x38 with release calls, then scan/release the 16-byte entry table at a1+0x10 and tail-call sub_140aa6680.
#include "types/hkTrackerLayoutCalculator.h"
#include "global_names.h"  // global names

namespace {
// Struct_140ac2b20_elem_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ac2b20_elem_el {
    unsigned char key[0x8];           // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    long long layout;                    // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ac2b20_elem_el) == 0x10, "Struct_140ac2b20_elem_el layout");
}
struct RefObj;
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void hkString_strFree_a5e30(char* a, char* b);  // 140aa5e30
extern "C" char* hkCachedHashMap_getKey(char* a, char* b);  // 140ab59d0
extern "C" char* hkCachedHashMap_getValue(char* a, char* b);  // 140ab5aa0
extern "C" char* hkCachedHashMap_isValid(char* a, char* b, char* c);  // 140ab5ce0
extern "C" long long hkCachedHashMap_getIterator_b59a0(char* a);  // 140ab59a0
extern "C" long long hkCachedHashMap_hkStringMapOperations_getNext(char* a, long long i);  // 140ab59e0
extern "C" void hkCachedHashMap_clear(char* a);  // 140ab5710
extern "C" long long hkMapBase_unsigned_long_long_unsigned_long_long_clear(char* p);  // 140aa6680
extern "C" char DAT_1420bce08[];

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" long long sub_140ac2b20(hkTrackerLayoutCalculator* self) {
    long long iterator;
    long long keyIter;
    bool valid;
    iterator = hkCachedHashMap_getIterator_b59a0((char*)&self->handlers);
    hkCachedHashMap_isValid((char*)&self->handlers, (char*)&valid, (char*)iterator);
    while (valid) {
        RefObj* r = (RefObj*)hkCachedHashMap_getValue((char*)&self->handlers, (char*)iterator);
        hkReferencedObject_RemoveReference(r);
        iterator = hkCachedHashMap_hkStringMapOperations_getNext((char*)&self->handlers, iterator);
        hkCachedHashMap_isValid((char*)&self->handlers, (char*)&valid, (char*)iterator);
    }
    keyIter = hkCachedHashMap_getIterator_b59a0((char*)&self->handlers);
    hkCachedHashMap_isValid((char*)&self->handlers, (char*)&valid, (char*)keyIter);
    while (valid) {
        char* r = hkCachedHashMap_getKey((char*)&self->handlers, (char*)keyIter);
        hkString_strFree_a5e30(r, hkContainerHeapAllocator_s_alloc);
        keyIter = hkCachedHashMap_hkStringMapOperations_getNext((char*)&self->handlers, keyIter);
        hkCachedHashMap_isValid((char*)&self->handlers, (char*)&valid, (char*)keyIter);
    }
    hkCachedHashMap_clear((char*)&self->handlers);
    {
        long long hashMod = self->layoutMap.hashMod;
        int index = 0;
        if ((int)hashMod >= 0) {
            long long* element = (long long*)self->layoutMap.elem;
            for (long long i = 0; i <= hashMod; ++i) {
                if (*element != -1LL) break;
                ++index;
                element += 2;
            }
        }
        int curIndex = index;
        int position;
        if (index <= self->layoutMap.hashMod) {
            do {
                hkReferencedObject_RemoveReference((RefObj*)((Struct_140ac2b20_elem_el*)self->layoutMap.elem)[curIndex].layout);
                position = curIndex + 1;
                if (curIndex + 1 <= self->layoutMap.hashMod) {
                    long long blockIndex = position;
                    long long* unk00 = (long long*)((Struct_140ac2b20_elem_el*)self->layoutMap.elem)[position].key;
                    do {
                        if (*unk00 != -1LL) break;
                        ++position;
                        ++blockIndex;
                        unk00 += 2;
                    } while (blockIndex <= self->layoutMap.hashMod);
                }
                curIndex = position;
            } while (position <= self->layoutMap.hashMod);
        }
    }
    return hkMapBase_unsigned_long_long_unsigned_long_long_clear((char*)&self->layoutMap);
}
