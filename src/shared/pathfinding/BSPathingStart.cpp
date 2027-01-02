// BSPathingStart: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSPathingStart.h
#include "types/BSPathingStart.h"
#include "types/PathingStreamSaveGame.h"
#include "types/Struct_1411b81e0.h"
#include "types/PathingStreamLoadGame.h"
struct BSPathingStreamWrite;
extern "C" void BSPathingLocation_Write(void* a, BSPathingStreamWrite* b);
struct BSPathingStreamRead;
extern "C" long long BSPathingLocation_Read(void* self, BSPathingStreamRead* obj);

// sub_141244820  name: BSPathingStart::Write  // src: FO4_PDB (BSPathingStart::Write, Diaphora partial match (Same low complexity and names, ratio 0.848), agrees with candidate rank 1)
long long BSPathingStart::Write(PathingStreamSaveGame* arStream /* name src: FO4_PDB */) {
    SKD_FN(141244820);
    BSPathingLocation_Write(this, arStream);
    float scale = this->tangent;  // src: GUESS (low) (float at self+0x30, passed to vf1)
    return ((long long (*)(void*, float))(*(PathingStreamSaveGame_vtbl**)(arStream))->DoWrite_1)(arStream, scale);
}

// sub_141244860  name: BSPathingStart::Read  // src: FO4_PDB (BSPathingStart::Read, exact hash of the masked bytes, unique on both sides)
// Calls sub_1411b81e0(this, obj), then tail-dispatches obj->vtbl[1](obj, this+0x30).
long long BSPathingStart::Read(PathingStreamLoadGame* arStream /* name src: FO4_PDB */) {
    SKD_FN(141244860);
    BSPathingLocation_Read(this, arStream);
    return ((long long (*)(void*, void*))(*(PathingStreamLoadGame_vtbl**)(arStream))->DoRead_1)(arStream, &this->tangent);
}
