// AppResourceCaching___A0xae50f340__Manager: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/AppResourceCaching___A0xae50f340__Manager.h
#include "app_resource_caching.h"
#include "types/BSResource__NameFoundEvent.h"

namespace {
struct DirectoryEntry {
    uint32_t directory;    // 00  src: GUESS (high)
    uint32_t priority;     // 04  src: GUESS (high)
    DirectoryEntry* next;  // 08  src: GUESS (high)
};
static_assert(sizeof(DirectoryEntry) == 0x10, "DirectoryEntry layout");
}
extern "C" void operator_delete_sized(void*, unsigned long long) throw(...);  // 1415a743c
namespace {
__forceinline void Free(void* memory, size_t size) noexcept { operator_delete_sized(memory, size); }
}

// sub_14063cd20  name: AppResourceCaching::`anonymous namespace'::Manager::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSTEventSink<BSResource::NameFoundEvent>; the LE vtable of the class has the same number of slots and this function there; 1 of 1 other sourced functions in this slot have the name)
AppResourceCaching___A0xae50f340__Manager* AppResourceCaching___A0xae50f340__Manager::Destruct_14063cd20(unsigned int releaseMemory /* src: GUESS (medium) (bit 0 gates the final delete) */) {
    SKD_FN(14063cd20);
    ((app_resource_caching::Manager*)this)->~Manager();
    if (releaseMemory & 1)
        Free(this, sizeof(*this));
    return this;  // src: GUESS (low)
}

// sub_14063d780  name: AppResourceCaching::`anonymous namespace'::Manager::ProcessEvent  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of BSTEventSink<BSResource::NameFoundEvent>; LE's vtable, and Fallout 4's class declares it; against the other functions here: BSWin32Audio_FixSoundPath)
// Caches a file that was found if its directory is one of the registered ones.
BSEventNotifyControl AppResourceCaching___A0xae50f340__Manager::ProcessEvent(BSResource__NameFoundEvent* event /* src: GUESS (high) */) {
    SKD_FN(14063d780);
    const uint32_t directory = *(const uint32_t*)event->id->dirCRC;
    if (directory != lastDir) {  // else the answer is the same as last time
        lastDir = directory;
        bool found = false;
        if (DirectoryEntry* entries = (DirectoryEntry*)directoryMap.entries) {
            DirectoryEntry* entry = &entries[directory & (directoryMap.capacity - 1)];
            if (entry->next) {
                do {
                    if (entry->directory == directory) {
                        lastDirPriority = entry->priority;
                        found = true;
                        break;
                    }
                    entry = entry->next;
                } while (entry != directoryMap.sentinel);
            }
        }
        isElement = found;
    }
    if (isElement) {
        char normalized[272];
        app_resource_caching::Normalize(normalized, event->path);
        AppResourceCaching_Manager_AddOp(this, normalized, event->location, lastDirPriority);
    }
    return BSEventNotifyControl::kContinue;
}
