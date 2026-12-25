// GuardPackageData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/GuardPackageData.h
#include "types/BGSSaveGameBuffer.h"
#include "types/GuardPackageData.h"
#include "types/BGSLoadGameBuffer.h"
struct BGSSaveGameBuffer;

namespace {
// Struct_1407bba70_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407bba70_this {
    unsigned char _pad_0[0x10];
    unsigned char guardLinkedRef[0x8];  // 10  src: SHAPE (embedded object: address only)  // src: FO4_PDB (confidence: medium) (GuardPackageData::bGuardLinkedRef)
};
static_assert(sizeof(Struct_1407bba70_this) == 0x18, "Struct_1407bba70_this layout");
}
extern "C" void BGSSaveGameBuffer_SaveDataEndian(BGSSaveGameBuffer* buf, const void* src, unsigned int n, int m, int flag);  // 140639f00

// sub_1407bba70  name: GuardPackageData::SaveGame  // src: FO4_PDB (GuardPackageData::SaveGame, grow rv6 G2)
// sub_1407bba70: serialize three fields (4, 4, 1 bytes at +8, +0xC, +0x10) into buf.
void GuardPackageData::SaveGame(BGSSaveGameBuffer* buf /* src: GUESS (medium) */) {
    SKD_FN(1407bba70);
    BGSSaveGameBuffer_SaveDataEndian(buf, &this->timeBetweenWarnings[0], 4, 4, 0);
    BGSSaveGameBuffer_SaveDataEndian(buf, &this->warningMaxCount[0], 4, 4, 0);
    BGSSaveGameBuffer_SaveDataEndian(buf, ((Struct_1407bba70_this*)this)->guardLinkedRef, 1, 1, 0);
}

// sub_1407bbaf0  name: GuardPackageData::LoadGame  // src: FO4_PDB (GuardPackageData::LoadGame, vtable sim 1.00)
// sub_1407bbaf0: calls sub_140637e70 on a2 for a1+8 (4 bytes), a1+0xC (4 bytes), a1+0x10 (1 byte); last call is a tail call.
void GuardPackageData::LoadGame(void* buf__p /* src: GUESS (medium) */) {
    SKD_FN(1407bbaf0);
    BGSLoadGameBuffer* buf = (BGSLoadGameBuffer*)buf__p;
    buf->LoadDataEndian(&this->timeBetweenWarnings[0], 4u);
    buf->LoadDataEndian(&this->warningMaxCount[0], 4u);
    buf->LoadDataEndian(((Struct_1407bba70_this*)this)->guardLinkedRef, 1u);
}
