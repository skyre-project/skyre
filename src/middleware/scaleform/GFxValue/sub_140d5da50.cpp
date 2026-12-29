// name: GFxSprite::DeleteMember  // src: SCALEFORM_SDK (between matched neighbours of the same object 1.000, 1 matched callees agree; declared bool GFxSprite::DeleteMember(GASStringContext *,GASString const &))
// Opaque_140d5da50_a3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140d5da50_a3;
// Opaque_140d5da50_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140d5da50_a2;
// Opaque_140d5da50_a1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140d5da50_a1;
// sub_140d5da50: forwards three args to sub_140d32000 and returns (result != 0).
extern "C" char GFxASCharacter_DeleteMember(void* self, void* stringContext, void* name);  // 140d32000

extern "C" bool sub_140d5da50(Opaque_140d5da50_a1* self, Opaque_140d5da50_a2* stringContext, Opaque_140d5da50_a3* name) {
    return GFxASCharacter_DeleteMember(self, stringContext, name) != 0;
}
