// NiMeshPSysData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiMeshPSysData.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with NiMeshPSysData.cpp.
#include "types/NiNode.h"
#include "types/NiCloningProcess.h"
#include "types/NiRefObject.h"
#include "types/NiPSysData.h"
#include <intrin.h>
#include "types/NiMeshPSysData.h"
struct NiCloningProcess;
struct NiPSysData;

extern "C" long long NiPSysData_CopyMembers(NiPSysData* self, NiPSysData* pkDest, NiCloningProcess* kCloning);  // 140faa990

// sub_140fa2c80  name: NiMeshPSysData::CopyMembers  // src: FO4_PDB (order: between 140fa2b20 and 140fa30f0; bytes alike, no other candidate close, callees or strings agree; FO4 size 122, here 131)
// Refresh a2's ref-counted slot from a1's vfunc result and copy the flag byte at +0xb0.
__int64 NiMeshPSysData::CopyMembers(NiMeshPSysData* dst /* src: GUESS (medium) */, NiCloningProcess* cloneContext /* src: GUESS (low) */) {
    SKD_FN(140fa2c80);
    NiPSysData_CopyMembers(this, dst, cloneContext);
    NiNode* meshes = this->particleMeshes;  // this: GUESS (medium)
    NiNode* newRef = (NiNode*)meshes->CreateClone(cloneContext);  // this: GUESS (low)
    NiNode* oldRef = dst->particleMeshes;  // this: GUESS (medium)
    if ((void*)oldRef != newRef) {
        if (newRef)
            _InterlockedIncrement((volatile long*)&newRef->_refCount);
        dst->particleMeshes = newRef;
        if (oldRef && _InterlockedExchangeAdd((volatile long*)&oldRef->_refCount, -1) == 1)
            ((NiRefObject*)oldRef)->DeleteThis();
    }
    // fillPoolsOnLoad is bool in the header; the raw byte copy is kept as-is.
    unsigned char flag = *((unsigned char*)&this->fillPoolsOnLoad);  // this: GUESS (medium)
    *((unsigned char*)&dst->fillPoolsOnLoad) = flag;
    return flag;  // this: GUESS (low)
}
