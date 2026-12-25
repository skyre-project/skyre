// name: GFxAmpViewStats::RegisterScriptFunction  // src: GUESS (confidence: high) (the library's declaration fits: handle, offset, name and length; FunctionInfoMap is the member at 18)
// Remembers the name of a function of ActionScript for the profiler, if it is not known yet.
#include "gfx_amp_stats.h"

extern "C" const char DAT_141a3b328[];  // vtable of GFxAmpFunctionDesc

namespace {
struct MapPosition {  // GHash::Iterator
    gfx::HashTable** table;             // 00  null if the key was not found
    long long index;                    // 08

    __forceinline bool IsEnd() const { return !table || !*table || index > (long long)(*table)->sizeMask; }
};
}  // namespace

extern "C" void GStringLH_ctor_fd1b0(gfx::String* text);  // 140cfd1b0: an empty string in the heap of its owner
extern "C" void BSFixedString_Set(gfx::String* text, const char* value);  // 140cfd440: GString::operator=
extern "C" void sub_140de9ca0(void** map, MapPosition* position, const unsigned long long* functionId);  // Find
extern "C" void sub_140deb6d0(void** map, const unsigned long long* functionId, AmpFunctionDesc* const* description);  // Set

static __forceinline AmpFunctionDesc* NewFunctionDesc(void* heapOwner) {
    auto* description = (AmpFunctionDesc*)gfx::Allocate(heapOwner, sizeof(AmpFunctionDesc), kAmpStatId);
    if (!description)
        return nullptr;
    *description = {};
    description->vtbl = DAT_141a3b328;
    description->refCount = 1;
    GStringLH_ctor_fd1b0(&description->name);
    return description;
}

extern "C" void sub_140deaea0(AmpViewStats* self, unsigned swdHandle, unsigned swfOffset, const char* name, unsigned length) {
    constexpr unsigned kActionScript2 = 2;
    const unsigned long long functionId = FunctionId(swdHandle, swfOffset);
    MapPosition position;
    sub_140de9ca0(&self->functionInfoMap, &position, &functionId);
    if (!position.IsEnd())
        return;

    AmpFunctionDesc* description = NewFunctionDesc(self);
    BSFixedString_Set(&description->name, name);
    description->length = length;
    description->fileId = 0;
    description->fileLine = 0;
    description->asVersion = kActionScript2;
    sub_140deb6d0(&self->functionInfoMap, &functionId, &description);
    gfx::ReleaseShared(description);
}
