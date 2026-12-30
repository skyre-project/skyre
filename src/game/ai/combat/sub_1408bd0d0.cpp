// name: CombatSearchResult::Save  // src: GUESS (confidence: low) (writes a ref at +0x20 via helper, then 12-byte vector-sized payload at +0x28 through SaveDataEndian)
// sub_1408bd0d0: forwards a1+0x20 object to sub_140854fa0, then copies 12 bytes from a1+0x28 via sub_140639f00 (returns its rax).
#include "types/BGSSaveGameBuffer.h"
struct BGSSaveGameBuffer;

namespace {
// Struct_1408bd0d0_rec_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408bd0d0_rec_2 {
    unsigned char _pad_0[0x28];
    unsigned char position[0x8];  // 28  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1408bd0d0_rec_2) == 0x30, "Struct_1408bd0d0_rec_2 layout");
}

namespace {
// Struct_1408bd0d0_rec: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408bd0d0_rec {
    unsigned char _pad_0[0x20];
    void* combatObject;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408bd0d0_rec) == 0x28, "Struct_1408bd0d0_rec layout");
}
struct VObj;
extern "C" void BGSSaveGameBuffer_SaveDataEndian(BGSSaveGameBuffer*, const void*, unsigned int, int, int);  // 140639f00
extern "C" void CombatObject_Save(BGSSaveGameBuffer* stream, void* obj);  // 140854fa0

// name: BGSSaveGameBuffer::SaveDataEndian wrapper  // src: GUESS (confidence: low) (copies 12 bytes via sub_140639f00)
extern "C" void* sub_1408bd0d0(Struct_1408bd0d0_rec* rec /* src: GUESS (low) */, BGSSaveGameBuffer* stream /* src: GUESS (medium) */) {
    // Pass the object at +0x20 to the first helper, then copy the 12-byte payload at +0x28.
    CombatObject_Save(stream, rec->combatObject);
    return ((void* (*)(char*, const void*, unsigned, unsigned, unsigned))BGSSaveGameBuffer_SaveDataEndian)((char*)stream, ((Struct_1408bd0d0_rec_2*)rec)->position, 0xCu, 4, 0);
}
