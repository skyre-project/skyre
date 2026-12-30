// name: GFxShapeNoStyles::~GFxShapeNoStyles  // src: SCALEFORM_SDK (identical code 1.000, 1 matched callees agree; declared GFxShapeNoStyles::~GFxShapeNoStyles(void))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140e25450: clears list at +0x40, resets vtable, releases +0x20 and +0x30 sub-objects.
#include "types/GFxMeshSet.h"
#include "types/GMemoryHeap.h"
#include "types/GFxShapeBase.h"
#include "global_names.h"  // global names
extern "C" char DAT_141a3e628[];
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void GFxMeshCache_AddShapeToKillList(void* a, void* b);  // 140df1ac0

extern "C" void sub_140e25450(GFxShapeBase* self) {
    void* unk40 = self->pathData;
    if (unk40) {
        void* nextPage;
        do {
            nextPage = *(void**)unk40;
            GMemoryHeap* g = GMemory_pGlobalHeap;
            g->vtbl->Free(g, unk40);
            unk40 = nextPage;
        } while (nextPage);
    }
    self->pathData = 0;
    self->unk48 = 0;
    self->unk50 = 0;
    void* unk20 = self->meshCache;
    *(char**)self = GFxShapeBase_vftable;
    if (unk20)
        GFxMeshCache_AddShapeToKillList(unk20, self);
    void** unk30 = (void**)self->meshSet;
    self->meshCache = 0;
    if (unk30)
        ((void (*)(GFxMeshSet*, int))((GFxMeshSet*)unk30)->vtbl->vf0)((GFxMeshSet*)unk30, 1);
    self->meshSet = 0;
}
