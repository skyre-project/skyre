// BShkbAnimationGraph: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BShkbAnimationGraph.h
#include "types/hkbCharacter.h"
#include "types/BShkbHkxDB__DBData.h"
#include "types/BShkbHkxDB__ProjectDBData.h"
#include "types/ShkbGraphVariableStore.h"
#include "types/BShkbAnimationGraph.h"
#include "types/BSSynchronizedClipGenerator.h"
#include <intrin.h>
#include "global_names.h"  // global names
#include <xmmintrin.h>
#include "types/BShkbGraphVariableValueTable.h"
#include "types/hkbBehaviorGraph.h"
#include "skd_ints.h"

namespace {
// Struct_140bca110_ownerRef: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140bca110_ownerRef {
    unsigned char _pad_0[0x28];
    long long unk28;  // 28
};
}

namespace {
// Struct_140bca110_x28: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140bca110_x28 {
    unsigned char _pad_0[0x20];
    long long unk20;  // 20
};
}

namespace {
// Struct_140bca110_ownerData: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140bca110_ownerData {
    unsigned char _pad_0[0x20];
    long long unk20;  // 20
};
static_assert(sizeof(Struct_140bca110_ownerData) == 0x28, "Struct_140bca110_ownerData layout");
}

namespace {
// Struct_140bca110_pool: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bca110_pool {
    unsigned char _pad_0[0x1F8];
    unsigned char unk1F8[0x30];         // 1F8  src: SHAPE (embedded object: address only)
    int unk228;                         // 228
};
static_assert(sizeof(Struct_140bca110_pool) == 0x22C, "Struct_140bca110_pool layout");
}
namespace {
// Struct_140bca110_newOwner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bca110_newOwner {
    unsigned char _pad_0[0xC];
    int unk0C;  // 0C
    unsigned char _pad_10[0x18];
    Struct_140bca110_ownerData* unk28;  // 28
};
static_assert(sizeof(Struct_140bca110_newOwner) == 0x30, "Struct_140bca110_newOwner layout");
}
namespace {
// Struct_140bca110_slot: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bca110_slot {
    unsigned char _pad_0[0x10];
    long long unk10;                    // 10
    int unk18;                          // 18
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140bca110_slot) == 0x20, "Struct_140bca110_slot layout");
}
extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long ms);
extern "C" void BSSynchronizedClipGeneratorUtils_FindEventFunctor_ctor(void* functor);  // 140bbc640
extern "C" void BSSynchronizedClipGeneratorUtils_FindEventFunctor_dtor(void* functor);  // 140bbc550
extern "C" void sub_140bbc660(void* cont, BSSynchronizedClipGenerator* ev, void* functor);
extern "C" void ReleaseAnimationOfClip(void* cont, BSSynchronizedClipGenerator* ev);  // 140bbc7c0
extern "C" void BSResource_EntryQueue_Push_c8620(void* pool, void* obj, unsigned n);  // 140bc8620
extern "C" void BSResource_DecRefAndRelease(void* old);  // 140bc8780
extern "C" void BShkbUtils_SetBindingTracksFromAnnotations(void* cont, unsigned idx, long long id, void* table, bool flag);  // 140bdff30
extern "C" char DAT_141a07e08[];
extern "C" char* DAT_1432045f0;
namespace {
struct Functor {
    void* vt;
    void* owner;
    char pad[0x40];
    Functor(void* o) {
        BSSynchronizedClipGeneratorUtils_FindEventFunctor_ctor(this);
        vt = BSHashMapEventFindFunctor_vftable;
        owner = o;
    }
    ~Functor() { BSSynchronizedClipGeneratorUtils_FindEventFunctor_dtor(this); }
};
}
// Opaque_140bcfbc0_extra: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140bcfbc0_extra;
extern "C" char BShkbUtils_AddActiveClips(char* a1, float a2, void* a3);  // 140bdfcb0
// Opaque_140bd5770_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140bd5770_ctx;
namespace {
// Struct_140bd5770_owner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bd5770_owner {
    unsigned char _pad_0[0x7C];
    unsigned int unk7C;  // 7C
    unsigned char _pad_80[0x8];
    void* unk88;  // 88
    unsigned char _pad_90[0x8];
    void* unk98;  // 98
};
static_assert(sizeof(Struct_140bd5770_owner) == 0xA0, "Struct_140bd5770_owner layout");
}
namespace {
// Struct_140bd5770_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of BShkbAnimationGraph at the same offsets
struct Struct_140bd5770_self {
    unsigned char _pad_0[0x200];
    void* projectDBData;                       // 200
    void* behaviorGraph;                       // 208
};
static_assert(sizeof(Struct_140bd5770_self) == 0x210, "Struct_140bd5770_self layout");
}
namespace {
// Struct_140bd5770_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bd5770_node {
    unsigned long long unk00;           // 00
    int unk08;                          // 08
    unsigned char _pad_C[0x4];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_140bd5770_node) == 0x18, "Struct_140bd5770_node layout");
}
extern "C" BShkbGraphVariableValueTable* BShkbUtils_GetCurrentVariableSetFromGraph(hkbBehaviorGraph* p);  // 140bdf360
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
namespace {
// Struct_140bd5830_owner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bd5830_owner {
    unsigned char _pad_0[0x7C];
    unsigned int unk7C;  // 7C
    unsigned char _pad_80[0x8];
    void* unk88;  // 88
    unsigned char _pad_90[0x8];
    void* unk98;  // 98
};
static_assert(sizeof(Struct_140bd5830_owner) == 0xA0, "Struct_140bd5830_owner layout");
}
namespace {
// Struct_140bd5830_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of BShkbAnimationGraph at the same offsets
struct Struct_140bd5830_self {
    unsigned char _pad_0[0x200];
    void* projectDBData;                       // 200
    void* behaviorGraph;                       // 208
};
static_assert(sizeof(Struct_140bd5830_self) == 0x210, "Struct_140bd5830_self layout");
}
namespace {
// Struct_140bd5830_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bd5830_node {
    unsigned long long unk00;           // 00
    int unk08;                          // 08
    unsigned char _pad_C[0x4];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_140bd5830_node) == 0x18, "Struct_140bd5830_node layout");
}

// sub_140bca110  name: BShkbAnimationGraph::SetAnimationForSlot  // src: LE_MAP (?SetAnimationForSlot@BShkbAnimationGraph@@QAE_NFPAVBSSynchronizedClipGenerator@@AAV?$BSTSmartPointer@V?$Entry@PAVDBData@BShkbHkxDB@@UCArgs@?$EntryDBTraits@UDBTraits@BShkbHkxDB@@V?$EntryDB@UDBTraits@BShkbHkxDB@@@BSResource@@@BSResource@@@BSResource@@UHandleOPol@?$EntryDBTraits@UDBTraits@BShkbHkxDB@@V?$EntryDB@UDBTraits@BShkbHkxDB@@@BSResource@@@2@@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.8, 2.2 above the next one)
// sub_140bca110 -- under the per-slot spin lock (bit 31 of the word at slot+0x18; 0x20-byte slots at table
// a1->+0x200->+0x40), rebind slot a2's owner reference to *a4 (or release it when *a4 is null), recompute the
// slot's owner count / owner id, update the dirty-bit set and the per-event refcount byte table via the
// container at a1+0xC0, then unlock and drop the replaced reference with a CAS decrement (queueing it to the
// pool at DAT_1432045f0 when it was the last strong ref). Returns whether the binding changed.
char BShkbAnimationGraph::SetAnimationForSlot(short slotIndex /* src: GUESS (medium) */, BSSynchronizedClipGenerator* clipGen /* src: GUESS (medium) */, long long* ownerRef /* src: GUESS (medium) */) {
    SKD_FN(140bca110);
    if (slotIndex < 0) return 0;
    ShkbGraphVariableStore* projectDB = (ShkbGraphVariableStore*)this->projectDBData;  // src: GUESS (medium)
    if ((unsigned)(unsigned short)slotIndex >= projectDB->animationSlots.size) return 0;
    unsigned spinCount = 0;  // src: GUESS (medium)
    long long ownerId = 0;  // src: GUESS (medium)
    unsigned slotU = (unsigned)(int)slotIndex;  // src: GUESS (high)
    Struct_140bca110_slot* slot = &((Struct_140bca110_slot*)projectDB->animationSlots.data)[slotU];  // src: GUESS (medium)
    long slotWord = slot->unk18;  // src: GUESS (medium)
    Struct_140bca110_newOwner* releasedRef = 0;  // src: GUESS (medium)
    Struct_140bca110_newOwner* newOwnerBits = (Struct_140bca110_newOwner*)*ownerRef;  // src: GUESS (medium)
    int ownerCount;  // src: GUESS (medium)
    for (;;) {
        ownerCount = slotWord & 0x7FFFFFFF;
        long casResult = _InterlockedCompareExchange((volatile long*)&slot->unk18, (slotWord & 0x7FFFFFFF) | 0x80000000, slotWord & 0x7FFFFFFF);  // src: GUESS (medium)
        bool casEq = (slotWord & 0x7FFFFFFF) == casResult;  // src: GUESS (medium)
        slotWord = casResult;
        if (casEq) break;
        if (spinCount >= 0x2710) {
            Sleep(1);
        } else {
            ++spinCount;
            Sleep(0);
        }
    }
    _mm_mfence();
    char changed = 1;  // src: GUESS (high)
    Struct_140bca110_newOwner* newOwner = (Struct_140bca110_newOwner*)*ownerRef;  // src: GUESS (medium)
    int flagWord = 0;  // src: GUESS (medium)
    Struct_140bca110_newOwner* oldOwner = (Struct_140bca110_newOwner*)slot->unk10;  // src: GUESS (medium)
    if (newOwner) {
        if (!oldOwner) {
            ownerCount = 1;
            BShkbHkxDB__DBData* newOwnerData = (BShkbHkxDB__DBData*)newOwner->unk28;  // src: GUESS (medium)
            if (newOwnerData) {
                newOwnerData->PlatformPrepare();
                newOwner = (Struct_140bca110_newOwner*)*ownerRef;
                ownerId = ((Struct_140bca110_x28*)(((Struct_140bca110_ownerRef*)(*ownerRef))->unk28))->unk20;
            }
            Struct_140bca110_newOwner* oldOwnerSwap = (Struct_140bca110_newOwner*)slot->unk10;  // src: GUESS (medium)
            if (newOwner != oldOwnerSwap) {
                *ownerRef = 0;
                slot->unk10 = (long long)newOwner;
                BSResource_DecRefAndRelease(oldOwnerSwap);
            }
        } else if (oldOwner == newOwner) {
            ++ownerCount;
            Struct_140bca110_ownerData* ownerData = newOwner->unk28;  // src: GUESS (medium)
            ownerId = ownerData ? ownerData->unk20 : 0;
        } else {
            changed = 0;
        }
    } else if (oldOwner) {
        if (!--ownerCount) {
            slot->unk10 = 0;
            releasedRef = oldOwner;
            BSResource_DecRefAndRelease(0);
            long long refNow = *ownerRef;  // src: GUESS (medium)
            long long prevOwner = slot->unk10;  // src: GUESS (medium)
            if (refNow != prevOwner) {
                *ownerRef = 0;
                slot->unk10 = refNow;
                BSResource_DecRefAndRelease((void*)prevOwner);
            }
        } else {
            Struct_140bca110_ownerData* ownerData = oldOwner->unk28;  // src: GUESS (medium)
            ownerId = ownerData ? ownerData->unk20 : 0;
        }
    }
    BShkbHkxDB__ProjectDBData* projectDB2 = this->projectDBData;  // src: GUESS (medium)
    unsigned long long wordIdx = slotU >> 5;  // src: GUESS (medium)
    char bitIdx = slotU & 0x1F;  // src: GUESS (medium)
    unsigned flagCount = projectDB2->annotatedSlotWordCount;  // src: GUESS (medium)
    if ((unsigned)wordIdx < flagCount) {
        if (flagCount == 1)
            flagWord = (*(int*)&projectDB2->annotatedSlotWords);
        else
            flagWord = ((int*)projectDB2->annotatedSlotWords)[wordIdx];
    }
    int bitMask = 1 << bitIdx;  // src: GUESS (medium)
    hkbCharacter* ownerSet = (hkbCharacter*)&this->characterInstance;  // src: GUESS (medium) [retyped ownerSet -> hkbCharacter: GUESS (confidence: medium), read off the code]
    BShkbUtils_SetBindingTracksFromAnnotations(ownerSet, slotU, ownerId, &projectDB2->nameToEventID, (bitMask & flagWord) == 0);
    if (ownerId) {
        ShkbGraphVariableStore* projectDB3 = (ShkbGraphVariableStore*)this->projectDBData;  // src: GUESS (medium)
        unsigned flagCount2 = projectDB3->unk68;  // src: GUESS (medium)
        if ((unsigned)wordIdx < flagCount2) {
            int* flagWordPtr;  // src: GUESS (medium)
            if (flagCount2 == 1)
                flagWordPtr = (int*)&projectDB3->unk60;
            else
                flagWordPtr = (int*)(&((unsigned int*)projectDB3->unk60)[wordIdx]);
            *flagWordPtr |= bitMask;
        }
    }
    if (clipGen) {
        short eventIndex = clipGen->animationBindingIndex;  // src: GUESS (medium)
        if (eventIndex >= 0) {
            ShkbGraphVariableStore* projectDB4 = (ShkbGraphVariableStore*)this->projectDBData;  // src: GUESS (medium)
            unsigned refIdx = eventIndex - (int)projectDB4->animationSlots.size;  // src: GUESS (medium)
            if (refIdx < projectDB4->extraAnimationUseCounts.size) {
                char* refTable = (char*)projectDB4->extraAnimationUseCounts.data;  // src: GUESS (medium)
                if (newOwnerBits) {
                    if (!*(refTable + refIdx)) {
                        Functor functor((char*)&projectDB4->eventIdMap);
                        sub_140bbc660(ownerSet, clipGen, &functor);
                        projectDB4 = (ShkbGraphVariableStore*)this->projectDBData;
                    }
                    ++*(unsigned char*)((char*)projectDB4->extraAnimationUseCounts.data + refIdx);
                } else {
                    char* refByte = refTable + refIdx;  // src: GUESS (medium)
                    if (*refByte) {
                        --*(unsigned char*)refByte;
                        if (!*(((char*)this->projectDBData->animationUseCounts.data) + refIdx))
                            ReleaseAnimationOfClip(ownerSet, clipGen);
                    }
                }
            }
        }
    }
    _mm_mfence();
    slot->unk18 = ownerCount;
    if (releasedRef) {
        Struct_140bca110_pool* pool = (Struct_140bca110_pool*)BSResource_EntryDB_BShkbHkxDB_pInstance;  // src: GUESS (medium)
        long refCount = releasedRef->unk0C;  // src: GUESS (medium)
        do {
            for (;;) {
                long refCountSnap = refCount;  // src: GUESS (medium)
                if (refCount == 0x30000001) break;
                refCount = _InterlockedCompareExchange((volatile long*)&releasedRef->unk0C, refCount - 1, refCount);
                if (refCount == refCountSnap) return changed;
            }
            refCount = _InterlockedCompareExchange((volatile long*)&releasedRef->unk0C, 0x40000000, 0x30000001);
        } while (refCount != 0x30000001);
        BSResource_EntryQueue_Push_c8620(&pool->unk1F8, releasedRef, pool->unk228 + 1);
    }
    return changed;  // src: GUESS (low)
}

// sub_140bcfbc0  name: BShkbAnimationGraph::UpdateWithInterpolationOffset  // src: GUESS (confidence: low) (takes max of two interpolationTimeOffsets clamped at zero, subtracts from time, forwards to characte)
char BShkbAnimationGraph::UpdateWithInterpolationOffset(float time /* src: GUESS (low) */, void* extra__p) {
    SKD_FN(140bcfbc0);
    Opaque_140bcfbc0_extra* extra /* src: GUESS (low) */ = (Opaque_140bcfbc0_extra*)extra__p;
    float offset1 = this->interpolationTimeOffsets[1];  // src: GUESS (medium)
    float offset0 = this->interpolationTimeOffsets[0];  // src: GUESS (medium)
    float maxOffset = _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(offset1), _mm_set_ss(offset0)));  // src: GUESS (medium)
    // clamp the larger offset at zero (max with 0.0f)
    maxOffset = _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(maxOffset), _mm_setzero_ps()));
    return BShkbUtils_AddActiveClips((char*)&this->characterInstance, time - maxOffset, extra);
}

// sub_140bd5770  name: BShkbAnimationGraph::GetVariableValue  // src: GUESS (confidence: medium) (calls GetLazyVariableValueSet, hashes key into owner's bucket chain, writes mapped dword to out_valu)
// Hash-table lookup: resolves *a2 via sub_140bdf360 and bucket chain, writes mapped dword to *a3.
char BShkbAnimationGraph::GetVariableValue_140bd5770(u64* key_ptr /* src: GUESS (medium) */, unsigned* out_value /* src: GUESS (medium) */, void* ctx__p) {
    SKD_FN(140bd5770);
    Struct_140bd5770_self* self /* src: GUESS (medium) */ = (Struct_140bd5770_self*)this;
    Opaque_140bd5770_ctx* ctx /* src: GUESS (low) */ = (Opaque_140bd5770_ctx*)ctx__p;
    // Lazy variable-value set lookup (GetLazyVariableValueSet); null means no set.
    BShkbGraphVariableValueTable* valueSet = (BShkbGraphVariableValueTable*)((void* (*)(char*, unsigned long long*, unsigned*, void*))BShkbUtils_GetCurrentVariableSetFromGraph)((char*)self->behaviorGraph, key_ptr, out_value, ctx);  // src: GUESS (medium)
    if (!valueSet)
        return 0;
    Struct_140bd5770_owner* owner = (Struct_140bd5770_owner*)self->projectDBData;  // src: GUESS (medium)
    unsigned hash;  // src: GUESS (medium)
    BSCRC32_CRC_8Bytes(&hash, *key_ptr);
    char* buckets = (char*)owner->unk98;  // src: GUESS (medium)
    if (!buckets)
        return 0;
    // Bucket entries are 0x18 bytes; walk the collision chain from the masked hash slot.
    Struct_140bd5770_node* node = (Struct_140bd5770_node*)(buckets + 0x18ULL * (hash & (unsigned)(owner->unk7C - 1)));  // src: GUESS (medium)
    if (!node->unk10)
        return 0;
    while (node->unk00 != *key_ptr) {
        node = (Struct_140bd5770_node*)node->unk10;
        if ((char*)node == (char*)owner->unk88)
            return 0;
    }
    int index = node->unk08;  // src: GUESS (medium)
    if (index < 0 || index >= valueSet->count)
        return 0;
    *out_value = ((unsigned*)valueSet->data)[node->unk08];
    return 1;
}

// sub_140bd5830  name: BShkbAnimationGraph::GetBoolVariable  // src: GUESS (confidence: medium) (hashes key into owner's bucket map, fetches lazy variable value set, writes a bool from its slot)
// sub_140bd5830: hash-chain lookup keyed by *key; on hit stores (entry->idx slot != 0) to *outFlag and returns 1.
char BShkbAnimationGraph::GetBoolVariable(u64* key /* src: GUESS (medium) */, bool* outFlag /* src: GUESS (medium) */, long long flags /* src: GUESS (low) */) {
    SKD_FN(140bd5830);
    Struct_140bd5830_self* self /* src: GUESS (medium) */ = (Struct_140bd5830_self*)this;
    BShkbGraphVariableValueTable* table = ((BShkbGraphVariableValueTable * (*)(char* p /* src: GUESS (low) */)) BShkbUtils_GetCurrentVariableSetFromGraph)((char*)self->behaviorGraph);  // src: GUESS (medium)
    if (!table)
        return 0;
    Struct_140bd5830_owner* owner = (Struct_140bd5830_owner*)self->projectDBData;  // src: GUESS (medium)
    unsigned hash;  // src: GUESS (medium)
    ((unsigned long long (*)(void* out /* src: GUESS (low) */, unsigned long long key /* src: GUESS (low) */))BSCRC32_CRC_8Bytes)(&hash, *key);
    char* buckets = (char*)owner->unk98;  // src: GUESS (medium)
    if (!buckets)
        return 0;
    unsigned long long idx = (unsigned long long)(owner->unk7C - 1) & (unsigned long long)hash;  // src: GUESS (medium)
    Struct_140bd5830_node* node = (Struct_140bd5830_node*)(buckets + idx * 0x18);  // src: GUESS (medium)
    if (!node->unk10)
        return 0;
    while (node->unk00 != *key) {
        node = (Struct_140bd5830_node*)node->unk10;
        if ((char*)node == (char*)owner->unk88)
            return 0;
    }
    int index = node->unk08;  // src: GUESS (medium)
    if (index < 0 || index >= table->count)
        return 0;
    *outFlag = ((unsigned*)table->data)[node->unk08] != 0;
    return 1;
}
