// name: hkCpuAutoRayBundleJob  // src: LE_MAP (?hkCpuAutoRayBundleJob@@YA?AW4JobStatus@hkJobQueue@@AAV2@AAUJobQueueEntry@2@@Z, matched by unique string "TtCpuAutoRayBundleJob")
// Sorts rays into bundles of four that run close together; the rays that are left stay single.
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include "havok_ray_cast_jobs.h"
#include "havok_timer.h"

struct hkJobQueue;
extern "C" void hkpAutoRayBundle_buildBundlesFromIndices(int* rayIndices, int numIndices, const hkVector4* rayFrom, const hkVector4* rayTo, int numRays, float angleVariance, float distanceVariance2, hkpWorldRayCastOutput* results, hkpWorldRayCastCommand* singleCommands, int* numSingleCommands, hkpWorldRayCastBundleCommand* bundledCommands, int* numBundledCommands);  // 141161920
extern "C" void hkpAutoRayBundle_buildBundlesForOctant(int octantIndex, const hkVector4* rayFrom, const hkVector4* rayTo, int numRays, float angleVariance, float distanceVariance2, hkpWorldRayCastOutput* results, hkpWorldRayCastCommand* singleCommands, int* numSingleCommands, hkpWorldRayCastBundleCommand* bundledCommands, int* numBundledCommands);  // 141161ce0
extern "C" int hkJobQueue_finishJobAndGetNextJob(hkJobQueue* queue, const hkJob* oldJob, void* jobOut, int waitStatus);  // 140bf9980

extern "C" int sub_141127f70(hkJobQueue* queue /* src: GUESS (high) */, hkpWorldRayCastWithAutoBundleJob* job /* src: GUESS (high) */) {
    {
        havok::TimerScope timer("TtCpuAutoRayBundleJob");
        job->numSingleCommands = 0;
        job->numBundledCommands = 0;
        if (job->rayIndices)
            hkpAutoRayBundle_buildBundlesFromIndices(job->rayIndices, job->numIndices, job->rayFrom, job->rayTo, job->numRays, job->angleVariance, job->distanceVariance2,
                                                     job->resultBuffer, job->singleCommands, &job->numSingleCommands, job->bundledCommands, &job->numBundledCommands);
        else
            hkpAutoRayBundle_buildBundlesForOctant(job->octantIndex, job->rayFrom, job->rayTo, job->numRays, job->angleVariance, job->distanceVariance2,
                                                   job->resultBuffer, job->singleCommands, &job->numSingleCommands, job->bundledCommands, &job->numBundledCommands);
    }
    return hkJobQueue_finishJobAndGetNextJob(queue, job, job, 0);
}
