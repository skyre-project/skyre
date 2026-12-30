// name: LookupChanceWeightedRecordByType  // src: GUESS (confidence: low) (maps a type key to a table slot, scans the list, returns the first record whose byte at +8 beats a r)
// sub_1403af760: lookup of a per-type entry in a TLS-guarded table; returns first matching record pointer or 0.
#include "types/BSAnimationGraphEvent.h"
#include "skd_ints.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1403af760_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403af760_unk00 {
    unsigned char _pad_0[0x2A08];
    int initThreadEpoch;  // 2A08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403af760_unk00) == 0x2A0C, "Struct_1403af760_unk00 layout");
}

namespace {
// Struct_1403af760_tls: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403af760_tls {
    Struct_1403af760_unk00* tlsBlock;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403af760_tls) == 0x8, "Struct_1403af760_tls layout");
}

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
extern "C" unsigned int BSRandom_UnsignedInt(void* rng, unsigned int n);  // 140ce44e0
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" void AtExit_SharedRandomGenerator(void);  // 14173f640

extern "C" long long DAT_1431e0410;
extern "C" long long DAT_1431e0418;
extern "C" long long DAT_1431e0420;
extern "C" long long DAT_1431e0428;
extern "C" long long DAT_1431e0430;
extern "C" long long DAT_1431e0438;
extern "C" long long DAT_1431e0440;
extern "C" long long DAT_1431e0448;
extern "C" unsigned int DAT_14369a278;
extern "C" int DAT_14219f1dc;
extern "C" char DAT_14219e810[];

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
                Struct_1403af760_tls* tls = (Struct_1403af760_tls*)((char**)__readgsqword(0x58) + g_tls_index);  // src: GUESS (low) TLS slot
                while (1) {
                    Struct_1403af760_record* record = (Struct_1403af760_record*)*cur;  // src: GUESS (medium) candidate record
                    if (record) {
                        if (ImageSpaceEffectTemporalAA_Render_guard > tls->tlsBlock->initThreadEpoch) {
                            crt_Init_thread_header(&ImageSpaceEffectTemporalAA_Render_guard);
                            if (ImageSpaceEffectTemporalAA_Render_guard == -1) {
                                MersenneTwister_ctor(g_MersenneTwister);
                                crt_atexit(AtExit_SharedRandomGenerator);
                                crt_Init_thread_footer(&ImageSpaceEffectTemporalAA_Render_guard);
                            }
                        }
                        if (BSRandom_UnsignedInt(g_MersenneTwister, 0x64) < record->chance)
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
