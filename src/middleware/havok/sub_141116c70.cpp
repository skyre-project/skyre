// name: hkpMoppCachedShapeMediator::setSplittingPlaneDirections  // src: LE_MAP (?setSplittingPlaneDirections@hkpMoppCachedShapeMediator@@UAEXPBUhkpMoppSplittingPlaneDirection@@H@Z, matched by vtable slot 0x3 of hkpMoppCachedShapeMediator; was: hkpMoppCachedShapeMediator::setSplittingPlaneDirections (src: FNV_XBOX_PDB))
// sub_141116c70: iterate N items from a1->+0x20 vtable, call sub_141117170 on each matching one, return last index.
#include "types/hkpMoppCachedShapeMediator.h"

extern "C" void hkpMoppCachedShapeMediator_addConvexShape(void* self, void* item, int idx, void* directions, int numDirections);  // 141117170

struct Opaque_141116c70_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" int sub_141116c70(hkpMoppCachedShapeMediator* a1, Opaque_141116c70_a2* directions /* src: GUESS (medium) */, int numDirections /* src: GUESS (medium) */) {
    char buf[512];
    int n = (*(int (**)(void*))(*(char**)((char*)a1->unk20) + 0x8))((char*)a1->unk20);
    int idx = (*(int (**)(void*))(*(char**)((char*)a1->unk20) + 0x10))((char*)a1->unk20);
    if (n > 0) {
        int cnt = n;
        do {
            void* item = (*(void* (**)(void*, int, void*))(*(char**)((char*)a1->unk20) + 0x28))((char*)a1->unk20, idx, buf);
            if ((*(bool (**)(void*))(*(char**)item + 0x28))(item))
                hkpMoppCachedShapeMediator_addConvexShape(a1, item, idx, directions, numDirections);
            idx = (*(int (**)(void*, int))(*(char**)((char*)a1->unk20) + 0x18))((char*)a1->unk20, idx);
            --cnt;
        } while (cnt);
    }
    return idx;
}
