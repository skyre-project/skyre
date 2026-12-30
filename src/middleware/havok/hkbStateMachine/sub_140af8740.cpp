// name: hkbStateMachine::updateTransitionIntervalsForTime  // src: FO4_PDB (order: between 140af82d0 and 140af88c0; same size, bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 96, here 96)
// sub_140af8740: dispatch float update to sub-object at self+0xC0 and, if present, self+0xD0.
#include "types/Struct_140af8650.h"

namespace {
// Struct_140af8740_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140af8740_self {
    unsigned char _pad_0[0xC0];
    unsigned char stateIntervals[0x10];          // C0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char wildcardIntervals[0x8];           // D0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140af8740_self) == 0xD8, "Struct_140af8740_self layout");
}

namespace {
// Struct_140af8740_ent: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140af8740_ent {
    unsigned char _pad_0[0x50];
    void* transitions;  // 50  src: GUESS (medium)
};
static_assert(sizeof(Struct_140af8740_ent) == 0x58, "Struct_140af8740_ent layout");
}
extern "C" void hkbStateMachine_updateTransitionIntervalsForTime_f8650(Struct_140af8650* self, float f, void* p, void* q);

extern "C" void sub_140af8740(Struct_140af8650* self, float f) {
    unsigned long long idx = (unsigned long long)(self->unk102) >> 1;
    char* tbl = (char*)self->unk90;
    Struct_140af8740_ent* ent = (Struct_140af8740_ent*)((char**)tbl)[idx];
    void* r8 = ent->transitions;
    hkbStateMachine_updateTransitionIntervalsForTime_f8650(self, f, r8, ((Struct_140af8740_self*)self)->stateIntervals);
    void* v = self->unkA0;
    if (v)
        hkbStateMachine_updateTransitionIntervalsForTime_f8650(self, f, v, ((Struct_140af8740_self*)self)->wildcardIntervals);
}
