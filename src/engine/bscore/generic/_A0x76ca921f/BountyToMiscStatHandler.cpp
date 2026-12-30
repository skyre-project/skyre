// BountyToMiscStatHandler: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BountyToMiscStatHandler.h
#include "types/BountyToMiscStatHandler.h"
#include "types/_A0x76ca921f__BountyToMiscStatHandler.h"
#include "skd.h"
#include "global_names.h"  // global names
namespace {
// Struct_14066d870_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14066d870_entry {
    unsigned char _pad_0[0x14];
    unsigned int formID;  // 14  src: GUESS (medium)
    unsigned char _pad_18[0x40];
    unsigned int factionFlags;  // 58  src: GUESS (low)
};
static_assert(sizeof(Struct_14066d870_entry) == 0x5C, "Struct_14066d870_entry layout");
}
namespace {
struct Struct_14066d870_bucket;
}
namespace {
// Struct_14066d870_bucket: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14066d870_bucket {
    unsigned int key;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    unsigned char statName[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    Struct_14066d870_bucket* next;     // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14066d870_bucket) == 0x18, "Struct_14066d870_bucket layout");
}
namespace {
// Struct_14066d870_counters: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14066d870_counters {
    void* faction;                        // 00  src: GUESS (medium)
    int limit;                          // 08  src: GUESS (low)
    int previousBounty;                          // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_14066d870_counters) == 0x10, "Struct_14066d870_counters layout");
}
extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570
extern "C" void BSFixedString_Release(void*);  // 140eb1100
extern "C" void* BSFixedString_assign_b11e0(void* self, void* other);  // 140eb11e0
extern "C" bool MiscStatManager_QueryStat(const void* self, void* out);  // 14024a450
extern "C" int MiscStatManager_ModVal(void* self, int delta);  // 14024a230
extern "C" void ScriptEventSourceHolder_DispatchNamedEvent(void* self);  // 14024a380
extern "C" char DAT_1431a5298[];
extern "C" char DAT_1431a5290[];

// sub_14066d870  name: BountyToMiscStatHandler::ProcessEvent  // src: COMMONLIB (BSTEventSink<Bounty::Event>::ProcessEvent, slot 1 of vtable 141915868 by the exe's RTTI)
// sub_14066d870: hash-table lookup on a->key, then trims the two counters at a2 (returns 0).
BSEventNotifyControl BountyToMiscStatHandler::ProcessEvent(void* counters__p) {
    SKD_FN(14066d870);
    _A0x76ca921f__BountyToMiscStatHandler* self /* src: GUESS (medium) */ = (_A0x76ca921f__BountyToMiscStatHandler*)this;
    Struct_14066d870_counters* counters /* src: GUESS (low) */ = (Struct_14066d870_counters*)counters__p;
    unsigned long long lock[3];  // src: GUESS (low)
    int foundCount;  // src: GUESS (low)
    unsigned keyHash;  // src: GUESS (medium)
    lock[1] = 0xFFFFFFFFFFFFFFFEull;
    Struct_14066d870_entry* entry = (Struct_14066d870_entry*)counters->faction;  // src: GUESS (low)
    if (entry && !(((char*)entry)[0x58] & 1) && (entry->factionFlags & 0x40)) {
        lock[0] = 0;
        foundCount = 0;
        unsigned key = entry->formID;  // src: GUESS (medium)
        BSCRC32_CRC_4Bytes(&keyHash, key);
        char* bucketTable = (char*)self->statNameMapEntries;  // src: GUESS (low)
        if (bucketTable) {
            Struct_14066d870_bucket* bucket = (Struct_14066d870_bucket*)(bucketTable + 0x18ull * (keyHash & (unsigned)(self->statNameMapCapacity - 1)));  // src: GUESS (low)
            for (bool atEnd = bucket->next == nullptr; !atEnd;
                 atEnd = ((char*)bucket == (char*)self->statNameMapSentinel)) {
                if (bucket->key == key) {
                    BSFixedString_assign_b11e0(lock, &bucket->statName);
                    break;
                }
                bucket = bucket->next;
            }
        }
        if (MiscStatManager_QueryStat(lock, &foundCount))
            MiscStatManager_ModVal(lock, counters->limit - foundCount);
        int limit = counters->limit;  // src: GUESS (low)
        if (limit > foundCount) {
            ScriptEventSourceHolder_DispatchNamedEvent(lock);
            limit = counters->limit;
        }
        if (limit > counters->previousBounty) {
            keyHash = 0;
            MiscStatManager_QueryStat(TESTrackedEvents_strLargestBounty, &keyHash);
            int limit2 = counters->limit;  // src: GUESS (low)
            if (limit2 > (int)keyHash) {
                MiscStatManager_ModVal(TESTrackedEvents_strLargestBounty, limit2 - (int)keyHash);
                limit2 = counters->limit;
            }
            MiscStatManager_ModVal(TESTrackedEvents_strTotalBounty, limit2 - counters->previousBounty);
        }
        BSFixedString_Release(lock);
    }
    return BSEventNotifyControl::kContinue;
}
