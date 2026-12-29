// bhkRefObject: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkRefObject.h
#include "types/ahkpWorld.h"
#include "types/hkpWorldObject.h"
#include "types/Struct_141059920.h"
#include "types/bhkRefObject.h"
#include "types/hkpShapePhantom.h"
#include "field_vcall_ref_extra_handle.h"
#include <intrin.h>

// Opaque_1410873f0_hook: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1410873f0_hook;
extern "C" void bhkWorld_LockForWrite(void* a);  // 14104fce0
extern "C" void bhkWorld_UnlockForWrite(void* a) throw(...);  // 14104fd00
extern "C" __int64 hkpShapePhantom_SetTransform(char* a, void* b);  // 140b65e30
extern "C" void hkpShapePhantom_SetPosition(hkpShapePhantom* obj, const void* arg, float f) throw(...);  // 140b65eb0
namespace {
struct Guard {
    char* o;  // src: GUESS (medium) (guarded owner object)
    int f;  // src: GUESS (low) (guard state flag)
    explicit Guard(char* p /* src: GUESS (medium) */) : o(p), f(1) {
        if (o && ((ahkpWorld*)o)->userData) bhkWorld_LockForWrite(((ahkpWorld*)o)->userData);
    }
    ~Guard() {
        if (o && ((ahkpWorld*)o)->userData) bhkWorld_UnlockForWrite(((ahkpWorld*)o)->userData);
    }
};
}
extern "C" unsigned long long bhkShape_GetCinfo(bhkRefObject* self, void* outValue);  // 141082fb0

// sub_1410873f0  name: bhkRefObject::SetTransform  // src: GUESS (confidence: medium) (forwards transform to hkpShapePhantom::SetTransform on referencedObject, wrapped by owner hooks)
// sub_1410873f0: if a1->+0x10 = p, call sub_14104fce0(p->+0x430) when set, sub_140b65e30(p,b), then sub_14104fd00(p->+0x430) when set.
__int64 bhkRefObject::SetTransform(void* transform /* src: GUESS (medium) */) {
    SKD_FN(1410873f0);
    __int64 result = 0;  // src: GUESS (medium)
    hkReferencedObject* refObj = this->referencedObject;  // src: GUESS (medium)
    if (refObj) {
        // owner hook runs before and after the forwarded call
        Struct_141059920* owner = (Struct_141059920*)*(char**)&((hkpWorldObject*)refObj)->world;  // src: GUESS (low)
        if (owner) {
            Opaque_1410873f0_hook* hook = (Opaque_1410873f0_hook*)owner->unk430;  // src: GUESS (low)
            if (hook)
                bhkWorld_LockForWrite(hook);
        }
        result = hkpShapePhantom_SetTransform((char*)refObj, transform);
        if (owner) {
            Opaque_1410873f0_hook* hook2 = (Opaque_1410873f0_hook*)owner->unk430;  // src: GUESS (low)
            if (hook2)
                bhkWorld_UnlockForWrite(hook2);
        }
    }
    return result;
}

// sub_141087480  name: bhkRefObject::SetPosition  // src: GUESS (confidence: medium) (forwards arg to hkpShapePhantom::SetPosition)
// sub_141087480 -- under the owner lock guard (object at +0x10 -> its +0x10 owner), forward (arg, 0.0f) to
// sub_140b65eb0(obj, arg, 0.0f).
void bhkRefObject::SetPosition(void* arg /* src: GUESS (low) (value forwarded to SetPosition) */) {
    SKD_FN(141087480);
    hkpShapePhantom* obj = ((hkpShapePhantom*)this->referencedObject);  // src: GUESS (medium) (phantom/shape object behind the referenced object)
    if (obj) {
        Guard g(((char*)obj->world));
        hkpShapePhantom_SetPosition(obj, arg, 0.0f);
    }
}

// sub_1410b1940  name: bhkRefObject::GetTransform  // src: GUESS (confidence: medium) (calls base copy, then copies 12 floats from referencedObject into dst)
void* bhkRefObject::GetTransform(float* dst /* src: GUESS (medium) */) {
    SKD_FN(1410b1940);
    bhkShape_GetCinfo(this, dst);
    float* src = (float*)this->referencedObject;  // src: GUESS (medium)
    if (src) {
        float* d = dst;  // src: GUESS (low)
        _mm_store_ss(d + 0xC, _mm_load_ss(src + 0xC));
        _mm_store_ss(d + 0xD, _mm_load_ss(src + 0xD));
        _mm_store_ss(d + 0xE, _mm_load_ss(src + 0xE));
        _mm_store_ss(d + 0xF, _mm_load_ss(src + 0xF));
        _mm_store_ss(d + 0x8, _mm_load_ss(src + 0x10));
        _mm_store_ss(d + 0x9, _mm_load_ss(src + 0x11));
        _mm_store_ss(d + 0xA, _mm_load_ss(src + 0x12));
        _mm_store_ss(d + 0xB, _mm_load_ss(src + 0x13));
        _mm_store_ss(d + 0x4, _mm_load_ss(src + 0x8));
        _mm_store_ss(d + 0x5, _mm_load_ss(src + 0x9));
        _mm_store_ss(d + 0x6, _mm_load_ss(src + 0xA));
        _mm_store_ss(d + 0x7, _mm_load_ss(src + 0xB));
    }
    return src;  // src: GUESS (low)
}
