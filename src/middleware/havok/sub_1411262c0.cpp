// name: hkCpuShapeRayCastJob  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.250; declared hkJobQueue::JobStatus hkCpuShapeRayCastJob(hkJobQueue &,hkJobQueue::JobQueueEntry &))
// sub_1411262c0: hkpShapeRayCastJob execution (TtCollQueryShapeRayCast)
#include <stddef.h>
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1411262c0_unk08_2: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1411262c0_unk08_2 {
    unsigned char _pad_0[0x8];
    unsigned int timeStamp;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_1411262c0_unk08: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1411262c0_unk08 {
    unsigned char _pad_0[0x8];
    unsigned int timeStamp;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_1411262c0_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411262c0_a2 {
    unsigned char _pad_0[0x38];
    void* cmdBase;                        // 38  src: GUESS (low)
    int commandCount;                          // 40  src: GUESS (medium)
    unsigned char _pad_44[0x4];
};
static_assert(sizeof(Struct_1411262c0_a2) == 0x48, "Struct_1411262c0_a2 layout");
}

namespace {
// Struct_1411262c0_collidable: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411262c0_collidable {
    unsigned long long shape;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned long long transform;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411262c0_collidable) == 0x18, "Struct_1411262c0_collidable layout");
}

namespace {
// Struct_1411262c0_tls: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411262c0_tls {
    unsigned char _pad_0[0x8];
    unsigned long long streamCursor;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned long long streamEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411262c0_tls) == 0x20, "Struct_1411262c0_tls layout");
}

namespace {
// Struct_1411262c0_tlsEnd: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411262c0_tlsEnd {
    unsigned char _pad_0[0x8];
    unsigned long long streamCursor;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned long long streamEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411262c0_tlsEnd) == 0x20, "Struct_1411262c0_tlsEnd layout");
}

namespace {
// Struct_1411262c0_vtbl: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411262c0_vtbl {
    unsigned char _pad_0[0x40];
    void* unk40;                        // 40
    void* unk48;                        // 48
};
static_assert(sizeof(Struct_1411262c0_vtbl) == 0x50, "Struct_1411262c0_vtbl layout");
}

extern "C" unsigned int DAT_14325a8e0;
extern "C" void* DAT_14333ae70;
extern "C" void* vtbl_141a987e8[];
extern "C" char DAT_1419c09c0[];
extern "C" void hkpFixedBufferRayHitCollector_addRayHitImplementation(void*, void*, void*);  // 14115ba30
extern "C" unsigned int hkJobQueue_finishJobAndGetNextJob(void* lpCriticalSection, unsigned char* oldJob, void* jobOut, int waitStatus);  // 140bf9980

namespace {

struct alignas(16) WorldRayCastOutput {
    __m128 m_normal;
    float m_hitFraction;
    int m_extraInfo;                    // +0x14
    long long m_pad;                    // +0x18 (was int: keys/index sat 4 bytes early, the index the cast reads at +0x40 unset)
    int m_shapeKeys[8];                 // +0x20
    int m_shapeKeyIndex;                // +0x40
    int m_pad2[3];                      // +0x44
    const void* m_rootCollidable;       // +0x50
    void* m_pad3;
};
static_assert(offsetof(WorldRayCastOutput, m_shapeKeys) == 0x20 && offsetof(WorldRayCastOutput, m_shapeKeyIndex) == 0x40, "layout");
static_assert(offsetof(WorldRayCastOutput, m_rootCollidable) == 0x50 && sizeof(WorldRayCastOutput) == 0x60, "layout");

struct alignas(16) FixedBufferRayHitCollector {
    void** m_vftable;
    float m_earlyOutHitFraction;
    int m_pad;
    WorldRayCastOutput* m_rayHitBuffer;
    WorldRayCastOutput* m_nextFreeOutput;
    int m_capacity;
    int m_numOutputs;
    uint64_t m_pad2;
};

struct alignas(16) ShapeRayCastInput {
    __m128 m_from;
    __m128 m_to;
    __m128 m_filterAndUserData;
};

struct alignas(16) ShapeRayCastCommand {
    __m128 m_from;
    __m128 m_to;
    __m128 m_filterAndUserData;
    uint64_t m_unk30;
    const void** m_collidables;
    int m_numCollidables;
    int m_pad44;
    WorldRayCastOutput* m_resultsPtr;
    int m_resultsCapacity;
    int m_numResultsOut;
    uint8_t m_collectAllHits;
    uint8_t m_pad59[7];
};

}  // namespace

struct Opaque_1411262c0_lpCriticalSection;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" unsigned int sub_1411262c0(Opaque_1411262c0_lpCriticalSection* lpCriticalSection, Struct_1411262c0_a2* rayJob /* src: GUESS (medium) */) {
    Struct_1411262c0_tls* tls = (Struct_1411262c0_tls*)TlsGetValue(hkMonitorStream_m_instance);
    uint64_t cur = tls->streamCursor;
    if (cur < tls->streamEnd) {
        *reinterpret_cast<const char**>(cur) = "TtCollQueryShapeRayCast";
        *(uint32_t*)&((Struct_1411262c0_unk08_2*)cur)->timeStamp = __rdtsc();
        tls->streamCursor = cur + 0x10;
    }

    int cmdIdx = 0;
    if (rayJob->commandCount > 0) {
        int64_t cmdOffset = 0;
        do {
            uint8_t* cmdBase = (uint8_t*)rayJob->cmdBase;
            ShapeRayCastCommand* cmd = reinterpret_cast<ShapeRayCastCommand*>(cmdBase + cmdOffset);
            int collIdx = 0;

            WorldRayCastOutput localOut;
            localOut.m_hitFraction = 1.0f;
            *reinterpret_cast<uint64_t*>(&localOut.m_extraInfo) = ~0ull;
            localOut.m_shapeKeyIndex = 0;

            int cap = cmd->m_resultsCapacity;
            WorldRayCastOutput* nextFree = cmd->m_resultsPtr;
            __m128 from = cmd->m_from;
            __m128 to = cmd->m_to;
            __m128 filter = cmd->m_filterAndUserData;

            g_FixedBufferRayHitCollectorAddRayHitCallbackFunc = reinterpret_cast<void*>(&hkpFixedBufferRayHitCollector_addRayHitImplementation);

            ShapeRayCastInput localIn;
            localIn.m_from = from;
            localIn.m_to = to;
            localIn.m_filterAndUserData = filter;

            localOut.m_shapeKeys[0] = -1;
            localOut.m_rootCollidable = nullptr;

            FixedBufferRayHitCollector collector;
            collector.m_vftable = vtbl_141a987e8;
            collector.m_earlyOutHitFraction = 1.0f;
            collector.m_rayHitBuffer = nextFree;
            collector.m_nextFreeOutput = nextFree;
            collector.m_capacity = cap;
            collector.m_numOutputs = 0;
            collector.m_pad2 = 0;

            int numOut = 0;
            if (cmd->m_numCollidables > 0) {
                int64_t collByteOffset = 0;
                do {
                    const Struct_1411262c0_collidable* collidable = (Struct_1411262c0_collidable*)*reinterpret_cast<const uint8_t* const*>(
                        reinterpret_cast<const uint8_t*>(cmd->m_collidables) + collByteOffset);
                    void* shape = (void* const)collidable->shape;
                    if (shape) {
                        bool singleHit = (cmd->m_collectAllHits == 0);
                        const __m128* motion = (const __m128* const)collidable->transform;

                        __m128 dTo = _mm_sub_ps(cmd->m_to, motion[3]);
                        __m128 r2 = motion[2];
                        __m128 lo = _mm_unpacklo_ps(motion[0], motion[1]);
                        __m128 hi = _mm_shuffle_ps(_mm_unpackhi_ps(motion[0], motion[1]), r2, 0xE4);
                        __m128 c0 = _mm_movelh_ps(lo, r2);
                        __m128 c1 = _mm_shuffle_ps(_mm_movehl_ps(c0, lo), r2, 0xD4);
                        localIn.m_to = _mm_add_ps(
                            _mm_add_ps(
                                _mm_mul_ps(c1, _mm_shuffle_ps(dTo, dTo, 0x55)),
                                _mm_mul_ps(_mm_shuffle_ps(dTo, dTo, 0x00), c0)),
                            _mm_mul_ps(_mm_shuffle_ps(dTo, dTo, 0xAA), hi));

                        __m128 dFrom = _mm_sub_ps(cmd->m_from, motion[3]);
                        __m128 r2f = motion[2];
                        __m128 lof = _mm_unpacklo_ps(motion[0], motion[1]);
                        __m128 hif = _mm_shuffle_ps(_mm_unpackhi_ps(motion[0], motion[1]), r2f, 0xE4);
                        __m128 c0f = _mm_movelh_ps(lof, r2f);
                        __m128 c1f = _mm_shuffle_ps(_mm_movehl_ps(c0f, lof), r2f, 0xD4);

                        localOut.m_rootCollidable = nullptr;
                        localOut.m_hitFraction = 1.0f;
                        *reinterpret_cast<uint64_t*>(&localOut.m_extraInfo) = ~0ull;
                        localOut.m_shapeKeyIndex = 0;
                        localOut.m_shapeKeys[0] = -1;

                        localIn.m_from = _mm_add_ps(
                            _mm_add_ps(
                                _mm_mul_ps(c1f, _mm_shuffle_ps(dFrom, dFrom, 0x55)),
                                _mm_mul_ps(_mm_shuffle_ps(dFrom, dFrom, 0x00), c0f)),
                            _mm_mul_ps(_mm_shuffle_ps(dFrom, dFrom, 0xAA), hif));

                        Struct_1411262c0_vtbl* vtbl = (Struct_1411262c0_vtbl*)*reinterpret_cast<void***>(shape);
                        if (!singleHit) {
                            reinterpret_cast<void(__fastcall*)(void*, ShapeRayCastInput*, const void*, FixedBufferRayHitCollector*)>(
                                vtbl->unk48)(shape, &localIn, collidable, &collector);
                        } else {
                            char hit = 0;
                            reinterpret_cast<void(__fastcall*)(void*, char*, ShapeRayCastInput*, WorldRayCastOutput*)>(
                                vtbl->unk40)(shape, &hit, &localIn, &localOut);
                            if (hit) {
                                int curCount = cmd->m_numResultsOut;
                                WorldRayCastOutput* slot = cmd->m_resultsPtr;
                                if (curCount < cmd->m_resultsCapacity) {
                                    slot = nextFree;
                                    cmd->m_numResultsOut = curCount + 1;
                                    nextFree += 1;
                                } else {
                                    WorldRayCastOutput* scan = slot + 1;
                                    if (curCount > 1) {
                                        uint64_t rem = static_cast<uint32_t>(curCount - 1);
                                        do {
                                            if (!(slot->m_hitFraction >= scan->m_hitFraction)) {
                                                slot = scan;
                                            }
                                            scan += 1;
                                            --rem;
                                        } while (rem);
                                    }
                                    if (!(localOut.m_hitFraction < slot->m_hitFraction)) {
                                        goto next_collidable;
                                    }
                                }
                                if (slot) {
                                    __m128 n = localOut.m_normal;
                                    __m128 rotN = _mm_add_ps(
                                        _mm_add_ps(
                                            _mm_mul_ps(_mm_shuffle_ps(n, n, 0x00), motion[0]),
                                            _mm_mul_ps(_mm_shuffle_ps(n, n, 0x55), motion[1])),
                                        _mm_mul_ps(_mm_shuffle_ps(n, n, 0xAA), motion[2]));
                                    localOut.m_normal = rotN;
                                    slot->m_normal = rotN;
                                    slot->m_hitFraction = localOut.m_hitFraction;
                                    slot->m_extraInfo = localOut.m_extraInfo;
                                    slot->m_pad = localOut.m_pad;
                                    slot->m_shapeKeys[0] = localOut.m_shapeKeys[0];
                                    slot->m_shapeKeys[1] = localOut.m_shapeKeys[1];
                                    slot->m_shapeKeys[2] = localOut.m_shapeKeys[2];
                                    slot->m_shapeKeys[3] = localOut.m_shapeKeys[3];
                                    slot->m_shapeKeys[4] = localOut.m_shapeKeys[4];
                                    slot->m_shapeKeys[5] = localOut.m_shapeKeys[5];
                                    slot->m_shapeKeys[6] = localOut.m_shapeKeys[6];
                                    slot->m_shapeKeys[7] = localOut.m_shapeKeys[7];
                                    slot->m_shapeKeyIndex = localOut.m_shapeKeyIndex;
                                    slot->m_rootCollidable = collidable;
                                }
                            }
                        }
                    }
                next_collidable:
                    ++collIdx;
                    collByteOffset += 8;
                } while (collIdx < cmd->m_numCollidables);
                numOut = collector.m_numOutputs;
            }
            if (cmd->m_collectAllHits != 0) {
                cmd->m_numResultsOut = numOut;
            }
            ++cmdIdx;
            cmdOffset += 0x60;
        } while (cmdIdx < rayJob->commandCount);
    }

    Struct_1411262c0_tlsEnd* tlsEnd = (Struct_1411262c0_tlsEnd*)TlsGetValue(hkMonitorStream_m_instance);
    uint64_t curEnd = tlsEnd->streamCursor;
    if (curEnd < tlsEnd->streamEnd) {
        *reinterpret_cast<void**>(curEnd) = str_Et;
        *(uint32_t*)&((Struct_1411262c0_unk08*)curEnd)->timeStamp = __rdtsc();
        tlsEnd->streamCursor = curEnd + 0x10;
    }

    return hkJobQueue_finishJobAndGetNextJob(lpCriticalSection, (unsigned char*)rayJob, rayJob, 0);
}
