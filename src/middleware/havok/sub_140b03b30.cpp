// name: hkbModifierGenerator::hkbModifierGenerator  // src: LE_MAP (??0hkbModifierGenerator@@AAE@ABV0@@Z, matched by the vtables it references: hkbModifierGenerator)
// Copies a node that runs a modifier on a generator; both children are shared with the original.
#include "types/hkbGenerator.h"
#include "types/hkbModifier.h"
#include "types/hkbModifierGenerator.h"
#include "havok_object.h"
#include "global_names.h"

extern "C" char DAT_1419de798[];  // the vtable of hkbModifierGenerator
extern "C" hkbNode* hkbNode_ctor(hkbNode* self, const hkbNode* source);  // 140adbd30: hkbNode::hkbNode

extern "C" hkbModifierGenerator* sub_140b03b30(hkbModifierGenerator* self, const hkbModifierGenerator* source) {
    constexpr unsigned long long kUserDataFlag = 1;

    hkbNode_ctor(self, source);
    havok::SetVtbl(self, hkbModifierGenerator_vftable);
    if (source->modifier) source->modifier->AddReference();
    self->modifier = source->modifier;
    if (source->generator) source->generator->AddReference();
    self->generator = source->generator;
    self->userData |= kUserDataFlag;
    return self;
}
