// name: GFxASCharacter::HasMember  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.756, 4 matched callees agree; declared bool GFxASCharacter::HasMember(GASStringContext *,GASString const &,bool))
// Says whether a character has a member: one of the standard ones like _x, if this kind of character has it, or one of its object.
#include "gfx_character.h"
#include "gfx_gc.h"

namespace {
enum TextFlags : unsigned {  // in a text's hashFlags
    kIsStandardMemberInAnyCase = 0x10000000,
    kIsStandardMember = 0x20000000,
};
constexpr size_t kInterfaceOfObject = gfx::kInterfaceOffset;
}  // namespace

extern "C" unsigned GASString_GetLength(gfx::ActionStringNode* const* text);  // 140d0a470: GASString::GetLength
extern "C" int GASString_GetCharAt(gfx::ActionStringNode* const* text, int index);  // 140d0a410: GetCharAt
extern "C" void GASString_ToLower(gfx::ActionStringNode* const* text, gfx::ActionStringNode** lowerCase);  // 140d0ac40: ToLower
extern "C" int GFxASCharacter_GetStandardMemberConstant(gfx::Character* self, gfx::ActionStringNode* const* name);  // 140d35390: GetStandardMemberConstant

static __forceinline bool IsStandardMember(gfx::ActionStringNode* const* name) {
    if ((*name)->hashFlags & kIsStandardMember)
        return true;
    if (GASString_GetLength(name) == 0 || GASString_GetCharAt(name, 0) != '_')
        return false;
    gfx::ActionStringNode* lowerCase;
    GASString_ToLower(name, &lowerCase);
    const bool isStandard = (lowerCase->hashFlags & kIsStandardMemberInAnyCase) != 0;
    gfx::ReleaseString(lowerCase);
    return isStandard;
}

// A bit for every standard member that this kind of character has.
static __forceinline unsigned StandardMembersOf(gfx::Character* self) {
    return (*(unsigned (**)(gfx::Character*))(*(char**)self + 0x230))(self);  // GetStandardMemberBitMask
}

static __forceinline gfx::CollectedObject* ObjectOf(gfx::Character* self) {
    return (*(gfx::CollectedObject * (**)(gfx::Character*))(*(char**)self + 0x208))(self);  // GetASObject
}

extern "C" bool sub_140d35a80(void* objectInterface, gfx::StringContext* strings, gfx::ActionStringNode* const* name, bool includePrototype) {
    constexpr int kNoStandardMember = -1;
    constexpr int kLastMemberInMask = 31;
    auto* self = (gfx::Character*)((char*)objectInterface - gfx::kCharacterInterfaceOffset);
    if (IsStandardMember(name)) {
        const int member = GFxASCharacter_GetStandardMemberConstant(self, name);
        if (member != kNoStandardMember && member <= kLastMemberInMask && (StandardMembersOf(self) >> member & 1))
            return true;
    }

    gfx::CollectedObject* object = ObjectOf(self);
    if (!object)
        return false;
    gfx::AddCollectedReference(object);
    char* interfaceOfObject = (char*)object + kInterfaceOfObject;
    using HasMember = bool (*)(void*, gfx::StringContext*, gfx::ActionStringNode* const*, bool);
    const bool hasMember = (*(HasMember*)(*(char**)interfaceOfObject + 0x48))(interfaceOfObject, strings, name, includePrototype);
    gfx::ReleaseCollected(object);
    return hasMember;
}
