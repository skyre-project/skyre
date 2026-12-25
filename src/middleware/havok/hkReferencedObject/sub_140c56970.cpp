// name: hkpMovedObjectList::hkpMovedObjectList_140c56970  // src: GUESS (confidence: low) (a constructor: an array with references to other objects, no rotation, and a translation with a flag)
// Makes a list of objects, with a reference to each, that are used together at some place. The last part of the translation says whether
// there is one at all.
#include "havok_object.h"
#include "havok_simd.h"
#include "types/hkReferencedObject.h"
#include "global_names.h"  // global names

extern "C" const __m128 DAT_1419ba510;  // no rotation: 0, 0, 0, 1

namespace {
struct MovedList {
    bool unk00;                                    // 00
    bool unk01;                                    // 01
    char unk02[2];                                 // 02
    unsigned unk04;                                // 04
    void* unk08;                                   // 08
    int unk10;                                     // 10
    unsigned unk14;                                // 14
    void* unk18;                                   // 18
    void* unk20;                                   // 20
    clib::hkArrayOf<hkReferencedObject*> objects;  // 28
    unsigned unk38[2];                             // 38
    __m128 rotation;                               // 40  a quaternion
    float translation[3];                          // 50
    int isMovedFlag;                               // 5C  an hkInt24W
};
static_assert(sizeof(MovedList) == 0x60 && offsetof(MovedList, objects) == 0x28 && offsetof(MovedList, translation) == 0x50, "layout");
}  // namespace

static __forceinline bool IsZero(__m128 vector) {
    constexpr float kTolerance = 0.001f;
    constexpr int kXyz = 7;
    return (_mm_movemask_ps(_mm_cmple_ps(hksimd::Abs(vector), _mm_set1_ps(kTolerance))) & kXyz) == kXyz;
}

// hkArray<hkRefPtr>::append
static __forceinline void Append(clib::hkArrayOf<hkReferencedObject*>& array, hkReferencedObject* const* objects, int count) {
    const int oldSize = array.size;
    const int newSize = oldSize + count;
    const int capacity = array.capacityAndFlags & havok::kArrayCapacityMask;
    if (capacity < newSize)
        hkArrayUtil_reserve(havok::ContainerHeap(), &array, newSize < 2 * capacity ? 2 * capacity : newSize, sizeof(void*));
    for (int i = 0; i < count; ++i)
        array.items[array.size + i] = nullptr;
    array.size += count;
    for (int i = 0; i < count; ++i) {
        hkReferencedObject*& place = array.items[oldSize + i];
        hkReferencedObject* object = objects[i];
        if (object)
            object->AddReference();
        if (place)
            hkReferencedObject_RemoveReference(place);
        place = object;
    }
}

extern "C" MovedList* sub_140c56970(MovedList* self, hkReferencedObject* const* objects, int count, const __m128* translation) {
    constexpr int kInt24WInOne = 0x3F000000;  // the rest of the number is 0.5 as a float
    self->unk00 = true;
    self->unk01 = true;
    self->unk02[0] = self->unk02[1] = 0;
    self->unk18 = nullptr;
    self->unk08 = nullptr;
    self->unk10 = 0x10000;
    self->objects.items = nullptr;
    self->objects.size = 0;
    self->objects.capacityAndFlags = havok::kArrayDontFree;
    _mm_storeu_ps(self->translation, *translation);
    Append(self->objects, objects, count);
    self->rotation = kVec4_0_0_0_1_copy2;
    self->isMovedFlag = (IsZero(*translation) ? 0 : 1) | kInt24WInOne;
    return self;
}
