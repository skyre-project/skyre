// BSNavmeshVertex: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSNavmeshVertex.h
#include "types/BSNavmeshVertex.h"
#include "types/PathingStreamMasterFileRead.h"
namespace {
// Struct_14124af90_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14124af90_self {
    unsigned char _pad_0[0x4];
    unsigned char y[0x4];           // 04  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char z[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14124af90_self) == 0x10, "Struct_14124af90_self layout");
}
// Opaque_14124af90_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14124af90_self;

// sub_14124af40  name: BSNavmeshVertex::Write  // src: FO4_PDB (?Write@BSNavmeshVertex@@QEBAXAEAVBSPathingStreamWrite@@@Z, matched within its source file (tools: small pool), confidence: medium: score 10.2, gap 8.3)
// Calls vfunc+8 on obj with each of the three floats of a1 in turn; returns the last result (tail call).
long long BSNavmeshVertex::Write(void* obj /* src: GUESS (medium) */) {
    SKD_FN(14124af40);
    float* vec /* src: GUESS (medium) */ = (float*)this;
    (*(long long (**)(void*, float))(*(char**)obj + 8))(obj, vec[0]);
    (*(long long (**)(void*, float))(*(char**)obj + 8))(obj, vec[1]);
    return (*(long long (**)(void*, float))(*(char**)obj + 8))(obj, vec[2]);
}

// sub_14124af90  name: BSNavmeshVertex::Read  // src: FO4_PDB (BSNavmeshVertex::Read, Diaphora best match (Bytes hash, ratio 1.000), agrees with candidate rank 1)
// Serializes three 32-bit fields at self+0/+4/+8 via archive vtable slot 1; returns last call's result.
__int64 BSNavmeshVertex::Read(PathingStreamMasterFileRead* arStream /* name src: FO4_PDB */) {
    SKD_FN(14124af90);
    Opaque_14124af90_self* self = (Opaque_14124af90_self*)this;
    // vtable +8 is slot 1, the archive's per-field write callback
    ((void (*)(void*, void*))(*(PathingStreamMasterFileRead_vtbl**)(arStream))->DoRead_1)(arStream, self);
    ((void (*)(void*, void*))(*(PathingStreamMasterFileRead_vtbl**)(arStream))->DoRead_1)(arStream, ((Struct_14124af90_self*)self)->y);
    return ((__int64 (*)(void*, void*))(*(PathingStreamMasterFileRead_vtbl**)(arStream))->DoRead_1)(arStream, ((Struct_14124af90_self*)self)->z);
}
