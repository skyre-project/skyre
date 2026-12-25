// ExtraGuardedRefData__GuardInfo: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraGuardedRefData__GuardInfo.h
#include "types/ExtraGuardedRefData__GuardInfo.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/BGSSaveGameBuffer.h"
#include "skd_ints.h"
struct BGSLoadGameBuffer;
namespace {
}
extern "C" void BGSLoadGameBuffer_LoadDataEndian(BGSLoadGameBuffer*, void*, unsigned int, int);
// 140637e70
// sub_140637e70 is BGSLoadGameBuffer::LoadDataEndian; called through a 4-arg cast as in the original.
typedef void (*ReadFn4)(char*, void*, unsigned, unsigned);
// Opaque_140186a20_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140186a20_ctx;
extern "C" void BGSSaveGameBuffer_SaveFormID_39a80(BGSSaveGameBuffer* buf, unsigned v, unsigned z, void* p4);

// sub_1401869c0  name: ExtraGuardedRefData::GuardInfo::LoadGame  // src: FO4_PDB (ExtraGuardedRefData::GuardInfo::LoadGame, Diaphora partial match (Nodes, edges, complexity and mnemonics with small differences, ratio 0.822), agrees with candidate rank 1)
// Deserialize: read int at +0, then 4-byte field at +4, then 1-byte field at +8 from stream.
void ExtraGuardedRefData__GuardInfo::LoadGame(BGSLoadGameBuffer* apLoadGameBuffer /* name src: FO4_PDB */) {
    SKD_FN(1401869c0);
    ExtraGuardedRefData__GuardInfo* self = this;
    apLoadGameBuffer->ReadTag3((int*)self);
    BGSLoadGameBuffer_LoadDataEndian(apLoadGameBuffer, &self->guardActiveTimeStamp, 4, 4);
    BGSLoadGameBuffer_LoadDataEndian(apLoadGameBuffer, &self->oldStyleGuardPackage, 1, 1);
}

// sub_140186a20  name: ExtraGuardedRefData::GuardInfo::SaveGame  // src: LE_MAP (?SaveGame@GuardInfo@ExtraGuardedRefData@@QBEXPAVBGSSaveFormBuffer@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Copies three fields from *a1 (u32 at +0 via sub_140639a80, 4 bytes at +4, 1 byte at +8) into the buffer a2.
void ExtraGuardedRefData__GuardInfo::SaveGame(BGSSaveGameBuffer* buf /* src: GUESS (medium) */, s64 reserved /* src: GUESS (low) */, void* ctx__p) {
    SKD_FN(140186a20);
    unsigned* src /* src: GUESS (medium) */ = (unsigned*)this;
    Opaque_140186a20_ctx* ctx /* src: GUESS (low) */ = (Opaque_140186a20_ctx*)ctx__p;
    // First field is written through the header helper, with a zero second argument.
    BGSSaveGameBuffer_SaveFormID_39a80(buf, src[0], 0, ctx);
    buf->SaveDataEndian(src + 1, 4);
    buf->SaveDataEndian(src + 2, 1);
}
