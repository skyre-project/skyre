// name: BShkbUtils::TagIStates  // src: GUESS (confidence: medium) (runs the iState tagging functor over the character's behaviour graph; LinkBehaviorOnce calls it)
// sub_140c44c50 -- run the iStateTagging functor over the graph.
#include "types/hkbCharacter.h"
extern "C" bool BShkbUtils_GraphTraverser_Traverse(void*, void*, void*, void*);  // 140c43270
extern "C" char vtbl_141a12c08[];
namespace {
struct Opts {
    float f;
    unsigned a;
    unsigned b;
};
}
struct Opaque_140c44c50_d;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" void sub_140c44c50(hkbCharacter* a, void* b, void* c, Opaque_140c44c50_d* d) {
    Opts o;
    void* fn;
    o.f = 0.0f;
    o.a = 0x1010100;
    o.b = 0x10100;
    fn = vtbl_141a12c08;
    BShkbUtils_GraphTraverser_Traverse(&o, a, &fn, d);
}
