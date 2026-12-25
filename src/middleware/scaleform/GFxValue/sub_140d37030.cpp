// name: GFxCharacterHandle::ResolveCharacter  // src: SCALEFORM_SDK (declared in GFxCharacter.h; the character it points at, else found by its path in the movie root)
// Returns *(long long*)((char*)a1 + 8) if non-null, else tail-calls sub_140d47dd0(a2, (char*)a1 + 0x18).

namespace {
// Struct_140d37030_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d37030_a1 {
    unsigned char _pad_0[0x8];
    long long unk08;  // 08
    unsigned char _pad_10[0x8];
    unsigned char unk18[0x8];  // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d37030_a1) == 0x20, "Struct_140d37030_a1 layout");
}

extern "C" long long GFxMovieRoot_FindTarget(void* a1, void* a2);  // 140d47dd0

extern "C" long long sub_140d37030(Struct_140d37030_a1* self, void* poot) {
    long long result = self->unk08;
    if (!result)
        return GFxMovieRoot_FindTarget(poot, &self->unk18);
    return result;
}
