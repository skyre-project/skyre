// name: hkbTwistModifier::Activate  // src: COMMONLIB (vtable slot 0x4 of hkbTwistModifier, declared by hkbTwistModifier (CommonLib))
// sub_140b194d0: validate two u16 indices, look up graph chain via sub_140bf2560, append chain into ArrData at +0x80
#include "types/hkbCharacter.h"
#include "types/hkbContext.h"
#include "types/hkbTwistModifier.h"
#include "types/hkaSkeleton.h"
#include <windows.h>
#include <stddef.h>
#include "global_names.h"  // global names
#include "types/hkbCharacterSetup.h"

struct ShortArr;

namespace {
struct ArrData {
    short* data;
    int size;
    unsigned cap;
};

extern "C" char DAT_1420bce08[];
extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" bool* hkaSkeletonUtils_getBoneChain(bool* ok, hkaSkeleton* graph, short to, short from, ShortArr* out);  // 140bf2560

}  // namespace
extern "C" void sub_140b194d0(hkbTwistModifier* a1, hkbContext* a2) {
    short to = a1->startBoneIndex;
    if (to < 0) return;
    short from = a1->endBoneIndex;
    if (from < 0) return;
    hkaSkeleton* graph = (hkaSkeleton*)*(char**)&a2->character->setup->animationSkeleton;
    bool ok;
    bool* r = hkaSkeletonUtils_getBoneChain(&ok, graph, to, from, (ShortArr*)&a1->boneChainIndices);
    if (!*(char*)r) return;
    int v6 = ((short*)graph->parentIndices.data)[(ptrdiff_t)((short)a1->startBoneIndex)];
    if (v6 > -1) {
        ArrData* d = (ArrData*)&a1->parentBoneIndices;
        do {
            if (d->size == (int)(d->cap & 0x3fffffff))
                hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, d, 2);
            d->data[d->size++] = v6;
            v6 = ((short*)graph->parentIndices.data)[(ptrdiff_t)v6];
        } while (v6 > -1);
    }
}
