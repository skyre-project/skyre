// name: hkpMultiThreadedSimulation::hkpMultiThreadedSimulation  // src: HAVOK_SDK (between matched neighbours of the same object 0.702, 5 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkpMultiThreadedSimulation::hkpMultiThreadedSimulation(hkpWorld *))
#include "types/hkpWorld.h"
#include <windows.h>
#include "types/hkpTypedBroadPhaseDispatcher.h"
#include "global_names.h"

namespace {
// Struct_1410d9f90_r14: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410d9f90_r14 {
    void* vtbl;                        // 00  src: GUESS (medium)
    void* lock;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410d9f90_r14) == 0x10, "Struct_1410d9f90_r14 layout");
}

namespace {
// Struct_1410d9f90_rsi: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410d9f90_rsi {
    void* vtbl;                        // 00  src: GUESS (medium)
    void* lock;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410d9f90_rsi) == 0x10, "Struct_1410d9f90_rsi layout");
}

namespace {
// Struct_1410d9f90_rdi: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410d9f90_rdi {
    void* vtbl;                        // 00  src: GUESS (medium)
    void* simulation;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410d9f90_rdi) == 0x10, "Struct_1410d9f90_rdi layout");
}

namespace {
// Struct_1410d9f90_a1_unk18: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1410d9f90_a1::unk18; class not known)
struct Struct_1410d9f90_a1_unk18 {
    unsigned char _pad_0[0x88];
    void* unk88;  // 88
};
static_assert(sizeof(Struct_1410d9f90_a1_unk18) == 0x90, "Struct_1410d9f90_a1_unk18 layout");
}

namespace {
// Struct_1410d9f90_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of hkpMultiThreadedSimulation at the same offsets
struct Struct_1410d9f90_a1 {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x10];
    Struct_1410d9f90_a1_unk18* world;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x50];
    unsigned char entityListener[0x8];           // 70  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* mtSim;                        // 78  src: GUESS (low)
    unsigned char phantomListener[0x8];           // 80  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* phantomListenerLock;                        // 88  src: GUESS (medium)
    unsigned char borderListener[0x8];           // 90  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* borderListenerLock;                        // 98  src: GUESS (medium)
    unsigned char unkA0;                // A0
    unsigned char _pad_A1[0x7];
    void* unkA8;                        // A8
    unsigned int unkB0;                 // B0
    unsigned int unkB4;                 // B4
    unsigned char lock[0x28];          // B8  src: SHAPE (embedded object: address only); name src: GUESS (low)
    void* unkE0;                        // E0
    unsigned int unkE8;                 // E8
    unsigned int unkEC;                 // EC
    unsigned char secondLock[0x28];          // F0  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char unk118[0x10];         // 118  src: SHAPE (embedded object: address only)
    void* jobQueue;                       // 128  src: GUESS (medium)
    unsigned char _pad_130[0x10];
    unsigned char thirdLock[0x40];         // 140  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char listenerLock[0x8];          // 180  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1410d9f90_a1) == 0x188, "Struct_1410d9f90_a1 layout");
}
extern "C" void* hkpContinuousSimulation_ctor(void* self, hkpWorld* world);  // 1410d4140
extern "C" void* hkCriticalSection_ctor(void* cs, unsigned long spin);  // 140aa9b80
extern "C" char* sub_140b531b0(char* a);
extern "C" void* hkpBroadPhase_enableMultiThreading(void* a, unsigned);  // 140c1ef50
extern "C" char DAT_141a964b8[];
extern "C" char DAT_141a96458[];
extern "C" char DAT_141a96478[];
extern "C" char DAT_141a96498[];
// hkpMultiThreadedSimulation ctor: init base, vtables, critical sections, listener wiring
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_1410d9f90(Struct_1410d9f90_a1* self, hkpWorld* world /* src: GUESS (medium) */) {
    Struct_1410d9f90_a1* mtSim = self;
    hkpContinuousSimulation_ctor(self, world);
    mtSim->vtbl = hkpMultiThreadedSimulation_vftable;
    Struct_1410d9f90_rdi* rdi = (Struct_1410d9f90_rdi*)&mtSim->entityListener;
    rdi->simulation = 0;
    rdi->vtbl = hkpMultiThreadedSimulation_MtEntityEntityBroadPhaseListener_vftable;
    Struct_1410d9f90_rsi* rsi = (Struct_1410d9f90_rsi*)&mtSim->phantomListener;
    rsi->lock = 0;
    rsi->vtbl = hkpMultiThreadedSimulation_MtPhantomBroadPhaseListener_vftable;
    Struct_1410d9f90_r14* r14 = (Struct_1410d9f90_r14*)&mtSim->borderListener;
    r14->lock = 0;
    r14->vtbl = hkpMultiThreadedSimulation_MtBroadPhaseBorderListener_vftable;
    mtSim->unkA8 = 0;
    mtSim->unkB0 = 0;
    mtSim->unkB4 = 0x80000000u;
    hkCriticalSection_ctor(&mtSim->lock, 0xfa0);
    mtSim->unkE0 = 0;
    mtSim->unkE8 = 0;
    mtSim->unkEC = 0x80000000u;
    hkCriticalSection_ctor(&mtSim->secondLock, 0xfa0);
    sub_140b531b0((char*)&mtSim->unk118);
    hkCriticalSection_ctor(&mtSim->thirdLock, 0xfa0);
    char* rbx = (char*)&mtSim->listenerLock;
    hkCriticalSection_ctor(rbx, 0xfa0);
    mtSim->jobQueue = 0;
    mtSim->unkA0 = 0;
    hkpBroadPhase_enableMultiThreading(mtSim->world->unk88, 0x2710);
    mtSim->phantomListenerLock = rbx;
    mtSim->mtSim = mtSim;
    *(char**)&world->broadPhaseDispatcher->broadPhaseListeners[1][1] = (char*)rdi;
    *(char**)&world->broadPhaseDispatcher->broadPhaseListeners[2][1] = (char*)rsi;
    *(char**)&world->broadPhaseDispatcher->broadPhaseListeners[1][2] = (char*)rsi;
    *(char**)((char*)world->broadPhaseDispatcher + offsetof(hkpTypedBroadPhaseDispatcher, broadPhaseListeners[2][2])) = (char*)rsi;
    mtSim->borderListenerLock = rbx;
    *(char**)&world->broadPhaseDispatcher->broadPhaseListeners[1][3] = (char*)r14;
    *(char**)&world->broadPhaseDispatcher->broadPhaseListeners[3][1] = (char*)r14;
    *(char**)&world->broadPhaseDispatcher->broadPhaseListeners[2][3] = (char*)r14;
    *(char**)((char*)world->broadPhaseDispatcher + offsetof(hkpTypedBroadPhaseDispatcher, broadPhaseListeners[3][2])) = (char*)r14;
    *(char**)&world->broadPhaseDispatcher->broadPhaseListeners[3][3] = (char*)r14;
    return self;
}
