// name: NiMeshPSysData::ReturnMeshToPool  // src: GUESS (confidence: medium) (puts an object into m_kPools[index] of NiMeshPSysData while the pool has room; RemoveParticle passes the mesh of the removed particle)
// sub_140fa3e90: gives a particle's mesh back to the pool of its generation, so that a later particle can use it again. A
// full or missing pool drops it. The pointer is passed by value, so this function releases it.
#include "ni_object_array.h"
#include "types/NiMeshPSysData.h"

using MeshPool = ni::ObjectArray<NiRefObject>;

extern "C" void sub_140fa3e90(NiMeshPSysData* self /* src: GUESS (high) */, unsigned poolIndex /* src: GUESS (high) */,
                              ni::Pointer<NiRefObject> mesh /* src: GUESS (high) */) {
    if (poolIndex >= self->meshPools.freeIdx)
        return;
    MeshPool* const pool = ((MeshPool**)self->meshPools.data)[poolIndex];
    if (!pool)
        return;
    if (pool->size < pool->capacity)
        ni::Add(*pool, mesh);
}
