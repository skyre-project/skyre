// name: GWaitConditionImpl::GetNewEvent  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.946; declared GWaitConditionImpl::EventPoolEntry * GWaitConditionImpl::GetNewEvent(void))
// An event that a thread can wait for: one from the pool, or a new one.
#include <windows.h>
#include "types/GWaitConditionImpl.h"
#include "gfx_text.h"
#include "global_names.h"  // global names

namespace {
struct EventPoolEntry {
    HANDLE event;                       // 00
    EventPoolEntry* next;               // 08
    EventPoolEntry* last;               // 10
};
static_assert(sizeof(EventPoolEntry) == 0x18, "layout");
}  // namespace

extern "C" EventPoolEntry* sub_140e143b0(GWaitConditionImpl* self) {
    auto*& freeEntries = *(EventPoolEntry**)&self->freeEvents;
    if (EventPoolEntry* entry = freeEntries) {
        freeEntries = entry->next;
        return entry;
    }
    using AllocateFunction = void* (*)(GMemoryHeap*, size_t size, const void* allocationInfo);
    auto allocate = (AllocateFunction)(*(GMemoryHeap_vtbl**)GMemory_pGlobalHeap)->Alloc_A;
    auto* entry = (EventPoolEntry*)allocate(GMemory_pGlobalHeap, sizeof(EventPoolEntry), nullptr);
    entry->next = nullptr;
    entry->last = nullptr;
    entry->event = CreateEventW(nullptr, TRUE, FALSE, nullptr);
    return entry;
}
