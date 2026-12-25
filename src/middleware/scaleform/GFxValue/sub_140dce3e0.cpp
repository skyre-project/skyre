// name: GASSharedObject::SetNameAndLocalPath  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.750, 3 matched callees agree; declared bool GASSharedObject::SetNameAndLocalPath(GString const &,GString const &))
// Names the shared object and the folder that its file is in. Returns false if the name has a space or a character that the file system or
// Flash does not allow.
#include "gfx_unicode.h"
#include "types/GASSharedObject.h"

extern "C" void GString_assign_fd1f0(void* self, const void* other);  // 140cfd1f0: GString::operator=
extern "C" int GString_GetFirstCharAt(const void* text, size_t index, const char** place);  // 140cfea80: GString::GetFirstCharAt
extern "C" int sub_140cfebe0(const void* text, const char** place);  // GString::GetNextChar

static __forceinline bool IsForbidden(int character) {
    switch (character) {
    case '"':
    case '#':
    case '%':
    case '&':
    case '\'':
    case ',':
    case ':':
    case ';':
    case '<':
    case '>':
    case '?':
    case '\\':
    case '~':
        return true;
    default:
        return gfx::IsSpace((unsigned short)character);
    }
}

extern "C" bool sub_140dce3e0(GASSharedObject* self, const void* name, const void* localPath) {
    const char* place;
    for (int character = GString_GetFirstCharAt(name, 0, &place); character != 0; character = sub_140cfebe0(name, &place)) {
        if (IsForbidden(character))
            return false;
    }
    GString_assign_fd1f0(&self->Name, name);
    GString_assign_fd1f0(&self->LocalPath, localPath);
    return true;
}
