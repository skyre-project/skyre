#include "types/NiAllocator.h"
#include "global_names.h"  // global names
// name: _NiMalloc  // src: FO4_PDB (_NiMalloc, Diaphora partial match (Local affinity, ratio 0.751), agrees with candidate rank 1)
// sub_140eac790 -- notify through the global dispatcher: obj = **DAT_143281328; calls
// obj->vt[1](obj, &payload, &kind, 5, false, 0, -1, 0) where payload = id ? id : 1 and kind = 4.
extern "C" char** DAT_143281328;

typedef long long (*DispatchFn)(void* obj /* src: GUESS (low) */, long long* payload /* src: GUESS (low) */,
                                long long* kind /* src: GUESS (low) */, int five /* src: GUESS (low) */,
                                bool z0 /* src: GUESS (low) */, void* z1 /* src: GUESS (low) */,
                                int m1 /* src: GUESS (low) */, void* z2 /* src: GUESS (low) */);

extern "C" long long sub_140eac790(long long stSizeInBytes /* name src: FO4_PDB */) {
    long long kind = 4;  // src: GUESS (medium) (notify kind constant passed by pointer)
    long long payload = 1;  // src: GUESS (medium) (defaults to 1 when id is zero)
    if (stSizeInBytes != 0)
        payload = stSizeInBytes;
    void* obj = *NiMemManager_ms_pkMemManager;  // src: GUESS (medium) (dispatcher instance from global)
    return ((DispatchFn)(*(const NiAllocator_vtbl**)obj)->Allocate)(obj, &payload, &kind, 5, false, 0, -1, 0);  // class: RECORDED (receiver seen in the original game)
}
