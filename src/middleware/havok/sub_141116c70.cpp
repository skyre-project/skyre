// name: hkpMoppCachedShapeMediator::setSplittingPlaneDirections  // src: LE_MAP (?setSplittingPlaneDirections@hkpMoppCachedShapeMediator@@UAEXPBUhkpMoppSplittingPlaneDirection@@H@Z, matched by vtable slot 0x3 of hkpMoppCachedShapeMediator; was: hkpMoppCachedShapeMediator::setSplittingPlaneDirections (src: FNV_XBOX_PDB))
// sub_141116c70: iterate N items from a1->+0x20 vtable, call sub_141117170 on each matching one, return last index.
#include "types/hkpMoppCachedShapeMediator.h"

extern "C" void hkpMoppCachedShapeMediator_addConvexShape(void* self, void* item, int idx, void* directions, int numDirections);  // 141117170

struct Opaque_141116c70_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" int sub_141116c70(hkpMoppCachedShapeMediator* mediator /* src: GUESS (medium) */, Opaque_141116c70_a2* directions /* src: GUESS (medium) */, int numDirections /* src: GUESS (medium) */) {
    char buf[512];
    int n = (*(int (**)(void*))(*(char**)((char*)mediator->shapeContainer) + 0x8))((char*)mediator->shapeContainer);
    int idx = (*(int (**)(void*))(*(char**)((char*)mediator->shapeContainer) + 0x10))((char*)mediator->shapeContainer);
    if (n > 0) {
        int cnt = n;
        do {
            void* item = (*(void* (**)(void*, int, void*))(*(char**)((char*)mediator->shapeContainer) + 0x28))((char*)mediator->shapeContainer, idx, buf);
            if ((*(bool (**)(void*))(*(char**)item + 0x28))(item))
                hkpMoppCachedShapeMediator_addConvexShape(mediator, item, idx, directions, numDirections);
            idx = (*(int (**)(void*, int))(*(char**)((char*)mediator->shapeContainer) + 0x18))((char*)mediator->shapeContainer, idx);
            --cnt;
        } while (cnt);
    }
    return idx;
}
