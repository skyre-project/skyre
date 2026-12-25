// name: Character::Character  // src: LE_MAP (??0Character@@QAE@_N@Z, matched within its source file (tools: small pool), confidence: medium: score 13.1, gap 9.9)
// sub_140739280: Character constructor; calls Actor base ctor, sets vtable slots, inits fields and SlotSet(+0x208, 0x27).
#include "types/Character.h"
#include <new>
#include "global_names.h"  // global names
struct Actor;

namespace {
struct SlotSet;
struct Empty {};
}

extern "C" Actor* Actor_ctor(void* self, unsigned char initFlag);  // 140670c60
extern "C" void ActorValueStorage_RemoveValue(void* slots /* src: GUESS (low) */, char slotId /* src: GUESS (low) */);  // 1406e3120
extern "C" void dtor_140670c60(void*);

extern "C" char DAT_141923258[];
extern "C" char DAT_141923bb0[];
extern "C" char DAT_141923bc8[];
extern "C" char DAT_141923be0[];
extern "C" char DAT_141923c80[];
extern "C" char DAT_141923ce8[];
extern "C" char DAT_141923d38[];
extern "C" char DAT_141923df0[];
extern "C" char DAT_141923e08[];
extern "C" char DAT_141923e20[];

namespace {
struct ActorBase {
    __forceinline ActorBase(Empty tag /* src: GUESS (medium) */) {
        ((void* (*)(char*, Empty))Actor_ctor)((char*)this, tag);
    }
    ~ActorBase() { dtor_140670c60(this); }
};

struct CharacterObj : ActorBase {
    __forceinline CharacterObj(Empty tag /* src: GUESS (medium) */) : ActorBase(tag) {
        Character* self = (Character*)this;  // src: GUESS (medium)
        *(void**)self = Character_vftable;
        *(void**)&static_cast<BSHandleRefObject&>(*self) = Character_vftable_BSHandleRefObject;
        *(void**)&static_cast<BSTEventSinkT<BSAnimationGraphEvent>&>(*self) = Character_vftable_BSTEventSink;
        *(void**)&static_cast<IAnimationGraphManagerHolder&>(*self) = Character_vftable_IAnimationGraphManagerHolder;
        *(void**)&static_cast<MagicTarget&>(*self) = Character_vftable_MagicTarget;
        *(void**)&static_cast<ActorValueOwner&>(*self) = Character_vftable_ActorValueOwner;
        *(void**)&static_cast<ActorState&>(*self) = Character_vftable_ActorState;
        *(void**)&static_cast<BSTEventSinkT<BSTransformDeltaEvent>&>(*self) = Character_vftable_BSTEventSink_2;
        *(void**)&static_cast<BSTEventSinkT<bhkCharacterMoveFinishEvent>&>(*self) = Character_vftable_BSTEventSink_3;
        *(void**)&static_cast<IPostAnimationChannelUpdateFunctor&>(*self) = Character_vftable_IPostAnimationChannelUpdateFunctor;
        self->formType = 0x3E;
        self->armorRating = -1.0f;
        self->armorBaseFactorSum = -1.0f;
        ActorValueStorage_RemoveValue(&self->avStorage, 0x27);
        unsigned flags = self->boolBits & 0xBFFFFFFFu;  // src: GUESS (low)
        *(unsigned short*)&self->unk279 = 0;
        self->boolBits = flags & 0xFFFF7FFFu;
        self->thiefCrimeStamp = 0;
    }
};
}

extern "C" Character* sub_140739280(Character* self /* src: GUESS (medium) */, Empty tag /* src: GUESS (medium) */) {
    __assume(self != 0);
    return (Character*)(new ((char*)self) CharacterObj(tag));
}
