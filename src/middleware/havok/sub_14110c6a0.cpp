// name: hkpCollisionQueryJobQueueUtils::registerWithJobQueue  // src: GUESS (confidence: medium) (fills the job type table with its pop and finish functions and registers it for job type 7)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14110c6a0: stack-builds a 2-entry descriptor table (tag 7 + fn pair), repoints 7 globals, calls sub_140bf9680(a1,2,tbl).
#include <windows.h>
struct H2 {
    void* p;
    unsigned t;
    unsigned pad;
};
struct H3 {
    void* a;
    void* b;
};
struct Out {
    H2 x;
    H3 y;
};
extern "C" char DAT_14333ad80[];
extern "C" char DAT_14333ad98[];
extern "C" char DAT_14333ada0[];
extern "C" char DAT_14333ad88[];
extern "C" char DAT_14333ad90[];
extern "C" char DAT_14333ada8[];
extern "C" char DAT_14333adb0[];
extern "C" void hkpCollisionQueryJobQueueUtils_popCollisionJob();  // 141124760
extern "C" int sub_1411248f0(__int64 a1, __int64 a2, unsigned char* job);
extern "C" unsigned int hkCpuPairLinearCastJob(void* lpCriticalSection, char* pairJob);  // 141125670
extern "C" void hkCpuWorldLinearCastJob();  // 1411259e0
extern "C" void hkCpuMoppAabbQueryJob();  // 141125490
extern "C" long long hkCpuPairGetClosestPointsJob(void* lpCriticalSection, void* closestJob);  // 141124cf0
extern "C" void hkCpuWorldGetClosestPointsJob();  // 1411250b0
extern "C" int hkCpuKdTreeAabbJob(void* lpCriticalSection, char* kdJob);  // 141126030
extern "C" int hkCpuAabbTreeAabbJob(void* lpCriticalSection, char* aabbJob);  // 141126170
extern "C" long long hkJobQueue_registerJobHandler(long long, int, void*);  // 140bf9680
extern "C" long long sub_14110c6a0(long long jobQueue /* src: GUESS (medium) */) {
    H2 jobType;
    H3 jobFunctions;
    Out out;
    jobType.t = 7;
    jobFunctions.a = (void*)hkpCollisionQueryJobQueueUtils_popCollisionJob;
    jobFunctions.b = (void*)sub_1411248f0;
    jobType.p = DAT_14333ad80;
    *(void**)DAT_14333ad98 = (void*)hkCpuPairLinearCastJob;
    *(void**)DAT_14333ada0 = (void*)hkCpuWorldLinearCastJob;
    *(void**)DAT_14333ad80 = (void*)hkCpuMoppAabbQueryJob;
    *(void**)DAT_14333ad88 = (void*)hkCpuPairGetClosestPointsJob;
    *(void**)DAT_14333ad90 = (void*)hkCpuWorldGetClosestPointsJob;
    *(void**)DAT_14333ada8 = (void*)hkCpuKdTreeAabbJob;
    *(void**)DAT_14333adb0 = (void*)hkCpuAabbTreeAabbJob;
    out.x = jobType;
    out.y = jobFunctions;
    return hkJobQueue_registerJobHandler(jobQueue, 2, &out);
}
