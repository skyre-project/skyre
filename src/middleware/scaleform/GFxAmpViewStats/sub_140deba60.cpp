// name: GFxAmpViewStats::SetName  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.795, 3 matched callees agree; declared void GFxAmpViewStats::SetName(char const *))
// Names the statistics of a movie after its file, without the folders.
#include "gfx_text.h"

namespace {
struct ViewStats {  // GFxAmpViewStats
    char unk00[0xA0];                   // 00
    gfx::String name;                   // A0
};
static_assert(offsetof(ViewStats, name) == 0xA0, "GFxAmpViewStats layout");
}  // namespace

extern "C" void GString_assign_fd1f0(gfx::String* self, const gfx::String* other);  // 140cfd1f0: GString::operator=
extern "C" void BSFixedString_Set(gfx::String* self, const char* text);  // 140cfd440: GString::operator=
extern "C" size_t GString_GetLength(const gfx::String* self);  // 140cfeb40: GetLength, in characters
extern "C" gfx::String* GString_Substring(const gfx::String* self, gfx::String* result, size_t start, size_t end);  // 140cff530: Substring

extern "C" void sub_140deba60(ViewStats* self, const char* path) {
    BSFixedString_Set(&self->name, path);
    const size_t length = GString_GetLength(&self->name);
    for (size_t start = length; start != 0; --start) {
        const char previous = self->name.Data()->text[start - 1];
        if (previous != '/' && previous != '\\')
            continue;
        gfx::String fileName;
        GString_assign_fd1f0(&self->name, GString_Substring(&self->name, &fileName, start, length));
        fileName.Release();
        return;
    }
}
