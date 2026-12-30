// name: ActiveEffect::AdjustForPerks  // src: COMMONLIB (vtable slot 0x0: virtual void AdjustForPerks(Actor* a_caster, MagicTarget* a_target))
// locals: src: GUESS (confidence: medium) (named from their use)
// Dispatches four sub_14038cff0 calls on a1's +0x40 object, with a tail call forwarding a5..a8.
#include "types/Actor.h"
#include "types/ActiveEffect.h"
struct Obj;
extern "C" void BGSEntryPoint_HandleEntryPoint(int id_, Obj* obj, ...);  // 14038cff0
extern "C" void* MagicTarget_GetTargetAsActor(Obj* p);  // 1405d26e0

extern "C" void sub_1405baed0(ActiveEffect* self, Actor* caster, Obj* object /* src: GUESS (low) */, void* unusedArg /* src: GUESS (low) */, long long extraFirst /* src: GUESS (low) */, long long extraSecond /* src: GUESS (low) */, long long extraThird /* src: GUESS (low) */, long long extraFourth /* src: GUESS (low) */) {
    void* targetAsActor = MagicTarget_GetTargetAsActor(object);
    BGSEntryPoint_HandleEntryPoint(0x1E, (Obj*)caster, (void*)self->spell, targetAsActor, (char*)&self->duration);
    BGSEntryPoint_HandleEntryPoint(0x1D, (Obj*)caster, (void*)self->spell, targetAsActor, (char*)&self->magnitude);
    BGSEntryPoint_HandleEntryPoint(0x2A, (Obj*)targetAsActor, (void*)self->spell, (char*)&self->duration);
    BGSEntryPoint_HandleEntryPoint(0x29, (Obj*)targetAsActor, (void*)self->spell, (char*)&self->magnitude, extraFirst, extraSecond, extraThird, extraFourth);
}
