// name: BShkbUtils::AddProspectiveEventClips  // src: GUESS (confidence: medium) (runs the functor for clips an event would start over the character's behaviour graph, if it has one)
// sub_140bdfd10 -- if the owner has a graph (+0x58), run the "prospective event clip adding" functor over it.
#include "types/hkbCharacter.h"
extern "C" bool BShkbUtils_GraphTraverser_Traverse(void*, hkbCharacter*, void*, void*);  // 140c43270
extern "C" char vtbl_141a08ee0[];
#pragma pack(push, 4)
namespace {
struct Opts {
    float f;
    unsigned long long v;
};
}
#pragma pack(pop)
namespace {
struct Functor {
    void* vt;
    unsigned long long c;
    unsigned long long b;
    int z;
    char zb;
};
}
struct Opaque_140bdfd10_d;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" bool sub_140bdfd10(hkbCharacter* self, unsigned long long b, unsigned long long c, Opaque_140bdfd10_d* d) {
    if (self->behaviorGraph != nullptr) {
        Functor fn;
        Opts o;
        fn.c = c;
        fn.vt = vtbl_141a08ee0;
        fn.b = b;
        fn.z = 0;
        fn.zb = 0;
        o.f = 0.0f;
        o.v = 0x10101;
        return BShkbUtils_GraphTraverser_Traverse(&o, self, &fn, d);
    }
    return false;
}
