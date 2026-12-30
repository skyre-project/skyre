// name: GFxTextStyleManager::~GFxTextStyleManager  // src: GUESS (confidence: medium) (frees every style in the hash, the hash and a string; embedded at +0x68 of the style sheet objects)
// sub_140e34760: walk slot table at *a1 tearing down live entries, release refcount at a1[2], tail-call sub_140e346b0.
#include "types/Struct_140d403b0.h"
#include "types/Struct_140e346b0.h"
#include "types/Struct_140e34760.h"
#include <intrin.h>
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140e34760_item: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e34760_item {
    unsigned char _pad_0[0x48];
    unsigned char paragraphFormat[0x8];  // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140e34760_item) == 0x50, "Struct_140e34760_item layout");
}

namespace {
// Struct_140e34760_head: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e34760_head {
    unsigned char _pad_0[0x8];
    long long sizeMask;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e34760_head) == 0x10, "Struct_140e34760_head layout");
}

extern "C" void GFxTextFormat_dtor(void* self);  // 140d403b0
extern "C" void GFxTextParagraphFormat_FreeTabStops(void* self);  // 140dfeaf0
extern "C" long long GHashSetBase_Clear_34980(void* self);  // 140e34980
extern "C" long long GHashSetBase_dtor_346b0(void* self);  // 140e346b0
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" long long sub_140e34760(Struct_140e34760* table /* src: GUESS (medium) */) {
    Struct_140e346b0* entries = table->table;  // src: GUESS (medium)
    long long* cursor = 0;  // src: GUESS (low)
    unsigned long long index = 0;  // src: GUESS (medium)
    if (table->table) {
        unsigned long long count = entries->hashMask;  // src: GUESS (medium)
        unsigned long long* slot = (unsigned long long*)((long long)entries + 0x10);  // src: GUESS (medium)
        do {
            if (*slot != 0xFFFFFFFFFFFFFFFEull)
                break;
            ++index;
            slot += 5;
        } while (index <= count);
        cursor = (long long*)table;
    }
    while (cursor) {
        Struct_140e34760_head* head = (Struct_140e34760_head*)*cursor;  // src: GUESS (medium)
        if (!*cursor || (long long)index > head->sizeMask)
            break;
        Struct_140d403b0* item = (Struct_140d403b0*)*(char**)((long long)head + 0x28 * index + 0x30);  // src: GUESS (medium)
        if (item) {
            // ReleaseMovieHandle, then per-item teardown and virtual release via the global manager
            GFxTextParagraphFormat_FreeTabStops(((Struct_140e34760_item*)item)->paragraphFormat);
            GFxTextFormat_dtor(item);
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, item);
            head = (Struct_140e34760_head*)*cursor;
        }
        unsigned long long count2 = head->sizeMask;  // src: GUESS (medium)
        if ((long long)index <= (long long)count2 && ++index <= count2) {
            unsigned long long* slot2 = (unsigned long long*)((long long)head + 0x28 * index + 0x10);  // src: GUESS (medium)
            do {
                if (*slot2 != 0xFFFFFFFFFFFFFFFEull)
                    break;
                ++index;
                slot2 += 5;
            } while (index <= count2);
        }
    }
    // ReleaseRefCountedEntryTable on the table itself
    GHashSetBase_Clear_34980(table);
    // drop the refcount held at table[2] (low two bits are tag bits); free when it hits zero
    if (_InterlockedExchangeAdd((volatile long*)(((long long)table->unk10 & 0xFFFFFFFFFFFFFFFCull) + 8), -1) == 1)
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, (void*)((long long)table->unk10 & 0xFFFFFFFFFFFFFFFCull));
    // tail call: BSScaleformMovieLoadTask_ReleaseRecordTable (base teardown)
    return GHashSetBase_dtor_346b0(table);
}
