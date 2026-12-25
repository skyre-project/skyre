// name: GFxAmpViewStats::AddMarker  // src: SCALEFORM_SDK (GFxAmpViewStats.h declares void AddMarker(const char* markerType) and the member GStringHashLH<UInt32> Markers; matched by what it does: the ActionScript extension that sets a marker, sub_140dc6480 / sub_140dc7180, calls it)
// sub_140de7f50: Counts a profiler marker of this kind: one more if the kind is known, else it is added with the count 1.
#include "gfx_local.h"
#include "gfx_string_hash.h"

namespace {

struct ViewStats {  // GFxAmpViewStats as this function uses it; src: SHAPE
    char unk00[0xF8];                   // 00
    gfx::HashTable* Markers;            // F8  GStringHashLH<UInt32>  // src: SCALEFORM_SDK (member name)
};
static_assert(offsetof(ViewStats, Markers) == 0xF8, "GFxAmpViewStats layout");

using MarkerEntry = gfx::StringEntry<unsigned>;
static_assert(sizeof(MarkerEntry) == 0x20, "layout");

}  // namespace

// GHashSetBase::add: puts a key that is not in the table yet into it (the table grows when needed)
extern "C" void GHashSetBase_GHashNode_GString_UInt32_add_GStringHashLH_UInt32(gfx::HashTable** table, void* heapOwner, const gfx::StringAndValue<unsigned>* item, size_t hash);  // 140de6e20

extern "C" void sub_140de7f50(ViewStats* self, const char* markerType /* src: SCALEFORM_SDK */) {
    MarkerEntry* found;
    {
        const gfx::LocalString key(markerType);
        found = self->Markers ? gfx::FindString<unsigned>(self->Markers, &key, gfx::HashOfString(&key)) : nullptr;
    }
    if (found) {
        ++found->value;
        return;
    }
    const unsigned one = 1;
    const gfx::LocalString key(markerType);
    const gfx::StringAndValue<unsigned> item = {&key, &one};
    GHashSetBase_GHashNode_GString_UInt32_add_GStringHashLH_UInt32(&self->Markers, &self->Markers, &item, gfx::HashOfString(&key));
}
