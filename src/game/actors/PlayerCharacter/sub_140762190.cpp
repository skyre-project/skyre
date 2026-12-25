// name: PlayerCharacter::LoadTimerRecords  // src: GUESS (confidence: medium) (called from LoadGame; reads count, then id, delta pairs, rebases time on GetTickCount, version gate )
// sub_140762190: loads a small-array of (uint32, uint64) timer records from a save buffer
#include "types/BGSLoadGameBuffer.h"
#include <windows.h>
#include <stdint.h>
#include "skd_ints.h"

struct BGSLoadGameBuffer;

extern "C" bool BSTSmallArrayHeapAllocatorCore_Allocate(void* self, unsigned int a, unsigned int b, unsigned int c);  // 140ce26c0
extern "C" bool BSTSmallArrayHeapAllocatorCore_Reallocate(void* arr, unsigned int newCount, unsigned int nFront, unsigned int gap, unsigned int nBack, unsigned int elemSize, unsigned int inlineBytes);  // 140ce2780
extern "C" void sub_14076a6e0(void* self, unsigned int idx, unsigned int count);

namespace {
struct Entry {
    uint32_t id;
    uint32_t pad;
    uint64_t time;
};

struct SmallArray {
    uint32_t capAndFlags;
    uint32_t pad04;
    union {
        Entry* heap;
        char inlineBuf[0x20];
    } data;
    uint32_t size;
};
}  // namespace

extern "C" void sub_140762190(SmallArray* arr /* src: GUESS (medium) */, BGSLoadGameBuffer* loadBuf /* src: GUESS (medium) */) {
    unsigned count = loadBuf->ReadVarCount();  // src: GUESS (high)
    if (count == 0) {
        arr->size = 0;
        return;
    }

    unsigned oldSize = arr->size;  // src: GUESS (high)
    if (count != oldSize) {
        unsigned cap = arr->capAndFlags & 0x7FFFFFFFu;  // src: GUESS (medium)
        if (count > cap) {
            bool ok;  // src: GUESS (medium)
            if (cap != 0)
                ok = BSTSmallArrayHeapAllocatorCore_Reallocate(&arr->capAndFlags, count, oldSize, 0, 0, 0x10, 0x20);
            else
                ok = BSTSmallArrayHeapAllocatorCore_Allocate(&arr->capAndFlags, count, 0x10, 0x20);
            if (ok) {
                sub_14076a6e0(arr, arr->size, count - arr->size);
                arr->size = count;
            }
        } else {
            if (count >= oldSize) {
                Entry* base = (int32_t)arr->capAndFlags < 0 ? (Entry*)arr->data.inlineBuf : arr->data.heap;  // src: GUESS (medium)
                Entry* p = base + oldSize;  // src: GUESS (low)
                for (unsigned n = count - oldSize; n != 0; --n, ++p) {  // src: GUESS (low)
                    p->id = 0;
                    p->time = 0;
                }
            }
            arr->size = count;
        }
    }

    for (unsigned i = 0; i < count; ++i) {  // src: GUESS (high)
        Entry* base = (int32_t)arr->capAndFlags < 0 ? (Entry*)arr->data.inlineBuf : arr->data.heap;  // src: GUESS (medium)
        Entry* elem = &base[i];  // src: GUESS (medium)
        loadBuf->LoadDataEndian(elem, 4);

        u64 savedDelta = 0;  // src: GUESS (medium)
        uint8_t ver = loadBuf->GetVersion();  // src: GUESS (medium)
        // saves older than version 0x4C store the delta as a 32-bit value
        if (ver < 0x4Cu) {
            uint32_t tmp = 0;  // src: GUESS (medium)
            loadBuf->LoadDataEndian(&tmp, 4);
            savedDelta = tmp;
        } else {
            loadBuf->LoadDataEndian(&savedDelta, 8);
        }

        u64 now = GetTickCount();  // src: GUESS (medium)
        elem->time = now - savedDelta;
    }
}
