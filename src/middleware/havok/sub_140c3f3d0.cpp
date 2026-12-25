// name: BShkbUtils::RestoreSaveData  // src: GUESS (confidence: medium) (runs SaveDataRestoreFunctor over the character's behaviour graph, if it has one; BShkbAnimationGraph::LoadGame uses it)
// sub_140c3f3d0 -- if the owner has a graph (+0x58), run the SaveDataRestore functor over it.
#include "types/hkbCharacter.h"
extern "C" bool BShkbUtils_GraphTraverser_Traverse(void*, hkbCharacter*, void*, void*);  // 140c43270
extern "C" char vtbl_141a12668[];
#pragma pack(push, 1)
namespace {
struct Opts {
    float f;
    unsigned v;
    unsigned char a;
    unsigned short b;
    unsigned char c;
};
}
#pragma pack(pop)
namespace {
struct Functor {
    void* vt;
    unsigned long long b;
};
}
struct Opaque_140c3f3d0_d;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" void sub_140c3f3d0(hkbCharacter* self, unsigned long long b, unsigned long long c, Opaque_140c3f3d0_d* d) {
    if (self->behaviorGraph != nullptr) {
        Opts o;
        Functor fn;
        o.f = 0.0f;
        o.v = 0x10101;
        o.b = 0;
        o.a = 1;
        o.c = 1;
        fn.vt = vtbl_141a12668;
        fn.b = b;
        BShkbUtils_GraphTraverser_Traverse(&o, self, &fn, d);
    }
}
