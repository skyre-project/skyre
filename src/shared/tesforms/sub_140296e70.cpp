// name: TESForm::HasMatchingRef  // src: GUESS (confidence: low) (packs six args into a record and forwards it to RefSet::HasMatchingRef at self+0x188)
// sub_140296e70 -- pack six arguments into a stack record and forward it to the sub-object at +0x188.
#include "types/Struct_140745200.h"

// Opaque_140296e70_b: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140296e70_b;

// Opaque_140296e70_d: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140296e70_d;

// Opaque_140296e70_f: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140296e70_f;

// Opaque_140296e70_g: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140296e70_g;
extern "C" unsigned int RefSet_HasMatchingRef(void*, void*);  // 140297570
namespace {
// a source pointer with its weight, as the callee reads it
struct Pair_140296e70 {
    void* source;
    float weight;
};
// the record the callee reads: two weighted sources, then context and payload
struct Rec_140296e70 {
    Pair_140296e70 first;
    Pair_140296e70 second;
    void* context;
    void* payload;
};
}
// body: MUDCRAB (unmapped/support/FreeFunction_296e70.cpp)
extern "C" void sub_140296e70(Struct_140745200* self, Opaque_140296e70_b* b, float c, Opaque_140296e70_d* d, float e, Opaque_140296e70_f* f, Opaque_140296e70_g* g) {
    // send the two weighted sources and their context through the object's channel
    Rec_140296e70 r{{b, c}, {d, e}, f, g};
    RefSet_HasMatchingRef(&self->unk188, &r);
}
