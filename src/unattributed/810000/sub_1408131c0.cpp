// name: InitFromRecord  // src: GUESS (confidence: low) (reads record key/size fields, stores a status byte, zeroes the +0x24..+0x4C block, then calls a foll)
// sub_1408131c0: init helper; calls sub_1411df5a0 on a2 record, stores status byte/flag, zeroes fields at +0x24..+0x4C, then sub_140813630(a1,a2). (src: GUESS (low))
#include "types/CombatCoverEdge.h"
#include "types/NavmeshPathPoint.h"

extern "C" unsigned char BSNavmesh_GetCoverData(unsigned long long, unsigned short, unsigned short, void*, void*);  // 1411df5a0
extern "C" void CombatCoverEdge_Init(void*, void*);  // 140813630

extern "C" void* sub_1408131c0(CombatCoverEdge* self /* src: GUESS (medium) */, NavmeshPathPoint* record /* src: GUESS (medium) */) {
    CombatCoverEdge* out = self;  // src: GUESS (medium) (same object as self, byte-addressed)
    NavmeshPathPoint* rec = record;  // src: GUESS (medium) (byte-addressed view of record)
    unsigned char status = BSNavmesh_GetCoverData((unsigned long long)rec->navmesh,  // src: GUESS (low)
                                         rec->triangleIndex,
                                         (*(unsigned short*)&rec->edgeIndex),
                                         &out->heights.unk01,
                                         &out->heights.unk02);  // src: GUESS (medium) (callee result is a status code)
    ((char*)out)[0] = status;
    ((char*)out)[3] = status == 2;  // flag set when status is exactly 2
    if (status < 4u)
        ((char*)out)[0] = 0;  // low statuses are reset to 0
    *(unsigned long long*)out->vertices = 0;
    *(unsigned long long*)&out->vertices[0].z = 0;
    *(unsigned long long*)&out->vertices[1].y = 0;
    *(unsigned long long*)&out->normal = 0;
    *(unsigned long long*)&out->normal.z = 0;
    *(unsigned long long*)&out->edgeVector.y = 0;
    CombatCoverEdge_Init(self, record);  // src: GUESS (low)
    return self;  // src: GUESS (low)
}
