// name: ProximityQuery_Visit  // src: GUESS (confidence: low) (squared distance to query centre tested against radius, then forwarded to next stage)
// sub_1401b3750 -- proximity filter: squared distance from a query centre to an object's
// position (3-D, or 2-D when ignoreZ) is tested against a radius; objects in range are
// forwarded (held by a counted handle) to the next stage, out-of-range ones return 1.
#include "types/TESObjectREFR.h"
#include "scrap_event_source_helpers.h"
using namespace h11;

extern "C" float TESObjectREFR_GetModelBoundSize(void* obj);  // 1402eeba0
extern "C" int sub_1401b3470(void* next, char** objSlot);

struct Query {
    float* centre;                      // +0x00
    float radius;                       // +0x08
    float distSq;                       // +0x0c  (cut-off, squared, used when useDistSq)
    bool useDistSq;                     // +0x10
    bool ignoreZ;                       // +0x11
    void* next;                         // +0x18
};

extern "C" int sub_1401b3750(Query* q, TESObjectREFR* obj) {
    float dist2 = FltMax();  // src: GUESS (high) squared distance, FltMax when no object
    if (obj) {
        float* centre = q->centre;  // src: GUESS (high) query centre from Query::centre
        float dy = obj->data.location.y - centre[1];  // src: GUESS (medium) y offset from centre
        float dx = obj->data.location.x - centre[0];  // src: GUESS (medium) x offset from centre
        dist2 = dx * dx + dy * dy;
        if (!q->ignoreZ) {
            float dz = obj->data.location.z - centre[2];  // src: GUESS (medium) z offset from centre
            dist2 += dz * dz;
        }
    }
    if (q->useDistSq) {
        if (!(dist2 > q->distSq)) {
            char* objSlot = (char*)obj;  // src: GUESS (medium) slot passed to the next stage
            HRefGuard g((char*)obj);  // src: GUESS (medium) counted handle kept alive across the forward call
            return sub_1401b3470(q->next, &objSlot);
        }
    } else {
        float reach = TESObjectREFR_GetModelBoundSize(obj) + q->radius;  // src: GUESS (medium) radius plus object extent
        if (!(dist2 > reach * reach)) {
            char* objSlot = (char*)obj;  // src: GUESS (medium) slot passed to the next stage
            HRefGuard g((char*)obj);  // src: GUESS (medium) counted handle kept alive across the forward call
            return sub_1401b3470(q->next, &objSlot);
        }
    }
    return 1;
}
