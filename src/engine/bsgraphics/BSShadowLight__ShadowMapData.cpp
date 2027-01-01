// BSShadowLight__ShadowMapData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSShadowLight__ShadowMapData.h
#include "types/BSShadowLight__ShadowMapData.h"
#include "skd_ints.h"
// Constructor: zero-inits fields, runs sub_140ef7430 over six 0x10-byte sub-objects at +0x5c, returns this.
extern "C" void* NiPlane_ctor_f7430(void* p);

// sub_14155c6a0  name: BSShadowLight::ShadowMapData::ShadowMapData  // src: FO4_PDB (??0ShadowMapData@BSShadowLight@@QEAA@XZ, best candidate within its source file (tools: small pool), confidence: medium: score 9.5, 9.5 above the next one)
// locals: src: GUESS (confidence: medium) (named from their use)
void* BSShadowLight__ShadowMapData::ShadowMapData() {
    SKD_FN(14155c6a0);
    BSShadowLight__ShadowMapData* mapData = (BSShadowLight__ShadowMapData*)this;
    {
        mapData->shadowCamera = 0;
        mapData->accumulator = 0;
        mapData->unk50 = 0xFFFFFFFFFFFFFFFFull;
        mapData->unk58 = 0;
        char* p = (char*)&mapData->planes;
        u64 n = 6;
        do {
            NiPlane_ctor_f7430(p);
            p += 0x10;
            --n;
        } while (n);
        mapData->planeMask = 0x3F;
        mapData->basePlaneMask = 0x3F;
        (*(unsigned long long*)&mapData->unkCC) = 0;
        (*(unsigned long long*)&mapData->unkD4) = 0;
        mapData->unkDC = 0;
        mapData->unkE0 = 0;
        mapData->unkE8 = 0x100;
        return mapData;
    }
}
