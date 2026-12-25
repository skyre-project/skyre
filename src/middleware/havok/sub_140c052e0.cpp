// name: hkpWorldLinearCaster::addBroadPhaseHandle  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x1 of hkpBroadPhaseCastCollector; Havok's name for it; CommonLib: AddBroadPhaseHandle)
// sub_140c052e0: conditional table-dispatch helper; returns float at (*(self+0x18))+8
#include "types/hkpCollidableCollidableFilter.h"
#include "types/hkpWorldLinearCaster.h"
#include "types/hkpCdPointCollector.h"

namespace {
// Struct_140c052e0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c052e0_p {
    unsigned char _pad_0[0x5];
    signed char unk05;  // 05
};
static_assert(sizeof(Struct_140c052e0_p) == 0x6, "Struct_140c052e0_p layout");
}

namespace {
// Struct_140c052e0_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c052e0_v4 {
    unsigned char _pad_0[0x18];
    int unk18;  // 18
};
static_assert(sizeof(Struct_140c052e0_v4) == 0x1C, "Struct_140c052e0_v4 layout");
}
extern "C" float sub_140c052e0(hkpWorldLinearCaster* a1, void* a2);

extern "C" float sub_140c052e0(hkpWorldLinearCaster* a1, void* a2) {
    hkpWorldLinearCaster* self = (hkpWorldLinearCaster*)a1;
    Struct_140c052e0_p* p = (Struct_140c052e0_p*)a2;
    char tmp;
    char* v3 = (char*)p + p->unk05;
    Struct_140c052e0_v4* v4 = (Struct_140c052e0_v4*)*(char**)v3;
    if (v4 != 0) {
        char* v5 = (char*)self->collidableA;
        if (v5 != v3) {
            hkpCollidableCollidableFilter* vt = (hkpCollidableCollidableFilter*)self->filter;
            char* res = ((char* (*)(void*, char*, void*, void*))(*(hkpCollidableCollidableFilter_vtbl**)vt)->isCollisionEnabled)((char*)vt, &tmp, v5, v3);
            if (*res) {
                char* base = (char*)self->shapeInput.dispatcher;
                unsigned char b = *(unsigned char*)(base + v4->unk18 + ((long long)self->typeA << 5) + 0x2b0);
                (*(void (**)(void*, void*, void*, void*, void*))(base + 0x28 * ((long long)b + 0x45)))(
                    (void*)self->collidableA, v3, (char*)&self->shapeInput,
                    (void*)self->castCollector, (void*)self->startPointCollector);
            }
        }
    }
    hkpCdPointCollector* v6 = self->castCollector;
    return v6->earlyOutDistance;
}
