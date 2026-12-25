// AnimationUtils: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/AnimationUtils.h
#include "types/AnimationUtils.h"
#include "types/NiObject.h"
#include "types/BSFadeNode.h"
#include "types/bhkRefObject.h"
struct NiObject;
// Opaque_1402f72f0_a: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402f72f0_a;
extern "C" unsigned long long sub_1402f77f0(NiObject*, unsigned long long);
struct Rec {
    void* a;
    unsigned char b;
    void* r;
    char pad[0x38];
};

// sub_1402f72f0  name: AnimationUtils::GetClosestBody  // src: LE_MAP (?GetClosestBody@AnimationUtils@@YAPAVbhkRigidBody@@PAVNiAVObject@@ABVhkSphere@@_N@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.5, 5.3 above the next one)
// sub_1402f72f0 -- build a {arg, flag, result=0} request record on the stack, dispatch sub_1402f77f0(self, &rec), return rec.result.
// static
bhkRefObject* AnimationUtils::GetClosestBody(BSFadeNode* self, void* a__p, unsigned char b) {
    SKD_FN(1402f72f0);
    Opaque_1402f72f0_a* a = (Opaque_1402f72f0_a*)a__p;
    Rec rec;
    rec.a = a;
    rec.b = b;
    rec.r = 0;
    sub_1402f77f0(self, (unsigned long long)&rec);
    return (bhkRefObject*)(rec.r);
}
