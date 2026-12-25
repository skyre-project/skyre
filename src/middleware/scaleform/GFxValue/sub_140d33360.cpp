// name: GFxCharacter::GetASEnvironment  // src: SCALEFORM_SDK (identical code 1.000, 1 matched callees agree; declared GASEnvironment * GFxCharacter::GetASEnvironment(void))
// The environment in which the character's scripts run: the one of the next sprite above it, null if there is none.
#include "types/GFxASCharacter.h"

struct GASEnvironment;

namespace {
constexpr int kObjectSprite = 2;

struct ObjectInterface {  // GASObjectInterface
    virtual void Destroy(int flags);
    virtual void unk08();
    virtual int GetObjectType();  // 10
};

struct Character {
    char unk00[0x30];                   // 00
    Character* parent;                  // 30
    char unk38[0x60];                   // 38
    ObjectInterface asObject;           // 98
};
static_assert(offsetof(Character, parent) == 0x30 && offsetof(Character, asObject) == 0x98, "GFxASCharacter layout");
}  // namespace

extern "C" void* GASObjectInterface_ToSprite_14810(ObjectInterface* object);  // 140d14810: GASObjectInterface::ToSprite

extern "C" GASEnvironment* sub_140d33360(const GFxASCharacter* self) {
    for (auto* parent = (Character*)self->pParent; parent; parent = parent->parent) {
        auto* object = (ObjectInterface*)&parent->asObject;
        if (object->GetObjectType() != kObjectSprite)
            continue;
        void* sprite = GASObjectInterface_ToSprite_14810(object);
        return (*(GASEnvironment * (**)(void*))(*(char**)sprite + 0xE0))(sprite);  // GetASEnvironment
    }
    return nullptr;
}
