// name: GFxMovieRoot::ProcessLoadVars  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.799, 7 matched callees agree; declared void GFxMovieRoot::ProcessLoadVars(GFxLoadQueueEntry *,GFxLoadStates *,GString const &))
// Loads the variables that a script has asked for with loadVariables() or LoadVars.load(), and gives them to the script.
#include "gfx_local.h"
#include "gfx_object.h"

namespace {
struct LoadQueueEntry {  // GFxLoadQueueEntry
    char unk00[0x10];                   // 00
    gfx::String url;                    // 10
    char unk18[0x38];                   // 18
    gfx::Value loadVars;                // 50  the LoadVars object of the script, if it uses one
};
static_assert(offsetof(LoadQueueEntry, loadVars) == 0x50, "GFxLoadQueueEntry layout");
struct CopiedString : gfx::String {
    __forceinline explicit CopiedString(const gfx::String& other);
    __forceinline ~CopiedString() { Release(); }
};
struct LocationInfo {  // GFxURLBuilder::LocationInfo
    enum FileUse : int { kLoadVars = 4 };
    int use;                            // 00
    CopiedString fileName;              // 08
    CopiedString parentPath;            // 10
    __forceinline LocationInfo(int use, const gfx::String& fileName, const gfx::String& parentPath)
        : use(use), fileName(fileName), parentPath(parentPath) {}
};
static_assert(sizeof(LocationInfo) == 0x18, "GFxURLBuilder::LocationInfo layout");
}  // namespace

struct GFxMovieRoot;
struct GFxLoadStates;
struct GFile;
extern "C" size_t GString_GetLength(const gfx::String* self);  // 140cfeb40: GString::GetLength
extern "C" void GString_ctor_fc640(gfx::String* self, const gfx::String* other);  // 140cfc640: GString's copy constructor
extern "C" void Scaleform_GFx_LoadStates_BuildURL(GFxLoadStates* self, gfx::String* url, const LocationInfo* location);  // 140df8700: BuildURL
extern "C" GFile* GFxLoadStates_OpenFile(GFxLoadStates* self, const char* url, unsigned loadFlags);  // 140df96a0: OpenFile
extern "C" bool GFx_ReadLoadVariables(GFile* file, gfx::String* data, int* fileLength);  // 140d47e20: GFx_ReadLoadVariables
extern "C" void GASValue_DropRefs(gfx::Value* value);  // 140d0cd70: GASValue::DropRefs
extern "C" void GFxMovieRoot_LoadVars(GFxMovieRoot* self, LoadQueueEntry* entry, GFxLoadStates* states, const gfx::String* data, int fileLength);  // 140d4c0a0: LoadVars

__forceinline CopiedString::CopiedString(const gfx::String& other) { GString_ctor_fc640(this, &other); }

static __forceinline void ReadVariables(LoadQueueEntry* entry, GFxLoadStates* states, const gfx::String& parentPath, gfx::String* data,
                                        int* fileLength) {
    const LocationInfo location(LocationInfo::kLoadVars, entry->url, parentPath);
    gfx::LocalString url;
    Scaleform_GFx_LoadStates_BuildURL(states, &url, &location);
    GFile* file = GFxLoadStates_OpenFile(states, url.Data()->text, 0);
    if (!file)
        return;
    const bool isRead = GFx_ReadLoadVariables(file, data, fileLength);
    if (!isRead && entry->loadVars.type == gfx::kObject)
        GASValue_DropRefs(&entry->loadVars);
    gfx::ReleaseShared(file);
}

extern "C" void sub_140d4eca0(GFxMovieRoot* self, LoadQueueEntry* entry, GFxLoadStates* states, const gfx::String* parentPath) {
    gfx::LocalString data;
    int fileLength = 0;
    if (GString_GetLength(&entry->url) != 0)
        ReadVariables(entry, states, *parentPath, &data, &fileLength);
    GFxMovieRoot_LoadVars(self, entry, states, &data, fileLength);
}
