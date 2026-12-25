// name: SetPivots_140b738f0  // src: GUESS (confidence: low) (stores a counted object at +30 and two transforms that only move, by the second and the third argument)
// Stores an object and two transformations that only move: there is no rotation in them, only the given places.
#include "types/hkReferencedObject.h"
#include <intrin.h>
#include <stddef.h>

struct hkReferencedObject;

namespace {
struct Transform {  // hkTransform
    __m128 rotation[3];                 // 00  columns
    __m128 translation;                 // 30

    __forceinline void SetIdentity() {
        for (int i = 0; i < 3; ++i) {
            rotation[i] = _mm_setzero_ps();
            ((float*)&rotation[i])[i] = 1.0f;
        }
        translation = _mm_setzero_ps();
    }
};
static_assert(sizeof(Transform) == 0x40, "hkTransform layout");
struct Binding {
    char unk00[0x30];                   // 00
    hkReferencedObject* object;         // 30
    void* unk38;                        // 38
    Transform firstTransform;           // 40
    Transform secondTransform;          // 80
};
static_assert(offsetof(Binding, object) == 0x30 && offsetof(Binding, secondTransform) == 0x80, "layout");
}  // namespace

extern "C" void hkReferencedObject_RemoveReference(hkReferencedObject* object);  // 140aa2770: removeReference

extern "C" void sub_140b738f0(Binding* self, const __m128* firstPlace, const __m128* secondPlace, hkReferencedObject* object) {
    if (object)
        object->AddReference();
    if (self->object)
        hkReferencedObject_RemoveReference(self->object);
    self->object = object;
    self->firstTransform.SetIdentity();
    self->secondTransform.SetIdentity();
    self->firstTransform.translation = *firstPlace;
    self->secondTransform.translation = *secondPlace;
}
