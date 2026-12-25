// name: BSTPointerArray::AddPointer  // src: GUESS (confidence: low) (reuses first null slot below count, else grows 16-bit capacity array and stores non-null pointer)
// sub_140ee9590: insert non-null pointer into 16-bit slot table (reuse free slot / resize); returns slot index or -1.
#include "types/_nested.h"
#include "skd_ints.h"

// Opaque_140ee9590_newSlots: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ee9590_newSlots;

extern "C" long long crt_NiMalloc(long long id);  // 140eac790
extern "C" void crt_NiFree(const char* a);  // 140eaca30

extern "C" unsigned int sub_140ee9590(clib::NiTArray<void>* table /* src: GUESS (medium) */, s64* valuePtr /* src: GUESS (medium) */) {
    long long value;  // src: GUESS (high) value read from *valuePtr
    unsigned short slotCount;  // src: GUESS (medium) u16 at table+0x12
    unsigned short slotIndex;  // src: GUESS (medium) returned index
    unsigned short capacity;  // src: GUESS (medium) u16 at table+0x10
    unsigned int newCapacity;  // src: GUESS (medium) capacity + grow amount
    long long* slots;  // src: GUESS (medium) current slot array
    long long* oldSlots;  // src: GUESS (medium) previous slot array
    unsigned short clearIdx;  // src: GUESS (medium) loop index while clearing
    Opaque_140ee9590_newSlots* newSlots;  // src: GUESS (low) allocated slot array
    unsigned short copyCount;  // src: GUESS (low) count used by copy loop
    s64 copyIdx;  // src: GUESS (low) copy loop index
    s64 copyOffset;  // src: GUESS (low) copy loop index (pre-increment copy)
    unsigned short fillIdx;  // src: GUESS (low) fill loop index
    long long slotArray;  // src: GUESS (medium) current slot array pointer
    u64 idx;  // src: GUESS (medium) slot index used for final store
    long long oldValue;  // src: GUESS (medium) previous slot content

    value = *valuePtr;
    if (!value) return 0xFFFFFFFFu;
    slotCount = table->freeIdx;
    slotIndex = 0;
    if (slotCount) {
        slotArray = (long long)table->data;
        // reuse the first free slot below the count
        while (((long long*)slotArray)[slotIndex]) {
            slotIndex++;
            if (slotIndex >= slotCount) goto LABEL_7;
        }
        ((long long*)slotArray)[slotIndex] = value;
        ++table->size;
        return slotIndex;  // src: GUESS (low)
    }
LABEL_7:
    capacity = table->capacity;
    if (slotCount >= capacity) {
        // grow: resize the slot array to the new capacity
        newCapacity = (unsigned int)slotCount + table->growthSize;
        if (newCapacity != capacity) {
            if (newCapacity < slotCount) {
                clearIdx = newCapacity;
                if (clearIdx < slotCount) {
                    do {
                        slots = (long long*)table->data;
                        if (slots[clearIdx]) {
                            slots[clearIdx] = 0;
                            --table->size;
                        }
                        clearIdx++;
                    } while (clearIdx < table->freeIdx);
                }
                table->freeIdx = newCapacity;
            }
            oldSlots = (long long*)table->data;
            table->capacity = newCapacity;
            if (newCapacity) {
                newSlots = (Opaque_140ee9590_newSlots*)reinterpret_cast<long long (*)(long long)>(&crt_NiMalloc)((long long)(unsigned short)newCapacity << 3);
                copyCount = table->freeIdx;
                fillIdx = 0;
                table->data = newSlots;
                // copy the live entries into the new array
                while (fillIdx < copyCount) {
                    copyOffset = fillIdx++;
                    ((long long*)table->data)[copyOffset] = oldSlots[copyOffset];
                    copyCount = table->freeIdx;
                }
                // zero the tail up to the new capacity
                while (copyCount < table->capacity) {
                    copyIdx = copyCount++;
                    ((long long*)table->data)[copyIdx] = 0;
                }
            } else {
                table->data = nullptr;
            }
            crt_NiFree((char*)oldSlots);
            value = *valuePtr;
        }
    }
    if ((unsigned int)slotCount < (unsigned int)table->freeIdx) {
        slotArray = (long long)table->data;
        idx = slotCount;
        oldValue = ((long long*)slotArray)[slotCount];
        // keep the used-entry counter in sync with null/non-null transitions
        if (value) {
            if (!oldValue) ++table->size;
        } else if (oldValue) {
            --table->size;
        }
    } else {
        table->freeIdx = slotCount + 1;
        if (*valuePtr) ++table->size;
        slotArray = (long long)table->data;
        idx = slotCount;
    }
    ((long long*)slotArray)[idx] = *valuePtr;
    return slotCount;  // src: GUESS (low)
}
