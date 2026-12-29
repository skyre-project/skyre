// BSPathingActorAttributes: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSPathingActorAttributes.h
#include "types/BSPathingActorAttributes.h"
#include "types/PathingLockData.h"
#include "types/PathingStreamSaveGame.h"
#include "types/PathingStreamLoadGame.h"
#include <windows.h>
namespace {
// Struct_141244890_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of BSPathingActorAttributes at the same offsets
struct Struct_141244890_node {
    float radius;                        // 00
    float height;                        // 04
    void* lockData;                        // 08
    unsigned int data;                 // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_141244890_node) == 0x18, "Struct_141244890_node layout");
}
struct PathingStreamLoadGame;
namespace {
// Struct_141244920_dest: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141244920_dest {
    unsigned char _pad_0[0x4];
    unsigned char unk04[0x4];           // 04  src: SHAPE (embedded object: address only)
    unsigned char unk08[0x8];           // 08  src: SHAPE (embedded object: address only)
    unsigned char unk10[0x8];           // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141244920_dest) == 0x18, "Struct_141244920_dest layout");
}
// Opaque_141244920_dest: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141244920_dest;
extern "C" char sub_1412304c0(PathingStreamLoadGame* a, void* b);

// sub_141244890  name: BSPathingActorAttributes::Write  // src: FO4_PDB (BSPathingActorAttributes::Write, Diaphora partial match (Local affinity, ratio 0.848), agrees with candidate rank 1)
// sub_141244890: visitor dispatch on a1 fields (float, float, uint, optional child) into a2 vtable, tail-calls a2 slot 11.
long long BSPathingActorAttributes::Write(PathingStreamSaveGame* arStream /* name src: FO4_PDB */) {
    SKD_FN(141244890);
    Struct_141244890_node* node /* src: GUESS (low) */ = (Struct_141244890_node*)this;
    arStream->DoWrite_1(node->radius);
    arStream->DoWrite_1(node->height);
    arStream->DoWrite_4(node->data);
    PathingLockData* child = (PathingLockData*)node->lockData;  // src: GUESS (medium) [retyped child -> PathingLockData: GUESS (confidence: medium), read off the code]
    if (child) {
        // child's first virtual slot yields a value the visitor records
        unsigned childValue = child->GetType();  // src: GUESS (low)
        arStream->DoWrite_4(childValue);
        child = (PathingLockData*)node->lockData;
        child->Write(arStream);
    } else {
        arStream->DoWrite_4(0);
    }
    return ((long long (*)(void*, unsigned))(*(PathingStreamSaveGame_vtbl**)(arStream))->DoWriteNumericID)(arStream, 0);
}

// sub_141244920  name: BSPathingActorAttributes::Read  // src: FO4_PDB (BSPathingActorAttributes::Read, Diaphora partial match (Local affinity, ratio 0.730), agrees with candidate rank 1)
__int64 BSPathingActorAttributes::Read(PathingStreamLoadGame* stream /* src: GUESS (medium) */) {
    SKD_FN(141244920);
    Opaque_141244920_dest* dest /* src: GUESS (low) */ = (Opaque_141244920_dest*)this;
    int value;  // src: GUESS (low) out-parameter passed by address to the vtable call at +0x60
    ((void (*)(void*, void*))(*(PathingStreamLoadGame_vtbl**)(stream))->DoRead_1)(stream, dest);
    ((void (*)(void*, void*))(*(PathingStreamLoadGame_vtbl**)(stream))->DoRead_1)(stream, ((Struct_141244920_dest*)dest)->unk04);
    ((void (*)(void*, void*))(*(PathingStreamLoadGame_vtbl**)(stream))->DoRead_4)(stream, ((Struct_141244920_dest*)dest)->unk10);
    sub_1412304c0(stream, ((Struct_141244920_dest*)dest)->unk08);
    value = 0;
    return ((__int64 (*)(void*, int*))(*(PathingStreamLoadGame_vtbl**)(stream))->DoReadNumericID_C)(stream, &value);
}
