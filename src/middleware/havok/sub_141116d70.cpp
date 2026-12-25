// name: hkpMoppCachedShapeMediator::getPrimitives  // src: LE_MAP (?getPrimitives@hkpMoppCachedShapeMediator@@UAEXPAUhkpMoppCompilerPrimitive@@@Z, matched by vtable slot 0x5 of hkpMoppCachedShapeMediator; was: hkpMoppCachedShapeMediator::getPrimitives (src: FNV_XBOX_PDB))
// Lists the shapes of a container for the compiler of MOPP code, with the place of each in the cache.
#include <stddef.h>
#include "havok_mopp_primitive.h"

struct hkpMoppCachedShapeMediator;

namespace {
struct Mediator {  // hkpMoppCachedShapeMediator
    unsigned char base[0x20];             // 00
    const havok::ContainerCalls* shapes;  // 20
    int numShapes;                        // 28
};
static_assert(offsetof(Mediator, numShapes) == 0x28, "Mediator layout");
}  // namespace

extern "C" void sub_141116d70(const hkpMoppCachedShapeMediator* self, havok::MoppPrimitive* primitives) {
    const auto* mediator = (const Mediator*)self;
    const int numShapes = mediator->numShapes;
    unsigned int key = mediator->shapes->getFirstKey();
    for (int i = 0; i < numShapes; ++i) {
        primitives[i].primitiveId = key;
        primitives[i].secondaryId = i;
        key = mediator->shapes->getNextKey(key);
    }
}
