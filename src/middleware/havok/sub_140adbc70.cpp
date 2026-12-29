// name: hkbBindable::CacheBindablesCollector::`scalar deleting destructor'  // src: LE_MAP (??_GCacheBindablesCollector@hkbBindable@@UAEPAXI@Z, API3 amb_w1 Haiku 5.5 pick c1 (vtable, matcher candidates, single-name LE address; class precision on held-out truth 588/588 with truth among candidates, 625/625 counting CommonLib-vs-LE naming differences))
// Destroys the cache bindables collector and, if the flags say so, frees its memory.
#include "types/hkbBindable__CacheBindablesCollector.h"
#include "havok_object.h"
#include "global_names.h"

extern "C" char DAT_1419c1168[];  // vtable of hkbBindableCollector

extern "C" hkbBindable__CacheBindablesCollector* sub_140adbc70(hkbBindable__CacheBindablesCollector* self, unsigned int flags) {
    havok::SetVtbl(self, hkbBindableCollector_vftable);
    return havok::FreeDestroyedPlain<0x10>(self, flags);
}
