// name: LoadThreeDwordFields  // src: GUESS (confidence: low) (reads three 4-byte values via LoadDataEndian into offsets 0, 8, 4; struct layout unclear)
#include "types/BGSLoadGameBuffer.h"

namespace {
// Struct_1401480f0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401480f0_a1 {
    unsigned char _pad_0[0x4];
    unsigned char unk04[0x4];           // 04  src: SHAPE (embedded object: address only)
    unsigned char unk08[0x8];           // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1401480f0_a1) == 0x10, "Struct_1401480f0_a1 layout");
}
extern "C" void sub_1401480f0(Struct_1401480f0_a1* triple /* src: GUESS (medium) */, BGSLoadGameBuffer* loadBuffer /* src: GUESS (medium) */) {
  loadBuffer->LoadDataEndian((void*)triple, 4);
  loadBuffer->LoadDataEndian((char*)&triple->unk08, 4);
  loadBuffer->LoadDataEndian((char*)&triple->unk04, 4);
}
