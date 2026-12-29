// name: GFx_ButtonCharacterLoader  // src: SCALEFORM_SDK (same string literals 0.684, 3 matched callees agree; declared void GFx_ButtonCharacterLoader(GFxLoadProcess *,GFxTagInfo const &))
// GFx character loader: trace CharId, allocate a loader object via vtable, init it, and release it.
#include "types/GMemoryHeap.h"
#include "types/GFxLoadProcess.h"
#include "types/GFxMovieDataDef__LoadTaskData.h"
#include "global_names.h"

extern "C" void GFxResource_Release_07fb0(void** self);  // 140d07fb0
extern "C" void GFxLogBase_LogParse_2b8b0(void*, void*, ...);  // 140d2b8b0
extern "C" unsigned short GFxLoadProcess_ReadU16(char* self);  // 140d4faa0
extern "C" void* sub_140dd68c0(void* p);
extern "C" void GFxButtonCharacterDef_Read(void* obj, void* process, int id);  // 140dd9be0
extern "C" void GFxMovieDataDef_LoadTaskData_AddResource(void* owner, unsigned int* pid, void* obj);  // 140d7da90
extern "C" char DAT_141a3d180[];

extern "C" void sub_140e0c400(GFxLoadProcess* p /* name src: FO4_PDB */, int* tagInfo /* name src: FO4_PDB */) {
    unsigned int charId = (unsigned short)GFxLoadProcess_ReadU16((char*)p);  // src: GUESS (high)
    GFxLogBase_LogParse_2b8b0(&(p->unk20), str_buttonGFxCharacterLoaderCharId, charId);
    GMemoryHeap* factory = (GMemoryHeap*)(*(char**)&p->pLoadData->pHeap);  // src: GUESS (medium)
    // allocate via factory vtable slot 0x50
    void* allocated = factory->vtbl->Alloc_A(factory, 0x60, 0);  // src: GUESS (medium)
    void* loader;  // src: GUESS (medium)
    if (allocated)
        loader = sub_140dd68c0(allocated);
    else
        loader = 0;
    GFxButtonCharacterDef_Read(loader, p, *tagInfo);
    // 0x390 is past the known prefix of the layout, so it is read raw
    if ((p->LoadState) == 0) {
        unsigned int pid = charId;  // src: GUESS (medium)
        GFxMovieDataDef_LoadTaskData_AddResource((p->pLoadData), &pid, loader);
    }
    if (loader)
        GFxResource_Release_07fb0((void**)loader);
}
