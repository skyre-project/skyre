// BSPathSmootherRayCast: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSPathSmootherRayCast.h
#include "types/BSPathSmootherRayCast.h"
#include "types/Struct_141243470.h"
#include "types/BSNavmesh.h"
// Opaque_14120b990_second: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14120b990_second;
// Opaque_14120b990_first: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14120b990_first;
extern "C" long long BSPathSmootherRayCast_SimpleStraightLineRayCast(Opaque_14120b990_first* a1, Opaque_14120b990_second* a2, BSNavmesh* a3);
extern "C" long long CheckArcAgainstNavMesh_0d180(void*, long long, long long, long long, long long);
// Struct_14120b990_args: the 3-slot argument record passed by address to sub_1411c37b0 (slots 0/1 set here); src: SHAPE (placeholder)
struct Struct_14120b990_args {
    Opaque_14120b990_first* first;      // 00
    Opaque_14120b990_second* second;    // 08
    void* unk10;                        // 10  not set here
};
extern "C" long long CombatNavmeshSearch_WalkStraightLine(void* a, void* b, void* c, void* d);

// sub_14120b960  name: BSPathSmootherRayCast::SimpleCheckArcAgainstNavMesh  // src: FO4_PDB (BSPathSmootherRayCast::SimpleCheckArcAgainstNavMesh, exact hash of the masked bytes, unique on both sides)
// static
long long BSPathSmootherRayCast::SimpleCheckArcAgainstNavMesh(Struct_141243470* arEntryLocation /* name src: FO4_PDB */ /* src: GUESS (low) */, long long arSphere /* name src: FO4_PDB */ /* src: GUESS (low) */, long long arArc /* name src: FO4_PDB */ /* src: GUESS (low) */, long long arReturnLocation /* name src: FO4_PDB */ /* src: GUESS (low) */) {
    SKD_FN(14120b960);
    // Forwards to NavMesh::SweepWalkAroundObstacle (known name, comment only).
    return CheckArcAgainstNavMesh_0d180((void*)BSPathSmootherRayCast_SimpleStraightLineRayCast, (long long)arEntryLocation, arSphere, arArc, arReturnLocation);
}

// sub_14120b990  name: BSPathSmootherRayCast::SimpleStraightLineRayCast  // src: FO4_PDB (order: between 14120b960 and 14120e1e0; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 42, here 42)
// sub_14120b990: packs (a1,a2) into a stack array, forwards to sub_1411c37b0 with a3 as 4th arg.
// static
long long BSPathSmootherRayCast::SimpleStraightLineRayCast(void* first__p, void* second__p, BSNavmesh* extra /* src: GUESS (low) */) {
    SKD_FN(14120b990);
    Opaque_14120b990_first* first /* src: GUESS (low) */ = (Opaque_14120b990_first*)first__p;
    Opaque_14120b990_second* second /* src: GUESS (low) */ = (Opaque_14120b990_second*)second__p;
    Struct_14120b990_args pair;  // src: GUESS (medium) two-pointer argument record passed by address
    char marker;  // src: GUESS (medium) placeholder whose address is passed twice
    pair.first = first;
    pair.second = second;
    return CombatNavmeshSearch_WalkStraightLine(&pair, &marker, &marker, extra);
}
