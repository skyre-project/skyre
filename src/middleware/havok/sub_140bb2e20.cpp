// name: BSIStateManagerModifier::BSIStateManagerModifier  // src: LE_MAP (??0BSIStateManagerModifier@@IAE@ABV0@@Z, matched by the vtables it references: BSIStateManagerModifier,BSIStateManagerModifier::BSIStateMan...)
// Copies the modifier for a new instance of the graph; the copy listens to state machines on its own.
#include <stddef.h>
#include "havok_array_copy.h"
#include "types/BSIStateManagerModifier.h"

extern "C" void* vtbl_141a03168[];  // BSIStateManagerModifier
extern "C" void* vtbl_141a000a0[];  // BSIStateManagerModifier::BSIStateManagerStateListener
extern "C" void hkbNode_ctor(void* self, const void* source);  // 140adbd30: hkbNode(const hkbNode&)

namespace {

struct StateData {  // BSIStateManagerModifier::BSiStateData
    void* stateMachine;                 // 00
    int stateId;                        // 08
    int stateToSetAs;                   // 0C
};
static_assert(sizeof(StateData) == 0x10, "StateData layout");

struct Modifier {  // BSIStateManagerModifier
    unsigned char unk00[0x50];               // 00
    int stateVariable;                       // 50
    unsigned int pad54;                      // 54
    clib::hkArrayOf<StateData> states;       // 58
    const void* listenerVtbl;                // 68  the state listener starts here; it is a hkReferencedObject
    unsigned int listenerSizeAndReferences;  // 70
    unsigned int pad74;                      // 74
    BSIStateManagerModifier* listenerOwner;  // 78
};
static_assert(sizeof(Modifier) == 0x80 && offsetof(Modifier, states) == 0x58 && offsetof(Modifier, listenerOwner) == 0x78, "Modifier layout");

}  // namespace

extern "C" BSIStateManagerModifier* sub_140bb2e20(BSIStateManagerModifier* self, const BSIStateManagerModifier* source) {
    constexpr unsigned int kUnknownSizeOneReference = 0x1FFFF;
    constexpr unsigned long long kUserDataFlags = 3;
    auto& to = *(Modifier*)self;
    const auto& from = *(const Modifier*)source;

    hkbNode_ctor(self, source);
    self->enable = source->enable;
    havok::SetVtbl(self, vtbl_141a03168);
    to.stateVariable = from.stateVariable;
    havok::InitArray(to.states);
    to.listenerVtbl = vtbl_141a000a0;
    to.listenerSizeAndReferences = kUnknownSizeOneReference;
    to.listenerOwner = self;
    havok::AssignAndConstruct(to.states, from.states);
    self->userData |= kUserDataFlags;
    return self;
}
