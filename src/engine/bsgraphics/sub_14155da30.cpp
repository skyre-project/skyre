// name: BSTArray<BSShadowLight::ShadowMapData,BSTArrayHeapAllocator>::ConstructDefaultItems  // src: FO4_PDB (order: between 14155c850 and 14155df50; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 210, here 199)
// sub_14155da30 -- default-construct elements [start, start+count) of a 0xf0-byte element array
#include "mem_tag_ref_rwlock_havok_alloc.h"
#include "types/BSShadowLight__ShadowMapData.h"
#include "skd_ints.h"

extern "C" void* NiPlane_ctor_f7430(void* p);  // 140ef7430
extern "C" void sub_14155da30(s64* arr /* src: GUESS (medium) */, unsigned start /* src: GUESS (medium) */, unsigned count /* src: GUESS (medium) */) {
    if (count != 0) {
        BSShadowLight__ShadowMapData* elem = &((BSShadowLight__ShadowMapData*)(*arr))[(unsigned long long)start];  // src: GUESS (medium) first element address
        u64 remaining = count;  // src: GUESS (high) loop counter
        do {
            // reset the element's scalar fields
            elem->shadowCamera = 0;
            elem->accumulator = 0;
            elem->unk50 = 0xffffffffffffffffULL;
            elem->unk58 = 0;
            char* sub = (char*)elem->planes;  // src: GUESS (medium) first of six 16-byte sub-objects
            s64 k = 6;  // src: GUESS (high) inner loop counter
            do {
                // default-construct each 16-byte sub-object
                NiPlane_ctor_f7430(sub);
                sub += 0x10;
                k--;
            } while (k != 0);
            elem->planeMask = 0x3f;
            elem->basePlaneMask = 0x3f;
            *(unsigned long long*)elem->unkCC = 0;
            *(unsigned long long*)elem->unkD4 = 0;
            elem->unkDC = 0;
            elem->unkE0 = 0;
            elem->unkE8 = 0x100;
            ++elem;
            remaining--;
        } while (remaining != 0);
    }
}
