// name: GFx_DefineEditTextLoader  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.364, 2 matched callees agree; declared void GFx_DefineEditTextLoader(GFxLoadProcess *,GFxTagInfo const &))
// Reads the tag of a file that defines a text field, and adds the field to the movie.
#include "gfx_load_process.h"
#include "gfx_object.h"
#include "gfx_edit_text_def.h"
#include "gfx_stream.h"
#include "global_names.h"

namespace {
struct TagInfo {  // GFxTagInfo
    int type;  // 00
};
}  // namespace

extern "C" void GFxEditTextCharacterDef_Read(GFxEditTextCharacterDef* self, GFxLoadProcess* process, int tagType);  // 140d982a0: Read
extern "C" void GFxMovieDataDef_LoadTaskData_AddResource(GFxMovieDataDef__LoadTaskData* data, const unsigned* id, GFxEditTextCharacterDef* def);  // 140d7da90: AddResource

static __forceinline void AddResource(GFxLoadProcess* process, unsigned id, GFxEditTextCharacterDef* def) {
    if (process->LoadState == 0)
        GFxMovieDataDef_LoadTaskData_AddResource(process->pLoadData, &id, def);
}

extern "C" void sub_140d91b00(GFxLoadProcess* process, const TagInfo* tag) {
    const unsigned short number = GFxLoadProcess_ReadU16(process);
    void* block = gfx::AllocateIn(process->pLoadData->pHeap, sizeof(GFxEditTextCharacterDef));
    GFxEditTextCharacterDef* def = block ? gfx::ConstructEditTextDef(block) : nullptr;
    const unsigned id = number;
    GFxLogBase_LogParse_2b8b0(process->GetLog(), "EditTextChar, id = %d\n", id);
    GFxEditTextCharacterDef_Read(def, process, tag->type);
    AddResource(process, id, def);
    gfx::ReleaseResource(def);
}
