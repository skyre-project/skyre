// name: LookupChanceWeightedRecordByType  // src: GUESS (confidence: low) (maps a type key to a table slot, scans the list, returns the first record whose byte at +8 beats a r)
// sub_1403af760: lookup of a per-type entry in a TLS-guarded table; returns first matching record pointer or 0.
#include "types/BSAnimationGraphEvent.h"
#include "skd_ints.h"
#include <intrin.h>
#include "global_names.h"  // global names
#include "singletons.h"

namespace {
// Struct_1403af760_list: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403af760_list {
    void* entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int count;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1403af760_list) == 0x18, "Struct_1403af760_list layout");
}

namespace {
// Struct_1403af760_record: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403af760_record {
    long long item;                    // 00  src: GUESS (medium)
    unsigned char chance;                // 08  src: GUESS (medium)
    unsigned char _pad_9[0x7];
};
static_assert(sizeof(Struct_1403af760_record) == 0x10, "Struct_1403af760_record layout");
}

extern "C" char* MersenneTwister_ctor(void* a);  // 140ce4400
extern "C" unsigned int BSRandom_UnsignedInt(BSRandom* rng, unsigned int n);  // 140ce44e0

extern "C" long long DAT_1431e0410;
extern "C" long long DAT_1431e0418;
extern "C" long long DAT_1431e0420;
extern "C" long long DAT_1431e0428;
extern "C" long long DAT_1431e0430;
extern "C" long long DAT_1431e0438;
extern "C" long long DAT_1431e0440;
extern "C" long long DAT_1431e0448;

extern "C" long long sub_1403af760(char* table /* src: GUESS (medium) */, BSAnimationGraphEvent* typeKey /* src: GUESS (medium) */) {
    long long result = 0;  // src: GUESS (high) returned unchanged on a miss
    long long key = (long long)typeKey->tag.data;  // src: GUESS (medium)
    s64 slotOffset;  // src: GUESS (medium) offset into table selected by key
    if (key == g_strEnumIdle) {
        slotOffset = 0;
    } else if (key == g_strEnumAware) {
        slotOffset = 8;
    } else if (key == g_strEnumAttack) {
        slotOffset = 0x10;
    } else if (key == g_strEnumHit) {
        slotOffset = 0x18;
    } else if (key == g_strEnumDeath) {
        slotOffset = 0x20;
    } else if (key == g_strEnumWeapon) {
        slotOffset = 0x28;
    } else if (key == g_strEnumMovement) {
        slotOffset = 0x30;
    } else {
        if (key != g_strEnumAwake)
            return result;
        slotOffset = 0x38;
    }
    Struct_1403af760_list* list = (Struct_1403af760_list*)*(char**)(table + slotOffset);  // src: GUESS (medium) entry list head
    if (list) {
        unsigned count = list->count;  // src: GUESS (medium) element count
        if (count) {
            unsigned char** cur = (unsigned char**)list->entries;  // src: GUESS (medium) element iterator
            unsigned char** end = cur + count;  // src: GUESS (medium) end iterator
            if (cur != end) {
                while (1) {
                    Struct_1403af760_record* record = (Struct_1403af760_record*)*cur;  // src: GUESS (medium) candidate record
                    if (record) {
                        BSRandom* random = QInstance<BSRandom>();
                        if (BSRandom_UnsignedInt(random, 0x64) < record->chance)
                            return record->item;
                    }
                    if (++cur == end)
                        return result;
                }
            }
        }
    }
    return result;
}
