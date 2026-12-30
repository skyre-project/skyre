// name: GFxShapeBase::`scalar deleting destructor'  // src: SCALEFORM_SDK (slot 0 of GFxShapeBase's vtable 141a3e628 in the GFx 3.3.94 library)
#include "types/GFxMeshSet.h"
#include "types/GMemoryHeap.h"
#include "types/GFxShapeBase.h"
#include <windows.h>
#include "global_names.h"  // global names
extern "C" char DAT_141a3e628[];
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void GFxMeshCache_AddShapeToKillList(void* a, void* b);  // 140df1ac0
extern "C" void crt_global_delete();  // 141177a80
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" GFxShapeBase* sub_140e25890(GFxShapeBase* p, char flags) {
    *(void**)p = GFxShapeBase_vftable;
    void* meshCache = p->meshCache;
    if (meshCache)
        GFxMeshCache_AddShapeToKillList(meshCache, p);
    void** meshSet = (void**)p->meshSet;
    p->meshCache = 0;
    if (meshSet)
        ((void (*)(GFxMeshSet*, int))((GFxMeshSet*)meshSet)->vtbl->vf0)((GFxMeshSet*)meshSet, 1);
    p->meshSet = 0;
    if (flags & 1) {
        if ((flags & 4) == 0) {
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, p);
            return p;
        }
        ((void (*)(void*, int))crt_global_delete)(p, 0x40);
    }
    return p;
}
