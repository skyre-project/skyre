// name: hkbWorld::getMoreJobsMultithreaded  // src: FO4_PDB (hkbWorld::getMoreJobsMultithreaded, matching code)
// Brings the step of all characters to its next stage: generate, then deform, then the end that has only one thread. True while there are more jobs.
#include "havok_timer.h"
#include "havok_dynamics_jobs.h"
#include "types/_hk.h"
#include "types/hkbCharacter.h"

struct hkJobQueue;

namespace {
struct CharacterStep {  // src: SHAPE
    hkbCharacter* character;  // 00
    unsigned char unk08[0x48];
};
struct Work {  // src: SHAPE
    unsigned char unk00[0x10];
};
struct PoseWork {  // src: SHAPE
    unsigned char unk00[0x80];
};
struct StepData {  // what a step of the world works on  src: SHAPE
    CharacterStep* steps;               // 00
    Work* work;                         // 08
    PoseWork* poseWork;                 // 10
    unsigned char _pad_18[8];
    int characterCount;                 // 20
    float timestep;                     // 24
};
struct WorldListener {  // hkbWorldListener or the like  src: SHAPE
    virtual void slot000();
    virtual void slot001();
    virtual void slot002();
    virtual void slot003();
    virtual void slot004();
    virtual void slot005();
    virtual void OnPosesGenerated(hkbCharacter* character, float timestep);  // slot 006
};
struct World {  // hkbWorld  src: SHAPE
    unsigned char _pad_0[0x20];
    clib::hkArrayOf<hkbCharacter*> characters;  // 20
    clib::hkArrayOf<WorldListener*> listeners;  // 30
    unsigned char _pad_40[0x100];
    StepData* step;  // 140
    unsigned char _pad_148[0x11];
    signed char stage;                  // 159
    bool hasJobs;                       // 15A
    signed char state;                  // 15B
};
static_assert(offsetof(World, step) == 0x140 && offsetof(World, stage) == 0x159, "hkbWorld prefix layout");

enum Stage { kNoStep,
             kGenerate,
             kPoses,
             kFinish };
enum JobType { kPosesJob = 0,
               kGenerateJob = 2,
               kBehaviorJobType = 7,
               kSpuDisabled = 2 };

struct WorldJob : havok::jobs::Job {
    void* poseWork;  // 10

    __forceinline WorldJob(int subType_, int size_) {
        subType = (uint8_t)subType_;
        jobType = kBehaviorJobType;
        spuType = kSpuDisabled;
        size = (uint16_t)size_;
        threadAffinity = -1;
        poseWork = nullptr;
    }
};
struct PosesJob : WorldJob {
    void* unk18;

    __forceinline PosesJob() : WorldJob(kPosesJob, 0x20) {}
};
struct GenerateJob : WorldJob {
    void* unk18;
    hkbCharacter* character;            // 20
    CharacterStep* step;                // 28
    float timestep;                     // 30
    unsigned char unk34[0xC];

    __forceinline GenerateJob() : WorldJob(kGenerateJob, 0x40) {}
};
static_assert(sizeof(PosesJob) == 0x20 && offsetof(GenerateJob, timestep) == 0x30 && sizeof(GenerateJob) == 0x40, "behavior job layout");
}

extern "C" void hkJobQueue_addJob_f9700(hkJobQueue* self, const havok::jobs::Job* job, int priority);  // 140bf9700: hkJobQueue::addJob
extern "C" void hkbWorld_applySceneModifiers(World* self, CharacterStep* steps, Work* work, float timestep, int count);  // 140adafb0: applySceneModifiers
extern "C" void hkbWorld_copyPoseToCharacters(World* self, CharacterStep* steps, Work* work, float timestep, int count);  // 140adb1f0: setCharacterPoses
extern "C" void hkbWorld_transferSharedEvents(World* self);  // 140adb4d0: transferSharedEvents
extern "C" void hkbWorld_deallocateWorkingData(World* self);  // 140adac20: deallocateWorkingData

extern "C" bool sub_140ad9e20(World* self, hkJobQueue* queue) {
    constexpr int kHighPriority = 1;
    switch (self->stage) {
    case kNoStep:
        self->hasJobs = false;
        return false;
    case kGenerate:
        self->hasJobs = true;
        for (int i = 0; i < self->step->characterCount; ++i) {
            CharacterStep* step = &self->step->steps[i];
            GenerateJob job;
            job.character = step->character;
            job.step = step;
            job.timestep = self->step->timestep;
            hkJobQueue_addJob_f9700(queue, &job, kHighPriority);
        }
        break;
    case kPoses:
        self->hasJobs = true;
        for (int i = 0; i < self->step->characterCount; ++i) {
            PosesJob job;
            job.poseWork = &self->step->poseWork[i];
            hkJobQueue_addJob_f9700(queue, &job, kHighPriority);
        }
        break;
    case kFinish: {
        self->hasJobs = false;
        const float timestep = self->step->timestep;
        hkbWorld_applySceneModifiers(self, self->step->steps, self->step->work, timestep, self->step->characterCount);
        hkbWorld_copyPoseToCharacters(self, self->step->steps, self->step->work, timestep, self->step->characterCount);
        hkbWorld_transferSharedEvents(self);
        hkbWorld_deallocateWorkingData(self);
        if (self->state == 2)
            self->state = 1;
        {
            const havok::TimerScope timer("TtpostGenCb");
            for (int i = 0; i < self->listeners.size; ++i)
                for (int k = 0; k < self->characters.size; ++k) self->listeners.items[i]->OnPosesGenerated(self->characters.items[k], timestep);
        }
        self->stage = kNoStep;
        return false;
    }
    }
    ++self->stage;
    return true;
}
