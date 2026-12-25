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
struct Rec {
    void* b;
    float c;
    void* d;
    float e;
    void* f;
    void* g;
};
}
extern "C" void sub_140296e70(Struct_140745200* self, Opaque_140296e70_b* b, float c, Opaque_140296e70_d* d, float e, Opaque_140296e70_f* f, Opaque_140296e70_g* g) {
    // Fill the record in reverse order, then pass its address to the callee.
    Rec r;
    r.g = g;
    r.e = e;
    r.f = f;
    r.b = b;
    r.c = c;
    r.d = d;
    RefSet_HasMatchingRef(&self->unk188, &r);
}
