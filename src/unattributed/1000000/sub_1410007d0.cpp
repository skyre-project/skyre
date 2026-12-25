// name: NiTArray<NiAVObject * __ptr64,NiTMallocInterface<NiAVObject * __ptr64> >::SetSize  // src: FO4_PDB (NiTArray<NiAVObject * __ptr64,NiTMallocInterface<NiAVObject * __ptr64> >::SetSize, grow rv6 G1)
// Resize/rebuild a 64-bit pointer table (cap at +0x10, count at +0x12, nonnull count at +0x14); frees old table.
#include "types/_nested.h"

// Opaque_1410007d0_oldSlots: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1410007d0_oldSlots;
extern "C" long long crt_NiMalloc(long long id);  // 140eac790
extern "C" void crt_NiFree(const char* str);  // 140eaca30

extern "C" long long sub_1410007d0(clib::NiTArray<void>* table /* src: GUESS (medium) */, unsigned int newCount /* src: GUESS (medium) */) {
    unsigned short cap = table->capacity;  // src: GUESS (medium)
    if (newCount == cap)
        return cap;
    unsigned short count = newCount;  // src: GUESS (medium)
    if (newCount < table->freeIdx) {
        if (count < table->freeIdx) {
            // clear the slots being dropped and fix up the nonnull count
            unsigned short idx = count;  // src: GUESS (medium)
            do {
                long long* slots = (long long*)table->data;  // src: GUESS (medium)
                if (slots[idx]) {
                    slots[idx] = 0;
                    table->size += 0xffff;
                }
                idx++;
            } while (idx < table->freeIdx);
        }
        table->freeIdx = count;
    }
    Opaque_1410007d0_oldSlots* oldSlots = (Opaque_1410007d0_oldSlots*)*(char**)&table->data;  // src: GUESS (medium)
    table->capacity = count;
    if (count) {
        table->data = (void*)crt_NiMalloc(8LL * count);
        unsigned short survivors = table->freeIdx;  // src: GUESS (low)
        unsigned short copyIdx = 0;  // src: GUESS (low)
        if (copyIdx < survivors) {
            // copy surviving entries into the new table
            do {
                long long* newSlots = (long long*)table->data;  // src: GUESS (medium)
                unsigned short slotIdx = copyIdx;  // src: GUESS (medium)
                copyIdx++;
                newSlots[slotIdx] = ((long long*)oldSlots)[slotIdx];
            } while (copyIdx < table->freeIdx);
            survivors = table->freeIdx;
        }
        unsigned short zeroIdx = survivors;  // src: GUESS (medium)
        // zero the remaining new slots up to capacity
        while (zeroIdx < table->capacity) {
            long long* newSlots = (long long*)table->data;  // src: GUESS (medium)
            unsigned short slotIdx = zeroIdx;  // src: GUESS (medium)
            zeroIdx++;
            newSlots[slotIdx] = 0;
        }
    } else {
        table->data = nullptr;
    }
    return ((long long (*)(char*))crt_NiFree)((char*)oldSlots);
}
