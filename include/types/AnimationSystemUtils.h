// AnimationSystemUtils -- functions of the original (names from its link map / debug information).
// Declares the methods of src/game/actors/AnimationSystemUtils.cpp, src/game/actors/AnimationSystemUtils_p2.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"
#include "types/_nested.h"

struct BSAutoQueuedResourceCollection;  // classhdr: method type
struct SimpleAnimationGraphManagerLoadingTask;  // classhdr: method type
struct MovementWeightedPoseTrack;  // classhdr: method type
struct Actor;
// a namespace in the original
struct Struct_140547a50;  // classhdr: method type
struct AnimationSystemUtils {
    static SKD_METHOD bool QueueAnimationsForProject(const char* path, BSAutoQueuedResourceCollection* ctx /* src: GUESS (medium) */, long long* out /* src: GUESS (low) */); // sub_1405466d0
    static SKD_METHOD bool QueueAnimationsForProject(const char* path, SimpleAnimationGraphManagerLoadingTask* outCtx /* src: GUESS (low) */, char* outKey /* src: GUESS (low) */);           // sub_140546910
    static SKD_METHOD float GetAnimationMaxDuration(void* object);         // sub_1405483d0
    static SKD_METHOD bool GetDeltaTransform(Actor* self /* src: GUESS (high) */, float dt /* src: GUESS (medium) */, float* outTrans /* src: GUESS (medium) */, float* outRot /* src: GUESS (medium) */, bool* outFlag /* src: GUESS (medium) */); // sub_1405486e0
    static SKD_METHOD void* QMotionDrivenEvent();              // sub_140549640
    static SKD_METHOD void* QAnimationDrivenEvent();           // sub_140549720
    static SKD_METHOD void* QAllowRotationEvent();             // sub_140549800
    static SKD_METHOD unsigned long long GetAnimationEndpoint(Actor* self, MovementWeightedPoseTrack* track /* src: GUESS (medium) */, float* scaledPos /* src: GUESS (medium) */, float* poseEuler /* src: GUESS (medium) */, float* currentTime /* src: GUESS (medium) */, float* scaledPos30 /* src: GUESS (medium) */, float* linVel /* src: GUESS (medium) */, float* euler30 /* src: GUESS (medium) */, float* angVel /* src: GUESS (medium) */); // sub_140548ec0
    static SKD_METHOD long long GetAnimationDataAtTime(MovementWeightedPoseTrack* accum /* src: GUESS (medium) */, float dt /* src: GUESS (high) */, float* pos, float* rot); // sub_140547cf0
    static SKD_METHOD float GetAnimationEndTime(MovementWeightedPoseTrack* self /* src: GUESS (medium) */); // sub_140548290
    static SKD_METHOD unsigned char GetClipInfoFromEvent(Actor* self /* src: GUESS (medium) owner object */, void* param_2__p, Struct_140547a50* clipInfoOut /* src: GUESS (medium) verdict context */); // sub_1405477a0
    static SKD_METHOD bool GetTranslationFromClipData(void* self__p, float* accum /* src: GUESS (medium) */); // sub_1405485a0
    static SKD_METHOD void GetTranslationFromClipData_140548d60(void* owner__p, float scale /* src: GUESS (high) */, float* outVec /* src: GUESS (medium) */); // sub_140548d60
    static SKD_METHOD bool GetEventTimeFromClipData_481b0(MovementWeightedPoseTrack* self /* src: GUESS (medium) */, void* query /* src: GUESS (low) */, float* out /* src: GUESS (medium) */); // sub_1405481b0
    static SKD_METHOD unsigned long long BuildFileArrayFromDirectoryFile(void* handle /* src: GUESS (low) */, clib::BSScrapArray<void>* table /* src: GUESS (medium) */); // sub_140549460
};
