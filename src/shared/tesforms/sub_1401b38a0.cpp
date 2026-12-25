// name: ProximityFilter::Forward  // src: GUESS (confidence: medium) (squared-distance test then forward to next stage)
// sub_1401b38a0 -- proximity filter: squared distance from a query centre to an object's
// position (3-D, or 2-D when ignoreZ) is tested against a radius; objects in range are
// forwarded (held by a counted handle) to the next stage, out-of-range ones return 1.
#include "scrap_event_source_helpers.h"
using namespace h11;

extern "C" float TESObjectREFR_GetModelBoundSize(void* obj);  // 1402eeba0
extern "C" int sub_1401b3510(void* next, char** objSlot);

struct Query {
    float* centre;                      // +0x00
    float radius;                       // +0x08
    float distSq;                       // +0x0c  (cut-off, squared, used when useDistSq)
    bool useDistSq;                     // +0x10
    bool ignoreZ;                       // +0x11
    void* next;                         // +0x18
};

extern "C" int sub_1401b38a0(Query* q /* src: GUESS (high) */, char* obj /* src: GUESS (medium) */) {
    float dist2 = FltMax();  // src: GUESS (medium) squared distance, FltMax when no object
    if (obj) {
        float* centre = q->centre;  // src: GUESS (high) query centre point
        float dy = FLD<float>(obj, 0x58) - centre[1];  // src: GUESS (medium)
        float dx = FLD<float>(obj, 0x54) - centre[0];  // src: GUESS (medium)
        dist2 = dx * dx + dy * dy;
        if (!q->ignoreZ) {
            float dz = FLD<float>(obj, 0x5c) - centre[2];  // src: GUESS (medium)
            dist2 += dz * dz;
        }
    }
    if (q->useDistSq) {
        if (!(dist2 > q->distSq)) {
            char* objSlot = obj;  // src: GUESS (medium) slot passed by address to next stage
            HRefGuard guard(obj);  // src: GUESS (medium) keeps object alive during forward
            return sub_1401b3510(q->next, &objSlot);
        }
    } else {
        float reach = TESObjectREFR_GetModelBoundSize(obj) + q->radius;  // src: GUESS (medium) effective radius
        if (!(dist2 > reach * reach)) {
            char* objSlot = obj;  // src: GUESS (medium) slot passed by address to next stage
            HRefGuard guard(obj);  // src: GUESS (medium) keeps object alive during forward
            return sub_1401b3510(q->next, &objSlot);
        }
    }
    return 1;
}
