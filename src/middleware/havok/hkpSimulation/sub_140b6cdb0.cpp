// name: hkpSimulation::integrate  // src: HAVOK_SDK (vtable slot 0x4 of hkpSimulation, declared by hkpSimulation: std::int32_t integrate(float physicsDeltaTime))
// sub_140b6cdb0: profiler-tagged update of a float timing record; dispatches via vtable and returns sub_140b6e1b0 result.
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include "types/hkpProcessCollisionInput.h"
#include "types/hkpWorldMaintenanceMgr.h"
#include "types/hkpSimulation.h"
#include <windows.h>
#include <intrin.h>
#include "types/hkpWorld.h"
#include "global_names.h"  // global names

namespace {
// Struct_prof_tag_prof_tag: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_prof_tag_prof_tag {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
};
}

namespace {
// Struct_140b6cdb0_o18: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b6cdb0_o18 {
    unsigned char _pad_0[0xC8];
    char* unkC8;  // C8
    unsigned char _pad_D0[0x1E0];
    unsigned char unk2B0[0x8];  // 2B0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b6cdb0_o18) == 0x2B8, "Struct_140b6cdb0_o18 layout");
}

extern "C" unsigned long DAT_14325a8e0;
extern "C" char DAT_1419f5888[];
extern "C" char DAT_1419c09c0[];
extern "C" unsigned int hkpSimulation_integrateInternal(void* self, void* a2);  // 140b6e1b0

namespace {
__forceinline void prof_tag(void* tag) {
    unsigned long long* t = (unsigned long long*)TlsGetValue(hkMonitorStream_m_instance);
    unsigned long long c = t[1];
    if (c < t[3]) {
        *(void**)c = tag;
        unsigned long long r = __rdtsc();
        ((Struct_prof_tag_prof_tag*)c)->unk08 = r;
        t[1] = c + 0x10;
    }
}
}

extern "C" unsigned int sub_140b6cdb0(hkpSimulation* simulation /* src: GUESS (high) */, float physicsDelta /* src: GUESS (high) */) {
    hkpSimulation* self = simulation;
    prof_tag(str_TtPhysics);
    float old = self->currentPsiTime;
    self->physicsDeltaTime = physicsDelta;
    __declspec(align(16)) float v[4];
    float s = old + physicsDelta;
    v[0] = old;
    v[1] = s;
    float d = s - old;
    v[2] = d;
    float inv = 0.0f;
    if (d != 0.0f)
        inv = 1.0f / d;
    v[3] = inv;
    hkpWorld* o18 = self->world;
    *(__m128*)&(*(unsigned char(*)[8])(&o18->dynamicsStepInfo.stepInfo.startTime)) = *(__m128*)v;
    o18 = self->world;
    *(__m128*)&o18->collisionInput->stepInfo.startTime = *(__m128*)v;
    hkpWorldMaintenanceMgr* o70 = (hkpWorldMaintenanceMgr*)self->world->maintenanceMgr;
    ((void (*)(hkpWorldMaintenanceMgr*, void*, void*))(*(const hkpWorldMaintenanceMgr_vtbl**)o70)->performMaintenance)(o70, self->world, v);
    unsigned int r = hkpSimulation_integrateInternal(simulation, v);
    self->previousStepResult = r;
    unsigned int edi = r;
    if (!r)
        self->lastProcessingStep = 0;
    prof_tag(str_Et);
    return edi;
}
