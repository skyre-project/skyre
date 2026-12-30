// name: Actor::UpdateDecayingEntryWeights  // src: GUESS (confidence: low) (decays and recovers per-entry weights over a 0xA8-byte array on a time-delta timer, reset to 0.1s)
// sub_140821ec0: periodic update of entry weights based on elapsed time
#include <stdint.h>
#include <intrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_140821ec0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140821ec0_entry {
    unsigned char _pad_0[0x4];
    int rate;                          // 04  src: GUESS (low)
    float next;                        // 08  src: GUESS (low)
    unsigned char _pad_C[0x80];
    float lastLostTime;                        // 8C  src: GUESS (low)
    float earliestTime;                        // 90  src: GUESS (low)
    float latestTime;                        // 94  src: GUESS (low)
    float lastAttackedTime;                        // 98  src: GUESS (medium)
    float lastDetectedTime;                        // 9C  src: GUESS (medium)
    unsigned char _pad_A0[0x6];
    unsigned char stateBits;  // A6  src: GUESS (low)
    unsigned char _pad_A7[0x1];
};
static_assert(sizeof(Struct_140821ec0_entry) == 0xA8, "Struct_140821ec0_entry layout");
}

namespace {
// Struct_140821ec0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140821ec0_self {
    unsigned char _pad_0[0x8];
    void* entries;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned int count;  // 18  src: GUESS (low)
    unsigned char _pad_1C[0xA4];
    float now;                        // C0  src: GUESS (low)
    float updateDelay;                        // C4  src: GUESS (medium)
};
static_assert(sizeof(Struct_140821ec0_self) == 0xC8, "Struct_140821ec0_self layout");
}

extern "C" float DAT_14324430c;
extern "C" float DAT_141b5bde4;
extern "C" float DAT_1417f4248;
extern "C" float DAT_1420a37f0;
extern "C" float DAT_1420a3868;
extern "C" float DAT_1420a3880;
extern "C" float DAT_1420a3898;
extern "C" float DAT_1420a38b0;
extern "C" float DAT_1420a38c8;
extern "C" float DAT_1420a38e0;
extern "C" float DAT_1420a38f8;

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_140821ec0(Struct_140821ec0_self* self /* src: GUESS (medium) */) {
    float now = AITimer_fTimer;  // src: GUESS (medium) current time
    float dt = now - self->now;  // src: GUESS (medium) time since last update
    if (dt <= self->updateDelay)
        return;

    float zero = 0.0f;  // src: GUESS (medium) zero constant
    float defDt = kFloat_0p1;  // src: GUESS (low) default interval
    if (self->updateDelay == 0.0f)
        dt = defDt;

    unsigned int count = self->count;  // src: GUESS (medium) number of entries
    if (count) {
        uintptr_t off = 0;  // src: GUESS (medium) byte offset into entry array
        float sentinel = kFloat_NegMax;  // src: GUESS (low) sentinel value
        u64 rem = count;  // src: GUESS (high) remaining loop count
        do {
            char* base = (char*)self->entries;  // src: GUESS (medium) entry array
            Struct_140821ec0_entry* entry = (Struct_140821ec0_entry*)(base + off);  // src: GUESS (medium) current entry
            int rate = entry->rate;  // src: GUESS (medium) rate
            if (rate >= 0 && entry->next > zero) {
                float cur = entry->next;  // src: GUESS (medium) current weight
                float floorVal = (rate == 0) ? defDt : zero;  // src: GUESS (low) lower clamp
                float next = cur - ((float)rate * fCombatStealthPointDrainMult) * dt;  // src: GUESS (medium) decayed weight
                entry->next = (next > floorVal) ? next : floorVal;
                now = AITimer_fTimer;
            } else {
                if ((entry->stateBits >> 1) & 1) {
                    float cur = entry->next;  // src: GUESS (medium) current weight
                    if (cur < fCombatStealthPointMax) {
                        float sinceLatest = now - entry->latestTime;  // src: GUESS (low) time delta
                        float sinceEarliest = now - entry->earliestTime;  // src: GUESS (low) time delta
                        float minD = (sinceLatest < sinceEarliest) ? sinceLatest : sinceEarliest;  // src: GUESS (low) smaller delta
                        float thresh = (sentinel == entry->lastLostTime) ? fCombatStealthPointRegenAlertWaitTime : fCombatStealthPointRegenLostWaitTime;  // src: GUESS (low) threshold
                        if (minD > thresh &&
                            (now - entry->lastAttackedTime) > fCombatStealthPointRegenAttackedWaitTime &&
                            (now - entry->lastDetectedTime) > fCombatStealthPointRegenDetectedEventWaitTime) {
                            float step = (float)(-rate) * fCombatStealthPointRegenMult;  // src: GUESS (low) recovery step
                            float maxStep = fCombatStealthPointRegenMin;  // src: GUESS (low) minimum step
                            if (step < maxStep)
                                step = maxStep;
                            float next = step * dt + cur;  // src: GUESS (low) recovered weight
                            float cap = fCombatStealthPointMax;  // src: GUESS (low) upper clamp
                            if (next > cap)
                                next = cap;
                            entry->next = next;
                            now = AITimer_fTimer;
                        }
                    }
                }
            }
            off += 0xA8;  // entry stride
            --rem;
        } while (rem);
    }
    self->now = now;
    *(uint32_t*)&self->updateDelay = 0x3DCCCCCDu;  // 0.1f as bits
}
