// name: ProximityFilter::Visit  // src: GUESS (confidence: medium) (squared-distance cutoff or radius+reach test, forwards in-range objects to next stage via counted ha)
// sub_1401b3b30 -- proximity filter: squared distance from a query centre to an object's
// position (3-D, or 2-D when ignoreZ) is tested against a radius; objects in range are
// forwarded (held by a counted handle) to the next stage, out-of-range ones return 1.
#include "types/Struct_1401b3670.h"
#include "scrap_event_source_helpers.h"
using namespace h11;

extern "C" float TESObjectREFR_GetModelBoundSize(void* obj);  // 1402eeba0
extern "C" int sub_1401b3670(void* next, Struct_1401b3670* obj);

struct Query {
    float* centre;                      // +0x00
    float radius;                       // +0x08
    float distSq;                       // +0x0c  (cut-off, squared, used when useDistSq)
    bool useDistSq;                     // +0x10
    bool ignoreZ;                       // +0x11
    void* next;                         // +0x18
};

extern "C" int sub_1401b3b30(Query* q /* src: GUESS (high) */, Struct_1401b3670* obj /* src: GUESS (medium) */) {
    float dist2 = FltMax();  // squared distance; FltMax when there is no object (src: GUESS (low))
    if (obj) {
        float* centre = q->centre;  // src: GUESS (high)
        float dy = FLD<float>(obj, 0x58) - centre[1];  // src: GUESS (medium)
        float dx = FLD<float>(obj, 0x54) - centre[0];  // src: GUESS (medium)
        dist2 = dx * dx + dy * dy;
        if (!q->ignoreZ) {
            float dz = FLD<float>(obj, 0x5c) - centre[2];  // src: GUESS (medium)
            dist2 += dz * dz;
        }
    }
    if (q->useDistSq) {
        // fixed cut-off: compare squared distances directly
        if (!(dist2 > q->distSq)) {
            HRefGuard g((char*)obj);  // src: GUESS (medium)
            return sub_1401b3670(q->next, obj);
        }
    } else {
        // radius test: object's own reach (sub_1402eeba0) plus query radius
        float reach = TESObjectREFR_GetModelBoundSize(obj) + q->radius;  // src: GUESS (medium)
        if (!(dist2 > reach * reach)) {
            HRefGuard g((char*)obj);  // src: GUESS (medium)
            return sub_1401b3670(q->next, obj);
        }
    }
    return 1;
}
