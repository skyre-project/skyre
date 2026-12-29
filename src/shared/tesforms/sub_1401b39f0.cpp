// name: ProximityFilter::Visit  // src: GUESS (confidence: medium) (squared-distance test against query centre, optional bounding radius, forwards in-range refs to next)
// sub_1401b39f0 -- proximity filter: squared distance from a query centre to an object's
// position (3-D, or 2-D when ignoreZ) is tested against a radius; objects in range are
// forwarded (held by a counted handle) to the next stage, out-of-range ones return 1.
#include "types/Struct_1401b35b0.h"
#include "scrap_event_source_helpers.h"
using namespace h11;

extern "C" float TESObjectREFR_GetModelBoundSize(void* obj);  // 1402eeba0
extern "C" int sub_1401b35b0(void* next, Struct_1401b35b0* obj);

struct Query {
    float* centre;                      // +0x00
    float radius;                       // +0x08
    float distSq;                       // +0x0c  (cut-off, squared, used when useDistSq)
    bool useDistSq;                     // +0x10
    bool ignoreZ;                       // +0x11
    void* next;                         // +0x18
};

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" int sub_1401b39f0(Query* query /* src: GUESS (high) */, Struct_1401b35b0* obj /* src: GUESS (medium) */) {
    float sumSq = FltMax();  // src: GUESS (medium) squared distance, FltMax when no object
    if (obj) {
        float* centre = query->centre;  // src: GUESS (high)
        float dy = FLD<float>(obj, 0x58) - centre[1];  // src: GUESS (medium)
        float dx = FLD<float>(obj, 0x54) - centre[0];  // src: GUESS (medium)
        sumSq = dx * dx + dy * dy;
        if (!query->ignoreZ) {
            float dz = FLD<float>(obj, 0x5c) - centre[2];  // src: GUESS (medium)
            sumSq += dz * dz;
        }
    }
    if (query->useDistSq) {
        if (!(sumSq > query->distSq)) {
            HRefGuard guard((char*)obj);  // src: GUESS (medium) holds the ref while forwarding
            return sub_1401b35b0(query->next, obj);
        }
    } else {
        float r = TESObjectREFR_GetModelBoundSize(obj) + query->radius;  // src: GUESS (medium) effective bounding radius
        if (!(sumSq > r * r)) {
            HRefGuard guard((char*)obj);  // src: GUESS (medium) holds the ref while forwarding
            return sub_1401b35b0(query->next, obj);
        }
    }
    return 1;
}
