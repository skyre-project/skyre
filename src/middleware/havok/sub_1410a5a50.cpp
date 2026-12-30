// name: hkpSuspendInactiveAgentsUtil::islandDeactivatedCallback  // src: HAVOK_SDK (slot of the vtable at +16 of hkpSuspendInactiveAgentsUtil; the class has there hkpSuspendInactiveAgentsUtil::islandDeactivatedCallback there (same slot count); `this` is the subobject at that offset)
// sub_1410a5a50: processes collision agent tracks with temporary filter overrides
#include "types/hkpSimulationIsland.h"
#include <stdint.h>
#include <xmmintrin.h>

namespace {
// Struct_1410a5a50_disp: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1410a5a50_disp {
    unsigned char _pad_0[0x1733];
    unsigned char agentTypeA;  // 1733  src: GUESS (low)
    unsigned char _pad_1734[0x3FF];
    unsigned char agentTypeB;  // 1B33  src: GUESS (low)
};
}

namespace {
// Struct_1410a5a50_disp_b: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1410a5a50_disp_b {
    unsigned char _pad_0[0x1CF0];
    void* updateFilterFunc;  // 1CF0  src: GUESS (medium)
};
}

namespace {
// Struct_1410a5a50_disp_c: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1410a5a50_disp_c {
    unsigned char _pad_0[0x1CF0];
    void* updateFilterFunc;  // 1CF0  src: GUESS (medium)
};
}

namespace {
// Struct_1410a5a50_dispatcher: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1410a5a50_dispatcher {
    unsigned char _pad_0[0x1CF0];
    void* updateFilterFunc;  // 1CF0  src: GUESS (medium)
};
}

namespace {
// Struct_1410a5a50_dispatcher_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1410a5a50_dispatcher_b {
    unsigned char _pad_0[0x1CF0];
    void* updateFilterFunc;  // 1CF0  src: GUESS (medium)
};
}

namespace {
// Struct_1410a5a50_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410a5a50_a1 {
    unsigned char _pad_0[0x10];
    void* world;                        // 10  src: GUESS (low)
    int filterMode;                          // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1410a5a50_a1) == 0x20, "Struct_1410a5a50_a1 layout");
}

namespace {
// Struct_1410a5a50_world: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410a5a50_world {
    unsigned char _pad_0[0xC8];
    void* collisionInput;                        // C8  src: GUESS (medium)
    unsigned long long unkD0;           // D0
};
static_assert(sizeof(Struct_1410a5a50_world) == 0xD8, "Struct_1410a5a50_world layout");
}

extern "C" char* hkpCollisionFilter_ctor(char* a);  // 140b3cda0
extern "C" void hkAgentNnMachine_UpdateShapeCollectionFilter(unsigned char* a, long long* b, void* c);  // 140c05c10
extern "C" void sub_1410a5d20(char* a);

extern "C" char vtbl_141a8b0c0[];
extern "C" char vtbl_141a8b0e8[];
extern "C" char vtbl_141a8b100[];
extern "C" char vtbl_141a8b128[];
extern "C" char vtbl_141a8b140[];

extern "C" char vtbl_141a8b158[];
extern "C" char vtbl_141a8b180[];
extern "C" char vtbl_141a8b198[];
extern "C" char vtbl_141a8b1c0[];
extern "C" char vtbl_141a8b1d8[];

namespace {

struct NeverCollideFilter {
    void* vftable0;
    uint64_t pad1;
    void* vftable2;
    void* vftable3;
    void* vftable4;
    void* vftable5;
    uint64_t pad6[3];

    __forceinline NeverCollideFilter() {
        hkpCollisionFilter_ctor(reinterpret_cast<char*>(this));
        vftable0 = vtbl_141a8b0c0;
        vftable2 = vtbl_141a8b0e8;
        vftable3 = vtbl_141a8b100;
        vftable4 = vtbl_141a8b128;
        vftable5 = vtbl_141a8b140;
    }
};

struct Clear1nTracksFilter {
    void* vftable0;
    uint64_t pad1;
    void* vftable2;
    void* vftable3;
    void* vftable4;
    void* vftable5;
    uint64_t pad6[3];
    uint64_t field48;

    __forceinline Clear1nTracksFilter(uint64_t val) {
        hkpCollisionFilter_ctor(reinterpret_cast<char*>(this));
        field48 = val;
        vftable0 = vtbl_141a8b158;
        vftable2 = vtbl_141a8b180;
        vftable3 = vtbl_141a8b198;
        vftable4 = vtbl_141a8b1c0;
        vftable5 = vtbl_141a8b1d8;
    }
};

struct alignas(16) CollisionInput {
    uint64_t dispatcher;
    uint32_t f08;
    uint32_t f0c;
    float f10;
    uint32_t f14;
    void* filter;
    uint64_t f20;
    uint32_t f28;
    uint32_t f2c;
    __m128 f30;
    __m128 f40;
    __m128 f50;
};

struct AgentTrack {
    uint16_t bytesUsedInLastSector;
    uint16_t pad02[3];
    unsigned char** sectors;
    int32_t numSectors;
};

}  // namespace

extern "C" void sub_1410a5a50(Struct_1410a5a50_a1* ctx /* src: GUESS (low) */, hkpSimulationIsland* island /* src: GUESS (low) */) {
    NeverCollideFilter neverFilter;
    Struct_1410a5a50_world* world = (Struct_1410a5a50_world*)ctx->world;
    Clear1nTracksFilter clearFilter(world->unkD0);

    CollisionInput* srcInput = (CollisionInput*)world->collisionInput;
    CollisionInput localInput = *srcInput;

    int32_t mode = ctx->filterMode;
    if (mode == 0) {
        localInput.filter = &clearFilter;
    } else if (mode == 1) {
        localInput.filter = &neverFilter;
    }

    uint64_t disp = localInput.dispatcher;
    uint64_t off1 = static_cast<uint64_t>(*(uint8_t*)&((Struct_1410a5a50_disp*)disp)->agentTypeA) * 0x90ULL;
    void* orig1 = ((Struct_1410a5a50_disp_b*)((char*)disp + off1))->updateFilterFunc;
    uint64_t off2 = static_cast<uint64_t>(*(uint8_t*)&((Struct_1410a5a50_disp*)disp)->agentTypeB) * 0x90ULL;
    void* orig2 = ((Struct_1410a5a50_disp_c*)((char*)disp + off2))->updateFilterFunc;

    ((Struct_1410a5a50_disp_b*)((char*)disp + off1))->updateFilterFunc = reinterpret_cast<void*>(&sub_1410a5d20);
    ((Struct_1410a5a50_dispatcher*)((char*)localInput.dispatcher + off2))->updateFilterFunc = reinterpret_cast<void*>(&sub_1410a5d20);

    AgentTrack* tracks[2];
    tracks[0] = reinterpret_cast<AgentTrack*>((char*)&island->narrowphaseAgentTrack);
    tracks[1] = reinterpret_cast<AgentTrack*>((char*)&island->midphaseAgentTrack);

    for (int64_t t = 0; t < 2; ++t) {
        AgentTrack* track = tracks[t];
        int32_t i = 0;
        int32_t count = track->numSectors;
        if (count > 0) {
            do {
                unsigned char* sector = track->sectors[i];
                ++i;
                unsigned char* end = (i == count) ? (sector + track->bytesUsedInLastSector) : (sector + 0x3C0);
                for (; sector < end;) {
                    uint8_t sz = sector[3];
                    hkAgentNnMachine_UpdateShapeCollectionFilter(sector, reinterpret_cast<long long*>(&localInput), island);
                    sector[3] = sz;
                    sector += sz;
                }
                count = track->numSectors;
            } while (i < count);
        }
    }

    ((Struct_1410a5a50_dispatcher_b*)((char*)localInput.dispatcher + off1))->updateFilterFunc = orig1;
    ((Struct_1410a5a50_dispatcher*)((char*)localInput.dispatcher + off2))->updateFilterFunc = orig2;
}
