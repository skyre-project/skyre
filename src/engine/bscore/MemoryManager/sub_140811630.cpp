// name: CombatCoverReservation::CombatCoverReservation  // src: GUESS (confidence: high) (copies the cover data and makes an empty array; the new object goes straight to CombatCoverReservation::ReserveCover)
#include "types/CombatCoverReservation.h"
#include "bst_array_owner.h"
#include <new>

namespace cover_reservation {
struct Point : clib::NiPoint3 {  // NiPoint3, copied member by member
    __forceinline Point(const clib::NiPoint3& other) {
        x = other.x;
        y = other.y;
        z = other.z;
    }
};
struct Edge : CombatCoverEdge {
    __forceinline Edge(const CombatCoverEdge& other) {
        heights = other.heights;
        edgeHandle.navmeshInfo = other.edgeHandle.navmeshInfo;
        edgeHandle.triangle = other.edgeHandle.triangle;
        edgeHandle.edgeIndex = other.edgeHandle.edgeIndex;
        coverKey = other.coverKey;
        new (&vertices[0]) Point(other.vertices[0]);
        new (&vertices[1]) Point(other.vertices[1]);
        new (&normal) Point(other.normal);
        new (&edgeVector) Point(other.edgeVector);
        length = other.length;
    }
};
struct Reservation {  // CombatCoverReservation
    Edge coverEdge;
    bst::Array segments;

    // The edge is copied; no segment is made yet.
    __declspec(noinline) Reservation(const CombatCoverEdge& edge) : coverEdge(edge) { SKD_FN(140811630); }
};
static_assert(sizeof(Reservation) == sizeof(CombatCoverReservation), "CombatCoverReservation layout");
}  // namespace cover_reservation

CombatCoverReservation* CombatCoverReservation::Construct_140811630(const CombatCoverEdge* edge) {
    __assume(this != nullptr);
    return (CombatCoverReservation*)new ((void*)this) cover_reservation::Reservation(*edge);
}
