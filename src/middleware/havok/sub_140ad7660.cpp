// name: hkbCharacter::getNearbyRigidBodies  // src: LE_MAP (?getNearbyRigidBodies@hkbCharacter@@UAEXABVhkVector4@@MAAVhkpWorld@@AAV?$hkArray@PAVhkpRigidBody@@UhkContainerHeapAllocator@@@@I_N3@Z, matched by vtable slot 0x3 of hkbCharacter)
// sub_140ad7660: collects nearby hkpRigidBody pointers around a phantom/shape using hkpAllCdPointCollector
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140ad7660_base_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140ad7660_base_el {
    unsigned char hit[0x40];  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_140ad7660_it: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_140ad7660_it {
    unsigned char _pad_0[0x30];
    char* collidable;  // 30  src: GUESS (low)
    unsigned char _pad_38[0x8];
};
static_assert(sizeof(Struct_140ad7660_it) == 0x40, "Struct_140ad7660_it layout");
}

namespace {
// Struct_140ad7660_DAT_1420bce08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ad7660_DAT_1420bce08 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140ad7660_DAT_1420bce08) == 0x28, "Struct_140ad7660_DAT_1420bce08 layout");
}

namespace {
// Struct_140ad7660_collidable: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ad7660_collidable {
    unsigned char _pad_0[0x20];
    signed char ownerOffset;  // 20  src: GUESS (medium)
    unsigned char _pad_21[0x7];
    unsigned char broadPhaseType;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ad7660_collidable) == 0x29, "Struct_140ad7660_collidable layout");
}

namespace {
// Struct_140ad7660_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ad7660_cur {
    void* label;                        // 00  src: GUESS (medium)
    unsigned int tsc;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140ad7660_cur) == 0x18, "Struct_140ad7660_cur layout");
}

namespace {
// Struct_140ad7660_curEnd: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ad7660_curEnd {
    void* label;                        // 00  src: GUESS (medium)
    unsigned int tsc;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140ad7660_curEnd) == 0x18, "Struct_140ad7660_curEnd layout");
}

namespace {
// Struct_140ad7660_body: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ad7660_body {
    unsigned char _pad_0[0xB8];
    void* props;                        // B8  src: GUESS (low)
    int propCount;                          // C0  src: GUESS (low)
    unsigned char _pad_C4[0x4];
};
static_assert(sizeof(Struct_140ad7660_body) == 0xC8, "Struct_140ad7660_body layout");
}

namespace {
// Struct_140ad7660_tls: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ad7660_tls {
    unsigned char _pad_0[0x8];
    unsigned long long timerCursor;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned long long timerEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ad7660_tls) == 0x20, "Struct_140ad7660_tls layout");
}

namespace {
// Struct_140ad7660_tlsEnd: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ad7660_tlsEnd {
    unsigned char _pad_0[0x8];
    unsigned long long timerCursor;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned long long timerEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ad7660_tlsEnd) == 0x20, "Struct_140ad7660_tlsEnd layout");
}

namespace {
struct ArrData {
    void** data;
    int size;
    int capAndFlags;
};

struct CdPointCollector {
    void* vftable;
    float earlyOutDistance;
    char* hitsData;
    int hitsSize;
    int hitsCapAndFlags;
    char inplaceStorage[0x200];
};

struct PropertyEntry {
    unsigned int key;
    unsigned int pad;
    int64_t value;
};
}

extern "C" unsigned int DAT_14325a8e0;
extern "C" float DAT_141867468;
extern "C" float DAT_141b5bdc4;
extern "C" char vtbl_141867190[];
extern "C" char str_1419c0fe0[];
extern "C" char DAT_1419c09c0[];
extern "C" void*** DAT_1420bce08;

extern "C" int hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" __int64 hkpWorld_lock(__int64 self);  // 140b58b50
extern "C" void hkpWorld_unlock(char* a);  // 140b58b80
extern "C" void bhkWorld_CastSphere(__int64 self, int collisionFilterInfo, __int64 translation, float radius, float a5, void* collector);  // 140afbeb0

extern "C" void sub_140ad7660(
    __int64 filterProp /* src: GUESS (medium) */,
    __int64 translation /* src: GUESS (medium) */,
    float radius /* src: GUESS (medium) */,
    __int64 world /* src: GUESS (medium) */,
    ArrData* hits /* src: GUESS (medium) */,
    int collisionFilterInfo /* src: GUESS (medium) */,
    bool skipMatch /* src: GUESS (medium) */,
    bool skipUnset /* src: GUESS (medium) */) {
    Struct_140ad7660_tls* tls = (Struct_140ad7660_tls*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140ad7660_cur* cur = (Struct_140ad7660_cur*)tls->timerCursor;
    if ((uint64_t)cur < tls->timerEnd) {
        cur->label = str_TtgetNearbyBodies;
        uint64_t tsc = __rdtsc();
        cur->tsc = tsc;
        tls->timerCursor = (uint64_t)&cur->unk10;
    }

    CdPointCollector collector;
    collector.earlyOutDistance = kFloat_3p40282e38;
    collector.vftable = vtbl_141867190;
    collector.hitsData = collector.inplaceStorage;
    collector.hitsCapAndFlags = 0x80000008;
    collector.hitsSize = 0;

    hkpWorld_lock(world);
    bhkWorld_CastSphere(world, collisionFilterInfo, translation, kFloat_0p001, radius - kFloat_0p001, &collector);

    char* base = collector.hitsData;
    int count = collector.hitsSize;
    Struct_140ad7660_it* it = (Struct_140ad7660_it*)base;
    if (base != (char*)&((Struct_140ad7660_base_el*)base)[(int64_t)count]) {
        do {
            Struct_140ad7660_collidable* collidable = (Struct_140ad7660_collidable*)it->collidable;
            if (collidable->broadPhaseType == 1) {
                Struct_140ad7660_body* body = (Struct_140ad7660_body*)((char*)collidable + (int8_t)collidable->ownerOffset);
                if (skipMatch || skipUnset) {
                    int64_t propCount = body->propCount;
                    int64_t idx = 0;
                    int64_t propVal = 0;
                    if (propCount > 0) {
                        PropertyEntry* props = (PropertyEntry*)body->props;
                        PropertyEntry* p = props;
                        while (p->key != 0x1400) {
                            ++idx;
                            ++p;
                            if (idx >= propCount)
                                goto check_props;
                        }
                        propVal = props[idx].value;
                    }
                check_props:
                    if (skipMatch && propVal == filterProp)
                        goto next_hit;
                    if (skipUnset && !propVal)
                        goto next_hit;
                }

                if (hits->size == (hits->capAndFlags & 0x3FFFFFFF))
                    hkArrayUtil_reserveMore((void***)(&hkContainerHeapAllocator_s_alloc), hits, 8);
                hits->data[hits->size++] = body;
                count = collector.hitsSize;
                base = collector.hitsData;
            }
        next_hit:
            ++it;
        } while ((char*)it != (char*)&((Struct_140ad7660_base_el*)base)[(int64_t)count]);
    }

    hkpWorld_unlock((char*)world);

    Struct_140ad7660_tlsEnd* tlsEnd = (Struct_140ad7660_tlsEnd*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140ad7660_curEnd* curEnd = (Struct_140ad7660_curEnd*)tlsEnd->timerCursor;
    if ((uint64_t)curEnd < tlsEnd->timerEnd) {
        curEnd->label = str_Et;
        uint64_t tsc = __rdtsc();
        curEnd->tsc = tsc;
        tlsEnd->timerCursor = (uint64_t)&curEnd->unk10;
    }

    int cap = collector.hitsCapAndFlags;
    collector.vftable = vtbl_141867190;
    collector.hitsSize = 0;
    if (cap >= 0) {
        (*(void(__fastcall**)(void***, char*, unsigned int))((Struct_140ad7660_DAT_1420bce08*)hkContainerHeapAllocator_s_alloc)->unk20)(
            (void***)(&hkContainerHeapAllocator_s_alloc),
            collector.hitsData,
            (cap & 0x3FFFFFFF) << 6);
    }
}
