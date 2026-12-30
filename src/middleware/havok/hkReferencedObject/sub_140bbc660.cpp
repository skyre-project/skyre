// name: BSSynchronizedClipGenerator_CopyBinding  // src: GUESS (confidence: low) (finds two entries of the character's animation binding set and lets one use the other's data)
// sub_140bbc660 -- link/copy animation state between two indexed entries of a table
#include "types/hkReferencedObject.h"
#include "types/hkaAnimationBinding.h"
#include "types/hkbAnimationBindingSet.h"
#include "types/hkbClipGenerator.h"
#include "types/BSSynchronizedClipGenerator.h"
#include "types/hkbCharacter.h"
#include "array_element.h"

namespace {
// Struct_140bbc660_s1: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140bbc660_s1 {
    unsigned char _pad_0[0x10];
    char* binding;  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_140bbc660_x: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140bbc660_x {
    unsigned char _pad_0[0x20];
    void* mirroredSkeleton;  // 20  src: GUESS (low)
    unsigned char _pad_28[0x10];
    char* table;  // 38  src: GUESS (low)
};
static_assert(sizeof(Struct_140bbc660_x) == 0x40, "Struct_140bbc660_x layout");
}

namespace {
// Struct_140bbc660_e2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bbc660_e2 {
    unsigned char _pad_0[0x10];
    char* binding;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140bbc660_e2) == 0x18, "Struct_140bbc660_e2 layout");
}

namespace {
// Struct_140bbc660_v1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bbc660_v1 {
    unsigned char _pad_0[0x18];
    void* animation;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bbc660_v1) == 0x20, "Struct_140bbc660_v1 layout");
}
extern "C" hkaAnimationBinding* hkaMirroredAnimation_createMirroredBinding(void*, hkaAnimationBinding*, void*);  // 140bbc840
extern "C" void hkReferencedObject_AddReference(hkReferencedObject*, void*, void*);  // 140aa26b0
extern "C" void hkReferencedObject_RemoveReference(void*);  // 140aa2770
extern "C" void hkaAnimationBinding_ctor(void*, void*, void*);  // 140bbd0a0

struct Opaque_140bbc660_arg;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned sub_140bbc660(hkbCharacter* self, BSSynchronizedClipGenerator* other, Opaque_140bbc660_arg* arg) {
    hkbAnimationBindingSet* tbl = (hkbAnimationBindingSet*)self->animationBindingSet;
    if (!tbl) {
        Struct_140bbc660_x* x = (Struct_140bbc660_x*)self->setup;
        if (!x) return 0;
        tbl = (hkbAnimationBindingSet*)x->table;
        if (!tbl) return 0;
    }
    hkbClipGenerator* y = other->clipGenerator;
    if (!y) return 0;
    short s1 = y->animationBindingIndex;
    short s2 = other->animationBindingIndex;
    if (s1 < 0 || s1 >= tbl->bindings.size) return 0;
    if (s2 < 0 || s2 >= tbl->bindings.size) return 0;
    char** arr = (char**)tbl->bindings.data;
    Struct_140bbc660_e2* e2 = (Struct_140bbc660_e2*)arr[s2];
    if (!e2) return 0;
    hkaAnimationBinding* animationBinding = (hkaAnimationBinding*)((Struct_140bbc660_s1*)arr[s1])->binding;
    if (!animationBinding) return 0;
    Struct_140bbc660_v1* cachedBinding = (Struct_140bbc660_v1*)e2->binding;
    if (!cachedBinding) {
        Struct_140bbc660_x* x = (Struct_140bbc660_x*)self->setup;
        if (x) *(void**)&e2->binding = hkaMirroredAnimation_createMirroredBinding(x->mirroredSkeleton, animationBinding, other->syncAnimPrefix);
        hkaAnimationBinding_ctor(*ARRAY_ELEMENT(void*, tbl->bindings.data, s2), other->syncAnimPrefix, arg);
    } else {
        if (animationBinding->animation) hkReferencedObject_AddReference((hkReferencedObject*)animationBinding->animation, self, &arr[s1]);
        if (cachedBinding->animation) hkReferencedObject_RemoveReference(cachedBinding->animation);
        cachedBinding->animation = animationBinding->animation;
    }
    return 1;
}
