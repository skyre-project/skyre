// name: CompletionTask::OnCompletion  // src: GUESS (confidence: low) (the log text "Call to OnCompletion with m_callback null" is in this function; the class is not known)
// sub_1413a56d0: finishes a completion callback. If a callback is held, it is handed to the queue of the active slot of the
// shared group (under its locks), and released directly when there is no group. If none is held, it logs the error.

#include <cstddef>
#include "global_names.h"  // global names

namespace {

// DeferredCall: one owned callback and the function that releases it; src: SHAPE (class not known)
struct Struct_1413a56d0_deferredCall {
    void* object;                       // 00
    void (*invoke)(void*);              // 08
};
static_assert(sizeof(Struct_1413a56d0_deferredCall) == 0x10, "Struct_1413a56d0_deferredCall layout");

// DeferredVector: a std::vector of DeferredCall as the active slot holds it; src: SHAPE (MSVC vector layout, first/last/end)
struct Struct_1413a56d0_deferredVector {
    Struct_1413a56d0_deferredCall* first;  // 00
    Struct_1413a56d0_deferredCall* last;   // 08
    Struct_1413a56d0_deferredCall* end;    // 10
};
static_assert(sizeof(Struct_1413a56d0_deferredVector) == 0x18, "Struct_1413a56d0_deferredVector layout");

// Struct_1413a59a0_slot: one slot of the group, found from the group base by its active index; src: SHAPE (class not known)
struct Struct_1413a59a0_slot {
    unsigned char _pad_0[0x10];
    unsigned char lock[0x28];                 // 10  critical section
    Struct_1413a56d0_deferredVector pending;  // 38  the queue of callbacks waiting to be released
};
static_assert(offsetof(Struct_1413a59a0_slot, lock) == 0x10, "Struct_1413a59a0_slot lock");
static_assert(offsetof(Struct_1413a59a0_slot, pending) == 0x38, "Struct_1413a59a0_slot pending");

// Struct_1413a59a0_group: the shared table the callbacks are queued in, at self+0x148; src: SHAPE (class not known)
struct Struct_1413a59a0_group {
    unsigned char _pad_0[0x8];
    int activeIndex;  // 08  slot number, the slot is found by shifting it by 6 from the group base
    unsigned char _pad_c[0x4];
    unsigned char lockA[0x28];  // 10  critical section, taken first
    unsigned char _pad_38[0x18];
    unsigned char lockB[0x28];  // 50  critical section, taken second
};
static_assert(offsetof(Struct_1413a59a0_group, activeIndex) == 0x8, "Struct_1413a59a0_group activeIndex");
static_assert(offsetof(Struct_1413a59a0_group, lockA) == 0x10, "Struct_1413a59a0_group lockA");
static_assert(offsetof(Struct_1413a59a0_group, lockB) == 0x50, "Struct_1413a59a0_group lockB");

// Struct_1413a59a0_owned: the callback object held at self+0x150 (m_callback); src: SHAPE (class not known)
struct Struct_1413a59a0_owned {
    void** vtbl;  // 00
    unsigned char _pad_8[0x88];
    unsigned long long unk90;  // 90  state word; set to 0x200000000000B when the flag at self+0x165 is set; src: GUESS (confidence: low)
};
static_assert(offsetof(Struct_1413a59a0_owned, unk90) == 0x90, "Struct_1413a59a0_owned unk90");

// Struct_1413a59a0_self: the object the completion belongs to; src: SHAPE (shared with sub_1413a59a0.cpp; only the fields this function uses)
struct Struct_1413a59a0_self {
    unsigned char _pad_0[0x148];
    Struct_1413a59a0_group* group;      // 148  shared callback table, null when there is none; src: GUESS (confidence: medium)
    Struct_1413a59a0_owned* owned;      // 150  m_callback; src: GUESS (confidence: high) (the log text names it)
    unsigned char _pad_158[0xD];
    unsigned char flag165;  // 165  when set, the callback's state word is set first; src: GUESS (confidence: medium)
    unsigned char _pad_166[0x2];
};
static_assert(offsetof(Struct_1413a59a0_self, group) == 0x148, "Struct_1413a59a0_self group");
static_assert(offsetof(Struct_1413a59a0_self, owned) == 0x150, "Struct_1413a59a0_self owned");
static_assert(offsetof(Struct_1413a59a0_self, flag165) == 0x165, "Struct_1413a59a0_self flag165");
static_assert(sizeof(Struct_1413a59a0_self) == 0x168, "Struct_1413a59a0_self layout");

__forceinline Struct_1413a59a0_slot* ActiveSlot(Struct_1413a59a0_group* group) {
    return (Struct_1413a59a0_slot*)((unsigned char*)group + ((long long)group->activeIndex << 6));
}

}  // namespace

// Log channel used by the report below; src: GUESS (confidence: medium)
extern "C" unsigned int DAT_1420d5020;
// Message text for the missing-callback report; src: GUESS (confidence: high) (passed to both log calls)
extern "C" const char DAT_141b025d0[];

extern "C" bool bnet_Logger_IsMuted(unsigned int a, unsigned int b);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" unsigned int bnet_Logger_GetCategoryLevel(unsigned int a);  // 14128c340
extern "C" bool bnet_Logger_GoesToReport(int level, unsigned int channel);  // 14128c1a0
extern "C" void bnet_Log_BDK_Network_f8170(int level, const char* text, ...);  // 1412f8170
extern "C" void bnet_ReportLog_bdk_network_f81e0(int level, const char* text, ...);  // 1412f81e0
// critical section enter and leave (Hex-Rays names them EnterCriticalSection and LeaveCriticalSection); src: GUESS (confidence: high)
extern "C" void bnet_CriticalSection_Lock(void* criticalSection);  // 1412ed490
extern "C" void bnet_CriticalSection_Unlock(void* criticalSection);  // 1412ed4a0
// std::vector emplace-with-reallocate for DeferredCall; src: GUESS (confidence: high)
extern "C" void std_vector_Emplace_reallocate_dbc10(void* vec, void* pos, void* rec);  // 1412dbc10
// the release stub stored as the invoke pointer; a code address; src: GUESS (confidence: medium)
extern "C" void bnet_DeleteObject_09e30(void* object);  // 141309e30

namespace {

// Reports that a completion ran with no callback held; the log calls are only made when the channel is not yet set up.
__forceinline void ReportMissingCallback() {
    if (bnet_Logger_IsMuted(g_bnet_WebSocketJob_CheckReceiveFrame_index, 4))
        return;
    if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel(g_bnet_WebSocketJob_CheckReceiveFrame_index) <= 4)
        bnet_Log_BDK_Network_f8170(4, str_CallToOnCompletionWithMCallbackNull);
    if (bnet_Logger_GoesToReport(4, g_bnet_WebSocketJob_CheckReceiveFrame_index))
        bnet_ReportLog_bdk_network_f81e0(4, str_CallToOnCompletionWithMCallbackNull);
}

}  // namespace

extern "C" void sub_1413a56d0(Struct_1413a59a0_self* self /* src: GUESS (high) */) {
    if (self->owned == nullptr) {
        ReportMissingCallback();
        return;
    }

    Struct_1413a59a0_owned* owned = self->owned;
    if (self->flag165)
        owned->unk90 = 0x200000000000BULL;
    self->owned = nullptr;

    // The callback and the function that releases it; the queue may take it over.
    Struct_1413a56d0_deferredCall pending = {owned, bnet_DeleteObject_09e30};

    Struct_1413a59a0_group* group = self->group;
    if (group) {
        bnet_CriticalSection_Lock(group->lockA);
        bnet_CriticalSection_Lock(group->lockB);
        Struct_1413a59a0_slot* slot = ActiveSlot(group);
        bnet_CriticalSection_Lock(slot->lock);
        if (slot->pending.last == slot->pending.end) {
            std_vector_Emplace_reallocate_dbc10(&slot->pending, slot->pending.last, &pending);
        } else {
            slot->pending.last->object = pending.object;
            slot->pending.last->invoke = pending.invoke;
            pending.object = nullptr;
            pending.invoke = nullptr;
            slot->pending.last += 1;
        }
        bnet_CriticalSection_Unlock(slot->lock);
        bnet_CriticalSection_Unlock(group->lockB);
        bnet_CriticalSection_Unlock(group->lockA);
    } else {
        ((void (*)(void*))owned->vtbl[1])(owned);
    }

    if (pending.invoke)
        pending.invoke(pending.object);
}
