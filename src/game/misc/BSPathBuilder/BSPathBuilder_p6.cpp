// BSPathBuilder: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSPathBuilder.h
#include "types/Struct_141204a20.h"
#include "types/PathingRequest.h"
#include "types/NullPathBuilderTracker.h"
#include "types/BSPathBuilder.h"
#include <windows.h>
#include "global_names.h"  // global names
#include "types/IPathBuilderTracker.h"
struct NullPathBuilderTracker;
extern "C" long long IPathBuilderTracker_Message(NullPathBuilderTracker*, void*);  // 141204450
extern "C" void IPathBuilderTracker_Error(NullPathBuilderTracker* ctx /* src: GUESS (low) */, const char* msg /* src: GUESS (low) */);  // 1412044c0
extern "C" long long IPathBuilderTracker_Warning(NullPathBuilderTracker* ctx /* src: GUESS (low) */, const void* msg /* src: GUESS (low) */);  // 141204480
extern "C" unsigned int PathBuilderFlight_AppendWaypoint(void* appender /* src: GUESS (low) */, void* waypoint /* src: GUESS (low) */);  // 1404f3a10
extern "C" char DAT_1420d4230;
extern "C" char DAT_143350a18;
extern "C" char DAT_141ac2a20[];
extern "C" char DAT_141ac2a50[];
extern "C" char DAT_141ac2a80[];
extern "C" char DAT_141ac2ac8[];
extern "C" char DAT_141ac2ae8[];
extern "C" char DAT_141ac2b20[];
extern "C" char DAT_141ac2b48[];

// sub_1412051a0  name: BSPathBuilder::BuildHighLevelPath  // src: LE_MAP (?BuildHighLevelPath@BSPathBuilder@@AAE_NPBVBSNavmeshInfo@@0@Z, matched by call graph: the one unmatched caller of a matched callee)
// NavMesh start/goal validation with diagnostic logging (sub_1412051a0).
char BSPathBuilder::BuildHighLevelPath(int* start /* src: GUESS (medium) */, char* goal /* src: GUESS (medium) */) {
    SKD_FN(1412051a0);
    if (start && goal) {
        if (start == (int*)goal) {
            int startValue = *start;  // src: GUESS (medium)
            NullPathBuilderTracker* logCtx = (NullPathBuilderTracker*)(this->GetNullPathTracker());  // src: GUESS (medium)
            logCtx->Message((long long)str_StartAndGoalAreOnTheSameNavmesh0xX, startValue);
            PathBuilderFlight_AppendWaypoint(this->solution, &this->request->start);
            PathBuilderFlight_AppendWaypoint(this->solution, &this->request->goal.location);
            return 1;
        } else {
            NullPathBuilderTracker* logCtx = (NullPathBuilderTracker*)(this->GetNullPathTracker());  // src: GUESS (medium)
            IPathBuilderTracker_Message(logCtx, str_StartAndGoalAreOnDifferentNavmeshes);
            if (this->BuildNavMeshInfoPath((long long)start, (long long)goal)) {
                int goalValue = ((Struct_141204a20 *)this->solution)->virtualNodeCount;  // src: GUESS (low)
                NullPathBuilderTracker* successCtx = (NullPathBuilderTracker*)this->GetNullPathTracker();  // src: GUESS (medium)
                successCtx->Message((long long)str_NavmeshInfoSearchSucceededAndReturnedD, goalValue);
                return 1;
            } else {
                NullPathBuilderTracker* failCtx = (NullPathBuilderTracker*)this->GetNullPathTracker();  // src: GUESS (medium)
                IPathBuilderTracker_Error(failCtx, str_NavmeshInfoSearchFailed);
                return 0;
            }
        }
    } else {
        if (bCreateDebugInfo_Pathfinding || BSPathBuilder_bCreateDebugText) {
            if (start || goal) {
                NullPathBuilderTracker* detailCtx = (NullPathBuilderTracker*)this->GetNullPathTracker();  // src: GUESS (medium)
                const char* detailMsg = str_StartLocationIsNotOnTheNavmesh;  // src: GUESS (medium)
                if (start)
                    detailMsg = str_GoalLocationIsNotOnTheNavmesh;
                IPathBuilderTracker_Warning(detailCtx, detailMsg);
            } else {
                NullPathBuilderTracker* logCtx = (NullPathBuilderTracker*)(this->GetNullPathTracker());  // src: GUESS (medium)
                IPathBuilderTracker_Warning(logCtx, str_NeitherStartOrGoalLocationsAreOnTheNavmesh);
            }
        }
        return 0;
    }
}
