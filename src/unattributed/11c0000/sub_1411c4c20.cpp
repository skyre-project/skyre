// name: PathSmootherRayCastBuildNodesForLargeZDelta::~PathSmootherRayCastBuildNodesForLargeZDelta  // src: GUESS (confidence: high) (resets vtable to class's, releases scrap array, tail-calls base dtor sub_14120aa60)
// Dtor for PathSmootherRayCastBuildNodesForLargeZDelta: reset vtable, release scrap array, tail-call base dtor.
#include "types/_A0x6854232c__PathSmootherRayCastBuildNodesForLargeZDelta.h"
#include "global_names.h"  // global names
extern "C" char DAT_141abca70[];
struct ScrapArray;
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr /* src: GUESS (high) scrap array at self+0x10 */);  // 140ce11f0
extern "C" void IPathSmootherRayCast_dtor_0aa60(void* a /* src: GUESS (low) object pointer passed to base dtor */);  // 14120aa60

extern "C" void sub_1411c4c20(_A0x6854232c__PathSmootherRayCastBuildNodesForLargeZDelta* self) {
    _A0x6854232c__PathSmootherRayCastBuildNodesForLargeZDelta* base = self;  // src: GUESS (medium) byte view of self for fixed offsets
    try {
        *(void**)base = PathSmootherRayCastBuildNodesForLargeZDelta_vftable;
        if (base->nodeData.data) {
            BSScrapArrayAllocator_Deallocate(&base->nodes);
            base->nodeData.size = 0;
        } else {
            BSTArrayBase_dtor_e0ca0(&base->nodeData.size);
        }
    } catch (...) {
        throw;
    }
    IPathSmootherRayCast_dtor_0aa60(self);
}
