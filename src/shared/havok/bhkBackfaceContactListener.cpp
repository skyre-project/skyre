// bhkBackfaceContactListener: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkBackfaceContactListener.h
#include "types/Struct_1410942c0.h"
#include "types/bhkBackfaceContactListener.h"
#include "types/FOCollisionListener.h"
#include "types/hkpTriangleShape.h"
#include "types/hkpShape.h"
#include "types/Struct_141051cc0.h"
#include "types/Struct_1407e2e50.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1410942c0_a1: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 8 accesses, class not known)
struct Struct_1410942c0_a1 {
    unsigned char _pad_0[0x8];
    void* bodyA;                        // 08  src: GUESS (medium)
    void* bodyB;                        // 10  src: GUESS (medium)
    unsigned char _pad_18[0x10];
    void* contactPoint;                        // 28  src: GUESS (medium)
    void* contactProperties;                        // 30  src: GUESS (low)
    unsigned char _pad_38[0x18];
    void* shapeKeys;  // 50  src: GUESS (low)
};
}

namespace {
// Struct_1410942c0_pair_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1410942c0_pair_el {
    unsigned char shapeKey[0x4];  // 00  src: GUESS (low)
};
}

namespace {
// Struct_1410942c0_first: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_1410942c0_first {
    unsigned char _pad_0[0x20];
    unsigned char collidable[0x119];         // 20  src: GUESS (medium)
    signed char shapeKeyCount;                 // 139  src: GUESS (low)
};
static_assert(sizeof(Struct_1410942c0_first) == 0x13A, "Struct_1410942c0_first layout");
}

namespace {
// Struct_1403fbb80_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403fbb80_self {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    unsigned char unk10[0x10];          // 10  src: SHAPE (embedded object: address only)
    unsigned char unk20[0x8];           // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1403fbb80_self) == 0x28, "Struct_1403fbb80_self layout");
}

// Opaque_1410942c0_secondExtra: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1410942c0_secondExtra;
extern "C" char* BSTArrayBase_ctor(void* obj /* src: GUESS (medium) */);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(void* obj /* src: GUESS (medium) */);  // 140ce0cb0
extern "C" char DAT_141866530[];
extern "C" char DAT_141866570[];
extern "C" void* DAT_1421a05b8;
extern "C" char DAT_1418664b0[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" bool bhkBackfaceContactListener_CheckBackface(void* a, void* b, char c, void* d);  // 141094350
// Opaque_141094350_innerPtr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141094350_innerPtr;
namespace {
// Struct_141094350_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141094350_base {
    unsigned char _pad_0[0x139];
    unsigned char unk139;  // 139
    unsigned char _pad_13A[0x6];
};
static_assert(sizeof(Struct_141094350_base) == 0x140, "Struct_141094350_base layout");
}
extern "C" hkpTriangleShape* bhkUtilFunctions_GetChildShape(void* a1, void* a2, unsigned int a3, void* a4, unsigned int a5);  // 141051b70
extern "C" void* GetCdBodyShapeCollection(void* self);  // 141051cc0
extern "C" __m128 sub_1410941a0(void* a1, void* a2, __m128* a3);

// sub_1403fc870  name: bhkBackfaceContactListener::`scalar deleting destructor'  // src: LE_MAP (??_GbhkBackfaceContactListener@@UAEPAXI@Z, matched by vtable slot 0x3 of bhkBackfaceContactListener)
// hkpContactListener scalar deleting destructor: set vptr, optionally free (size 8), return this
bhkBackfaceContactListener* bhkBackfaceContactListener::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1403fc870);
    // install the class vtable pointer
    *(void**)this = hkpContactListener_vftable;
    // bit 0 requests freeing the object (deleting dtor)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_1410942c0  name: bhkBackfaceContactListener::contactPointCallback  // src: LE_MAP (?contactPointCallback@bhkBackfaceContactListener@@UAEXABVhkpContactPointEvent@@@Z, matched by vtable slot 0x0 of bhkBackfaceContactListener)
// sub_1410942c0: two-stage test via sub_141094350; on success sets bit 3 of pair[6]+0x13.
__int64 bhkBackfaceContactListener::contactPointCallback(void** pair /* src: GUESS (medium) */, __int64 extra /* src: GUESS (low) */) {
    SKD_FN(1410942c0);
    FOCollisionListener* self /* src: GUESS (low) */ = (FOCollisionListener*)this;
    // Stage 1: test the first shape against the second body, using the first shape's extra data if flagged.
    Struct_1410942c0_first* first = (Struct_1410942c0_first*)((Struct_1410942c0_a1*)pair)->bodyA;  // src: GUESS (low)
    void* firstExtra = 0;  // src: GUESS (low)
    if (first->shapeKeyCount)
        firstExtra = ((Struct_1410942c0_a1*)pair)->shapeKeys;
    if (bhkBackfaceContactListener_CheckBackface(first->collidable, (char*)((Struct_1410942c0_a1*)pair)->contactPoint + 0x10, true, firstExtra))
        goto L7;
    // Stage 2: fall back to the second shape; a failed test here rejects the pair.
    Struct_1410942c0_first* second = (Struct_1410942c0_first*)((Struct_1410942c0_a1*)pair)->bodyB;  // src: GUESS (low)
    Opaque_1410942c0_secondExtra* secondExtra = 0;  // src: GUESS (low)
    if (second->shapeKeyCount)
        secondExtra = (Opaque_1410942c0_secondExtra*)&((Struct_1410942c0_pair_el*)((Struct_1410942c0_a1*)pair)->shapeKeys)[(unsigned char)((char*)((Struct_1410942c0_a1*)pair)->bodyA)[0x139]];
    unsigned char result = bhkBackfaceContactListener_CheckBackface(second->collidable, (char*)((Struct_1410942c0_a1*)pair)->contactPoint + 0x10, false, secondExtra);  // src: GUESS (low)
    if (!result)
        return result;
L7: {
    // Success path: set the 0x08 flag bit in the object at pair[6].
    Struct_1410942c0* target = (Struct_1410942c0*)((Struct_1410942c0_a1*)pair)->contactProperties;  // src: GUESS (medium)
    target->contactFlags |= 8;
    return (__int64)target;
}
}

// sub_141094350  name: bhkBackfaceContactListener::CheckBackface  // src: LE_MAP (?CheckBackface@bhkBackfaceContactListener@@KA_NPBVhkpCollidable@@ABVhkVector4@@_NPAI@Z, matched by call graph: the one unmatched callee of a matched caller)
// Float-threshold predicate over a resolved-object lookup (sub_141094350): sign test of a2[2] or of sub_1410941a0 result.
// static
bool bhkBackfaceContactListener::CheckBackface(Struct_141051cc0* ref /* src: GUESS (medium) */, void* vec__p, char wantGreater /* src: GUESS (low) */, unsigned* lookupKey /* src: GUESS (low) */) {
    SKD_FN(141094350);
    __m128* vec /* src: GUESS (medium) */ = (__m128*)vec__p;
    char resultBuf[0x218];  // scratch output for sub_141051b70 (src: GUESS (low))
    if (!ref || ref->unk28 != 1)
        return 0;
    Struct_1407e2e50* resolved = (Struct_1407e2e50*)GetCdBodyShapeCollection(ref);  // src: GUESS (medium)
    bool hasTypeTwo = resolved && resolved->unk29 == 2;  // src: GUESS (medium)
    Struct_141094350_base* base;  // src: GUESS (low)
    if (ref->unk28 == 1)
        base = (Struct_141094350_base*)((char*)ref + (signed char)ref->unk20);
    else
        base = 0;
    Opaque_141094350_innerPtr* innerPtr;  // src: GUESS (low)
    hkpTriangleShape* resolvedObj;  // src: GUESS (low)
    if (!resolved) {
        innerPtr = 0;
        resolvedObj = 0;
    } else {
        innerPtr = (Opaque_141094350_innerPtr*)resolved->unk10;
        resolvedObj = bhkUtilFunctions_GetChildShape(resolved, lookupKey, base->unk139, resultBuf, 0);  // src: GUESS (low)
        if (!resolvedObj || (int)resolvedObj->type != 3)
            resolvedObj = 0;
    }
    if (hasTypeTwo) {
        float z = ((float*)vec)[2];  // src: GUESS (medium) z component
        if (!wantGreater)
            return z < 0.0f;
        return z > 0.0f;
    } else {
        if (!innerPtr || !resolvedObj)
            return 0;
        float dot = sub_1410941a0(resolvedObj, ref->unk10, vec).m128_f32[0];  // src: GUESS (medium)
        if (!wantGreater)
            return dot < 0.0f;
        return dot > 0.0f;
    }
}
