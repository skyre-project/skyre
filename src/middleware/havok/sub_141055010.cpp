// name: NodeShapePair::~NodeShapePair  // src: GUESS (confidence: medium) (drops the Havok object at +8 and the counted game object at 0)
// locals: src: GUESS (confidence: medium) (named from their use)
// Double release of a {refcounted obj at +0, plain obj at +8} pair.
#include "types/Struct_141054cc0.h"
#include <intrin.h>

extern "C" void hkReferencedObject_RemoveReference(void* obj);  // 140aa2770

extern "C" void sub_141055010(Struct_141054cc0* self) {
    Struct_141054cc0* nodeShapePair = self;
    void* p = nodeShapePair->unk08;
    if (p)
        hkReferencedObject_RemoveReference(p);
    nodeShapePair->unk08 = 0;
    volatile long* unk00 = (volatile long*)nodeShapePair->unk00;
    if (unk00) {
        nodeShapePair->unk00 = 0;
        if (_InterlockedExchangeAdd(unk00 + 2, -1) == 1)
            (*(void (**)(volatile long*))(*(char**)unk00 + 0x8))(unk00);
    }
    void* p2 = nodeShapePair->unk08;
    if (p2)
        hkReferencedObject_RemoveReference(p2);
    nodeShapePair->unk08 = 0;
    volatile long* shape = (volatile long*)nodeShapePair->unk00;
    if (shape) {
        if (_InterlockedExchangeAdd(shape + 2, -1) == 1)
            (*(void (**)(volatile long*))(*(char**)shape + 0x8))(shape);
    }
}
