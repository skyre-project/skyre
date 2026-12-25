// name: SparseTable::SetSlot  // src: GUESS (confidence: medium) (grows/shrinks backing array, maintains live count)
// Sparse pointer-table slot set: grow/shrink backing array as needed, store *value at index slot, maintain live count.
#include "types/_nested.h"
#include "skd_ints.h"

extern "C" long long crt_NiMalloc(long long id);  // 140eac790
extern "C" void crt_NiFree(const char* buf /* src: GUESS (medium) */);  // 140eaca30

extern "C" unsigned int sub_140f6a790(clib::NiTArray<void>* table /* src: GUESS (medium) */, unsigned int slot /* src: GUESS (medium) */, u64* value /* src: GUESS (medium) */) {
    unsigned int idx = slot;  // src: GUESS (medium) (copy of slot kept for the tail store)
    unsigned int cap = table->capacity;  // src: GUESS (medium) (capacity field)
    if (slot >= cap) {
        unsigned int extra = table->growthSize;  // src: GUESS (low) (added to slot to form new count)
        unsigned int new_count = slot + extra;  // src: GUESS (medium)
        if (new_count != cap) {
            unsigned int old_len = table->freeIdx;  // src: GUESS (medium) (logical length)
            unsigned short new_len;  // src: GUESS (medium)
            if (new_count >= old_len) {
                new_len = new_count;
            } else {
                // shrinking: clear slots being dropped and fix up the live count
                unsigned short j = new_count;  // src: GUESS (low) (loop index)
                if ((unsigned short)new_count < (unsigned short)old_len) {
                    do {
                        unsigned long long* tbl = (unsigned long long*)table->data;  // src: GUESS (medium) (slot array)
                        if (tbl[j]) {
                            tbl[j] = 0;
                            table->size -= 1;
                        }
                        ++j;
                    } while (j < table->freeIdx);
                }
                table->freeIdx = new_count;
                new_len = new_count;
            }
            unsigned long long* old_buf = (unsigned long long*)table->data;  // src: GUESS (medium) (buffer being replaced)
            table->capacity = new_len;
            if (new_count) {
                unsigned long long newbuf = crt_NiMalloc(8LL * new_len);  // src: GUESS (medium) (new slot array)
                unsigned short n = table->freeIdx;  // src: GUESS (low) (count to copy)
                unsigned short k = 0;  // src: GUESS (low) (copy index)
                *(unsigned long long*)&table->data = newbuf;
                if (n) {
                    // copy surviving slots into the new array
                    do {
                        unsigned int i = k++;  // src: GUESS (low) (copy index)
                        ((unsigned long long*)(*(unsigned long long*)&table->data))[i] = old_buf[i];
                    } while (k < table->freeIdx);
                    n = table->freeIdx;
                }
                // zero-fill the grown tail
                for (; n < table->capacity;) {
                    unsigned int z = n++;  // src: GUESS (low) (zero-fill index)
                    ((unsigned long long*)table->data)[z] = 0;
                }
            } else {
                table->data = nullptr;
            }
            crt_NiFree((char*)old_buf);
        }
    }
    if (idx < table->freeIdx) {
        unsigned long long* tbl = (unsigned long long*)table->data;  // src: GUESS (medium) (slot array)
        unsigned long long old = tbl[idx];  // src: GUESS (medium) (previous slot value)
        if (*value) {
            if (!old) table->size += 1;
        } else if (old) {
            table->size -= 1;
        }
    } else {
        table->freeIdx = idx + 1;
        if (*value) table->size += 1;
    }
    ((unsigned long long*)table->data)[idx] = *value;
    return idx;  // src: GUESS (low)
}
