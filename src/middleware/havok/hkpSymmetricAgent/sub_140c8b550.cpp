// name: hkpSymmetricAgent<hkpListAgent>::~hkpSymmetricAgent  // src: FNV_XBOX_PDB (vtable slot 0x0 of hkpSymmetricAgent<hkpListAgent>, by order between named slots)
// Destroys the agent and, if the flags say so, frees its memory.
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include "types/hkpListAgent.h"
#include "havok_object.h"

extern "C" hkpListAgent* sub_140c8b550(hkpListAgent* self, unsigned flags) throw(...) {
    havok::FreeArray<8>(self->agentTrack.sectors);
    havok::DestroyBase(self);
    return havok::FreeDestroyed(self, flags);
}
