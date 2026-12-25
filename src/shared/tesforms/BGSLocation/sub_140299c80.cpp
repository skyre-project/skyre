// name: BGSLocation::GetMusicType  // src: FO4_PDB (BGSLocation::GetMusicType, Diaphora partial match (Local affinity, ratio 0.729), agrees with candidate rank 1)
// sub_140299c80: walk the parent chain (+0x48) until a node has a non-null +0x58; return it (else null)
#include "types/BGSMusicType.h"
#include "types/BGSLocation.h"

extern "C" BGSMusicType* sub_140299c80(BGSLocation* self /* src: GUESS (high) */) {
    for (;;) {
        BGSMusicType* found = self->musicType;  // src: GUESS (medium)
        if (found)
            return found;  // src: GUESS (low)
        self = self->parentLoc;
        if (!self)
            return nullptr;
    }
}
