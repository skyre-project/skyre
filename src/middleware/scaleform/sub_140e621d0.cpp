// name: readString  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.734, 1 matched callees agree; declared void readString(GFile &,GString *))
// Reads a text: its length, then one byte after the other.
#include "gfx_file.h"

struct GString;

extern "C" void GString_AppendChar(GString* string, int character);  // 140cfdb70: GString::AppendChar

extern "C" void sub_140e621d0(gfx::File* file, GString* text) {
    const unsigned length = file->ReadUInt32();
    for (unsigned i = 0; i < length; ++i)
        GString_AppendChar(text, (char)file->ReadUByte());
}
