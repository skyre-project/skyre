// name: GFx_DefineShapeMorphLoader  // src: SCALEFORM_SDK (same string literals 0.647, 3 matched callees agree; declared void GFx_DefineShapeMorphLoader(GFxLoadProcess *,GFxTagInfo const &))
// The loader of the tag DefineMorphShape: a shape that changes into another one.
#include "gfx_load_process.h"
#include "gfx_stream.h"
#include "types/GFxMorphCharacterDef.h"

extern "C" GFxMorphCharacterDef* GFxMorphCharacterDef_ctor(void* self);  // 140e78050
extern "C" void GFxMovieDataDef_LoadTaskData_AddResource(void* loadData, const unsigned* id, void* resource);  // 140d7da90: AddResource
extern "C" void GFxMorphCharacterDef_Read(GFxMorphCharacterDef* self, GFxLoadProcess* process, const void* tagInfo, bool withStyle);  // 140e798a0: Read
extern "C" char DAT_141a3d088[];

extern "C" void sub_140e0b560(GFxLoadProcess* p /* name src: FO4_PDB */, char* tagInfo /* name src: FO4_PDB */) {
    const unsigned id = GFxLoadProcess_ReadU16(p);  // src: GUESS (medium)
    GFxLogBase_LogParse_2b8b0(p->GetLog(), str_ShapeMorphLoaderId, id);
    void* block = gfx::AllocateIn(p->pLoadData->pHeap, sizeof(GFxMorphCharacterDef));
    GFxMorphCharacterDef* shape = block ? GFxMorphCharacterDef_ctor(block) : nullptr;
    GFxMorphCharacterDef_Read(shape, p, tagInfo, true);
    if (p->LoadState == 0) {
        const unsigned key = id;
        GFxMovieDataDef_LoadTaskData_AddResource(p->pLoadData, &key, shape);
    }
    gfx::ReleaseResource(shape);
}
