// name: `anonymous namespace'::GetActorKnowledge_Util  // src: FO4_PDB (?GetActorKnowledge_Util@?A0xf61606d9@@YAPEAVActorKnowledge@@AEAUHighProcessData@@PEAVActor@@@Z, matched within its source file (tools: small pool), confidence: medium: score 12.2, gap 8.8)
// sub_14071e100 -- locked binary search (lock at P+0x238) of a sorted array of 16-byte {u32 key, ..., ptr@+8}
// entries (data @+0x220, count @+0x230) for the key stored at ref+0x14; returns the entry's pointer or 0.
#include "types/ActorKnowledge.h"
#include "types/HighProcessData.h"
#include "types/TESObjectREFR.h"
#include "field_vcall_ref_lock_dyn_cast.h"

namespace {
// Struct_HighProcessData_knowledgeArray_data_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_HighProcessData_knowledgeArray_data_el {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0x4];
    unsigned long long unk08;  // 08
};
}

BSA33_DEFINE_LOCKG(LockG, BSReadWriteLock_LockForRead, BSReadWriteLock_UnlockForRead)

extern "C" ActorKnowledge* sub_14071e100(HighProcessData* self, TESObjectREFR* ref /* src: GUESS (medium) (object whose formID is the lookup key) */) {
    LockG g((char*)&self->knowledgeLock);  // src: GUESS (low) (scope guard for the read lock)
    ActorKnowledge* ret = 0;  // src: GUESS (medium) (returned entry pointer or 0) [retyped ret -> ActorKnowledge: GUESS (confidence: low), read off the code]
    int cnt = self->knowledgeArray.size;  // src: GUESS (medium) (entry count)
    if (cnt != 0) {
        int lo = 0;  // src: GUESS (medium) (binary search low bound)
        int hi = cnt - 1;  // src: GUESS (medium) (binary search high bound)
        int found = -1;  // src: GUESS (medium) (index of match, -1 if none)
        uint32_t key = ref->formID;  // src: GUESS (medium) (lookup key, the reference's formID)
        char* arr = ((char*)self->knowledgeArray.data);  // src: GUESS (medium) (sorted entry array base)
        while (lo <= hi) {
            int mid = ((hi - lo) >> 1) + lo;  // src: GUESS (high) (midpoint of [lo, hi])
            uint32_t entryKey = *(uint32_t*)&((Struct_HighProcessData_knowledgeArray_data_el*)arr)[(unsigned long long)(unsigned)mid].unk00;  // src: GUESS (medium) (key of entry at mid)
            if (entryKey < key)
                lo = mid + 1;
            else if (key < entryKey)
                hi = mid - 1;
            else {
                found = mid;
                break;
            }
        }
        if (found != -1)
            ret = (ActorKnowledge*)((Struct_HighProcessData_knowledgeArray_data_el*)arr)[(unsigned long long)(unsigned)found].unk08;
    }
    return ret;
}
