// name: BShkbUtils::CloneRootGraph  // src: LE_MAP (?CloneRootGraph@BShkbUtils@@YAPAVhkbBehaviorGraph@@AAVhkbCharacter@@AAV2@@Z, grow rv6 G1)
// sub_140bdedd0 -- look up an object, and if it has a payload block (+0x78) and the feature flag is on, stamp
// the payload's first two ints with a lazily-initialised singleton's value; then register the object.
#include "types/hkbBehaviorGraph.h"
#include "global_names.h"  // global names
#include "singletons.h"

namespace {
// Struct_140bdedd0_o: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bdedd0_o {
    unsigned char _pad_0[0x78];
    void* randomGenerator;  // 78  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bdedd0_o) == 0x80, "Struct_140bdedd0_o layout");
}
extern "C" char* hkbBehaviorGraph_cloneShallow(void*, long long);  // 140accb40
extern "C" void hkbCharacter_setBehavior(void*, void*);  // 140ad7fa0
extern "C" void MersenneTwister_ctor(void*);  // 140ce4400
extern "C" unsigned BSRandom_UnsignedInt(BSRandom*, unsigned);  // 140ce44e0
extern "C" char DAT_1420c5cc8;
struct Opaque_140bdedd0_a;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" char* sub_140bdedd0(Opaque_140bdedd0_a* a, hkbBehaviorGraph* b) {
    Struct_140bdedd0_o* o = (Struct_140bdedd0_o*)hkbBehaviorGraph_cloneShallow(b, 0);
    if (o != 0 && o->randomGenerator != 0 && bRandomizeGraphSeed_Animation != 0) {
        BSRandom* random = QInstance<BSRandom>();
        unsigned v = BSRandom_UnsignedInt(random, 0xffffffffu);
        unsigned* p = (unsigned int*)o->randomGenerator;
        p[0] = v;
        p[1] = v;
    }
    hkbCharacter_setBehavior(a, o);
    return (char*)o;
}
