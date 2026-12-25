// BSFaceGenDB__FG__CoordData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSFaceGenDB__FG__CoordData.h
#include "types/BSFaceGenDB__FG__CoordData.h"
#include "types/_nested.h"
namespace {
}
extern "C" void FanFgFileDataS_dtor(void* self);
extern "C" void BSFixedString_Release(void* str);

// sub_140428cd0  name: BSFaceGenDB::FG::CoordData::~CoordData  // src: FO4_PDB (order: between 140427d10 and 14042d470; same size, bytes alike, no other candidate close; FO4 size 32, here 32)
// sub_140428cd0: calls sub_14042b240(self+0x10), then tail-jumps sub_140eb1100(self+8).
long long BSFaceGenDB__FG__CoordData::Destruct_140428cd0() {
    SKD_FN(140428cd0);
    BSFaceGenDB__FG__CoordData* self /* src: GUESS (high) */ = this;
    FanFgFileDataS_dtor(&self->data);
    return ((long long (*)(char*))BSFixedString_Release)((char*)&self->unk08);
}
