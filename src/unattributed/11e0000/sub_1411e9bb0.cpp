// name: ReleaseRefcountedEntryRange  // src: GUESS (confidence: medium) (loops count entries at 16-byte stride, decrements refcount at +8, deletes via vtable when it hits ze)
#include "types/Struct_1411e9b70.h"
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_1411e9bb0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411e9bb0_obj {
    char* vtbl;                        // 00  src: GUESS (medium)
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1411e9bb0_obj) == 0x10, "Struct_1411e9bb0_obj layout");
}
// sub_1411e9bb0: release a3 refcounted pointers (16-byte stride) starting at element a2 of the array at *a1
extern "C" long long sub_1411e9bb0(Struct_1411e9b70* arr /* src: GUESS (medium) */, unsigned int startIndex /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */) {
    long long result;  // src: GUESS (medium)
    if (count) {
        char** entry = (char**)((char*)arr->entries + ((unsigned long long)startIndex << 4));  // src: GUESS (medium)
        u64 remaining = count;  // src: GUESS (medium)
        do {
            Struct_1411e9bb0_obj* obj = (Struct_1411e9bb0_obj*)*entry;  // src: GUESS (medium)
            if (obj) {
                // refcount lives at +8; release the object when the count drops to zero
                result = (unsigned int)_InterlockedExchangeAdd((volatile long*)&obj->refCount, -1);
                if ((int)result == 1)
                    result = (*(long long (**)(void*, int))(obj->vtbl))(obj, 1);
            }
            entry += 2;
            --remaining;
        } while (remaining);
    }
    return result;
}
