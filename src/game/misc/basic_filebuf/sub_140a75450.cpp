// name: std::basic_filebuf<char,std::char_traits<char> >::sync  // src: FO4_PDB (std::basic_filebuf<char,std::char_traits<char> >::sync, vtable sim 0.91)
// Flush the stream at +0x80 after a vtable-dispatched probe; returns 0 or -1.
#include "types/basic_filebuf.h"
extern "C" __declspec(dllimport) int fflush(void* stream);

extern "C" long long sub_140a75450(basic_filebuf* self /* src: GUESS (medium) */) {
    // +0x80 holds the FILE* of the stream; no header member at this offset yet.
    if (!self->unk80)
        return 0;
    if ((*(int (**)(void*, unsigned int))(*(char**)self + 0x18))(self, 0xFFFFFFFFu) == -1)
        return 0;
    if (fflush(self->unk80) >= 0)
        return 0;
    return -1;
}
