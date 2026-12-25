// name: ActorMagicCaster::LoadHandleList  // src: GUESS (confidence: low) (Reads a count, grows a global 4-byte array, then fills it from the load buffer; called from PlayerCh)
// sub_1405c16f0: query count, conditionally grow DAT_1420b4880 array, then refill DAT_1420b4888 buffer from sub_140637e70 reads
#include "types/BGSLoadGameBuffer.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
extern "C" bool BSTSmallArrayHeapAllocatorCore_Allocate(void* self, unsigned int a, unsigned int b, unsigned int c);  // 140ce26c0
extern "C" bool BSTSmallArrayHeapAllocatorCore_Reallocate(void* arr, unsigned int newCount, unsigned int nFront, unsigned int gap, unsigned int nBack, unsigned int elemSize, unsigned int inlineBytes);  // 140ce2780
extern "C" unsigned int DAT_1420b4880;
extern "C" unsigned int DAT_1420b4890;
extern "C" char* DAT_1420b4888;

extern "C" unsigned int sub_1405c16f0(BGSLoadGameBuffer* self /* src: GUESS (medium) */) {
    unsigned int count = self->ReadVarCount();  // src: GUESS (medium) query result count
    unsigned long long byteOff = 0;  // src: GUESS (medium) running byte offset into the buffer
    u64 countLeft = count;  // src: GUESS (medium) remaining reads
    bool doStore;  // src: GUESS (medium) whether the stored count is updated
    // DAT_1420b4880 holds capacity in its low 31 bits; the high bit selects inline vs heap storage
    unsigned cap = g_ActorMagicCaster_data_2 & 0x7FFFFFFFu;  // src: GUESS (medium) current capacity
    if (count == 0 || count == g_ActorMagicCaster_LoadHandleList_BSTArrayBase || count <= cap) {
        doStore = true;
    } else {
        bool r;  // src: GUESS (medium) grow result
        // Grow via the reallocating path only when storage already exists; otherwise a fresh reserve
        if (cap != 0)
            r = BSTSmallArrayHeapAllocatorCore_Reallocate(&g_ActorMagicCaster_data_2, count, g_ActorMagicCaster_LoadHandleList_BSTArrayBase, 0, 0, 4, 4);  // src: GUESS (low)
        else
            r = BSTSmallArrayHeapAllocatorCore_Allocate(&g_ActorMagicCaster_data_2, count, 4, 4);  // src: GUESS (low)
        doStore = r;
    }
    if (doStore)
        g_ActorMagicCaster_LoadHandleList_BSTArrayBase = count;
    if (count != 0) {
        u64 cnt = countLeft;  // src: GUESS (medium) loop counter
        do {
            // Destination is the inline buffer when the high bit of DAT_1420b4880 is set, else the heap pointer
            char* base = (g_ActorMagicCaster_data_2 & 0x80000000u) ? (char*)&g_ActorMagicCaster_SetCurrentSpellImpl_data : g_ActorMagicCaster_SetCurrentSpellImpl_data;  // src: GUESS (medium) destination base
            unsigned value;  // src: GUESS (medium) value read from the buffer
            self->LoadDataEndian(&value, 4);
            count = value;
            *(unsigned*)(base + byteOff) = value;
            byteOff += 4;
            cnt--;
        } while (cnt);
    }
    return count;  // src: GUESS (low)
}
