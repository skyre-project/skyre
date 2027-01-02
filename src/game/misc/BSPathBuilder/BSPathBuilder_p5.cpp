// BSPathBuilder: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSPathBuilder.h
#include "types/BSPathingLocation.h"
#include "types/Struct_141204a20.h"
#include "types/NullPathBuilderTracker.h"
#include "types/BSPathBuilder.h"
#include "types/IPathBuilderTracker.h"
#include <stdint.h>
#include "global_names.h"  // global names
struct BSPathBuilder;

// Opaque_1412081e0_context: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1412081e0_context;
extern "C" int BSPathingSolution_GetVirtualPathingNodeIndex(void*, void*);  // 14120a560
extern "C" void IPathBuilderTracker_Message(NullPathBuilderTracker*, const char*, ...);  // 141204450
extern "C" char BSPathBuilder_FindExitPoint(BSPathBuilder*, void*, void*, void*);  // 141208bf0
extern "C" bool BSPathBuilder_FindNearestOpenEdge(BSPathBuilder*, void*, void*, void*, char);  // 141209550
extern "C" char DAT_141ac36b0[];
extern "C" char DAT_141ac35f0[];
extern "C" char DAT_141ac3660[];
namespace {
// Returns the index of target within the node array, or 0xFFFFFFFF if absent.
__forceinline unsigned FindNode(char* nodes /* src: GUESS (medium) */, unsigned n /* src: GUESS (medium) */, char* target /* src: GUESS (medium) */) {
    unsigned i = 0;  // src: GUESS (medium)
    if (!n) return 0xFFFFFFFFu;
    for (;;) {
        char* base = (*(int*)(nodes + 8) >= 0) ? *(char**)(nodes + 0x10) : nodes + 0x10;  // src: GUESS (low)
        if (base + 0x38ULL * i == target) return i;
        if (++i >= n) return 0xFFFFFFFFu;
    }
}
}

// sub_1412081e0  name: BSPathBuilder::GetEndLocation  // src: LE_MAP (?GetEndLocation@BSPathBuilder@@AAE_NPAVBSVirtualPathingNode@@0PAVBSPathingLocation@@@Z, matched by unique string "VirtualNode %d has no location, Attempting to Fi...")
// VirtualNode navmesh fallback: locate node indices and dispatch the exit-point / closest-edge searches.
char BSPathBuilder::GetEndLocation(BSPathingLocation* apCurrentNode /* name src: FO4_PDB */, BSPathingLocation* apNextNode /* name src: FO4_PDB */, Opaque_1412081e0_context* apRetPathingLocation /* name src: FO4_PDB */) {
    SKD_FN(1412081e0);
    unsigned result = 0;  // src: GUESS (medium)
    if (apNextNode) {
        if ((unsigned char)(*(char*)&apNextNode->clientData) & 1) {
            Struct_141204a20* nodeArray = (Struct_141204a20 *)this->solution;  // src: GUESS (medium)
            unsigned nodeCount = nodeArray->virtualNodeCount;  // src: GUESS (medium)
            unsigned idxA = FindNode((char*)nodeArray, nodeCount, (char*)apNextNode);  // src: GUESS (low)
            unsigned idxB = FindNode((char*)nodeArray, nodeCount, (char*)apCurrentNode);  // src: GUESS (low)
            unsigned idxA2 = FindNode((char*)nodeArray, nodeCount, (char*)apNextNode);  // src: GUESS (low)
            NullPathBuilderTracker* pathSink = (NullPathBuilderTracker*)this->GetNullPathTracker();  // src: GUESS (low)  // GetNullPathTracker
            IPathBuilderTracker_Message(pathSink, str_VirtualNodeDHasNoLocationAttemptingToFindAn_copy2, idxA2, idxB, idxA);
            if (BSPathBuilder_FindExitPoint(this, apCurrentNode, apNextNode, apRetPathingLocation)) return 1;
        }
        if ((unsigned char)(*(char*)&apNextNode->clientData) & 2) {
            int edgeIdxA = BSPathingSolution_GetVirtualPathingNodeIndex(this->solution, apNextNode);  // src: GUESS (low)
            int edgeIdxB = BSPathingSolution_GetVirtualPathingNodeIndex(this->solution, apCurrentNode);  // src: GUESS (low)
            NullPathBuilderTracker* pathSink2 = (NullPathBuilderTracker*)this->GetNullPathTracker();  // src: GUESS (low)  // GetNullPathTracker
            IPathBuilderTracker_Message(pathSink2, str_VirtualNodeDHasNoLocationAttemptingToUseThe, edgeIdxB, edgeIdxA);
            if (BSPathBuilder_FindNearestOpenEdge(this, apCurrentNode, apNextNode, apRetPathingLocation, 0)) return 1;
        }
    }
    if (((unsigned char)(*(char*)&apCurrentNode->clientData) & 2) == 0) return 0;
    Struct_141204a20* nodeArray2 = (Struct_141204a20 *)this->solution;  // src: GUESS (medium)
    unsigned nodeCount2 = nodeArray2->virtualNodeCount;  // src: GUESS (medium)
    result = FindNode((char*)nodeArray2, nodeCount2, (char*)apCurrentNode);
    NullPathBuilderTracker* pathSink3 = (NullPathBuilderTracker*)this->GetNullPathTracker();  // src: GUESS (low)  // GetNullPathTracker
    pathSink3->Message((long long)str_VirtualNodeDHasActualLocationDataFinding, result);
    return BSPathBuilder_FindNearestOpenEdge(this, apCurrentNode, apCurrentNode, apRetPathingLocation, 0);
}
