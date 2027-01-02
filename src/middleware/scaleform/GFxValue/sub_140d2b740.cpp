// name: GASEnvironment::IsVerboseActionErrors  // src: GUESS (confidence: medium) (the closest library function by code (stage gap, score 0.762))
// sub_140d2b740: returns true when bit 6 of the dword at [obj->[0xe8]->vfunc(0xa8)+0x25e0] is clear.
// retwiden.py: returns a zero-extended 32-bit value like retail (it sets the whole eax on every return path and this is a
// virtual: its callers may test eax). The value in al is unchanged.
#include "types/GASEnvironment.h"
#include "types/GFxMovieRoot.h"

extern "C" unsigned int sub_140d2b740(GASEnvironment* environment /* src: GUESS (high) */) {
    char* p = (char*)(*(void**)&environment->Target);
    GFxMovieRoot* r = (GFxMovieRoot*)(*(char* (**)(void*))(*(char**)p + 0xa8))(p);
    return (unsigned int)(bool)(((r->Flags & 0x40) == 0));
}
