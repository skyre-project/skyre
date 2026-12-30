// name: hkpContinuousSimulation::handleAllToisTill  // src: LE_MAP (?handleAllToisTill@hkpContinuousSimulation@@IAE?AW4hkpStepResult@@M@Z, matched by call graph: the one unmatched caller of a matched callee)
// sub_1410d6020: hkpContinuousSimulation - pop and process queued TOI events (0x90-byte records at +0x40,
// count at +0x48) in time/id order, while one is earlier than maxTime. Returns 0, or 3 on abort.
#include "types/hkpWorld.h"
#include <xmmintrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_removeAt_a0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_removeAt_a0 {
    unsigned char _pad_0[0x40];
    char* unk40;  // 40
};
}

namespace {
// Struct_removeAt_base_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_removeAt_base_el {
    unsigned char unk00[0x90];  // 00
};
}

namespace {
// Struct_releaseScope_a0: the fields this code uses; src: SHAPE (5 accesses, class not known)
struct Struct_releaseScope_a0 {
    unsigned char _pad_0[0xF0];
    int unkF0;                          // F0
    int unkF4;                          // F4
    int unkF8;                          // F8
    unsigned char _pad_FC[0x4];
    signed char unk100;  // 100
    unsigned char _pad_101[0xF];
    int unk110;  // 110
};
}

namespace {
// Struct_1410d6020_unk40_el: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_1410d6020_unk40_el {
    unsigned char toiEvent[0x90];  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_1410d6020_unk10_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410d6020_unk10_2 {
    unsigned char _pad_0[0x13C];
    unsigned int uid;  // 13C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410d6020_unk10_2) == 0x140, "Struct_1410d6020_unk10_2 layout");
}

namespace {
// Struct_1410d6020_unk18: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410d6020_unk18 {
    unsigned char _pad_0[0x15C];
    float timeFraction;  // 15C  src: GUESS (low)
};
static_assert(sizeof(Struct_1410d6020_unk18) == 0x160, "Struct_1410d6020_unk18 layout");
}

namespace {
// Struct_1410d6020_e: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410d6020_e {
    unsigned char _pad_0[0x10];
    char* entityA;                        // 10  src: GUESS (medium)
    char* entityB;                        // 18  src: GUESS (medium)
    char* sink;                        // 20  src: GUESS (low)
    unsigned char _pad_28[0x13];
    unsigned char eventFlags;  // 3B  src: GUESS (low)
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_1410d6020_e) == 0x40, "Struct_1410d6020_e layout");
}

namespace {
// Struct_1410d6020_unk10: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410d6020_unk10 {
    unsigned char _pad_0[0x13C];
    unsigned int unk13C;  // 13C
};
static_assert(sizeof(Struct_1410d6020_unk10) == 0x140, "Struct_1410d6020_unk10 layout");
}

namespace {
// Struct_1410d6020_w2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410d6020_w2 {
    unsigned char _pad_0[0x2B0];
    unsigned char stepInfo[0x8];  // 2B0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1410d6020_w2) == 0x2B8, "Struct_1410d6020_w2 layout");
}

namespace {
// Struct_1410d6020_unkC8: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410d6020_unkC8 {
    unsigned char _pad_0[0x60];
    unsigned char stepInfo[0x8];  // 60  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1410d6020_unkC8) == 0x68, "Struct_1410d6020_unkC8 layout");
}

namespace {
// Struct_1410d6020_rec: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410d6020_rec {
    unsigned char _pad_0[0x8];
    char useSimpleToi;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410d6020_rec) == 0x9, "Struct_1410d6020_rec layout");
}

namespace {
// Struct_1410d6020_eb: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410d6020_eb {
    unsigned char _pad_0[0x10];
    Struct_1410d6020_unk10* entityA;      // 10  src: GUESS (medium)
    Struct_1410d6020_unk10* entityB;      // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410d6020_eb) == 0x20, "Struct_1410d6020_eb layout");
}

namespace {
// Struct_1410d6020_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410d6020_self {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x10];
    char* world;  // 18  src: GUESS (low)
    unsigned char _pad_20[0x4];
    float currentTime;                        // 24  src: GUESS (medium)
    float endT;                        // 28  src: GUESS (low)
    float physicsDeltaTime;                        // 2C  src: GUESS (medium)
    unsigned char _pad_30[0x10];
    char* toiEvents;                        // 40  src: GUESS (medium)
    int count;                          // 48  src: GUESS (low)
    unsigned char _pad_4C[0x1C];
    int processedToiCount;  // 68  src: GUESS (medium)
    unsigned char _pad_6C[0x4];
};
static_assert(sizeof(Struct_1410d6020_self) == 0x70, "Struct_1410d6020_self layout");
}

namespace {
// Struct_1410d6020_world: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410d6020_world {
    unsigned char _pad_0[0xF8];
    int lockCount;  // F8  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410d6020_world) == 0xFC, "Struct_1410d6020_world layout");
}

extern "C" int DAT_143271428;
extern "C" float DAT_141b5be28;
extern "C" void hkpContinuousSimulation_handleSimpleToi(char* sim, char* worldRef, char* toi, float a4, float timeFraction);  // 1410d6d90
extern "C" void hkpWorld_executePendingOperations(char* a);  // 140b5c3e0
extern "C" void hkpWorld_executePendingBodyOperations(char* a);  // 140b5c400

namespace {
// after --count (== last): move the last record into slot idx unless that was the slot itself
inline void removeAt(char* self, long long idx, int last) {
    if (last != (int)idx) {
        char* base = ((Struct_removeAt_a0*)self)->unk40;
        unsigned long long* d = (unsigned long long*)&((Struct_removeAt_base_el*)base)[idx];
        unsigned long long* s = (unsigned long long*)&((Struct_removeAt_base_el*)base)[(long long)last];
        for (int k = 0; k < 0x12; ++k) d[k] = s[k];
    }
}
inline void releaseScope(char* w) {
    if (--((Struct_releaseScope_a0*)w)->unkF8 == 0 && !*(char*)&((Struct_releaseScope_a0*)w)->unk100) {
        if (((Struct_releaseScope_a0*)w)->unkF0) hkpWorld_executePendingOperations(w);
        if (((Struct_releaseScope_a0*)w)->unk110 == 1 && ((Struct_releaseScope_a0*)w)->unkF4) hkpWorld_executePendingBodyOperations(w);
    }
}
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" int sub_1410d6020(Struct_1410d6020_self* self, float maxTime) {
    int result = 0;
    for (;;) {
        Struct_1410d6020_world* world = (Struct_1410d6020_world*)self->world;
        ++world->lockCount;
        bool again = false;
        for (;;) {
            float best = maxTime;
            long long bestL = -1;
            int count = self->count;
            float toiParam = ((Struct_1410d6020_unk18*)self->world)->timeFraction;
            if (count <= 0) break;
            {
                char* base = self->toiEvents;
                for (int i = 0; i < count; ++i) {
                    Struct_1410d6020_e* e = (Struct_1410d6020_e*)&((Struct_1410d6020_unk40_el*)base)[(long long)i];
                    float t = *(float*)e;
                    bool take = t < best;
                    if (!take && t == best && bestL != -1) {
                        base = self->toiEvents;
                        Struct_1410d6020_eb* eb = (Struct_1410d6020_eb*)&((Struct_1410d6020_unk40_el*)base)[bestL];
                        unsigned a = ((Struct_1410d6020_unk10_2*)e->entityA)->uid;
                        unsigned b = eb->entityA->unk13C;
                        take = (a < b) ||
                               (a == b && ((Struct_1410d6020_unk10_2*)e->entityB)->uid < eb->entityB->unk13C);
                    }
                    if (take) {
                        best = t;
                        bestL = i;
                    }
                }
            }
            if (bestL < 0) {
                result = 0;
                break;
            }
            char* base = self->toiEvents;
            Struct_1410d6020_e* e = (Struct_1410d6020_e*)&((Struct_1410d6020_unk40_el*)base)[bestL];
            char* sink = e->sink;
            e->eventFlags |= 1;
            char scratch[8];
            unsigned char* r = ((unsigned char* (*)(void*, void*, void*, void*))(*(void***)sink)[0x88 / 8])(sink, scratch, e, &toiParam);
            if (*r) {
                __declspec(align(16)) char rec[0x90];
                {
                    char* b2 = (char*)&((Struct_1410d6020_unk40_el*)self->toiEvents)[bestL];
                    for (int k = 0; k < 0x90 / 16; ++k)
                        ((__m128*)rec)[k] = ((__m128*)b2)[k];
                }
                int last = --self->count;
                removeAt((char*)self, bestL, last);
                float t = *(float*)rec;
                float endT = self->endT;
                float span = endT - t;
                self->currentTime = t;
                float inv = (span == 0.0f) ? 0.0f : kFloat_1_copy10 / span;
                __declspec(align(16)) float timeWindow[4] = {t, endT, span, inv};
                hkpWorld* w2 = (hkpWorld*)self->world;
                *(__m128*)((Struct_1410d6020_w2*)w2)->stepInfo = *(__m128*)timeWindow;
                *(__m128*)((Struct_1410d6020_unkC8*)(void*)w2->collisionInput)->stepInfo = *(__m128*)timeWindow;
                if (((Struct_1410d6020_rec*)rec)->useSimpleToi)
                    hkpContinuousSimulation_handleSimpleToi((char*)self, self->world, rec, self->physicsDeltaTime, toiParam);
                else
                    // vtable slot 0xA8 = sub_1410d70c0 (TOI solve): same five arguments as the call above -- retail
                    // loads xmm3 = [self+0x2c] and [rsp+0x20] = toiParam once before the branch (+0x293..+0x2b4).
                    // Passing only three left the callee's two floats as register/stack garbage: a NaN there turned
                    // the TOI response velocities NaN (the interior drift).
                    ((void (*)(void*, void*, void*, float, float))((void**)self->vtbl)[0xa8 / 8])(
                        self, self->world, rec, self->physicsDeltaTime, toiParam);
                ++self->processedToiCount;
                if (hkOutOfMemoryState == 1) {
                    result = 3;
                    break;
                }
                result = 0;
                again = true;
                break;
            }
            int last = --self->count;
            removeAt((char*)self, bestL, last);
            result = 0;
        }
        releaseScope((char*)world);
        if (!again) return result;
    }
}
