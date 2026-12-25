// name: CombatGroup::Save  // src: GUESS (confidence: low) (writes 4-byte field at obj+4 to save buffer via SaveDataEndian; owner class unclear)
// sub_14055fca0: forwards (a1+4, 4 bytes) into buffer a2 via sub_140639f00 with extra args (4, 0).
struct BGSSaveGameBuffer;

namespace {
// Struct_14055fca0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14055fca0_obj {
    unsigned char _pad_0[0x4];
    unsigned char unk04[0x4];  // 04  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14055fca0_obj) == 0x8, "Struct_14055fca0_obj layout");
}
extern "C" void BGSSaveGameBuffer_SaveDataEndian(BGSSaveGameBuffer*, const void*, unsigned int, int, int);  // 140639f00

// Writes the 4-byte field at obj+4 into the save buffer (BGSSaveGameBuffer::SaveDataEndian).
extern "C" void sub_14055fca0(Struct_14055fca0_obj* obj /* src: GUESS (low) */, char* buffer /* src: GUESS (medium) */) {
    ((void (*)(char*, const void*, unsigned, unsigned, int))BGSSaveGameBuffer_SaveDataEndian)(buffer, &obj->unk04, 4, 4, 0);
}
