// name: GarbageCollector::Update  // src: LE_MAP (?Update@GarbageCollector@@QAEXXZ, matched within its source file (tools: small pool), confidence: medium: score 11.6, gap 6.0)
// Deletes objects that are no longer used, for a limited time in each frame. The eight kinds of garbage take turns: each gets one go,
// then those that had something to delete go on until the time is up or none of them finds anything more.
#include "bs_spin_lock.h"
#include "crt_static_once.h"
#include "types/GarbageCollector.h"
#include "global_names.h"  // global names

namespace {

constexpr int kNumKinds = 8;
constexpr float kShareOfFrame = 0.05f;
constexpr float kLargeShareOfFrame = 0.1f;

using Collect = int (*)(GarbageCollection* garbage);  // deletes one object; 0 if there was none

// Settings that are read once; only the last one matters here.
struct Settings {
    int unk0[4];
    bool usesLargeShare;  // 10
    bool unk11;
};

struct TimeLimit {
    long long start;
    long long allowed;
    bool IsOver() const;
};

}  // namespace

extern "C" Settings DAT_14219e5a0;
extern "C" int DAT_14219e5b4;  // its guard
extern "C" void MemoryLevelManager_ctor(Settings* settings);  // 140664910: its constructor
extern "C" void EmptyFunction_3e920(void);  // 14173e920: its destructor
extern "C" const Collect DAT_143230360[kNumKinds];
extern "C" unsigned DAT_1432303a0;  // the kind whose turn is next
extern "C" float DAT_1420ccad4;  // the wanted time for a frame
extern "C" void BSRecursiveLock_Lock(clib::BSSpinLock* lock, unsigned spins);  // 1401b4d80: BSSpinLock::Lock
extern "C" long long BSPrecisionTimer_GetTimer();  // 140ce43d0: the time now

__forceinline bool TimeLimit::IsOver() const {
    return BSPrecisionTimer_GetTimer() - start > allowed;
}

// One go for each kind; returns how many of them, listed in `busy`, had something to delete.
static __forceinline unsigned CollectOnce(GarbageCollector* self, const TimeLimit& limit, Collect (&busy)[kNumKinds]) {
    unsigned numBusy = 0;
    for (int i = 0; i < kNumKinds && !limit.IsOver(); ++i) {
        unsigned kind = g_GarbageCollector_Update_index;
        bool hadGarbage = g_GarbageCollector_data[kind](self->garbageCollection) != 0;
        kind = g_GarbageCollector_Update_index;
        if (hadGarbage)
            busy[numBusy++] = g_GarbageCollector_data[kind];
        g_GarbageCollector_Update_index = (kind + 1) % kNumKinds;
    }
    return numBusy;
}

// Goes round until the time is up, or until a whole round has found nothing.
static __forceinline void CollectInTurn(GarbageCollector* self, const TimeLimit& limit, const Collect* busy, unsigned numBusy) {
    unsigned current = 0;
    unsigned last = numBusy - 1;
    while (current != last) {
        unsigned kind = current;
        current = kind + 1 < numBusy ? kind + 1 : 0;
        if (busy[kind](self->garbageCollection)) {
            if (limit.IsOver())
                break;
            last = kind;
        }
    }
}

extern "C" void sub_14064e8a0(GarbageCollector* self) {
    BSRecursiveLock_Lock((clib::BSSpinLock*)self->garbageCollection, 0);
    InitStaticOnce(&PlayerCharacter_PositionPlayerExterior_guard, [] {
        MemoryLevelManager_ctor(&PlayerCharacter_PositionPlayerExterior_static_data);
        crt_atexit(EmptyFunction_3e920);
    });
    float share = PlayerCharacter_PositionPlayerExterior_static_data.usesLargeShare ? kLargeShareOfFrame : kShareOfFrame;
    TimeLimit limit;
    limit.start = BSPrecisionTimer_GetTimer();
    limit.allowed = BSPrecisionTimer_fFrequencyMS * share;

    Collect busy[kNumKinds] = {};
    unsigned numBusy = CollectOnce(self, limit, busy);
    if (!limit.IsOver() && numBusy)
        CollectInTurn(self, limit, busy, numBusy);
    spinlock::Unlock((clib::BSSpinLock*)self->garbageCollection);
}
