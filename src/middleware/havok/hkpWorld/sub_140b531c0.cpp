// name: hkpWorld::hkpWorld  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.360, 12 matched callees agree; declared hkpWorld::hkpWorld(hkpWorldCinfo const &,unsigned int))
// sub_140b531c0: hkpWorld::hkpWorld(const hkpWorldCinfo&, unsigned int)
#include "types/hkMemoryAllocator.h"
#include "types/hkError.h"
#include "types/hkpCollisionFilter.h"
#include "types/Struct_140b531c0.h"
#include "types/hkpCollisionDispatcher.h"
#include "types/hkpBroadPhaseBorder.h"
#include "types/hkpBroadPhase.h"
#include "types/hkpSimulationIsland.h"
#include "types/hkpRigidBody.h"
#include "types/hkpProcessCollisionInput.h"
#include "types/hkpPhantomBroadPhaseListener.h"
#include "types/hkpNullCollisionFilter.h"
#include "types/hkpDefaultConvexListFilter.h"
#include "types/hkpBroadPhaseBorderListener.h"
#include "types/hkpWorld.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "types/hkpSimulation.h"
#include "types/hkpTypedBroadPhaseDispatcher.h"
#include "types/Struct_140aaf000.h"
#include "global_names.h"  // global names

namespace {
// Struct_140b531c0_cA8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b531c0_cA8 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b531c0_cA8) == 0x18, "Struct_140b531c0_cA8 layout");
}

namespace {
// Struct_140b531c0_cB0: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b531c0_cB0 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b531c0_cB0) == 0x18, "Struct_140b531c0_cB0 layout");
}

namespace {
// Struct_140b531c0_cB8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b531c0_cB8 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b531c0_cB8) == 0x18, "Struct_140b531c0_cB8 layout");
}

namespace {
// Struct_140b531c0_cinfo_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b531c0_cinfo_2 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x20];          // 10  src: SHAPE (embedded object: address only)
    unsigned char unk30[0x10];          // 30  src: SHAPE (embedded object: address only)
    unsigned char unk40[0x8];           // 40  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b531c0_cinfo_2) == 0x48, "Struct_140b531c0_cinfo_2 layout");
}

namespace {
// Struct_140b531c0_a1_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b531c0_a1_2 {
    unsigned char _pad_0[0x3CC];
    unsigned char unk3CC[0x4];  // 3CC  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b531c0_a1_2) == 0x3D0, "Struct_140b531c0_a1_2 layout");
}

namespace {
// Struct_140b531c0_pA8: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b531c0_pA8 {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_140b531c0_pA8) == 0x18, "Struct_140b531c0_pA8 layout");
}

namespace {
// Struct_140b531c0_p48: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b531c0_p48 {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    void* unk10;                        // 10
    void* unk18;                        // 18
    void* unk20;                        // 20
    void* unk28;                        // 28
};
static_assert(sizeof(Struct_140b531c0_p48) == 0x30, "Struct_140b531c0_p48 layout");
}

namespace {
// Struct_140b531c0_unk90: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b531c0_unk90 {
    unsigned char _pad_0[0x4];
    unsigned int unk04;  // 04
};
static_assert(sizeof(Struct_140b531c0_unk90) == 0x8, "Struct_140b531c0_unk90 layout");
}

namespace {
// Struct_140b531c0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b531c0_unk00 {
    unsigned char _pad_0[0x2790];
    unsigned char unk2790[0x8];  // 2790  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b531c0_unk00) == 0x2798, "Struct_140b531c0_unk00 layout");
}

namespace {
// Struct_140b531c0_v96_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b531c0_v96_2 {
    unsigned char _pad_0[0x30];
    unsigned char unk30[0x10];          // 30  src: SHAPE (embedded object: address only)
    unsigned char unk40[0x10];          // 40  src: SHAPE (embedded object: address only)
    unsigned char unk50[0x8];           // 50  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b531c0_v96_2) == 0x58, "Struct_140b531c0_v96_2 layout");
}

namespace {
// Struct_140b531c0_bodyCinfo: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b531c0_bodyCinfo {
    unsigned char _pad_0[0xA0];
    unsigned int unkA0;  // A0
    unsigned char _pad_A4[0x28];
    unsigned char unkCC;  // CC
    unsigned char _pad_CD[0x3];
};
static_assert(sizeof(Struct_140b531c0_bodyCinfo) == 0xD0, "Struct_140b531c0_bodyCinfo layout");
}

namespace {
// Struct_140b531c0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b531c0_a1 {
    void* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x14];
    unsigned char unk20[0x20];          // 20  src: SHAPE (embedded object: address only)
    unsigned char unk40[0xB0];          // 40  src: SHAPE (embedded object: address only)
    unsigned long long unkF0;           // F0
    unsigned long long unkF8;           // F8
    unsigned short unk100;              // 100
    unsigned char _pad_102[0x12];
    unsigned char unk114[0x64];         // 114  src: SHAPE (embedded object: address only)
    int unk178;                         // 178
    unsigned char _pad_17C[0x134];
    unsigned int unk2B0;                // 2B0
    unsigned int unk2B4;                // 2B4
    unsigned int unk2B8;                // 2B8
    unsigned int unk2BC;                // 2BC
    unsigned int unk2C0;                // 2C0
    float unk2C4;                       // 2C4
    float unk2C8;                       // 2C8
    float unk2CC;                       // 2CC
    unsigned char _pad_2D0[0x20];
    unsigned char unk2F0[0x10];         // 2F0  src: SHAPE (embedded object: address only)
    unsigned char unk300[0x10];         // 300  src: SHAPE (embedded object: address only)
    float unk310;                       // 310
    float unk314;                       // 314
    float unk318;                       // 318
    float unk31C;                       // 31C
    float unk320;                       // 320
    float unk324;                       // 324
    float unk328;                       // 328
    float unk32C;                       // 32C
    unsigned int unk330;                // 330
    float unk334;                       // 334
    float unk338;                       // 338
    unsigned short unk33C;              // 33C
    unsigned short unk33E;              // 33E
    float unk340;                       // 340
    float unk344;                       // 344
    float unk348;                       // 348
    unsigned int unk34C;                // 34C
    float unk350;                       // 350
    float unk354;                       // 354
    unsigned short unk358;              // 358
    unsigned short unk35A;              // 35A
    float unk35C;                       // 35C
    float unk360;                       // 360
    float unk364;                       // 364
    float unk368;                       // 368
    float unk36C;                       // 36C
    float unk370;                       // 370
    unsigned short unk374;              // 374
    unsigned short unk376;              // 376
    float unk378;                       // 378
    float unk37C;                       // 37C
    float unk380;                       // 380
    float unk384;                       // 384
    float unk388;                       // 388
    float unk38C;                       // 38C
    unsigned short unk390;              // 390
    unsigned short unk392;              // 392
    float unk394;                       // 394
    float unk398;                       // 398
    float unk39C;                       // 39C
    float unk3A0;                       // 3A0
    float unk3A4;                       // 3A4
    float unk3A8;                       // 3A8
    unsigned short unk3AC;              // 3AC
    unsigned short unk3AE;              // 3AE
    float unk3B0;                       // 3B0
    float unk3B4;                       // 3B4
    float unk3B8;                       // 3B8
    float unk3BC;                       // 3BC
    float unk3C0;                       // 3C0
    float unk3C4;                       // 3C4
    unsigned short unk3C8;              // 3C8
    unsigned short unk3CA;              // 3CA
    unsigned char _pad_3CC[0x8];
    int unk3D4;                         // 3D4
    int unk3D8;                         // 3D8
    float unk3DC;                       // 3DC
    float unk3E0;                       // 3E0
    unsigned char unk3E4;               // 3E4
    unsigned char unk3E5;               // 3E5
    unsigned char unk3E6;               // 3E6
    unsigned char unk3E7;               // 3E7
    float unk3E8;                       // 3E8
    unsigned char _pad_3EC[0x4];
    unsigned char unk3F0[0x10];         // 3F0  src: SHAPE (embedded object: address only)
    unsigned char unk400[0x8];          // 400  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b531c0_a1) == 0x408, "Struct_140b531c0_a1 layout");
}

namespace {
// Struct_140b531c0_p18: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b531c0_p18 {
    unsigned char _pad_0[0x8];
    unsigned short unk08;  // 08
};
static_assert(sizeof(Struct_140b531c0_p18) == 0xA, "Struct_140b531c0_p18 layout");
}

namespace {
// Struct_140b531c0_p18_2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b531c0_p18_2 {
    unsigned char _pad_0[0x8];
    unsigned short unk08;  // 08
};
static_assert(sizeof(Struct_140b531c0_p18_2) == 0xA, "Struct_140b531c0_p18_2 layout");
}

namespace {
// Struct_140b531c0_pB0: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b531c0_pB0 {
    unsigned char _pad_0[0x8];
    unsigned short unk08;  // 08
};
static_assert(sizeof(Struct_140b531c0_pB0) == 0xA, "Struct_140b531c0_pB0 layout");
}

namespace {
// Struct_140b531c0_cinfo: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b531c0_cinfo {
    unsigned char _pad_0[0x20];
    int unk20;                          // 20
    float unk24;                        // 24
    unsigned char unk28;                // 28
    unsigned char unk29;                // 29
    unsigned char _pad_2A[0x26];
    unsigned char unk50;                // 50
    unsigned char unk51;                // 51
    unsigned char unk52;                // 52
    unsigned char autoUpdateTree;                // 53  src: GUESS (medium)
    float unk54;                        // 54
    void* unk58;                        // 58
    void* unk60;                        // 60
    float unk68;                        // 68
    int sizeOfToiEventQueue;                          // 6C  src: GUESS (medium)
    float unk70;                        // 70
    unsigned char _pad_74[0x4];
    void* unk78;                        // 78
    unsigned int unk80;                 // 80
    unsigned char unk84;                // 84
    unsigned char unk85;                // 85
    unsigned char unk86;                // 86
    unsigned char _pad_87[0x1];
    float unk88;                        // 88
    float unk8C;                        // 8C
    int unk90;                          // 90
    int unk94;                          // 94
    float unk98;                        // 98
    unsigned char unk9C;                // 9C
    unsigned char _pad_9D[0x3];
    float unkA0;                        // A0
    float unkA4;                        // A4
    unsigned char unkA8;                // A8
    unsigned char unkA9;                // A9
    unsigned char _pad_AA[0x2];
    float unkAC;                        // AC
    unsigned int unkB0;                 // B0
    unsigned char unkB4;                // B4
    unsigned char unkB5;                // B5
    unsigned char unkB6;                // B6
    unsigned char unkB7;                // B7
    float unkB8;                        // B8
    float unkBC;                        // BC
    unsigned int unkC0;                 // C0
    unsigned int unkC4;                 // C4
    unsigned char processToisMultithreaded;                // C8  src: GUESS (medium)
    unsigned char _pad_C9[0x3];
    unsigned int unkCC;                 // CC
    unsigned int unkD0;                 // D0
    unsigned int unkD4;                 // D4
    float unkD8;                        // D8
    float unkDC;                        // DC
    float unkE0;                        // E0
    float unkE4;                        // E4
    unsigned char unkE8;                // E8
    unsigned char unkE9;                // E9
    unsigned char unkEA;                // EA
    unsigned char _pad_EB[0x1];
    unsigned int minDesiredIslandSize;                 // EC  src: GUESS (medium)
    unsigned char processActionsInSingleThread;                // F0  src: GUESS (medium)
    unsigned char unkF1;                // F1
    unsigned char _pad_F2[0x2];
    float frameMarkerPsiSnap;                        // F4  src: GUESS (medium)
    unsigned char unkF8;                // F8
    unsigned char _pad_F9[0x7];
};
static_assert(sizeof(Struct_140b531c0_cinfo) == 0x100, "Struct_140b531c0_cinfo layout");
}

namespace {
// Struct_140b531c0_v96: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b531c0_v96 {
    void* collisionDispatcher;                        // 00  src: GUESS (medium)
    unsigned int unk08;                 // 08
    unsigned int unk0C;                 // 0C
    float unk10;                        // 10
    unsigned char _pad_14[0x4];
    void* collisionFilter;                        // 18  src: GUESS (medium)
    void* convexListFilter;                        // 20  src: GUESS (medium)
    unsigned int unk28;                 // 28
    unsigned char _pad_2C[0x34];
    unsigned long long unk60;           // 60
    unsigned long long unk68;           // 68
    void* unk70;                        // 70
    unsigned long long unk78;           // 78
    unsigned char _pad_80[0x8];
    unsigned char unk88;                // 88
    unsigned char unk89;                // 89
    unsigned char _pad_8A[0x6];
    void* unk90;  // 90
};
static_assert(sizeof(Struct_140b531c0_v96) == 0x98, "Struct_140b531c0_v96 layout");
}

namespace {
struct Cinfo {
    char pad[0x100];
};
struct RefObj {
    void* vtbl;
};
struct ArrData {
    void* data;
    int size;
    int capAndFlags;
};
}  // namespace

extern "C" Cinfo* hkpWorldCinfo_ctor_d0920(Cinfo* self, const Cinfo* o);  // 1402d0920
extern "C" void hkReferencedObject_AddReference(char* obj);  // 140aa26b0
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" int hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" void** hkErrStream_ctor(void** self, char* buf, int size);  // 140aa6e90
extern "C" unsigned int hkMultiThreadCheck_disableChecks(char* a);  // 140aa9690
extern "C" void* hkCriticalSection_ctor(void* cs, unsigned long spin);  // 140aa9b80
extern "C" void hkOstream_dtor_aeed0(void** self);  // 140aaeed0
extern "C" void* hkOstream_write_char_const(char* self, const char* str);  // 140aaf000
extern "C" Struct_140aaf000* hkOstream_write_int(char* self, unsigned arg);  // 140aaf0d0
extern "C" char* hkOstream_write_unsigned_int(char* self, int a);  // 140aaf120
extern "C" char* hkpCollisionDispatcher_ctor(hkpCollisionDispatcher* self, void* defaultCollisionAgent, void* defaultContactMgrFactory);  // 140b34430
extern "C" __int64 hkpWorld_InitCollisionInputFromCinfo(__int64 a1, __int64 worldInfo);  // 140b35320
extern "C" void* GetGlobal_3cbd0();  // 140b3cbd0
extern "C" char* hkpCollisionFilter_ctor(char* a);  // 140b3cda0
extern "C" void hkpWorldExtension_requireExtension_hkpCollisionCallbackUtil(void* owner);  // 140b5c5c0
extern "C" void hkWorld_setupContactMgrFactories(void* a, void* tbl);  // 140b5d480
extern "C" void hkpRigidBodyCinfo_ctor(void* cinfo);  // 140b69bd0
extern "C" char* hkpEntityEntityBroadPhaseListener_ctor(char* a, char* b);  // 140b7b450
extern "C" hkpSimulationIsland* hkpSimulationIsland_ctor(hkpSimulationIsland* a, char* b);  // 140b7ba70
extern "C" char* hkpBroadPhaseBorder_ctor(hkpBroadPhaseBorder* a, char* b, int c, unsigned int d);  // 140b7c550
extern "C" char* hkpSimpleConstraintContactMgr_Factory_ctor(char* a, char* b);  // 140b7de40
extern "C" char* sub_140b7f3d0(char* a, char* b);
extern "C" char* hkpDefaultWorldMaintenanceMgr_ctor(char* a);  // 140b80a30
extern "C" char* hkpTypedBroadPhaseDispatcher_ctor(char* a);  // 140c03c70
extern "C" void sub_140c05380(float a, float b);
extern "C" __int64 hk3AxisSweep_Create(__int64 minBounds, __int64 maxBounds, unsigned int markerCount);  // 140c07700

extern "C" char vtbl_1419f4f58[];
extern "C" char vtbl_1419f4f78[];
extern "C" char vtbl_1419f4f98[];
extern "C" char vtbl_1419f4fb8[];
extern "C" char vtbl_1419f4fd8[];
extern "C" char vtbl_1419e6920[];
extern "C" char vtbl_1419e6948[];
extern "C" char vtbl_1419e6960[];
extern "C" char vtbl_1419e6988[];
extern "C" char vtbl_1419e69a0[];
extern "C" char vtbl_1419e6888[];

extern "C" unsigned int DAT_14325a844;
extern "C" void* (*DAT_1420c6f20)(void* aabbMin, void* aabbMax, uint32_t type);  // = sub_140c07700 (broadphase factory)
extern "C" void* (*DAT_143265210)(void*);
extern "C" void* DAT_14325a898;
extern "C" unsigned char DAT_143265220;
extern "C" void* (*DAT_143265228)(void*);
extern "C" void* (*DAT_143265230)(void*);
extern "C" void* (*DAT_143265238)(void*);
extern "C" char DAT_1420bce08[];  // hkContainerHeapAllocator instance
extern "C" void* (*DAT_143265338)(void*, int);
extern "C" void* (*DAT_143265330)(void*, int, float);

extern "C" float DAT_141b5be14;
extern "C" float DAT_141b5be28;
extern "C" float DAT_141824808;
extern "C" float DAT_141829400;
extern "C" float DAT_1419f5578;
extern "C" float DAT_141b5be44;
extern "C" float DAT_141b5be68;
extern "C" float DAT_141b5bde4;
extern "C" float DAT_141b5be78;
extern "C" float DAT_141b5bdd0;
extern "C" float DAT_1419f5584;
extern "C" float DAT_1419f557c;
extern "C" float DAT_1419f558c;
extern "C" float DAT_141b5bdf8;
extern "C" float DAT_1419f5580;
extern "C" float DAT_141b5be6c;
extern "C" float DAT_141b5be04;
extern "C" float DAT_1419f5588;
extern "C" float DAT_14191c7a8;
extern "C" float DAT_1418c1514;
extern "C" float DAT_141b5be50;

extern "C" __m128 DAT_1419ba680;
extern "C" __m128 DAT_1419f5590;
extern "C" __m128 DAT_1419f55a0;
extern "C" __m128 DAT_141864da0;

namespace {
__forceinline void* hkThreadAlloc(int size) {
    void** tls = (void**)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* alloc = (hkMemoryAllocator*)tls[11];
    return alloc->blockAlloc(size);
}
}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char* sub_140b531c0(Struct_140b531c0_a1* world /* src: GUESS (medium) */, const Cinfo* a2, unsigned int a3) {
    hkpWorld* const self_ = (hkpWorld*)world;
    world->unk08 = 0x1ffff;
    world->unk00 = vtbl_1419f4f58;
    (*(clib::hkArray*)&self_->activeSimulationIslands).data = nullptr;
    (*(clib::hkArray*)&self_->activeSimulationIslands).size = 0;
    *(uint32_t*)&(*(clib::hkArray*)&self_->activeSimulationIslands).capacityAndFlags = 0x80000000;
    (*(clib::hkArray*)&self_->inactiveSimulationIslands).data = nullptr;
    (*(clib::hkArray*)&self_->inactiveSimulationIslands).size = 0;
    *(uint32_t*)&(*(clib::hkArray*)&self_->inactiveSimulationIslands).capacityAndFlags = 0x80000000;
    (*(clib::hkArray*)&self_->dirtySimulationIslands).data = nullptr;
    (*(clib::hkArray*)&self_->dirtySimulationIslands).size = 0;
    *(uint32_t*)&(*(clib::hkArray*)&self_->dirtySimulationIslands).capacityAndFlags = 0x80000000;
    self_->memoryWatchDog = nullptr;
    (*(clib::hkMultiThreadCheck*)&self_->multiThreadCheck).threadId = 0xfffffff1;
    (*(clib::hkMultiThreadCheck*)&self_->multiThreadCheck).markCount = 0x8000;

    (*(clib::hkArray*)&self_->phantoms).data = nullptr;
    (*(clib::hkArray*)&self_->phantoms).size = 0;
    *(uint32_t*)&(*(clib::hkArray*)&self_->phantoms).capacityAndFlags = 0x80000000;
    (*(clib::hkArray*)&self_->actionListeners).data = nullptr;
    (*(clib::hkArray*)&self_->actionListeners).size = 0;
    *(uint32_t*)&(*(clib::hkArray*)&self_->actionListeners).capacityAndFlags = 0x80000000;
    (*(clib::hkArray*)&self_->entityListeners).data = nullptr;
    (*(clib::hkArray*)&self_->entityListeners).size = 0;
    *(uint32_t*)&(*(clib::hkArray*)&self_->entityListeners).capacityAndFlags = 0x80000000;
    (*(clib::hkArray*)&self_->phantomListeners).data = nullptr;
    (*(clib::hkArray*)&self_->phantomListeners).size = 0;
    *(uint32_t*)&(*(clib::hkArray*)&self_->phantomListeners).capacityAndFlags = 0x80000000;
    (*(clib::hkArray*)&self_->constraintListeners).data = nullptr;
    (*(clib::hkArray*)&self_->constraintListeners).size = 0;
    *(uint32_t*)&(*(clib::hkArray*)&self_->constraintListeners).capacityAndFlags = 0x80000000;
    (*(clib::hkArray*)&self_->worldDeletionListeners).data = nullptr;
    (*(clib::hkArray*)&self_->worldDeletionListeners).size = 0;
    *(uint32_t*)&(*(clib::hkArray*)&self_->worldDeletionListeners).capacityAndFlags = 0x80000000;
    (*(clib::hkArray*)&self_->islandActivationListeners).data = nullptr;
    (*(clib::hkArray*)&self_->islandActivationListeners).size = 0;
    *(uint32_t*)&(*(clib::hkArray*)&self_->islandActivationListeners).capacityAndFlags = 0x80000000;
    (*(clib::hkArray*)&self_->worldPostSimulationListeners).data = nullptr;
    (*(clib::hkArray*)&self_->worldPostSimulationListeners).size = 0;
    *(uint32_t*)&(*(clib::hkArray*)&self_->worldPostSimulationListeners).capacityAndFlags = 0x80000000;
    (*(clib::hkArray*)&self_->worldPostIntegrateListeners).data = nullptr;
    (*(clib::hkArray*)&self_->worldPostIntegrateListeners).size = 0;
    *(uint32_t*)&(*(clib::hkArray*)&self_->worldPostIntegrateListeners).capacityAndFlags = 0x80000000;
    (*(clib::hkArray*)&self_->worldPostCollideListeners).data = nullptr;
    (*(clib::hkArray*)&self_->worldPostCollideListeners).size = 0;
    *(uint32_t*)&(*(clib::hkArray*)&self_->worldPostCollideListeners).capacityAndFlags = 0x80000000;
    (*(clib::hkArray*)&self_->islandPostIntegrateListeners).data = nullptr;
    (*(clib::hkArray*)&self_->islandPostIntegrateListeners).size = 0;
    *(uint32_t*)&(*(clib::hkArray*)&self_->islandPostIntegrateListeners).capacityAndFlags = 0x80000000;
    (*(clib::hkArray*)&self_->islandPostCollideListeners).data = nullptr;
    (*(clib::hkArray*)&self_->islandPostCollideListeners).size = 0;
    *(uint32_t*)&(*(clib::hkArray*)&self_->islandPostCollideListeners).capacityAndFlags = 0x80000000;
    (*(clib::hkArray*)&self_->contactListeners).data = nullptr;
    (*(clib::hkArray*)&self_->contactListeners).size = 0;
    *(uint32_t*)&(*(clib::hkArray*)&self_->contactListeners).capacityAndFlags = 0x80000000;
    (*(clib::hkArray*)&self_->contactImpulseLimitBreachedListeners).data = nullptr;
    (*(clib::hkArray*)&self_->contactImpulseLimitBreachedListeners).size = 0;
    *(uint32_t*)&(*(clib::hkArray*)&self_->contactImpulseLimitBreachedListeners).capacityAndFlags = 0x80000000;
    *(uint64_t*)&(*(clib::hkArray*)&self_->worldExtensions).data = 0;
    *(uint32_t*)&(*(clib::hkArray*)&self_->worldExtensions).size = 0;
    *(uint32_t*)&(*(clib::hkArray*)&self_->worldExtensions).capacityAndFlags = 0x80000000;

    alignas(16) Cinfo cinfoObj;
    hkpWorldCinfo_ctor_d0920(&cinfoObj, a2);
    Struct_140b531c0_cinfo* cinfo = (Struct_140b531c0_cinfo*)&cinfoObj;

    self_->lastEntityUID = 0xffffffff;
    self_->lastConstraintUID = 0xffffffff;
    *(uint32_t*)&self_->isLocked = 0;
    *(uint8_t*)&self_->assertOnRunningOutOfSolverMemory = 1;

    uint32_t* p288 = (uint32_t*)hkThreadAlloc(0x408);
    if (p288) {
        *p288 = 0;
    } else {
        p288 = nullptr;
    }
    uint8_t v7 = cinfo->unk86;
    *(uint32_t**)&self_->violatedConstraintArray = p288;
    if (v7 && (cinfo->unk50 || cinfo->unk51)) {
        v7 = 0;
    }

    char* list = (char*)hkThreadAlloc(0x38);
    char* pE8 = list ? sub_140b7f3d0(list, (char*)world) : nullptr;

    uint32_t v11 = cinfo->unk80;
    __m128 v12 = *(__m128*)((Struct_140b531c0_cinfo_2*)cinfo)->unk30;
    __m128 v13 = *(__m128*)((Struct_140b531c0_cinfo_2*)cinfo)->unk40;
    *(char**)&self_->pendingOperations = pE8;
    *(uint64_t*)&self_->pendingOperationQueues = 0;
    world->unkF0 = 0;
    world->unkF8 = 0;
    world->unk100 = 0x100;
    *(uint64_t*)&self_->modifyConstraintCriticalSection = 0;
    *(uint64_t*)&self_->propertyMasterLock = 0;
    *(uint64_t*)&self_->islandDirtyListCriticalSection = 0;
    *(uint32_t*)&self_->pendingOperationQueueCount = 1;
    *(uint64_t*)&self_->destructionWorld = 0;
    *(uint64_t*)&self_->npWorld = 0;
    (*(__m128*)&world->unk3F0) = v12;
    *(__m128*)&world->unk400 = v13;
    *(uint32_t*)&self_->broadPhaseNumMarkers = v11;

    void* bp = DAT_1420c6f20((char*)&world->unk3F0, (char*)&world->unk400, v11);
    *(void**)&self_->broadPhase = bp;
    char msgBuf[0x2a0];
    void* stream[6];
    if (v7 && DAT_143265210) {
        *(void**)&self_->broadPhase = DAT_143265210(bp);
        hkReferencedObject_RemoveReference((RefObj*)bp);
        *(uint8_t*)&self_->useHybridBroadphase = 1;
        hkErrStream_ctor(stream, msgBuf, 0x200);
        hkOstream_write_char_const((char*)stream, "The broadphase has been wrapped in an hkpHybridBroadphase");
        ((void (*)(void*, int, uint32_t, char*, const char*, int))(*(const hkError_vtbl**)hkSingleton_hkError_s_instance)->message)(hkSingleton_hkError_s_instance, 0, 0xffffffff, msgBuf, "World\\hkpWorld.cpp", 0xc17);
        hkOstream_dtor_aeed0(stream);
    } else {
        *(uint8_t*)&self_->useHybridBroadphase = 0;
    }

    int v16 = cinfo->unk20;
    self_->broadPhaseQuerySize = v16;
    self_->broadPhaseUpdateSize = v16 / 2;
    self_->sizeOfToiEventQueue = cinfo->sizeOfToiEventQueue;

    if (a3 != 0x132b468) {
        hkErrStream_ctor(stream, msgBuf, 0x200);
        void* s1 = hkOstream_write_char_const((char*)stream, "** Havok libs built with version [");
        void* s2 = hkOstream_write_int((char*)s1, 0x132b468);
        void* s3 = hkOstream_write_char_const((char*)s2, "], used with code built with [");
        char* s4 = hkOstream_write_unsigned_int((char*)s3, a3);
        hkOstream_write_char_const(s4, "]. **");
        if (((hkError*)hkSingleton_hkError_s_instance)->message(3, 0x53c94b42, msgBuf, "World\\hkpWorld.cpp", 0xc2a)) {
            __debugbreak();
        }
        hkOstream_dtor_aeed0(stream);
    }

    float v21 = cinfo->unkA0;
    __m128 v22 = *(__m128*)((Struct_140b531c0_cinfo_2*)cinfo)->unk10;
    *(__m128*)&world->unk20 = v22;
    sub_140c05380(v21, cinfo->unkA4);

    float v23 = cinfo->unk88;
    float v24_f = cinfo->unk8C;
    float v25 = v23 * kFloat_0p5_copy3;
    uint8_t v27 = cinfo->unkB7;
    float one = kFloat_1_copy10;
    float v196 = cinfo->unkBC;
    uint8_t v29 = cinfo->unkA8;
    float v30 = cinfo->unkB8;

    self_->toiCollisionResponseRotateNormal = v196;
    *(uint8_t*)&self_->shouldActivateOnRigidBodyTransformChange = v27;
    *(uint32_t*)&self_->maxSectorsPerMidphaseCollideTask = cinfo->unkC0;
    *(uint32_t*)&self_->maxSectorsPerNarrowphaseCollideTask = cinfo->unkC4;
    *(uint8_t*)&self_->processToisMultithreaded = cinfo->processToisMultithreaded;
    *(uint32_t*)&self_->maxEntriesPerToiMidphaseCollideTask = cinfo->unkCC;
    *(uint32_t*)&self_->maxEntriesPerToiNarrowphaseCollideTask = cinfo->unkD0;
    *(uint32_t*)&self_->maxNumToiCollisionPairsSinglethreaded = cinfo->unkD4;
    int v31 = cinfo->unk90;
    self_->snapCollisionToConvexEdgeThreshold = v21;
    self_->snapCollisionToConcaveEdgeThreshold = v21;
    self_->deactivationReferenceDistance = v30;
    *(uint8_t*)&self_->enableToiWeldRejection = v29;
    world->unk3D4 = v31;
    world->unk2C0 = 0x3f800000;
    world->unk318 = v24_f / v25;
    float inv_v24 = one / v24_f;
    world->unk2C4 = v23;
    float prod_v23 = inv_v24 * v23;
    world->unk314 = prod_v23;
    __m128 shuf_2f0 = _mm_set_ss(prod_v23);
    (*(__m128*)&world->unk2F0) = _mm_shuffle_ps(shuf_2f0, shuf_2f0, 0);
    world->unk320 = cinfo->unk24;
    world->unk31C = inv_v24 * v25;

    int v34 = cinfo->unk94;
    world->unk3D8 = v34;
    float div_4_3 = v24_f / v23;
    world->unk2CC = v25;
    world->unk2C8 = v24_f;
    __m128 shuf_300 = _mm_set_ss(div_4_3);
    (*(__m128*)&world->unk300) = _mm_shuffle_ps(shuf_300, shuf_300, 0);
    world->unk3E0 = one / (float)v31;
    float v184 = cinfo->unk98;
    world->unk310 = div_4_3;
    world->unk3E8 = v184 * v184;
    world->unk3E4 = cinfo->unk9C;
    world->unk3DC = one / (float)v34;
    world->unk3E5 = cinfo->unkB4;
    world->unk3E6 = cinfo->unkB5;
    world->unk3E7 = cinfo->unkB6;
    *(uint64_t*)((Struct_140b531c0_a1_2*)world)->unk3CC = 0;

    __m128 v36 = _mm_mul_ps(v22, v22);
    __m128 s1 = _mm_add_ss(_mm_shuffle_ps(v36, v36, 0x55), v36);
    __m128 s2 = _mm_add_ss(_mm_shuffle_ps(v36, v36, 0xaa), s1);
    float v38 = _mm_cvtss_f32(_mm_sqrt_ss(_mm_shuffle_ps(s2, s2, 0)));
    if (v38 == 0.0f) {
        v38 = kFallbackGravity;
    }

    world->unk330 = 0x7d7fffee;
    float c8 = DAT_1419f5578;
    float v40 = one / (v38 * kFloat_1p192093em7);
    float v5_f = (v30 * kFloat_2_copy2) * (v30 * kFloat_2_copy2);
    float v42 = v30 * v30;
    float v45 = (v30 * kFloat_4) * (v30 * kFloat_4);
    float v14_f = (v30 * kFloat_8) * (v30 * kFloat_8);
    float v9_f = v38 * kFloat_0p1;

    world->unk324 = v40;
    world->unk32C = one - ((v38 * 0.0f) * v40) * (world->unk3E0 * c8);
    world->unk328 = one / ((v38 * kFloat_1p192093em7) * v9_f);
    union {
        float f;
        int32_t i;
    } u5, u14;
    u5.f = v5_f;
    u14.f = v14_f;
    world->unk33C = (uint16_t)(u5.i >> 16);
    world->unk334 = v42;
    world->unk338 = v45;
    world->unk33E = (uint16_t)(u14.i >> 16);

    world->unk348 = one - ((v38 * 0.0f) * v40) * (world->unk3E0 * c8);
    world->unk340 = v40;
    world->unk344 = one / ((v38 * kFloat_1p192093em7) * v9_f);
    world->unk34C = 0x7d7fffee;
    world->unk350 = v42;
    world->unk354 = v45;
    world->unk358 = (uint16_t)(u5.i >> 16);
    world->unk35A = (uint16_t)(u14.i >> 16);

    float v46 = one / (v38 * kFloat_0p01_copy3);
    world->unk364 = one - ((v38 * DAT_1419f5584) * v46) * (world->unk3E0 * c8);
    world->unk35C = v46;
    world->unk360 = one / ((v38 * kFloat_0p01_copy3) * v9_f);
    world->unk368 = (world->unk3E0 * c8) * DAT_1419f558c;
    world->unk36C = v42;
    world->unk370 = v45;
    world->unk374 = (uint16_t)(u5.i >> 16);
    world->unk376 = (uint16_t)(u14.i >> 16);

    float v47 = one / (v38 * DAT_1419f557c);
    world->unk380 = one - ((v38 * kFloat_0p2_copy3) * v47) * (world->unk3E0 * c8);
    world->unk378 = v47;
    world->unk37C = one / ((v38 * DAT_1419f557c) * v9_f);
    world->unk384 = (world->unk3E0 * c8) * kFloat_5_copy2;
    world->unk388 = v42;
    world->unk38C = v45;
    world->unk390 = (uint16_t)(u5.i >> 16);
    world->unk392 = (uint16_t)(u14.i >> 16);

    float v48 = one / (v38 * kFloat_0p02);
    world->unk39C = one - ((v38 * kFloat_0p3) * v48) * (world->unk3E0 * c8);
    world->unk394 = v48;
    world->unk398 = one / ((v38 * kFloat_0p02) * v9_f);
    world->unk3A0 = (world->unk3E0 * c8) * str_UUU_2;
    world->unk3A4 = v42;
    world->unk3A8 = v45;
    world->unk3AC = (uint16_t)(u5.i >> 16);
    world->unk3AE = (uint16_t)(u14.i >> 16);

    char* v49 = (char*)cinfo->unk78;
    float v50 = one / (v38 * kFloat_0p025);
    world->unk3B8 = one - ((v38 * kFloat_0p4) * v50) * (world->unk3E0 * c8);
    world->unk3B0 = v50;
    world->unk3B4 = one / ((v38 * kFloat_0p025) * v9_f);
    world->unk3BC = (world->unk3E0 * c8) * kFloat_2p5;
    world->unk3C0 = v42;
    world->unk3C4 = v45;
    world->unk3C8 = (uint16_t)(u5.i >> 16);
    world->unk3CA = (uint16_t)(u14.i >> 16);

    if (v49) {
        hkReferencedObject_AddReference(v49);
    }
    RefObj* old78 = (RefObj*)self_->memoryWatchDog;
    if (old78) {
        hkReferencedObject_RemoveReference(old78);
    }
    uint8_t v52 = cinfo->unkEA;
    uint8_t v53 = cinfo->unkE8;
    *(char**)&self_->memoryWatchDog = v49;
    *(uint8_t*)&self_->wantSimulationIslands = v52;
    *(uint8_t*)&self_->wantDeactivation = v53;
    if (!v52 && v53) {
        *(uint8_t*)&self_->wantDeactivation = 0;
    }
    *(uint8_t*)&self_->processActionsInSingleThread = cinfo->processActionsInSingleThread;
    *(uint8_t*)&self_->allowIntegrationOfIslandsWithoutConstraintsInASeparateJob = cinfo->unkF1;

    char* p218 = (char*)hkThreadAlloc(0x218);
    char* pA0 = p218 ? hkpTypedBroadPhaseDispatcher_ctor(p218) : nullptr;
    *(char**)&self_->broadPhaseDispatcher = pA0;

    hkpPhantomBroadPhaseListener* pA8 = (hkpPhantomBroadPhaseListener*)hkThreadAlloc(0x18);
    (*(void**)pA8) = vtbl_1419f4f78;
    ((Struct_140b531c0_pA8*)pA8)->unk10 = vtbl_1419f4f98;
    *(uint32_t*)&pA8->memSizeAndFlags = 0x1ffff;
    *(char**)&self_->phantomBroadPhaseListener = (char*)pA8;

    Struct_140b531c0_pB0* pB0 = (Struct_140b531c0_pB0*)hkThreadAlloc(0x20);
    pB0->unk08 = 0x20;
    *(char**)&self_->entityEntityBroadPhaseListener = hkpEntityEntityBroadPhaseListener_ctor((char*)pB0, (char*)world);

    hkpBroadPhaseBorderListener* pB8 = (hkpBroadPhaseBorderListener*)hkThreadAlloc(0x18);
    (*(void**)pB8) = vtbl_1419f4fb8;
    ((Struct_140b531c0_pA8*)pB8)->unk10 = vtbl_1419f4fd8;
    *(uint32_t*)&pB8->memSizeAndFlags = 0x1ffff;
    *(char**)&self_->broadPhaseBorderListener = (char*)pB8;

    Struct_140b531c0_cA8* cA8 = (Struct_140b531c0_cA8*)self_->phantomBroadPhaseListener;
    *(char**)&self_->broadPhaseDispatcher->broadPhaseListeners[1][2] = cA8 ? (char*)&cA8->unk10 : nullptr;
    cA8 = (Struct_140b531c0_cA8*)self_->phantomBroadPhaseListener;
    *(char**)&self_->broadPhaseDispatcher->broadPhaseListeners[2][1] = cA8 ? (char*)&cA8->unk10 : nullptr;
    cA8 = (Struct_140b531c0_cA8*)self_->phantomBroadPhaseListener;
    *(char**)&self_->broadPhaseDispatcher->broadPhaseListeners[2][2] = cA8 ? (char*)&cA8->unk10 : nullptr;
    Struct_140b531c0_cB0* cB0 = (Struct_140b531c0_cB0*)self_->entityEntityBroadPhaseListener;
    *(char**)&self_->broadPhaseDispatcher->broadPhaseListeners[1][1] = cB0 ? (char*)&cB0->unk10 : nullptr;
    Struct_140b531c0_cB8* cB8 = (Struct_140b531c0_cB8*)self_->broadPhaseBorderListener;
    *(char**)&self_->broadPhaseDispatcher->broadPhaseListeners[1][3] = cB8 ? (char*)&cB8->unk10 : nullptr;
    cB8 = (Struct_140b531c0_cB8*)self_->broadPhaseBorderListener;
    *(char**)&self_->broadPhaseDispatcher->broadPhaseListeners[3][1] = cB8 ? (char*)&cB8->unk10 : nullptr;
    cB8 = (Struct_140b531c0_cB8*)self_->broadPhaseBorderListener;
    *(char**)&self_->broadPhaseDispatcher->broadPhaseListeners[2][3] = cB8 ? (char*)&cB8->unk10 : nullptr;
    cB8 = (Struct_140b531c0_cB8*)self_->broadPhaseBorderListener;
    *(char**)&self_->broadPhaseDispatcher->broadPhaseListeners[3][2] = cB8 ? (char*)&cB8->unk10 : nullptr;
    cB8 = (Struct_140b531c0_cB8*)self_->broadPhaseBorderListener;
    *(char**)&self_->broadPhaseDispatcher->broadPhaseListeners[3][3] = cB8 ? (char*)&cB8->unk10 : nullptr;

    Struct_140b531c0_p18* p18 = (Struct_140b531c0_p18*)hkThreadAlloc(0x18);
    p18->unk08 = 0x18;
    char* defaultContactMgrFactory = hkpSimpleConstraintContactMgr_Factory_ctor((char*)p18, (char*)world);

    hkpCollisionDispatcher* p2990 = (hkpCollisionDispatcher*)hkThreadAlloc(0x2990);
    p2990->memSizeAndFlags = 0x2990;
    *(char**)&self_->collisionDispatcher = hkpCollisionDispatcher_ctor(p2990, (void*)GetGlobal_3cbd0, defaultContactMgrFactory);
    hkReferencedObject_RemoveReference((RefObj*)defaultContactMgrFactory);

    char* v86 = (char*)cinfo->unk58;
    if (v86) {
        *(char**)&self_->collisionFilter = v86;
        hkReferencedObject_AddReference(v86);
        hkpCollisionFilter* d0 = self_->collisionFilter;
        ((void (*)(hkpCollisionFilter*, char*))(*(const hkpCollisionFilter_vtbl**)d0)->init)(d0, (char*)world);
    } else {
        hkpNullCollisionFilter* p48 = (hkpNullCollisionFilter*)hkThreadAlloc(0x48);
        p48->memSizeAndFlags = 0x48;
        hkpCollisionFilter_ctor((char*)p48);
        (*(void**)p48) = vtbl_1419e6920;
        ((Struct_140b531c0_p48*)p48)->unk10 = vtbl_1419e6948;
        ((Struct_140b531c0_p48*)p48)->unk18 = vtbl_1419e6960;
        ((Struct_140b531c0_p48*)p48)->unk20 = vtbl_1419e6988;
        ((Struct_140b531c0_p48*)p48)->unk28 = vtbl_1419e69a0;
        p48->type = 1;
        *(char**)&self_->collisionFilter = (char*)p48;
    }

    char* v90 = (char*)cinfo->unk60;
    if (v90) {
        *(char**)&self_->convexListFilter = v90;
        hkReferencedObject_AddReference(v90);
    } else {
        hkpDefaultConvexListFilter* p10 = (hkpDefaultConvexListFilter*)hkThreadAlloc(0x10);
        *(uint32_t*)&p10->memSizeAndFlags = 0x1ffff;
        (*(void**)p10) = vtbl_1419e6888;
        *(char**)&self_->convexListFilter = (char*)p10;
    }

    Struct_140b531c0_v96* v96 = (Struct_140b531c0_v96*)hkThreadAlloc(0xa0);
    if (v96) {
        v96->unk0C = 0;
        v96->unk78 = 0;
    } else {
        v96 = nullptr;
    }
    float v97 = cinfo->unk54;
    int8_t v98 = (int8_t)cinfo->unk84;
    *(char**)&self_->collisionInput = (char*)v96;
    v96->unk08 = 0;
    v96->collisionDispatcher = self_->collisionDispatcher;
    v96->unk10 = v97;
    v96->collisionFilter = (void*)self_->collisionFilter;
    v96->convexListFilter = (void*)self_->convexListFilter;
    self_->contactPointGeneration = v98;
    v96->unk89 = cinfo->unk85;

    uint32_t* v101 = (uint32_t*)hkThreadAlloc(0x10);
    if (v101) {
        v101[0] = 0x3c23d70a;
        v101[1] = 0x14;
    }
    __m128 v103 = _mm_sub_ps(v13, v12);
    v96->unk90 = v101;
    *(float*)v101 = cinfo->unkAC;
    *(uint32_t*)&((Struct_140b531c0_unk90*)v96->unk90)->unk04 = cinfo->unkB0;
    v96->unk88 = cinfo->unkA9;
    v96->unk28 = 0;
    v96->unk70 = (char*)((Struct_140b531c0_unk00*)v96->collisionDispatcher)->unk2790;
    v96->unk60 = 0;
    v96->unk68 = 0;

    __m128 v105 = _mm_shuffle_ps(v103, _mm_unpackhi_ps(v103, kVec4_1_copy3), 0xc4);
    __m128 v106 = _mm_rcp_ps(v105);
    __m128 v107 = _mm_mul_ps(_mm_sub_ps(_mm_add_ps(v106, v106), _mm_mul_ps(_mm_mul_ps(v106, v105), v106)), DAT_1419f55a0);
    *(__m128*)((Struct_140b531c0_v96_2*)v96)->unk50 = v107;
    __m128 v108 = _mm_xor_ps(v12, kMask_AllS);
    *(__m128*)((Struct_140b531c0_v96_2*)v96)->unk30 = v108;
    *(__m128*)((Struct_140b531c0_v96_2*)v96)->unk40 = _mm_add_ps(_mm_mul_ps(DAT_1419f5590, v103), v108);
    __m128 zero = _mm_setzero_ps();
    *(__m128*)((Struct_140b531c0_v96_2*)v96)->unk50 = _mm_shuffle_ps(v107, _mm_unpackhi_ps(v107, zero), 0xc4);
    __m128 m30 = *(__m128*)((Struct_140b531c0_v96_2*)v96)->unk30;
    *(__m128*)((Struct_140b531c0_v96_2*)v96)->unk30 = _mm_shuffle_ps(m30, _mm_unpackhi_ps(m30, zero), 0xc4);
    __m128 m40 = *(__m128*)((Struct_140b531c0_v96_2*)v96)->unk40;
    *(__m128*)((Struct_140b531c0_v96_2*)v96)->unk40 = _mm_shuffle_ps(m40, _mm_unpackhi_ps(m40, zero), 0xc4);

    hkpBroadPhase* bp88 = (hkpBroadPhase*)self_->broadPhase;
    bp88->set32BitOffsetAndScale((void*)((Struct_140b531c0_v96_2*)v96)->unk30, (void*)((Struct_140b531c0_v96_2*)v96)->unk40, (void*)((Struct_140b531c0_v96_2*)v96)->unk50);
    hkWorld_setupContactMgrFactories(world, self_->collisionDispatcher);

    int8_t v109 = (int8_t)cinfo->unkE9;
    if (DAT_143265220) {
        v109 = 3;
    }
    self_->minDesiredIslandSize = 0;
    world->unk178 = v109;
    switch (v109) {
    case 1:
        *(void**)&self_->simulation = DAT_143265228(world);
        break;
    case 2:
        *(void**)&self_->simulation = DAT_143265230(world);
        break;
    case 3: {
        void* cs1 = hkThreadAlloc(0x28);
        if (cs1) cs1 = hkCriticalSection_ctor(cs1, 0xfa0);
        *(void**)&self_->modifyConstraintCriticalSection = cs1;
        void* cs2 = hkThreadAlloc(0x28);
        if (cs2) cs2 = hkCriticalSection_ctor(cs2, 0xfa0);
        *(void**)&self_->propertyMasterLock = cs2;
        *(void**)&self_->simulation = DAT_143265238(world);
        self_->minDesiredIslandSize = cinfo->minDesiredIslandSize;
        break;
    }
    }

    void* cs3 = hkThreadAlloc(0x28);
    if (cs3) cs3 = hkCriticalSection_ctor(cs3, 0xfa0);
    *(void**)&self_->islandDirtyListCriticalSection = cs3;
    self_->simulation->frameMarkerPsiSnap = cinfo->frameMarkerPsiSnap;

    __m128 g2 = _mm_mul_ps(*(__m128*)&world->unk20, *(__m128*)&world->unk20);
    __m128 gs1 = _mm_add_ss(_mm_shuffle_ps(g2, g2, 0x55), g2);
    __m128 gs2 = _mm_add_ss(_mm_shuffle_ps(g2, g2, 0xaa), gs1);
    float v121 = _mm_cvtss_f32(_mm_sqrt_ss(_mm_shuffle_ps(gs2, gs2, 0)));
    if (v121 == 0.0f) {
        v121 = kFallbackGravity;
    }

    struct RegConfig {
        float f0, f1, f2, f3, f4, f5, f6, f7;
        uint32_t u8, u9;
        bool b0, b1, b2;
        uint8_t b3;
    } regCfg;

    float v203 = cinfo->unkD8;
    float v204 = cinfo->unkDC;
    float v205 = cinfo->unkE0;
    float v206 = cinfo->unkE4;
    hkpProcessCollisionInput* v126 = self_->collisionInput;
    float v174 = cinfo->unk70;
    __int64 v128 = *(__int64*)&self_->collisionDispatcher;

    regCfg.f0 = v121;
    self_->numToisTillAllowedPenetrationSimplifiedToi = v203;
    self_->numToisTillAllowedPenetrationToi = v204;
    self_->numToisTillAllowedPenetrationToiHigher = v205;
    self_->numToisTillAllowedPenetrationToiForced = v206;
    regCfg.f1 = v126->tolerance;
    regCfg.b0 = v109 >= 2;
    regCfg.b1 = v98 == 2;
    regCfg.f2 = v174;
    regCfg.f3 = cinfo->unk68;
    regCfg.f4 = v203;
    regCfg.b2 = v98 >= 1;
    regCfg.f5 = v204;
    regCfg.f6 = v205;
    regCfg.f7 = v206;
    regCfg.u8 = 0x30001;
    regCfg.u9 = 0x50004;
    regCfg.b3 = v29;
    hkpWorld_InitCollisionInputFromCinfo(v128, (__int64)&regCfg);

    *(char**)&self_->collisionInput->collisionQualityInfo = (char*)&self_->collisionDispatcher->collisionQualityInfo[1].keepContact;

    hkpSimulationIsland* pB8_1 = (hkpSimulationIsland*)hkThreadAlloc(0xb8);
    pB8_1->memSizeAndFlags = 0xb8;
    hkpSimulationIsland* v132 = hkpSimulationIsland_ctor(pB8_1, (char*)world);
    *(char**)&self_->fixedIsland = (char*)v132;
    v132->storageIndex = 0xffff;
    *(uint8_t*)&self_->fixedIsland->activeMark &= 0xf3;
    *(uint8_t*)&self_->fixedIsland->activeMark &= 0xfc;

    if (!*(uint8_t*)&self_->wantSimulationIslands) {
        hkpSimulationIsland* pB8_2 = (hkpSimulationIsland*)hkThreadAlloc(0xb8);
        pB8_2->memSizeAndFlags = 0xb8;
        hkpSimulationIsland* v135 = hkpSimulationIsland_ctor(pB8_2, (char*)world);
        if ((*(clib::hkArray*)&self_->activeSimulationIslands).size == ((*(clib::hkArray*)&self_->activeSimulationIslands).capacityAndFlags & 0x3fffffff)) {
            hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)&world->unk40, 8);
        }
        ((char**)((*(clib::hkArray*)&self_->activeSimulationIslands).data))[((*(clib::hkArray*)&self_->activeSimulationIslands).size)++] = (char*)v135;
        v135->storageIndex = 0;
    }

    alignas(16) char bodyCinfo[0xe0];
    hkpRigidBodyCinfo_ctor(bodyCinfo);
    *(uint8_t*)&((Struct_140b531c0_bodyCinfo*)bodyCinfo)->unkCC = 5;
    *(uint32_t*)&((Struct_140b531c0_bodyCinfo*)bodyCinfo)->unkA0 = 0;
    hkpRigidBody* p2d0 = (hkpRigidBody*)hkThreadAlloc(0x2d0);
    p2d0->memSizeAndFlags = 0x2d0;
    char* v138 = p2d0->ctor(bodyCinfo);
    *(char**)&self_->fixedRigidBody = v138;
    self_->addEntity((long long*)v138, 1);
    hkReferencedObject_RemoveReference((RefObj*)self_->fixedRigidBody);

    int8_t v139 = (int8_t)cinfo->unk28;
    world->unk2B0 = 0;
    world->unk2B4 = 0x3c888889;
    world->unk2B8 = 0x3c888889;
    world->unk2BC = 0x426fffff;
    *(char**)&self_->collisionInput->dynamicsInfo = (char*)&world->unk2B0;
    if (v139 == 3) {
        *(uint64_t*)&self_->broadPhaseBorder = 0;
    } else {
        hkpBroadPhaseBorder* p78 = (hkpBroadPhaseBorder*)hkThreadAlloc(0x78);
        uint8_t v142 = cinfo->unk29;
        p78->memSizeAndFlags = 0x78;
        *(char**)&self_->broadPhaseBorder = hkpBroadPhaseBorder_ctor(p78, (char*)world, (int)v139, (unsigned int)v142);
    }

    Struct_140b531c0_p18_2* p18_2 = (Struct_140b531c0_p18_2*)hkThreadAlloc(0x18);
    p18_2->unk08 = 0x18;
    char* v145 = hkpDefaultWorldMaintenanceMgr_ctor((char*)p18_2);
    *(char**)&self_->maintenanceMgr = v145;
    (*(void (**)(char*, char*))(*(char**)v145 + 0x18))(v145, (char*)world);

    if (cinfo->unkF8) {
        hkpWorldExtension_requireExtension_hkpCollisionCallbackUtil(world);
    }

    if (cinfo->unk50 && DAT_143265338) {
        *(void**)&self_->kdTreeManager = DAT_143265338(world, 0);
        *(uint8_t*)&self_->autoUpdateTree = cinfo->autoUpdateTree;
    } else if (cinfo->unk51 && DAT_143265330) {
        *(void**)&self_->kdTreeManager = DAT_143265330(world, (int)(int8_t)cinfo->unk52, 0.0f);
        *(uint8_t*)&self_->autoUpdateTree = cinfo->autoUpdateTree;
    } else {
        *(uint64_t*)&self_->kdTreeManager = 0;
    }

    if (v109 != 3) {
        hkMultiThreadCheck_disableChecks((char*)&world->unk114);
    }

    Struct_140b531c0* v149 = (Struct_140b531c0*)hkThreadAlloc(0x170);
    if (v149) {
        memset(v149, 0, 0x170);
        v149->unkBC = 0;
        v149->unk128 = 0;
    } else {
        v149 = nullptr;
    }
    RefObj* v150 = (RefObj*)cinfo->unk78;
    *(char**)&self_->multithreadedSimulationJobData = (char*)v149;
    if (v150) {
        hkReferencedObject_RemoveReference(v150);
    }
    if (v90) {
        hkReferencedObject_RemoveReference((RefObj*)v90);
    }
    if (v86) {
        hkReferencedObject_RemoveReference((RefObj*)v86);
    }
    return (char*)world;
}
