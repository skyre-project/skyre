// name: GFxURLBuilder::BuildURL  // src: GUESS (confidence: high) (decides from the start of the file name whether the parent's path must be put in front)
// Makes the full path of a file that a movie asks for. A relative name belongs to the folder of the movie that uses it.
#include "gfx_text.h"

namespace {
struct LocationInfo {  // GFxURLBuilder::LocationInfo
    int use;                            // 00
    gfx::String fileName;               // 08
    gfx::String parentPath;             // 10
};
static_assert(sizeof(LocationInfo) == 0x18, "GFxURLBuilder::LocationInfo layout");
}  // namespace

extern "C" void GString_assign_fd1f0(gfx::String* self, const gfx::String* other);  // 140cfd1f0: GString::operator=
extern "C" void GString_add(gfx::String* self, const gfx::String* other);  // 140cfd8e0: GString::operator+=
extern "C" void GString_AppendString_fdd30(gfx::String* self, const char* text, long long size);  // 140cfdd30: GString::AppendString
extern "C" int Scaleform_UTF8Util_DecodeNextChar_Advance0(const char** text);  // 140d048a0: reads the next character

static __forceinline bool IsSlash(int character) { return character == '/' || character == '\\'; }

// A path is absolute if it starts with a slash or if a colon with a slash comes before any other slash ("C:/", "http://").
static __forceinline bool IsAbsolutePath(const char* path) {
    if (!path || *path == 0)
        return true;
    int character = Scaleform_UTF8Util_DecodeNextChar_Advance0(&path);
    if (IsSlash(character))
        return true;
    while (character != 0) {
        if (character == ':') {
            if (IsSlash(Scaleform_UTF8Util_DecodeNextChar_Advance0(&path)))
                return true;
        } else if (IsSlash(character)) {
            return false;
        }
        character = Scaleform_UTF8Util_DecodeNextChar_Advance0(&path);
    }
    return false;
}

extern "C" void sub_140df2690(void*, gfx::String* path, const LocationInfo* location) {
    const size_t parentSize = IsAbsolutePath(location->fileName.Data()->text) ? 0 : location->parentPath.Data()->Size();
    if (parentSize == 0) {
        GString_assign_fd1f0(path, &location->fileName);
        return;
    }
    GString_assign_fd1f0(path, &location->parentPath);
    if (!IsSlash(location->parentPath.Data()->text[parentSize - 1]))
        GString_AppendString_fdd30(path, "/", -1);
    GString_add(path, &location->fileName);
}
