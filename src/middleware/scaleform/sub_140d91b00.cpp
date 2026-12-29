// name: GFx_DefineEditTextLoader  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.364, 2 matched callees agree; declared void GFx_DefineEditTextLoader(GFxLoadProcess *,GFxTagInfo const &))
// Reads the tag of a file that defines a text field, and adds the field to the movie.
#include "gfx_object.h"
#include "gfx_stream.h"
#include "global_names.h"

extern "C" char DAT_141a2b938[];  // vtable of GFxCharacterDef
extern "C" char DAT_141a2f288[];  // vtable of GFxEditTextCharacterDef

namespace {
struct MovieLoadData {  // GFxMovieDataDef::LoadTaskData
    char unk00[0x38];                   // 00
    GMemoryHeap* heap;                  // 38
};
struct LoadProcess {  // GFxLoadProcess
    char unk00[0x20];                   // 00
    char log[0x18];                     // 20  GFxLogBase
    MovieLoadData* loadData;            // 38
    char unk40[0x350];                  // 40
    int numOpenSprites;                 // 390  src: GUESS (confidence: low) (a resource is only added when this is 0)
};
static_assert(offsetof(LoadProcess, loadData) == 0x38 && offsetof(LoadProcess, numOpenSprites) == 0x390, "GFxLoadProcess layout");
struct TagInfo {  // GFxTagInfo
    int type;  // 00
};
struct Color {  // GColor
    unsigned char b, g, r, a;  // 00
};
struct EditTextCharacterDef {  // GFxEditTextCharacterDef
    const void* vtbl;                   // 00
    int refCount;                       // 08
    unsigned unk0C;                     // 0C
    void* library;                      // 10
    unsigned id;                        // 18  GFxResourceId
    unsigned unk1C;                     // 1C
    int unk20;                          // 20
    unsigned unk24;                     // 24
    void* unk28;                        // 28
    int unk30;                          // 30
    gfx::Rect rect;                     // 34
    float textHeight;                   // 44  src: GUESS (confidence: medium) (1 at first)
    Color color;                        // 48
    int unk4C[5];                       // 4C
    gfx::String variableName;           // 60  src: GUESS (confidence: low) (one of two texts)
    gfx::String defaultText;            // 68  src: GUESS (confidence: low)
    unsigned short flags;               // 70
    unsigned unk74;                     // 74

    __forceinline void Init();
};
static_assert(sizeof(EditTextCharacterDef) == 0x78 && offsetof(EditTextCharacterDef, rect) == 0x34, "GFxEditTextCharacterDef layout");
}  // namespace

extern "C" void GFxLogBase_LogParse_2b8b0(void* logBase, const char* format, ...);  // 140d2b8b0: LogParse
extern "C" void GStringLH_ctor_fd1b0(gfx::String* self);  // 140cfd1b0: GString's constructor
extern "C" void GFxEditTextCharacterDef_Read(EditTextCharacterDef* self, LoadProcess* process, int tagType);  // 140d982a0: Read
extern "C" void GFxMovieDataDef_LoadTaskData_AddResource(MovieLoadData* data, const unsigned* id, EditTextCharacterDef* def);  // 140d7da90: AddResource

__forceinline void EditTextCharacterDef::Init() {
    constexpr unsigned kInvalidId = 0x40000;
    library = nullptr;
    vtbl = GFxResource_vftable;
    refCount = 1;
    id = kInvalidId;
    vtbl = GFxEditTextCharacterDef_vftable;
    unk20 = 0;
    unk28 = nullptr;
    unk30 = 0;
    rect = {};
    textHeight = 1.0f;
    for (int& number : unk4C)
        number = 0;
    GStringLH_ctor_fd1b0(&variableName);
    GStringLH_ctor_fd1b0(&defaultText);
    flags = 0;
    unk74 = 0;
    color = {0, 0, 0, 0xFF};
}

extern "C" void sub_140d91b00(LoadProcess* process, const TagInfo* tag) {
    const unsigned short number = GFxLoadProcess_ReadU16((GFxLoadProcess*)process);
    auto* def = (EditTextCharacterDef*)gfx::AllocateIn(process->loadData->heap, sizeof(EditTextCharacterDef));
    if (def)
        def->Init();
    const unsigned id = number;
    GFxLogBase_LogParse_2b8b0(process->log, "EditTextChar, id = %d\n", id);
    GFxEditTextCharacterDef_Read(def, process, tag->type);
    if (process->numOpenSprites == 0)
        GFxMovieDataDef_LoadTaskData_AddResource(process->loadData, &id, def);
    gfx::ReleaseResource(def);
}
