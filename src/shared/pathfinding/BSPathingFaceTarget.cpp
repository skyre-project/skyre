// BSPathingFaceTarget: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSPathingFaceTarget.h
#include "types/BSPathingFaceTarget.h"
#include "types/PathingStreamSaveGame.h"
#include "types/PathingStreamLoadGame.h"
#include <stdint.h>
namespace {
}

// sub_1412441c0  name: BSPathingFaceTarget::Write  // src: FO4_PDB (?Write@BSPathingFaceTarget@@QEBAXAEAVBSPathingStreamWrite@@@Z, matched within its source file (tools: small pool), confidence: medium: score 10.2, gap 9.5)
// Calls vtable slots on obj: slot 0x20 with *a1, then slot 0x8 with floats a1+0x10, +0x4, +0x8, +0xc, and a tail-call slot 0x8 with a1+0x14.
long long BSPathingFaceTarget::Write(PathingStreamSaveGame* obj /* src: GUESS (medium) */) {
    SKD_FN(1412441c0);
    BSPathingFaceTarget* values /* src: GUESS (low) */ = this;
    ((void (*)(void*, unsigned int))(*(PathingStreamSaveGame_vtbl**)(obj))->DoWrite_4)(obj, values->targetType);
    ((void (*)(void*, float))(*(PathingStreamSaveGame_vtbl**)(obj))->DoWrite_1)(obj, values->targetAngle);
    ((void (*)(void*, float))(*(PathingStreamSaveGame_vtbl**)(obj))->DoWrite_1)(obj, values->targetPosition.x);
    ((void (*)(void*, float))(*(PathingStreamSaveGame_vtbl**)(obj))->DoWrite_1)(obj, values->targetPosition.y);
    ((void (*)(void*, float))(*(PathingStreamSaveGame_vtbl**)(obj))->DoWrite_1)(obj, values->targetPosition.z);
    return ((long long (*)(void*, float))(*(PathingStreamSaveGame_vtbl**)(obj))->DoWrite_1)(obj, values->unk14);
}

// sub_141244240  name: BSPathingFaceTarget::Read  // src: FO4_PDB (?Read@BSPathingFaceTarget@@QEAAXAEAVBSPathingStreamRead@@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.9, gap 9.5)
// sub_141244240: deserializes 6 32-bit fields from a stream object
void BSPathingFaceTarget::Read(PathingStreamLoadGame* stream /* src: GUESS (medium) */) {
    SKD_FN(141244240);
    uint32_t* fields /* src: GUESS (medium) */ = (uint32_t*)this;
    uint32_t value;  // src: GUESS (medium)
    // vtable slot 4 reads the first field into a temp, which is stored in fields[0]
    ((void (*)(void*, uint32_t*))(*(PathingStreamLoadGame_vtbl**)(stream))->DoRead_4)(stream, &value);
    fields[0] = value;
    // vtable slot 1 reads the remaining five fields, in this order
    ((void (*)(void*, uint32_t*))(*(PathingStreamLoadGame_vtbl**)(stream))->DoRead_1)(stream, fields + 4);
    ((void (*)(void*, uint32_t*))(*(PathingStreamLoadGame_vtbl**)(stream))->DoRead_1)(stream, fields + 1);
    ((void (*)(void*, uint32_t*))(*(PathingStreamLoadGame_vtbl**)(stream))->DoRead_1)(stream, fields + 2);
    ((void (*)(void*, uint32_t*))(*(PathingStreamLoadGame_vtbl**)(stream))->DoRead_1)(stream, fields + 3);
    ((void (*)(void*, uint32_t*))(*(PathingStreamLoadGame_vtbl**)(stream))->DoRead_1)(stream, fields + 5);
}

// sub_1412442c0  name: BSPathingFaceTarget::HasFaceTarget  // src: FO4_PDB (BSPathingFaceTarget::HasFaceTarget; confidence: medium; stands at the same place in 1 paired function; size 0.75)
bool BSPathingFaceTarget::HasFaceTarget() {
    SKD_FN(1412442c0);
    char* a = (char*)this;
    return *(unsigned int*)a != 0;
}
