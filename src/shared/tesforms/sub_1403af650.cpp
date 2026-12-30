// name: SelectWeightedRandomEntry  // src: GUESS (confidence: low) (indexes an 8-slot bucket array, rolls rand100 against each entry's weight byte at item[8], returns f)
// sub_1403af650: selects an entry from bucket a2 using a thread-safe lazy-initialized RNG
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1403af650_item: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403af650_item {
    unsigned long long unk00;           // 00
    unsigned char chance;                // 08  src: GUESS (medium)
    unsigned char _pad_9[0x7];
};
static_assert(sizeof(Struct_1403af650_item) == 0x10, "Struct_1403af650_item layout");
}

extern "C" char* MersenneTwister_ctor(void* a);  // 140ce4400
extern "C" unsigned int BSRandom_UnsignedInt(void* rng, unsigned int n);  // 140ce44e0
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" void AtExit_SharedRandomGenerator();  // 14173f640

extern "C" unsigned DAT_14219e810[];
extern "C" int DAT_14219f1dc;
extern "C" __declspec(thread) int _Init_thread_epoch;

namespace {
struct Bucket {
    uint8_t** data;
    uint64_t cap;
    uint32_t size;
};
}

extern "C" uint64_t sub_1403af650(Bucket** buckets /* src: GUESS (medium) */, uint32_t index /* src: GUESS (medium) */) {
    if (index > 7)
        return 0;
    Bucket* bucket = buckets[(int)index];  // src: GUESS (medium)
    if (!bucket)
        return 0;
    uint32_t count = bucket->size;  // src: GUESS (medium)
    if (!count)
        return 0;
    uint8_t** cur = bucket->data;  // src: GUESS (medium)
    uint8_t** end = cur + count;  // src: GUESS (medium)
    if (cur == end)
        return 0;

    // per-thread epoch; compared against the shared guard below
    int* tlsEpoch = &_Init_thread_epoch;  // src: GUESS (medium)
    try {
        do {
            Struct_1403af650_item* item = (Struct_1403af650_item*)*cur;  // src: GUESS (medium)
            if (item) {
                if (ImageSpaceEffectTemporalAA_Render_guard > *tlsEpoch) {
                    crt_Init_thread_header(&ImageSpaceEffectTemporalAA_Render_guard);
                    if (ImageSpaceEffectTemporalAA_Render_guard == -1) {
                        MersenneTwister_ctor(g_MersenneTwister);
                        crt_atexit(AtExit_SharedRandomGenerator);
                        crt_Init_thread_footer(&ImageSpaceEffectTemporalAA_Render_guard);
                    }
                }
                // roll 0..99 (RNG::NextUInt) against the entry weight at item[8]
                if (BSRandom_UnsignedInt(g_MersenneTwister, 100) < item->chance)
                    return item->unk00;
            }
            ++cur;
        } while (cur != end);
    } catch (...) {
        throw;
    }
    return 0;
}
