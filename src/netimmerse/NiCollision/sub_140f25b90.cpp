// name: NiBoundingVolume::TestIntersect  // src: FO4_PDB (NiBoundingVolume::TestIntersect, Diaphora partial match (Local affinity, ratio 0.840), agrees with candidate rank 1)
// Dispatches through DAT_14331dcd8 table indexed by 6*vf18(a2)+vf18(a4), falling back to swapped operands.
#include <stddef.h>
#include <windows.h>
#include "types/NiBoundingVolume.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

extern "C" void* DAT_14331dcd8;

namespace {
// Opaque_140f25b90_a3: an object the code only passes on, never accesses (per-volume data handed to the pair handler); src: SHAPE (opaque placeholder, class not known)
struct Opaque_140f25b90_a3;
// Opaque_140f25b90_a5: an object the code only passes on, never accesses (per-volume data handed to the pair handler); src: SHAPE (opaque placeholder, class not known)
struct Opaque_140f25b90_a5;
typedef __int64 (*TableFn)(float, __int64, __int64, __int64, __int64);
__forceinline int vcall18(NiBoundingVolume* obj) {
    return ((int (*)(NiBoundingVolume*))(*(NiBoundingVolume_vtbl**)obj)->Type)(obj);  // slot 3: the volume's type index (0..5)
}
}

// body: MUDCRAB (gamebryo/nimain/NiBoundingVolume_f25b90.cpp)
extern "C" __int64 sub_140f25b90(float f /* src: GUESS (low) */, NiBoundingVolume* leftObj /* src: GUESS (medium) (6x6 type-pair dispatch table, NiCollision) */, Opaque_140f25b90_a3* leftData /* src: GUESS (low) */, NiBoundingVolume* rightObj /* src: GUESS (medium) */, Opaque_140f25b90_a5* rightData /* src: GUESS (low) */) {
    // the table row is the left type, the column the right type
    s64 leftIndex = 6 * (s64)vcall18(leftObj);  // src: GUESS (medium)
    s64 tableIndex = leftIndex + (s64)vcall18(rightObj);  // src: GUESS (medium)
    TableFn handler = ((TableFn*)g_NiCollisionSDM_pTableFn)[tableIndex];  // src: GUESS (medium)
    if (handler)
        return handler(f, (__int64)leftObj, (__int64)leftData, (__int64)rightObj, (__int64)rightData);  // src: GUESS (low)
    // Table miss: the opposite order has the test, so the volumes trade places.
    s64 swappedBase = 6 * (s64)vcall18(rightObj);  // src: GUESS (medium)
    s64 swappedIndex = swappedBase + (s64)vcall18(leftObj);  // src: GUESS (medium)
    handler = ((TableFn*)g_NiCollisionSDM_pTableFn)[swappedIndex];
    return handler(f, (__int64)rightObj, (__int64)rightData, (__int64)leftObj, (__int64)leftData);  // src: GUESS (low)
}
