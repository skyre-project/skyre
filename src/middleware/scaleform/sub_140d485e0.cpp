// name: GFxMovieRoot::GetLevel0Path  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.661, 1 matched callees agree; declared bool GFxMovieRoot::GetLevel0Path(GString *)const)
// The folder that the movie of level 0 was loaded from. Returns false, and an empty text, if there is none.
#include "types/GFxMovieRoot.h"

struct GString;

namespace {
struct MovieDef;
}

extern "C" void BSFixedString_Set(GString* string, const char* text);  // 140cfd440: GString::operator=
extern "C" void GString_Clear(GString* string);  // 140cfe280: GString::Clear
extern "C" bool StripFilenameFromPath(GString* path);  // 140df2d50: GFxURLBuilder::ExtractFilePath

extern "C" bool sub_140d485e0(GFxMovieRoot* self, GString* path) {
    if (self->pLevel0Movie) {  // the movie of level 0
        auto* definition = (MovieDef*)self->pLevel0Def;
        auto getFileURL = *(const char* (**)(MovieDef*))(*(char**)definition + 0x60);
        BSFixedString_Set(path, getFileURL(definition));
        if (StripFilenameFromPath(path))
            return true;
    }
    GString_Clear(path);
    return false;
}
