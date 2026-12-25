// slot_call.h -- a virtual call through the table struct of a class, for objects a function holds untyped.
// OUR code, GPL-3.0-or-later.
//
//     float radius = CallSlot<float>(&IAIWorldLocation_vtbl::GetRadius, location);
//
// The same as ((float (*)(void*))(*(const IAIWorldLocation_vtbl**)location)->GetRadius)(location), but `location` is read once.
//
// Where a file reads its tables through a small helper of its own, the helper stays and only the slot gets its name:
//
//     ((bool (*)(char*))vf(actor, SlotOf(Actor, IsInCombat)))(actor);
#pragma once

// a template, because this compiler does not take __builtin_offsetof inside the function part of a call
template <int Offset> struct SlotOffset { enum { value = Offset }; };
#define SlotOf(Class, Name) ((int)SlotOffset<__builtin_offsetof(Class##_vtbl, Name)>::value)

template <class Result, class Table, class Member, class... Arguments>
__forceinline Result CallSlot(Member Table::*slot, void* object, Arguments... arguments) {
    return ((Result (*)(void*, Arguments...))((*(const Table**)object)->*slot))(object, arguments...);
}
