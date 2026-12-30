// name: GFx_DefineShapeMorphLoader  // src: SCALEFORM_SDK (same string literals 0.647, 3 matched callees agree; declared void GFx_DefineShapeMorphLoader(GFxLoadProcess *,GFxTagInfo const &))
// ShapeMorphLoader: log id, allocate/construct loader object via vtable, register, release.
#include "types/GFxSwfLoadContext.h"
#include <windows.h>
#include "types/GFxMorphCharacterDef.h"
#include "types/Struct_140d7fde0.h"
#include "global_names.h"

extern "C" GFxMorphCharacterDef* GFxMorphCharacterDef_ctor(void*);  // 140e78050
extern "C" void GFxMovieDataDef_LoadTaskData_AddResource(void*, unsigned int*, void*);  // 140d7da90
extern "C" unsigned short GFxLoadProcess_ReadU16(char* self);  // 140d4faa0
extern "C" void GFxLogBase_LogParse_2b8b0(void*, void*, ...);  // 140d2b8b0
extern "C" void GFxMorphCharacterDef_Read(void*, void*, void*, bool);  // 140e798a0
extern "C" void GFxResource_Release_07fb0(void** self);  // 140d07fb0
extern "C" char DAT_141a3d088[];

extern "C" void sub_140e0b560(GFxSwfLoadContext* p /* name src: FO4_PDB */, char* tagInfo /* name src: FO4_PDB */) {
    unsigned int id = (unsigned short)GFxLoadProcess_ReadU16((char*)p);  // src: GUESS (medium) log id
    GFxLogBase_LogParse_2b8b0(&(p->parseLog), str_ShapeMorphLoaderId, id);
    char* obj = *(char**)&p->inputStream->unk38;  // src: GUESS (low) factory object
    void* r = (*(void* (**)(void*, unsigned int, int))(*(char**)obj + 0x50))(obj, 0x178, 0);  // src: GUESS (low) factory allocation result
    GFxMorphCharacterDef* loader;  // src: GUESS (medium) constructed loader object
    if (r)
        loader = GFxMorphCharacterDef_ctor(r);
    else
        loader = 0;
    GFxMorphCharacterDef_Read(loader, p, tagInfo, true);
    if (p->unk390 == 0) {
        unsigned int key = id;  // src: GUESS (low) copy of log id passed by address
        GFxMovieDataDef_LoadTaskData_AddResource(p->inputStream, &key, loader);
    }
    if (loader)
        GFxResource_Release_07fb0((void**)loader);
}
