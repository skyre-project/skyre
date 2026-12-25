// name: BSTSmallArray::RemoveRange  // src: GUESS (confidence: medium) (removes a [start, start+count range, releases refcounted elements when clearing all, compacts tail a)
// sub_1411f81d0 -- remove [start, start+count) from the small-buffer array of {u32, counted ptr} elements (size
// at arr+0x18, storage inline when the header sign bit is set): when count equals the whole size, release every
// element's pointer (last ref runs sub_1411d7300 and frees the 0xb0-byte block) and zero the size; otherwise destroy
// the range (sub_1411f7ca0), compact the tail (sub_140ce0980) and shrink the size.
#include "field_vcall_ref_lock_dyn_cast.h"
#include "skd_ints.h"
struct MovementControllerAI;

extern "C" void BSPathingSolution_dtor(MovementControllerAI*);  // 1411d7300
extern "C" long long ReleaseRefCountedRange_f7ca0(void*, unsigned int, unsigned int);  // 1411f7ca0
extern "C" void BSTArrayBase_MoveItems(void*, void*, unsigned long long, unsigned, unsigned, int);  // 140ce0980
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c

extern "C" void sub_1411f81d0(int* array /* src: GUESS (medium) */, u64 start /* src: GUESS (medium) */, unsigned count /* src: GUESS (medium) */) {
    unsigned* size_field = (unsigned*)(array + 6);  // src: GUESS (medium) size at +0x18
    unsigned total = *size_field;  // src: GUESS (medium)
    u64 remaining = total;  // src: GUESS (medium) loop counter
    long long* storage = (long long*)(array + 2);  // src: GUESS (medium) inline or heap buffer
    if (count == total) {
        long long* buf = storage;  // src: GUESS (low)
        if (-1 < *array) buf = (long long*)*storage;
        if (buf != 0) {
            if (-1 < *array) storage = (long long*)*storage;
            if (total != 0) {
                unsigned long long* elem = (unsigned long long*)((long long)storage + 8);  // src: GUESS (high) stride 16
                do {
                    int* refcounted = (int*)*elem;  // src: GUESS (medium) counted pointer
                    if (refcounted != 0) {
                        // drop one reference; the last release destroys the object and frees its block
                        if (_InterlockedExchangeAdd((long*)refcounted, -1) == 1) {
                            BSPathingSolution_dtor((MovementControllerAI*)refcounted);
                            operator_delete_sized(refcounted, 0xb0);
                        }
                    }
                    elem = elem + 2;
                    remaining = remaining - 1;
                } while (remaining != 0);
            }
            *size_field = 0;
        }
    } else {
        ReleaseRefCountedRange_f7ca0(array, start, count);
        if (-1 < *array) storage = (long long*)*storage;
        BSTArrayBase_MoveItems(size_field, storage, start & 0xffffffffull, (int)start + count, (*size_field - (int)start) - count, 0x10);
        *size_field = *size_field - count;
    }
}
