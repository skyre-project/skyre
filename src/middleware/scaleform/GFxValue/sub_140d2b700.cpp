// name: GASEnvironment::IsVerboseAction  // src: COMMUNITY (CrashLogger; the code agrees: tests a movie root flag bit through the environment target)
// Returns bit 2 of the dword at +0x25E0 of the object returned by vfunc+0xA8 on this->[0xE8].
#include "types/Struct_140d2b700.h"
#include "types/GFxMovieRoot.h"

extern "C" bool sub_140d2b700(Struct_140d2b700* owner /* src: GUESS (high) */) {
    char* p = (char*)owner->unkE8;
    GFxMovieRoot* r = (GFxMovieRoot*)(*(char* (**)(void*))(*(char**)p + 0xa8))(p);
    return ((r->Flags >> 2) & 1) != 0;
}
