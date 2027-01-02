// name: hkCpuWorldGetClosestPointsJob  // src: LE_MAP (?hkCpuWorldGetClosestPointsJob@@YA?AW4JobStatus@hkJobQueue@@AAV2@AAUJobQueueEntry@2@@Z, matched by unique string "TtCollQueryWorldGetClosestPoints")
// sub_1411250b0: Havok hkCpuWorldGetClosestPointsJob processor
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
#include "types/hkMonitorStream.h"
#include "types/hkbCharacterData.h"
#include "types/hkJobQueue.h"
#include "types/hkMonitorStream__TimerCommand.h"

namespace {
// Struct_1411250b0_unk20: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1411250b0_unk20 {
    unsigned char _pad_0[0x10];
    float tolerance;  // 10  src: GUESS (low)
};
}

namespace {
// Struct_1411250b0_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411250b0_a2 {
    unsigned char _pad_0[0x20];
    void* input;  // 20  src: GUESS (medium)
    unsigned char _pad_28[0x8];
    void* broadPhase;                        // 30  src: GUESS (medium)
    void* aabbTree;                        // 38  src: GUESS (medium)
    void* aabbQuery;                        // 40  src: GUESS (low)
    float maxDistance;                        // 48  src: GUESS (medium)
    unsigned char _pad_4C[0x4];
    void* entries;                        // 50  src: GUESS (low)
    int entryCount;                          // 58  src: GUESS (medium)
    unsigned char _pad_5C[0x4];
};
static_assert(sizeof(Struct_1411250b0_a2) == 0x60, "Struct_1411250b0_a2 layout");
}

namespace {
// Struct_1411250b0_col: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411250b0_col {
    void* shape;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x8];
    void* motion;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1411250b0_col) == 0x18, "Struct_1411250b0_col layout");
}

namespace {
// Struct_1411250b0_input: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411250b0_input {
    unsigned long long unk00;           // 00
    unsigned int unk08;                 // 08
    unsigned int unk0C;                 // 0C
    float maxDistance;                        // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    unsigned long long shapeKeyHandler;           // 18  src: GUESS (medium)
    unsigned long long unk20;           // 20
    unsigned int unk28;                 // 28
    unsigned char _pad_2C[0x4];
    unsigned char unk30[0x10];  // +30
    unsigned char unk40[0x10];  // +40
    unsigned char unk50[0x40];  // +50
    unsigned long long unk90;  // 90
};
static_assert(sizeof(Struct_1411250b0_input) == 0x98, "Struct_1411250b0_input layout");
}

namespace {
struct AabbQuery;
}

extern "C" unsigned int hkJobQueue_finishJobAndGetNextJob(void* lpCriticalSection, unsigned char* oldJob, void* jobOut, int waitStatus);  // 140bf9980
extern "C" long long hkAabbTree_queryAabb_3b970(__m128* self, __m128* aabb, long long collector);  // 14113b970
extern "C" void* sub_14115ab20(AabbQuery* query, void* box, void* collector);

extern "C" unsigned int DAT_14325a8e0;
extern "C" float DAT_141829400;
extern "C" float DAT_141b5be14;
extern "C" char vtbl_14193f248[];
extern "C" char vtbl_141a98658[];
extern "C" char vtbl_141a98670[];
extern "C" char vtbl_141a98688[];
extern "C" char str_141a986a8[];
extern "C" char DAT_1419c09c0[];

namespace {

struct FixedBufferCollector {
    void* vftable;
    uint32_t earlyOutDistance;
    uint32_t pad0C;
    uint64_t pointsBase;
    uint32_t capacity;
    uint32_t numPoints;
};

struct alignas(16) ClosestPointsCollector {
    void* vftable0;
    void* vftable1;
    void* vftable2;
    uint64_t shapeKeyHandler;
    FixedBufferCollector* fixedCollector;
    void* rootCollidable;
    uint32_t collisionFilterInfo;
    uint32_t pad3C;
    uint64_t field40;
    uint64_t field48;
    uint32_t field50;
    uint32_t field54;
    float maxDistance;
    uint32_t pad5C;
    uint64_t field60;
    uint64_t field68;
    uint32_t field70;
    uint32_t pad74;
    __m128 transform0;
    __m128 transform1;
    __m128 transform2;
    __m128 padB0;
    float linearCastBatch;
    uint32_t padC4;
    uint64_t fieldC8;
    uint64_t padD0;
};

struct JobEntry {
    void* collidable;
    uint64_t results;
    uint32_t capacity;
    uint32_t numResults;
};

}  // namespace

extern "C" unsigned int sub_1411250b0(hkJobQueue* lpCriticalSection, Struct_1411250b0_a2* queryJob /* src: GUESS (medium) */) {
    hkMonitorStream* tls = (hkMonitorStream*)TlsGetValue(hkMonitorStream_m_instance);
    hkMonitorStream__TimerCommand* cur = (hkMonitorStream__TimerCommand*)tls->end;
    if ((uint64_t)cur < ((unsigned long long)tls->capacityMinusPadding)) {
        cur->name = (const char *)str_TtCollQueryWorldGetClosestPoints;
        uint64_t tsc = __rdtsc();
        cur->timeStamp = tsc;
        tls->end = (char *)(uint64_t)&cur->next;
    }

    Struct_1411250b0_input* input = (Struct_1411250b0_input*)queryJob->input;
    void* broadphase0 = queryJob->broadPhase;
    int idx = 0;
    __m128* broadphase1 = (__m128*)queryJob->aabbTree;

    FixedBufferCollector fixedCol;
    __m128 aabb[2];
    ClosestPointsCollector collector;

    collector.vftable0 = vtbl_141a98658;
    collector.vftable1 = vtbl_141a98670;
    collector.vftable2 = vtbl_141a98688;
    collector.field54 = 0;
    collector.linearCastBatch = kFloat_1p192093em7;

    fixedCol.vftable = vtbl_14193f248;
    fixedCol.pointsBase = 0;
    fixedCol.capacity = 1;
    fixedCol.numPoints = 0;
    fixedCol.earlyOutDistance = 0x7f7fffee;

    collector.shapeKeyHandler = input->shapeKeyHandler;
    collector.fixedCollector = &fixedCol;
    collector.field48 = input->unk00;
    collector.field50 = input->unk08;
    collector.field54 = input->unk0C;
    collector.maxDistance = input->maxDistance;
    collector.field60 = input->shapeKeyHandler;
    collector.field68 = input->unk20;
    collector.field70 = input->unk28;
    collector.transform0 = *(__m128*)&input->unk30[0];
    collector.transform1 = *(__m128*)&input->unk40[0];
    collector.transform2 = *(__m128*)&input->unk50[0];
    collector.fieldC8 = input->unk90;

    AabbQuery* aabbQuery = (AabbQuery*)queryJob->aabbQuery;

    if (queryJob->entryCount > 0) {
        float scale = kFloat_0p5_copy3;
        do {
            JobEntry* entries = (JobEntry*)queryJob->entries;
            JobEntry* entry = &entries[idx];

            fixedCol.pointsBase = entry->results;
            fixedCol.capacity = entry->capacity;
            fixedCol.vftable = vtbl_14193f248;
            fixedCol.numPoints = 0;
            fixedCol.earlyOutDistance = 0x7f7fffee;

            Struct_1411250b0_col* col = (Struct_1411250b0_col*)entry->collidable;
            hkbCharacterData* shape = (hkbCharacterData*)col->shape;
            void* motion = col->motion;
            float tolerance = queryJob->maxDistance - (((Struct_1411250b0_unk20*)queryJob->input)->tolerance * scale);

            (*(void (**)(void*, void*, float, __m128*))((*(unsigned long long*)shape) + 0x38))(
                shape, motion, tolerance, aabb);

            collector.rootCollidable = entry->collidable;
            collector.maxDistance = queryJob->maxDistance;
            collector.collisionFilterInfo = shape->characterControllerInfo.collisionFilterInfo;

            if (broadphase0) {
                (*(void (**)(void*, __m128*, void**))(*(uint64_t*)broadphase0 + 0xa0))(
                    broadphase0, aabb, &collector.vftable0);
            }
            if (broadphase1) {
                hkAabbTree_queryAabb_3b970(broadphase1, aabb, (long long)(&collector.vftable1));
            }
            if (aabbQuery) {
                sub_14115ab20(aabbQuery, aabb, &collector.vftable2);
            }

            entry->numResults = fixedCol.numPoints;
            ++idx;
        } while (idx < queryJob->entryCount);
    }

    hkMonitorStream* tls2 = (hkMonitorStream*)TlsGetValue(hkMonitorStream_m_instance);
    hkMonitorStream__TimerCommand* cur2 = (hkMonitorStream__TimerCommand*)tls2->end;
    if ((uint64_t)cur2 < ((unsigned long long)tls2->capacityMinusPadding)) {
        cur2->name = (const char *)str_Et;
        uint64_t tsc2 = __rdtsc();
        cur2->timeStamp = tsc2;
        tls2->end = (char *)(uint64_t)&cur2->next;
    }

    return hkJobQueue_finishJobAndGetNextJob(lpCriticalSection, (unsigned char*)queryJob, queryJob, 0);
}
