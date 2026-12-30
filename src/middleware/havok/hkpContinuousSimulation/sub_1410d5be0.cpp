// name: hkpContinuousSimulation::addToiEvent  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.625, 3 matched callees agree; declared void hkpContinuousSimulation::addToiEvent(hkpProcessCollisionOutput const &,hkpAgentNnEntry const &))
// Appends a TOI event record to the continuous-simulation queue (aborts with a log message when full).
#include "types/hkpAgentNnEntry.h"
#include "types/hkError.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1410d5be0_unkD8_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1410d5be0_unkD8_h {
    unsigned char _pad_0[0x2764];
    unsigned char unk2764[0x8];  // 2764
};
}

namespace {
// Struct_1410d5be0_unkD8_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1410d5be0_unkD8_el {
    unsigned char unk00;                // 00
    unsigned char _pad_1[0x3F];         // 01
};
}

namespace {
// Struct_1410d5be0_base: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410d5be0_base {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x8];  // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1410d5be0_base) == 0x30, "Struct_1410d5be0_base layout");
}

namespace {
// Struct_1410d5be0_a2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410d5be0_a2 {
    unsigned char _pad_0[0x3010];
    unsigned char unk3010[0x10];        // 3010  src: SHAPE (embedded object: address only)
    unsigned char unk3020[0x10];        // 3020  src: SHAPE (embedded object: address only)
    unsigned int unk3030;               // 3030
    unsigned int unk3034;               // 3034
    unsigned char _pad_3038[0x18];
    unsigned char unk3050[0x10];        // 3050  src: SHAPE (embedded object: address only)
    unsigned char unk3060[0x10];        // 3060  src: SHAPE (embedded object: address only)
    unsigned int unk3070;               // 3070
    unsigned int unk3074;               // 3074
    unsigned int unk3078;               // 3078
    unsigned int unk307C;               // 307C
    unsigned int unk3080;               // 3080
    unsigned int unk3084;               // 3084
    unsigned int unk3088;               // 3088
};
static_assert(sizeof(Struct_1410d5be0_a2) == 0x308C, "Struct_1410d5be0_a2 layout");
}

namespace {
// Struct_1410d5be0_unk18: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410d5be0_unk18 {
    unsigned char _pad_0[0xD8];
    long long unkD8;  // D8
};
static_assert(sizeof(Struct_1410d5be0_unk18) == 0xE0, "Struct_1410d5be0_unk18 layout");
}

namespace {
// Struct_1410d5be0_r: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410d5be0_r {
    unsigned char _pad_0[0x20];
    signed char unk20;  // 20
};
static_assert(sizeof(Struct_1410d5be0_r) == 0x21, "Struct_1410d5be0_r layout");
}

namespace {
// Struct_1410d5be0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410d5be0_a1 {
    unsigned char _pad_0[0x18];
    Struct_1410d5be0_unk18* unk18;  // 18
    unsigned char _pad_20[0x20];
    Struct_1410d5be0_base* unk40;       // 40
    int oldn;                          // 48  src: GUESS (low)
    unsigned int unk4C;                 // 4C
};
static_assert(sizeof(Struct_1410d5be0_a1) == 0x50, "Struct_1410d5be0_a1 layout");
}

namespace {
// Struct_1410d5be0_dst: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410d5be0_dst {
    unsigned int unk00;                 // 00
    unsigned int unk04;                 // 04
    unsigned char unk08;                // 08
    unsigned char _pad_9[0x7];
    long long unk10;                    // 10
    long long unk18;                    // 18
    long long contactMgr;                    // 20  src: GUESS (medium)
    unsigned char unk28[0x10];          // 28  src: SHAPE (embedded object: address only)
    unsigned char unk38[0x10];          // 38  src: SHAPE (embedded object: address only)
    unsigned int unk48;                 // 48
    unsigned int unk4C;                 // 4C
    unsigned int unk50;                 // 50
    unsigned int unk54;                 // 54
    unsigned int unk58;                 // 58
    unsigned int unk5C;                 // 5C
    unsigned int unk60;                 // 60
    unsigned char _pad_64[0xC];
    unsigned char unk70[0x10];          // 70  src: SHAPE (embedded object: address only)
    unsigned char unk80[0x8];           // 80  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1410d5be0_dst) == 0x88, "Struct_1410d5be0_dst layout");
}

extern "C" void** hkErrStream_ctor(void** self, char* buf, int size);  // 140aa6e90
extern "C" void hkOstream_dtor_aeed0(void** self);  // 140aaeed0
extern "C" void* hkOstream_write_char_const(char* self, const char*);  // 140aaf000
extern "C" void* DAT_14325a898;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_1410d5be0(Struct_1410d5be0_a1* queue /* src: GUESS (medium) */, Struct_1410d5be0_a2* toiInput /* src: GUESS (medium) */, hkpAgentNnEntry* agentEntry /* src: GUESS (medium) */) {
    if (queue->oldn == (int)(queue->unk4C & 0x3fffffffu)) {
        void* errStream[4];
        char buf[0x200];
        hkErrStream_ctor(errStream, buf, 0x200);
        hkOstream_write_char_const(
            (char*)errStream,
            "TOI event queue full, consider using HK_COLLIDABLE_QUALITY_DEBRIS for some objects or increase hkpWorldCinfo::m_sizeOfToiEventQueue");
        ((hkError*)hkSingleton_hkError_s_instance)->message(1, 0xF0323454u, buf, "World\\Simulation\\Continuous\\hkpContinuousSimulation.cpp", 0x456);
        hkOstream_dtor_aeed0(errStream);
        return;
    } else {
        int oldn = queue->oldn;
        Struct_1410d5be0_base* base = queue->unk40;
        int nw = oldn + 1;
        queue->oldn = nw;
        long long byteOffset = 0x90LL * oldn;
        int cnt = nw - oldn;
        if (cnt > 0) {
            char* p = (char*)base->unk28 + byteOffset;
            long long k = cnt;
            do {
                if ((long long)base + byteOffset != 0) *(long long*)p = 0;
                p += 0x90;
            } while (--k);
        }
        Struct_1410d5be0_dst* dst = (Struct_1410d5be0_dst*)((char*)queue->unk40 + byteOffset);
        dst->unk00 = toiInput->unk3030;
        dst->unk08 = ((Struct_1410d5be0_unkD8_el*)((Struct_1410d5be0_unkD8_h*)queue->unk18->unkD8)->unk2764)[(long long)(signed char)agentEntry->collisionQualityIndex].unk00;
        dst->unk04 = toiInput->unk3034;
        (*(__m128*)&dst->unk70) = *(__m128*)toiInput->unk3010;
        *(__m128*)&dst->unk80 = *(__m128*)toiInput->unk3020;
        {
            Struct_1410d5be0_r* r = (Struct_1410d5be0_r*)(void*)agentEntry->collidable[0];
            dst->unk10 = (long long)r + r->unk20;
        }
        {
            Struct_1410d5be0_r* r = (Struct_1410d5be0_r*)(void*)agentEntry->collidable[1];
            dst->unk18 = (long long)r + r->unk20;
        }
        (*(__m128*)&dst->unk28) = *(__m128*)toiInput->unk3050;
        (*(__m128*)&dst->unk38) = *(__m128*)toiInput->unk3060;
        dst->contactMgr = (long long)(void*)agentEntry->contactMgr;
        dst->unk48 = toiInput->unk3070;
        dst->unk4C = toiInput->unk3074;
        dst->unk50 = toiInput->unk3078;
        dst->unk54 = toiInput->unk307C;
        dst->unk58 = toiInput->unk3080;
        dst->unk5C = toiInput->unk3084;
        dst->unk60 = toiInput->unk3088;
    }
}
