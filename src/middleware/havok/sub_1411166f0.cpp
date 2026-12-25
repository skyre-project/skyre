// name: hkpMoppShapeMediator::getPrimitives  // src: LE_MAP (?getPrimitives@hkpMoppShapeMediator@@UAEXPAUhkpMoppCompilerPrimitive@@@Z, matched by vtable slot 0x5 of hkpMoppShapeMediator; was: hkpMoppShapeMediator::getPrimitives (src: FNV_XBOX_PDB))
// Lists the shapes of a container for the compiler of MOPP code.
#include <stddef.h>
#include "havok_mopp_primitive.h"

struct hkpMoppShapeMediator;

namespace {
struct Mediator {  // hkpMoppShapeMediator
    unsigned char base[0x10];             // 00
    const havok::ContainerCalls* shapes;  // 10
    int numShapes;                        // 18
};
static_assert(offsetof(Mediator, numShapes) == 0x18, "Mediator layout");
}  // namespace

extern "C" void sub_1411166f0(const hkpMoppShapeMediator* self, havok::MoppPrimitive* primitives) {
    const auto* mediator = (const Mediator*)self;
    const int numShapes = mediator->numShapes;
    unsigned int key = mediator->shapes->getFirstKey();
    for (int i = 0; i < numShapes; ++i) {
        primitives[i].primitiveId = key;
        primitives[i].secondaryId = 0;
        key = mediator->shapes->getNextKey(key);
    }
}
