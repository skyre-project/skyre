// name: hkpWorldLinearCaster::addBroadPhaseHandle  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x1 of hkpBroadPhaseCastCollector; Havok's name for it; CommonLib: AddBroadPhaseHandle)
// sub_140c052e0: conditional table-dispatch helper; returns float at (*(self+0x18))+8
#include "types/hkpCollidableCollidableFilter.h"
#include "types/hkpShape.h"
#include "types/hkpWorldLinearCaster.h"
#include "types/hkpCdPointCollector.h"

namespace {
// Struct_140c052e0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c052e0_p {
    unsigned char _pad_0[0x5];
    signed char ownerOffset;  // 05  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c052e0_p) == 0x6, "Struct_140c052e0_p layout");
}

extern "C" float sub_140c052e0(hkpWorldLinearCaster* caster, void* candidate);

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" float sub_140c052e0(hkpWorldLinearCaster* caster /* src: GUESS (medium) */, void* candidate /* src: GUESS (medium) */) {
    hkpWorldLinearCaster* self = (hkpWorldLinearCaster*)caster;
    Struct_140c052e0_p* p = (Struct_140c052e0_p*)candidate;
    char tmp;
    char* partner = (char*)p + p->ownerOffset;
    hkpShape* partnerShape = (hkpShape*)*(char**)partner;
    if (partnerShape != 0) {
        char* ownCollidable = (char*)self->collidableA;
        if (ownCollidable != partner) {
            hkpCollidableCollidableFilter* vt = (hkpCollidableCollidableFilter*)self->filter;
            char* res = ((char* (*)(void*, char*, void*, void*))(*(hkpCollidableCollidableFilter_vtbl**)vt)->isCollisionEnabled)((char*)vt, &tmp, ownCollidable, partner);
            if (*res) {
                char* base = (char*)self->shapeInput.dispatcher;
                unsigned char b = *(unsigned char*)(base + (int)partnerShape->type + ((long long)self->typeA << 5) + 0x2b0);
                (*(void (**)(void*, void*, void*, void*, void*))(base + 0x28 * ((long long)b + 0x45)))(
                    (void*)self->collidableA, partner, (char*)&self->shapeInput,
                    (void*)self->castCollector, (void*)self->startPointCollector);
            }
        }
    }
    hkpCdPointCollector* collector = self->castCollector;
    return collector->earlyOutDistance;
}
