// BSPathingSearchParameters: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSPathingSearchParameters.h
#include "types/BSPathingSearchParameters.h"
#include "types/PathingStreamSaveGame.h"
#include "types/PathingStreamLoadGame.h"
#include "types/_nested.h"

// sub_141244c40  name: BSPathingSearchParameters::Write  // src: FO4_PDB (BSPathingSearchParameters::Write, Diaphora partial match (Local affinity, ratio 0.919), agrees with candidate rank 1)
// sub_141244c40: calls two float vfuncs (slot 1) and two uint16 vfuncs (slot 6) on a2 using fields of a1; tail-jumps the last.
long long BSPathingSearchParameters::Write(PathingStreamSaveGame* arStream /* name src: FO4_PDB */) {
    SKD_FN(141244c40);
    clib::BSPathingSearchParameters* request /* src: GUESS (medium) */ = (clib::BSPathingSearchParameters*)this;
    clib::BSPathingSearchParameters* self = request;
    float goalX = self->preferredCostFactor;  // src: GUESS (low)
    ((void (*)(void*, float))(*(PathingStreamSaveGame_vtbl**)(arStream))->DoWrite_1)(arStream, goalX);
    ((void (*)(void*, float))(*(PathingStreamSaveGame_vtbl**)(arStream))->DoWrite_1)(arStream, self->tangentSmoothingFactor);
    ((void (*)(void*, unsigned short))(*(PathingStreamSaveGame_vtbl**)(arStream))->DoWrite_6)(arStream, self->retryCount);
    return ((long long (*)(void*, unsigned short))(*(PathingStreamSaveGame_vtbl**)(arStream))->DoWrite_6)(arStream, self->flags);
}

// sub_141244ca0  name: BSPathingSearchParameters::Read  // src: FO4_PDB (BSPathingSearchParameters::Read, exact hash of the masked bytes, unique on both sides)
// sub_141244ca0: vtable dispatch on a2 over a1 fields at +0,+4,+8,+0xA (last call tail-jumped)
__int64 BSPathingSearchParameters::Read(PathingStreamLoadGame* arStream /* name src: FO4_PDB */) {
    SKD_FN(141244ca0);
    PathingStreamLoadGame* obj = arStream;  // src: GUESS (medium) local alias of the dispatch target
    // Slots 0x08 (vf1) and 0x30 (vf6) have no typed signature in the header, so the raw dispatch is kept.
    ((void (*)(void*, char*))(*(PathingStreamLoadGame_vtbl**)obj)->DoRead_1)(obj, (char*)this);
    ((void (*)(void*, char*))(*(PathingStreamLoadGame_vtbl**)obj)->DoRead_1)(obj, (char*)&this->tangentSmoothingFactor);
    obj->DoRead_6(&this->retryCount);
    return obj->DoRead_6(&this->flags);
}
