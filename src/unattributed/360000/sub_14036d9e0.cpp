// name: SendEventToGraphListeners  // src: GUESS (confidence: medium) (called only by the console command RecvAnimEvent, which prints an error when it returns false)
// sub_14036d9e0: tells the listeners of all animation graphs of a reference that the graphs raised an event, without playing anything.
#include "bst_array_push.h"
#include "game_memory.h"
#include "bs_spin_lock.h"
#include "types/BSAnimationGraphEvent.h"
#include "types/BSAnimationGraphManager.h"
#include "types/BShkbAnimationGraph.h"
#include "types/TESObjectREFR.h"

extern "C" const char** InputEvent_QUserEvent_7eed0();  // 14017eed0: the empty BSFixedString
extern "C" void* BSAutoLock_BSSpinLock_ctor(void* guard, void* lock);  // 140199fa0: BSSpinLockGuard: locks
extern "C" int ListenerSet_PumpDeferred(void* eventSource, void* event);  // 1402fa4b0: BSTEventSource<BSAnimationGraphEvent>::SendEvent
extern "C" void* BSFixedString_ctor_b0f90(void* string, const char* text);  // 140eb0f90: BSFixedString(const char*)
extern "C" void* BSFixedString_ctor_b1040(void* string, void* other);  // 140eb1040: BSFixedString(const BSFixedString&)
extern "C" void BSFixedString_Release(void* string);  // 140eb1100: ~BSFixedString
extern "C" void* BSFixedString_assign_b11e0(void* string, void* other);  // 140eb11e0: BSFixedString::operator=

namespace {
const unsigned int kAllocationTag_Animation = 0x3A;  // src: GUESS (confidence: low) (animation code runs under it)
const int kLocalItems = (int)0x80000000;  // BSTSmallArray: the items are in the array itself

struct FixedString {  // BSFixedString
    const char* text;

    __forceinline explicit FixedString(const char* source) {
        BSFixedString_ctor_b0f90(&text, source);
        if (!source)
            BSFixedString_assign_b11e0(&text, InputEvent_QUserEvent_7eed0());
    }
    __forceinline FixedString(const FixedString& other) { BSFixedString_ctor_b1040(&text, (void*)&other.text); }
    __forceinline ~FixedString() { BSFixedString_Release(&text); }
};

struct GraphEvent {  // BSAnimationGraphEvent, owning its strings
    FixedString tag;
    TESObjectREFR* holder;
    FixedString payload;
};
static_assert(sizeof(GraphEvent) == sizeof(BSAnimationGraphEvent), "GraphEvent layout");

struct SpinLockGuard {  // BSSpinLockGuard
    spinlock::ScopedUnlock unlock;
    __forceinline explicit SpinLockGuard(clib::BSSpinLock* lock) { BSAutoLock_BSSpinLock_ctor(&unlock.lock, lock); }
};

__forceinline BShkbAnimationGraph* GraphAt(const BSAnimationGraphManager* manager, unsigned int index) {
    auto* const* graphs = (int)manager->graphs.capacity & kLocalItems ? (BShkbAnimationGraph* const*)manager->graphs.local
                                                                      : (BShkbAnimationGraph* const*)manager->graphs.data;
    return graphs[index];
}

// Returns false if the manager has no graphs.
__forceinline bool CollectEventSources(BSAnimationGraphManager* manager, bstarray::ScrapArray<void*>& sources) {
    bool found = false;
    game::AllocationTag tag(kAllocationTag_Animation);
    SpinLockGuard guard(&manager->updateLock);
    for (unsigned int i = 0; i < manager->graphs.size; ++i) {
        if (BShkbAnimationGraph* graph = GraphAt(manager, i)) {
            sources.PushBack(&graph->__vftable_BSTEventSource_);
            found = true;
        }
    }
    return found;
}

__forceinline void SendEvent(void* source, const char* tagText, const char* payloadText, TESObjectREFR* holder) {
    const FixedString payload(payloadText);
    const FixedString tag(tagText);
    const GraphEvent event = {tag, holder, payload};
    ListenerSet_PumpDeferred(source, (void*)&event);
}
}

extern "C" bool sub_14036d9e0(BSAnimationGraphManager* const* manager /* src: GUESS (high) */, const char* tag /* src: GUESS (high) */,
                              const char* payload /* src: GUESS (high) */, TESObjectREFR* holder /* src: GUESS (high) */) {
    if (!*manager)
        return false;
    bstarray::ScrapArray<void*> sources;  // src: GUESS (high)
    sources.Reserve(2);
    if (!CollectEventSources(*manager, sources))
        return false;
    for (unsigned int i = 0; i < sources.size; ++i)
        SendEvent(sources.items[i], tag, payload, holder);
    return true;
}
