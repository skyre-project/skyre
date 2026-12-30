// name: hkCpuBuildJacobiansJob  // src: LE_MAP (?hkCpuBuildJacobiansJob@@YA?AW4JobStatus@hkJobQueue@@AAUhkpMtThreadStructure@@AAV2@AAUJobQueueEntry@2@@Z, matched by unique string "StBuildJacobians")
// locals: src: GUESS (confidence: medium) (named from their use)
// StBuildJacobians: profiler-tagged Jacobian build over record list, then tail-call sub_140bf9980.
#include "types/Struct_14110afd0.h"
#include "types/Struct_1410db0c0.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_14110afd0_p_3: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14110afd0_p_3 {
    unsigned char _pad_0[0x10];
    unsigned long long unk10;  // 10
    unsigned char _pad_18[0x10];
    unsigned short size;  // 28  src: GUESS (low)
    unsigned char _pad_2A[0x2];
    unsigned short bodyIndexA;               // 2C  src: GUESS (medium)
    unsigned short bodyIndexB;               // 2E  src: GUESS (medium)
};
static_assert(sizeof(Struct_14110afd0_p_3) == 0x30, "Struct_14110afd0_p_3 layout");
}

namespace {
// Struct_14110afd0_rec: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14110afd0_rec {
    unsigned char _pad_0[0x30];
    unsigned char constraints[0x8];  // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14110afd0_rec) == 0x38, "Struct_14110afd0_rec layout");
}

namespace {
// Struct_14110afd0_p_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14110afd0_p_2 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x10];          // 08  src: SHAPE (embedded object: address only)
    unsigned char unk18[0x8];           // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14110afd0_p_2) == 0x20, "Struct_14110afd0_p_2 layout");
}

namespace {
// Struct_14110afd0_v21: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14110afd0_v21 {
    unsigned char _pad_0[0x8];
    long long writtenBytes;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14110afd0_v21) == 0x10, "Struct_14110afd0_v21 layout");
}

namespace {
// Struct_14110afd0_v31: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14110afd0_v31 {
    char* name;                        // 00  src: GUESS (medium)
    unsigned int timestamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char next[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14110afd0_v31) == 0x18, "Struct_14110afd0_v31 layout");
}

namespace {
// Struct_14110afd0_v7: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14110afd0_v7 {
    char* name;                        // 00  src: GUESS (medium)
    unsigned int timestamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    char* sectionName;                        // 10  src: GUESS (medium)
    unsigned char next[0x8];           // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14110afd0_v7) == 0x20, "Struct_14110afd0_v7 layout");
}

namespace {
// Struct_14110afd0_Value: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14110afd0_Value {
    unsigned char _pad_0[0x8];
    unsigned long long current;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned long long end;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_14110afd0_Value) == 0x20, "Struct_14110afd0_Value layout");
}

namespace {
// Struct_14110afd0_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14110afd0_p {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    unsigned long long unk10;  // 10
    unsigned char _pad_18[0x10];
    unsigned short unk28;  // 28
    unsigned char _pad_2A[0x2];
    unsigned short unk2C;               // 2C
    unsigned short unk2E;               // 2E
};
static_assert(sizeof(Struct_14110afd0_p) == 0x30, "Struct_14110afd0_p layout");
}

namespace {
// Struct_14110afd0_v30: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14110afd0_v30 {
    unsigned char _pad_0[0x8];
    unsigned long long timerCommand;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    unsigned long long end;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_14110afd0_v30) == 0x20, "Struct_14110afd0_v30 layout");
}

extern "C" unsigned int DAT_14325a8e0;

extern "C" unsigned int hkJobQueue_finishJobAndGetNextJob(void* a, void* b, void* c, void* d);  // 140bf9980
extern "C" void hkSimpleContactConstraintDataBuildJacobian(void* p, void* arg, bool flag, void* out);  // 140c243c0
extern "C" void hkpConstraintAtoms_BuildJacobian(void* p, unsigned int n, void* arg, void* out);  // 140c1f070

struct Opaque_14110afd0_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_14110afd0(__m128i* solverIn /* src: GUESS (low) */, Opaque_14110afd0_a2* object /* src: GUESS (low) */, Struct_1410db0c0* oldJob) {
    Struct_14110afd0_Value* Value = (Struct_14110afd0_Value*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_14110afd0_v7* unk08 = (Struct_14110afd0_v7*)Value->current;
    if ((unsigned long long)unk08 < Value->end) {
        unk08->name = "LtIntegrate";
        unk08->sectionName = "StBuildJacobians";
        unk08->timestamp = __rdtsc();
        Value->current = (unsigned long long)&unk08->next;
    }
    bool writesEndMark = oldJob->unk40 != 0;
    // splitlocal_fix: retail stack record rsp+0x20..0xc0 {v34 +0x0, seedVec +0x30, v36 +0x40, v37 +0x50, v38 +0x60, v39 +0x70, v40 +0x80, v41 +0x90} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v34[0x0 + 0xa0];
    using slf_v34_t0 = __m128i[3];
    slf_v34_t0& jacobianInput = *reinterpret_cast<slf_v34_t0*>(slf_v34 + 0x0 + 0x0);
    static_assert(sizeof(slf_v34_t0) <= 0x30, "splitlocal_fix: v34 overruns its retail slot");
    using slf_v34_t1 = __m128i;
    slf_v34_t1& seedVec = *reinterpret_cast<slf_v34_t1*>(slf_v34 + 0x0 + 0x30);
    static_assert(sizeof(slf_v34_t1) <= 0x10, "splitlocal_fix: seedVec overruns its retail slot");
    using slf_v34_t2 = __m128i;
    slf_v34_t2& transformA = *reinterpret_cast<slf_v34_t2*>(slf_v34 + 0x0 + 0x40);
    static_assert(sizeof(slf_v34_t2) <= 0x10, "splitlocal_fix: v36 overruns its retail slot");
    using slf_v34_t3 = __m128i;
    slf_v34_t3& transformB = *reinterpret_cast<slf_v34_t3*>(slf_v34 + 0x0 + 0x50);
    static_assert(sizeof(slf_v34_t3) <= 0x10, "splitlocal_fix: v37 overruns its retail slot");
    using slf_v34_t4 = __m128i;
    slf_v34_t4& accumulatorInput = *reinterpret_cast<slf_v34_t4*>(slf_v34 + 0x0 + 0x60);
    static_assert(sizeof(slf_v34_t4) <= 0x10, "splitlocal_fix: v38 overruns its retail slot");
    using slf_v34_t5 = __m128i;
    slf_v34_t5& solverInput = *reinterpret_cast<slf_v34_t5*>(slf_v34 + 0x0 + 0x70);
    static_assert(sizeof(slf_v34_t5) <= 0x10, "splitlocal_fix: v39 overruns its retail slot");
    using slf_v34_t6 = __m128i;
    slf_v34_t6& writeInput = *reinterpret_cast<slf_v34_t6*>(slf_v34 + 0x0 + 0x80);
    static_assert(sizeof(slf_v34_t6) <= 0x10, "splitlocal_fix: v40 overruns its retail slot");
    using slf_v34_t7 = __m128i;
    slf_v34_t7& instanceInput = *reinterpret_cast<slf_v34_t7*>(slf_v34 + 0x0 + 0x90);
    static_assert(sizeof(slf_v34_t7) <= 0x10, "splitlocal_fix: v41 overruns its retail slot");
    jacobianInput[0] = solverIn[1];
    jacobianInput[1] = solverIn[2];
    jacobianInput[2] = solverIn[3];
    seedVec = solverIn[4];
    transformA = solverIn[5];
    transformB = solverIn[6];
    accumulatorInput = solverIn[7];
    solverInput = solverIn[8];
    writeInput = solverIn[9];
    instanceInput = solverIn[10];
    Struct_14110afd0* rec = (Struct_14110afd0*)oldJob->unk30;
    unsigned long long unk10 = (unsigned long long)rec->unk10;
    char* unk30 = (char*)((Struct_14110afd0_rec*)rec)->constraints;
    void* unk18 = rec->unk18;
    unsigned long long unk20 = (unsigned long long)rec->unk20;
    writesEndMark = writesEndMark && rec->unk00 != 0;
    long long unk28 = rec->unk28;
    if (unk28 > 0) {
        do {
            Struct_14110afd0_p_2* p = (Struct_14110afd0_p_2*)unk30;
            unk30 += 0x30;
            transformA = *(__m128i*)p->unk18;
            ((unsigned long long*)&seedVec)[0] = unk10 + ((unsigned long long)(((Struct_14110afd0_p_3*)p)->bodyIndexA) << 7);
            ((unsigned long long*)&seedVec)[1] = unk10 + ((unsigned long long)(((Struct_14110afd0_p_3*)p)->bodyIndexB) << 7);
            ((unsigned int*)&writeInput)[2] = (((Struct_14110afd0_p_3*)p)->bodyIndexA);
            ((unsigned int*)&writeInput)[3] = (((Struct_14110afd0_p_3*)p)->bodyIndexB);
            solverInput = *(__m128i*)p->unk08;
            ((unsigned long long*)&instanceInput)[0] = (((Struct_14110afd0_p_3*)p)->unk10);
            unsigned short size = (((Struct_14110afd0_p_3*)p)->size);
            void* shapeRec = (*(void**)p);
            if (*(unsigned short*)shapeRec == 0x19)
                hkSimpleContactConstraintDataBuildJacobian(shapeRec, &jacobianInput[0], true, &unk18);
            else
                hkpConstraintAtoms_BuildJacobian(shapeRec, size, &jacobianInput[0], &unk18);
            --unk28;
        } while (unk28);
    }
    float* savedUnk18 = (float*)unk18;
    if (writesEndMark) {
        long long writtenBytes = (long long)unk20 - (long long)savedUnk18;
        if (writtenBytes > 0) {
            float schemaMarker = *savedUnk18 + 1.1920929e-7f;
            ((Struct_14110afd0_v21*)savedUnk18)->writtenBytes = writtenBytes;
            *savedUnk18 = schemaMarker;
            *(char*)savedUnk18 = 2;
        }
    } else {
        *(unsigned int*)savedUnk18 = 0u;
    }
    Struct_14110afd0_v30* monitorStream = (Struct_14110afd0_v30*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_14110afd0_v31* timerCommand = (Struct_14110afd0_v31*)monitorStream->timerCommand;
    if ((unsigned long long)timerCommand < monitorStream->end) {
        timerCommand->name = "lt";
        timerCommand->timestamp = __rdtsc();
        monitorStream->timerCommand = (unsigned long long)&timerCommand->next;
    }
    return hkJobQueue_finishJobAndGetNextJob(object, oldJob, oldJob, nullptr);
}
