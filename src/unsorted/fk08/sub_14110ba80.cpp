// name: hkCpuAgentSectorJob  // src: LE_MAP (?hkCpuAgentSectorJob@@YA?AW4JobStatus@hkJobQueue@@AAUhkpMtThreadStructure@@AAV2@AAUJobQueueEntry@2@@Z, matched by unique string "TtNarrowPhaseTOI")
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14110ba80: Havok narrow-phase / TOI collision job handler
#include "types/HavokNarrowPhaseJob.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "types/hkpProcessCollisionInput.h"
#include "global_names.h"  // global names

namespace {
// Struct_14110ba80_mgr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14110ba80_mgr {
    unsigned char _pad_0[0x140];
    unsigned char criticalSection[0x8];  // 140  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14110ba80_mgr) == 0x148, "Struct_14110ba80_mgr layout");
}

namespace {
// Struct_14110ba80_v26: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14110ba80_v26 {
    unsigned char _pad_0[0x140];
    unsigned char criticalSection[0x8];  // 140  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14110ba80_v26) == 0x148, "Struct_14110ba80_v26 layout");
}

namespace {
// Struct_14110ba80_a1_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14110ba80_a1_2 {
    unsigned char _pad_0[0xB0];
    unsigned char unkB0[0x20];          // B0  src: SHAPE (embedded object: address only)
    unsigned char unkD0[0x8];           // D0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14110ba80_a1_2) == 0xD8, "Struct_14110ba80_a1_2 layout");
}

namespace {
// Struct_14110ba80_tmp: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14110ba80_tmp {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;           // 08
    int unk10;                          // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14110ba80_tmp) == 0x18, "Struct_14110ba80_tmp layout");
}

namespace {
// Struct_14110ba80_dst: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14110ba80_dst {
    unsigned char _pad_0[0x10];
    unsigned long long unk10;  // 10
};
static_assert(sizeof(Struct_14110ba80_dst) == 0x18, "Struct_14110ba80_dst layout");
}

namespace {
// Struct_14110ba80_v91_ptr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14110ba80_v91_ptr {
    unsigned char _pad_0[0x10];
    unsigned int unk10;  // 10
};
static_assert(sizeof(Struct_14110ba80_v91_ptr) == 0x14, "Struct_14110ba80_v91_ptr layout");
}

// Opaque_14110ba80_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14110ba80_a2;

namespace {
// Struct_14110ba80_v39: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14110ba80_v39 {
    unsigned char _pad_0[0x10];
    unsigned int dataOffset;                 // 10  src: GUESS (medium)
    int commandBytes;                          // 14  src: GUESS (medium)
};
static_assert(sizeof(Struct_14110ba80_v39) == 0x18, "Struct_14110ba80_v39 layout");
}

namespace {
// Struct_14110ba80_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14110ba80_a1 {
    unsigned long long world;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0xA8];
    unsigned long long unkB0;           // B0
    unsigned int unkB8;                 // B8
    unsigned int unkBC;                 // BC
    unsigned char unkC0[0x8];           // C0
    unsigned long long unkC8;           // C8
    unsigned long long unkD0;           // D0
    unsigned int unkD8;                 // D8
    unsigned char _pad_DC[0x4];
    unsigned char unkE0[0x10];          // E0
    unsigned char unkF0[0x10];          // F0
    unsigned char unk100[0x20];         // 100
    unsigned long long unk120;          // 120
    unsigned char _pad_128[0x8];
    unsigned long long unk130;          // 130
    unsigned char unk138;               // 138
    unsigned char unk139;               // 139
    unsigned char _pad_13A[0x6];
    unsigned long long unk140;  // 140
    unsigned char _pad_148[0x8];
    unsigned long long mgr;  // 150  src: GUESS (low)
};
static_assert(sizeof(Struct_14110ba80_a1) == 0x158, "Struct_14110ba80_a1 layout");
}

namespace {
// Struct_14110ba80_a3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14110ba80_a3 {
    unsigned char jobType;  // 00  src: GUESS (medium)
    unsigned char _pad_1[0x17];
    void* unk18;  // 18
    unsigned char _pad_20[0x10];
    unsigned long long resultHeader;           // 30  src: GUESS (low)
    unsigned short slotIndex;               // 38  src: GUESS (medium)
    unsigned short batchCount;               // 3A  src: GUESS (medium)
    unsigned char _pad_3C[0x4];
    void* batches;  // 40  src: GUESS (medium)
    unsigned char _pad_48[0x18];
    void* cacheInfo;                        // 60  src: GUESS (low)
    unsigned short lastBatchBytes;               // 68  src: GUESS (low)
    unsigned char _pad_6A[0x6];
};
static_assert(sizeof(Struct_14110ba80_a3) == 0x70, "Struct_14110ba80_a3 layout");
}

extern "C" void sub_140b58bc0(char* a);
extern "C" void sub_140b58c00(char* a);
extern "C" unsigned int hkJobQueue_finishJobAndGetNextJob(void* lpCriticalSection, unsigned char* oldJob, void* jobOut, int waitStatus);  // 140bf9980
extern "C" unsigned long long* hkAgentNnMachine_ProcessAgent(__m128* entry, hkpProcessCollisionInput* input, __int64 output);  // 140c05d80
extern "C" unsigned long long* hkAgentNnMachine_ProcessAgent_postMidphase(HavokNarrowPhaseJob* entry, void* input, void* shapeKeyTrackConsumer, void* output);  // 140c064a0
extern "C" void hkpMultiThreadedSimulation_addToiEventWithCriticalSectionLock(char* sim, char* collisionOut, HavokNarrowPhaseJob* narrowJob, LPCRITICAL_SECTION critSection);  // 1410dbcb0
extern "C" char* sub_14110c3a0(char* a);
extern "C" long long hkPhysicsCommandMachineProcess(void* world, unsigned char* commands, int numBytes);  // 1411246c0

extern "C" char vtbl_141820b98[];
extern "C" char vtbl_141a98158[];
extern "C" float DAT_141867468;
extern "C" unsigned int DAT_14325a844;
extern "C" unsigned int DAT_14325a8e0;
extern "C" int DAT_143271428;

namespace {

struct TlsCacheInfo {
    uint64_t* ptr;
    uint64_t val;
    int32_t flag;
    int32_t pad;
};

struct FrameData {
    // [rbp - 0x80] .. [rbp + 0x2f]: ProcessCollisionInput & scratch
    union {
        __m128 v83;
        struct {
            uint64_t f_m80;
            uint32_t f_m78;
            uint32_t f_m74;
        };
    };
    union {
        __m128 v84_full;
        struct {
            float f_m70_f;
            uint32_t f_m6c;
            uint64_t f_m68;
        };
    };
    union {
        __m128 v86;
        struct {
            uint64_t f_m60;
            uint32_t f_m58;
            uint32_t f_m54;
        };
    };
    __m128 v87;  // -0x50
    __m128 v88;  // -0x40
    __m128 v89;  // -0x30
    __m128 v90;  // -0x20
    uint64_t v91;  // -0x10
    uint64_t v92;  // -0x08
    uint64_t v93;                       // +0x00
    uint8_t v94;                        // +0x08
    uint8_t v95;                        // +0x09
    uint8_t pad_0a[6];                  // +0x0a
    uint64_t v96;                       // +0x10
    uint64_t pad_18;                    // +0x18
    int64_t v97;                        // +0x20
    int32_t* v98;                       // +0x28

    // [rbp + 0x30] .. [rbp + 0x67f]: hkpDeferredConstraintOwner + command buffer
    void* v99;                          // +0x30
    int32_t v100;                       // +0x38
    int32_t pad_3c;                     // +0x3c
    union {
        __m128i v101;
        int32_t v101_i[4];
    };                                  // +0x40
    int32_t v102;                       // +0x50
    int32_t pad_54;                     // +0x54
    uint64_t v103;                      // +0x58
    int32_t v104;                       // +0x60
    uint8_t pad_64[12];                 // +0x64
    union {
        struct {
            uint32_t v105;              // +0x70
            int32_t v106;               // +0x74
        };
        uint8_t buf105[0x610];  // +0x70 .. +0x680
    };

    // [rbp + 0x680] .. [rbp + 0x3718]: ProcessCollisionOutput
    void* v107_0;                       // +0x680
    void* v107_1;                       // +0x688
    uint8_t v108[12320];                // +0x690 .. +0x36b0
    uint32_t v109_u;                    // +0x36b0
    uint8_t pad_36b4[0x1c];
    uint64_t v110;  // +0x36d0
    uint8_t pad_36d8[0x38];
    uint64_t v111;  // +0x3710
};

__forceinline void TlsFreeBlock(uint64_t ptr, uint32_t size) {
    void*** tls = (void***)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    void* alloc = tls[0xB];
    (*(void(__fastcall**)(void*, uint64_t, uint64_t))(*(uint64_t*)alloc + 0x10))(alloc, ptr, size);
}

__forceinline void RecordTimer(const char* name) {
    uint64_t* val = (uint64_t*)TlsGetValue(hkMonitorStream_m_instance);
    uint64_t cur = val[1];
    if (cur < val[3]) {
        *(const char**)cur = name;
        uint64_t tsc = __rdtsc();
        *(uint32_t*)(cur + 8) = tsc;
        val[1] = cur + 0x10;
    }
}

}  // namespace

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" uint64_t sub_14110ba80(Struct_14110ba80_a1* sectorHeader /* src: GUESS (medium) */, Opaque_14110ba80_a2* pipeline /* src: GUESS (low) */, Struct_14110ba80_a3* oldJob) {
    FrameData f;
    TlsCacheInfo cache;

    __m128 xmm1_init = *(__m128*)&sectorHeader->unkC0;
    f.v83 = *(__m128*)((Struct_14110ba80_a1_2*)sectorHeader)->unkB0;
    __m128 xmm0_d0 = *(__m128*)((Struct_14110ba80_a1_2*)sectorHeader)->unkD0;
    f.f_m80 = sectorHeader->unkB0;
    f.f_m78 = sectorHeader->unkB8;
    f.f_m74 = sectorHeader->unkBC;
    uint64_t c8_val = sectorHeader->unkC8;
    f.v86 = xmm0_d0;
    __m128 xmm0_e0 = (*(__m128*)&sectorHeader->unkE0);
    f.v84_full = xmm1_init;
    f.f_m68 = c8_val;
    f.f_m60 = sectorHeader->unkD0;
    f.f_m58 = sectorHeader->unkD8;
    f.v91 = sectorHeader->unk120;
    f.v93 = sectorHeader->unk130;
    f.v94 = sectorHeader->unk138;
    f.v95 = sectorHeader->unk139;
    uint64_t unk140 = sectorHeader->unk140;
    f.v87 = xmm0_e0;
    __m128 xmm0_100 = (*(__m128*)&sectorHeader->unk100);
    f.v96 = unk140;
    f.f_m70_f = _mm_cvtss_f32(xmm1_init);
    __m128 xmm1_f0 = (*(__m128*)&sectorHeader->unkF0);
    f.v89 = xmm0_100;
    __m128 xmm0_a3 = *(__m128*)((uint8_t*)oldJob + 0x50);
    f.v99 = vtbl_141a98158;
    f.v92 = 0;
    f.v88 = xmm1_f0;
    f.v90 = xmm0_a3;
    f.v100 = 0x1ffff;

    sub_14110c3a0((char*)&f.v105);

    uint8_t unk00 = oldJob->jobType;
    float max_val = kFloat_3p40282e38;
    f.v107_1 = &f.v99;
    f.v101 = _mm_setzero_si128();
    f.v102 = 0;
    f.v104 = 0;
    f.v109_u = 0x7f7fffee;
    f.v110 = 0;

    if (((unk00 - 0xD) & 0xFC) == 0 && unk00 != 0xE) {
        cache.val = 0;
        cache.ptr = nullptr;
        if (unk00 == 0xF) {
            cache.ptr = (uint64_t*)oldJob->cacheInfo;
            cache.val = *cache.ptr;
            cache.flag = 0;
        }
        f.v98 = (int32_t*)oldJob->unk18;
        RecordTimer("TtNarrowPhase");

        uint32_t unk3A = oldJob->batchCount;
        uint64_t* unk40 = (uint64_t*)oldJob->batches;
        int32_t remaining = (int32_t)unk3A - 1;
        HavokNarrowPhaseJob* havokNarrowPhaseJob = (HavokNarrowPhaseJob*)*unk40;
        int32_t unk68 = 0x3c0;
        int32_t elementBytes = 0x50 * havokNarrowPhaseJob->entrySizeBlocks;
        if (unk3A <= 1)
            unk68 = oldJob->lastBatchBytes;
        uint64_t elementsEnd = (uint64_t)havokNarrowPhaseJob + (int64_t)unk68;
        f.v97 = elementBytes;
        uint64_t copy = (int64_t)elementBytes + (uint64_t)havokNarrowPhaseJob;
        uint64_t sum = (int64_t)elementBytes + copy;
        if (copy < elementsEnd) {
            if (sum >= elementsEnd)
                sum = 0;
        } else {
            copy = 0;
            sum = 0;
        }

        Struct_14110ba80_a1* threadContext = sectorHeader;
        do {
            int64_t unk10 = (int8_t)havokNarrowPhaseJob->agentType;
            Struct_14110ba80_v26* unk150 = (Struct_14110ba80_v26*)threadContext->mgr;
            uint64_t unk18 = (unsigned long long)havokNarrowPhaseJob->bodyA;
            uint64_t unk20 = (unsigned long long)havokNarrowPhaseJob->bodyB;
            bool is_f = (oldJob->jobType == 0xF);
            Struct_14110ba80_v91_ptr* v91_ptr = (Struct_14110ba80_v91_ptr*)((unk10 << 6) + f.f_m80 + 0x2750);
            f.v91 = (uint64_t)v91_ptr;
            f.f_m58 = v91_ptr->unk10;
            f.v111 = 0;
            f.v107_0 = f.v108;
            f.v109_u = 0x7f7fffee;
            if (is_f) {
                hkAgentNnMachine_ProcessAgent_postMidphase(havokNarrowPhaseJob, &f.v83, &cache, &f.v107_0);
            } else {
                ((void(__fastcall*)(void*, void*, void*, void*))hkAgentNnMachine_ProcessAgent)(
                    havokNarrowPhaseJob, &f.v83, &f.v107_0, havokNarrowPhaseJob->contactHandler);
            }
            if (f.v107_0 != f.v108) {
                void* obj = havokNarrowPhaseJob->contactHandler;
                (*(void(__fastcall**)(void*, uint64_t, uint64_t, void*, void*))(*(uint64_t*)obj + 0x30))(
                    obj, unk18, unk20, &f.v83, &f.v107_0);
            }
            if (*(float*)&f.v109_u != max_val) {
                hkpMultiThreadedSimulation_addToiEventWithCriticalSectionLock((char*)unk150, (char*)&f.v107_0, havokNarrowPhaseJob, (LPCRITICAL_SECTION)&unk150->criticalSection);
            }
            if (f.v102 != 0) {
                uint32_t off = f.v105;
                Struct_14110ba80_dst* dst = (Struct_14110ba80_dst*)(f.buf105 + (uint32_t)f.v106 + off);
                if (f.v102 > 0) {
                    uint8_t tmp[24];
                    tmp[0] = 0;
                    ((Struct_14110ba80_tmp*)tmp)->unk08 = f.v103;
                    ((Struct_14110ba80_tmp*)tmp)->unk10 = f.v104;
                    _mm_storeu_si128((__m128i*)dst, _mm_loadu_si128((const __m128i*)tmp));
                    dst->unk10 = *(uint64_t*)&((Struct_14110ba80_tmp*)tmp)->unk10;
                    f.v106 += 0x20;
                    f.v104 = 0;
                } else {
                    uint8_t tmp[16];
                    tmp[0] = 1;
                    ((Struct_14110ba80_tmp*)tmp)->unk08 = f.v103;
                    _mm_storeu_si128((__m128i*)dst, _mm_loadu_si128((const __m128i*)tmp));
                    f.v106 += 0x10;
                }
            } else {
                f.v104 = 0;
            }
            havokNarrowPhaseJob = (HavokNarrowPhaseJob*)copy;
            copy = sum;
            f.v102 = 0;
            if (hkOutOfMemoryState == 1)
                break;
            if (sum != 0) {
                sum += f.v97;
                if (sum >= elementsEnd) {
                    ++unk40;
                    if (--remaining < 0) {
                        sum = 0;
                    } else {
                        sum = *unk40;
                        if (remaining <= 0) {
                            elementsEnd = sum + oldJob->lastBatchBytes;
                        } else {
                            const char* p = (const char*)unk40[1];
                            _mm_prefetch(p, _MM_HINT_T0);
                            _mm_prefetch(p + 0x40, _MM_HINT_T0);
                            _mm_prefetch(p + 0x80, _MM_HINT_T0);
                            _mm_prefetch(p + 0xc0, _MM_HINT_T0);
                            elementsEnd = sum + 0x3c0;
                        }
                    }
                }
            }
            threadContext = sectorHeader;
        } while (havokNarrowPhaseJob != 0);

        uint64_t unk30 = oldJob->resultHeader;
        if (unk30 != 0) {
            Struct_14110ba80_v39* commandSlot = (Struct_14110ba80_v39*)*(uint64_t*)(unk30 + 8LL * (int16_t)oldJob->slotIndex + 0x20);
            _mm_storeu_si128((__m128i*)commandSlot, f.v101);
            int32_t unk14 = f.v106;
            if (unk14 != 0) {
                int32_t* srcCursor = (int32_t*)(f.buf105 + f.v105);
                int32_t remainingQuads = unk14 >> 4;
                uint8_t* dstCursorA = (uint8_t*)&commandSlot->dataOffset + commandSlot->dataOffset;
                do {
                    int32_t elemOne = srcCursor[1];
                    dstCursorA += 0x10;
                    int32_t elemTwo = srcCursor[2];
                    --remainingQuads;
                    int32_t elemThree = srcCursor[3];
                    int32_t elemZero = srcCursor[0];
                    srcCursor += 4;
                    *(int32_t*)(dstCursorA - 0x10) = elemZero;
                    *(int32_t*)(dstCursorA - 0x0c) = elemOne;
                    *(int32_t*)(dstCursorA - 0x08) = elemTwo;
                    *(int32_t*)(dstCursorA - 0x04) = elemThree;
                } while (remainingQuads > 0);
                commandSlot->commandBytes = unk14;
            }
        } else {
            if ((f.v101_i[0] | f.v101_i[1] | f.v101_i[2] | f.v101_i[3]) != 0 || f.v106 != 0) {
                int32_t* stagingA = f.v98;
                ((void(__fastcall*)(void*, void*))sub_140b58bc0)((void*)sectorHeader->world, stagingA);
                int32_t stagingB = f.v101_i[0];
                if (stagingA[4] > stagingB)
                    stagingB = stagingA[4];
                stagingA[4] = stagingB;
                stagingA[5] += f.v101_i[1];
                stagingA[6] += f.v101_i[2];
                stagingA[7] += f.v101_i[3];
                if (f.v106 != 0) {
                    hkPhysicsCommandMachineProcess((void*)sectorHeader->world, f.buf105 + f.v105, f.v106);
                }
                ((void(__fastcall*)(void*, void*))sub_140b58c00)((void*)sectorHeader->world, stagingA);
            }
            if (oldJob->jobType == 0xF) {
                if (cache.val != 0) {
                    TlsFreeBlock(cache.val, 0x200);
                    cache.val = 0;
                }
                TlsFreeBlock((uint64_t)oldJob->cacheInfo, 0x10);
            }
        }
        RecordTimer("EtNarrowPhase");
    } else {
        RecordTimer("TtNarrowPhaseTOI");
        bool is_14 = (oldJob->jobType == 0x14);
        cache.val = 0;
        cache.ptr = nullptr;
        if (is_14) {
            cache.ptr = (uint64_t*)oldJob->cacheInfo;
            cache.val = *cache.ptr;
            cache.flag = 0;
        }
        int32_t index = 0;
        if (oldJob->batchCount != 0) {
            uint64_t offset = 0;
            while (true) {
                HavokNarrowPhaseJob* havokNarrowPhaseJob = (HavokNarrowPhaseJob*)*(uint64_t*)(offset + (uint64_t)oldJob->batches);
                uint8_t mode = *(uint8_t*)&oldJob->lastBatchBytes;
                if (mode == 0) {
                    f.v91 = f.f_m80 + ((int64_t)(int8_t)havokNarrowPhaseJob->agentType << 6) + 0x2750;
                } else if (mode == 1) {
                    f.v91 = f.f_m80 + 0x2790;
                } else if (mode == 2) {
                    f.v91 = f.f_m80 + 0x2910;
                }
                bool cur_14 = (oldJob->jobType == 0x14);
                f.f_m58 = *(uint32_t*)(((int64_t)(int8_t)havokNarrowPhaseJob->agentType << 6) + f.f_m80 + 0x2760);
                f.v107_0 = f.v108;
                f.v109_u = 0x7f7fffee;
                f.v111 = 0;
                if (cur_14) {
                    hkAgentNnMachine_ProcessAgent_postMidphase(havokNarrowPhaseJob, &f.v83, &cache, &f.v107_0);
                } else {
                    ((void(__fastcall*)(void*, void*, void*, void*))hkAgentNnMachine_ProcessAgent)(
                        havokNarrowPhaseJob, &f.v83, &f.v107_0, havokNarrowPhaseJob->contactHandler);
                }
                if (f.v107_0 != f.v108) {
                    void* obj = havokNarrowPhaseJob->contactHandler;
                    (*(void(__fastcall**)(void*, uint64_t, uint64_t, void*, void*))(*(uint64_t*)obj + 0x30))(
                        obj, (uint64_t)havokNarrowPhaseJob->bodyA, (uint64_t)havokNarrowPhaseJob->bodyB, &f.v83, &f.v107_0);
                }
                if (*(float*)&f.v109_u != max_val) {
                    Struct_14110ba80_mgr* mgr = (Struct_14110ba80_mgr*)sectorHeader->mgr;
                    hkpMultiThreadedSimulation_addToiEventWithCriticalSectionLock((char*)mgr, (char*)&f.v107_0, havokNarrowPhaseJob, (LPCRITICAL_SECTION)&mgr->criticalSection);
                }
                if (f.v102 != 0) {
                    uint32_t off = f.v105;
                    Struct_14110ba80_dst* dst = (Struct_14110ba80_dst*)(f.buf105 + (uint32_t)f.v106 + off);
                    if (f.v102 > 0) {
                        uint8_t tmp[24];
                        tmp[0] = 0;
                        ((Struct_14110ba80_tmp*)tmp)->unk08 = f.v103;
                        ((Struct_14110ba80_tmp*)tmp)->unk10 = f.v104;
                        _mm_storeu_si128((__m128i*)dst, _mm_loadu_si128((const __m128i*)tmp));
                        dst->unk10 = *(uint64_t*)&((Struct_14110ba80_tmp*)tmp)->unk10;
                        f.v106 += 0x20;
                        f.v104 = 0;
                    } else {
                        uint8_t tmp[16];
                        tmp[0] = 1;
                        ((Struct_14110ba80_tmp*)tmp)->unk08 = f.v103;
                        _mm_storeu_si128((__m128i*)dst, _mm_loadu_si128((const __m128i*)tmp));
                        f.v106 += 0x10;
                    }
                } else {
                    f.v104 = 0;
                }
                f.v102 = 0;
                if (hkOutOfMemoryState == 1)
                    break;
                ++index;
                offset += 8;
                if (index >= oldJob->batchCount)
                    break;
            }
        }

        Struct_14110ba80_v39* commandSlotB = (Struct_14110ba80_v39*)*(uint64_t*)(oldJob->resultHeader + 8LL * (int16_t)oldJob->slotIndex + 0x20);
        _mm_storeu_si128((__m128i*)commandSlotB, f.v101);
        int32_t unk14 = f.v106;
        if (unk14 != 0) {
            int32_t* cursor = (int32_t*)(f.buf105 + f.v105);
            int32_t remaining = unk14 >> 4;
            uint8_t* dstCursorB = (uint8_t*)&commandSlotB->dataOffset + commandSlotB->dataOffset;
            do {
                int32_t elemOne = cursor[1];
                dstCursorB += 0x10;
                int32_t elemTwo = cursor[2];
                --remaining;
                int32_t elemThree = cursor[3];
                int32_t elemZero = cursor[0];
                cursor += 4;
                *(int32_t*)(dstCursorB - 0x10) = elemZero;
                *(int32_t*)(dstCursorB - 0x0c) = elemOne;
                *(int32_t*)(dstCursorB - 0x08) = elemTwo;
                *(int32_t*)(dstCursorB - 0x04) = elemThree;
            } while (remaining > 0);
            commandSlotB->commandBytes = unk14;
        }
        RecordTimer("EtNarrowPhaseTOI");
    }

    if (cache.val != 0) {
        TlsFreeBlock(cache.val, 0x200);
    }
    uint32_t res = hkJobQueue_finishJobAndGetNextJob(pipeline, (uint8_t*)oldJob, oldJob, 0);
    f.v99 = vtbl_141820b98;
    if (f.v92 != 0) {
        TlsFreeBlock(f.v92, 0x200);
    }
    return res;
}
