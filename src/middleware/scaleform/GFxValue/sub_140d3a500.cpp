// name: G_LowerBoundSliced<GArrayLH<GFxDisplayList::DisplayEntry, 2, GArrayDefaultPolicy>, int, int (__cdecl*)(GFxDisplayList::DisplayEntry const &, int)>  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.773; declared unsigned __int64 G_LowerBoundSliced<GArrayLH<GFxDisplayList::DisplayEntry,2,GArrayDefaultPolicy>,int,int (__cdecl*)(GFxDisplayList::DisplayEntry const &,int)>(GArrayLH<GFxDisplayList::DisplayEntry,2,GArrayDefaultPolicy> const &,unsigned __int64,unsigned __int64,int const &,int (__cdecl*)(GFxDisplayList::DisplayEntry const &,int)))
// The index of the first entry between `first` and `last` that does not come before the key.
#include "gfx_search.h"

struct DisplayEntry {
    void* character;  // 00
};

extern "C" long long sub_140d3a500(DisplayEntry** array, long long first, long long last, const int* key,
                                   int (*isBefore)(const DisplayEntry&, int)) {
    return gfx::PartitionPoint(first, last - first, [&](long long i) { return isBefore((*array)[i], *key) != 0; });
}
