// name: hkbWorld::allocateWorkingData  // src: HAVOK_SDK (declared in hkbWorld.h (deltaTime); makes contexts, generator outputs and the per-character tables for a step)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140ada580: builds the per-actor pose/anim node table from TLS-pool allocations.
#include "types/hkMemoryRouter.h"
#include "types/Struct_140ada580.h"
#include "types/Struct_140ad9980.h"
#include <windows.h>
#include <stdint.h>
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names
#include "types/hkbContext.h"

namespace {
// Struct_140ada580_reloadedDriver: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140ada580_reloadedDriver {
    unsigned char _pad_0[0x40];
    char* skeleton;  // 40  src: GUESS (medium)
};
}

namespace {
// Struct_140ada580_unk140_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140ada580_unk140_b {
    unsigned char _pad_0[0x20];
    long long sharedEventQueue;  // 20  src: GUESS (low) (field of hkbContext)
};
}

namespace {
// Struct_140ada580_x40: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140ada580_x40 {
    unsigned char _pad_0[0x30];
    int boneCount;  // 30  src: GUESS (medium)
};
}

namespace {
// Struct_140ada580_a0_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140ada580_a0_el {
    unsigned char unk00[0x10];  // 00
};
}

namespace {
// Struct_140ada580_offset: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140ada580_offset {
    unsigned char _pad_0[0x58];
    char* behaviorGraph;  // 58  src: GUESS (medium)
};
}

namespace {
// Struct_140ada580_unk10: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140ada580_unk10 {
    unsigned char _pad_0[0x7A];
    signed char unk7A;  // 7A
};
}

namespace {
// Struct_140ada580_unk08_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ada580_unk08_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_140ada580_unk08_el) == 0x10, "Struct_140ada580_unk08_el layout");
}

namespace {
// Struct_140ada580_unk00_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ada580_unk00_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x48];
};
static_assert(sizeof(Struct_140ada580_unk00_el) == 0x50, "Struct_140ada580_unk00_el layout");
}

namespace {
// Struct_140ada580_unk98: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ada580_unk98 {
    unsigned char _pad_0[0x38];
    int unk38;  // 38
};
static_assert(sizeof(Struct_140ada580_unk98) == 0x3C, "Struct_140ada580_unk98 layout");
}

namespace {
// Struct_140ada580_unk140: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ada580_unk140 {
    unsigned char _pad_0[0x8];
    long long generatorOutputs;                    // 08  src: GUESS (medium)
    long long jobs;                    // 10  src: GUESS (medium)
    long long lock;                    // 18  src: GUESS (medium)
    int characterCount;                          // 20  src: GUESS (medium)
    float deltaTime;                        // 24  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ada580_unk140) == 0x28, "Struct_140ada580_unk140 layout");
}

namespace {
// Struct_140ada580_unk98_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ada580_unk98_2 {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
};
static_assert(sizeof(Struct_140ada580_unk98_2) == 0xC, "Struct_140ada580_unk98_2 layout");
}

namespace {
// Struct_140ada580_ob: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ada580_ob {
    unsigned char _pad_0[0x20];
    int characterCount;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ada580_ob) == 0x24, "Struct_140ada580_ob layout");
}

namespace {
// Struct_140ada580_v17: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ada580_v17 {
    unsigned char _pad_0[0x12C];
    char isActive;  // 12C  src: GUESS (low) (field of hkbBehaviorGraph)
};
static_assert(sizeof(Struct_140ada580_v17) == 0x12D, "Struct_140ada580_v17 layout");
}

namespace {
// Struct_140ada580_v19: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ada580_v19 {
    unsigned char _pad_0[0x18];
    int unk18;  // 18
};
static_assert(sizeof(Struct_140ada580_v19) == 0x1C, "Struct_140ada580_v19 layout");
}

namespace {
// Struct_140ada580_v20: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ada580_v20 {
    unsigned char _pad_0[0x38];
    char* unk38;  // 38
};
static_assert(sizeof(Struct_140ada580_v20) == 0x40, "Struct_140ada580_v20 layout");
}

namespace {
// Struct_140ada580_v54: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ada580_v54 {
    unsigned char _pad_0[0x98];
    Struct_140ada580_unk98_2* activeNodes;  // 98  src: GUESS (low) (field of hkbBehaviorGraph)
};
static_assert(sizeof(Struct_140ada580_v54) == 0xA0, "Struct_140ada580_v54 layout");
}

namespace {
// Struct_140ada580_w: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ada580_w {
    unsigned char _pad_0[0x98];
    Struct_140ada580_unk98* unk98;  // 98
};
static_assert(sizeof(Struct_140ada580_w) == 0xA0, "Struct_140ada580_w layout");
}

namespace {
// Struct_140ada580_rp: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ada580_rp {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
    unsigned char _pad_14[0x4];
    long long unk18;  // 18
    unsigned char _pad_20[0x8];
    long long unk28;  // 28
};
static_assert(sizeof(Struct_140ada580_rp) == 0x30, "Struct_140ada580_rp layout");
}

namespace {
// Struct_140ada580_t6: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ada580_t6 {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
    unsigned char _pad_14[0x4];
    long long unk18;                    // 18
    unsigned long long unk20;           // 20
};
static_assert(sizeof(Struct_140ada580_t6) == 0x28, "Struct_140ada580_t6 layout");
}

namespace {
// Struct_140ada580_tl: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ada580_tl {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
    unsigned char _pad_14[0x4];
    long long unk18;                    // 18
    unsigned long long unk20;           // 20
};
static_assert(sizeof(Struct_140ada580_tl) == 0x28, "Struct_140ada580_tl layout");
}

namespace {
// Struct_140ada580_v16: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ada580_v16 {
    unsigned char _pad_0[0x50];
    Struct_140ada580_v20* setup;        // 50  src: GUESS (low)
    Struct_140ada580_v17* behaviorGraph;        // 58  src: GUESS (medium)
    unsigned char _pad_60[0x8];
    Struct_140ada580_v19* unk68;  // 68
};
static_assert(sizeof(Struct_140ada580_v16) == 0x70, "Struct_140ada580_v16 layout");
}

namespace {
// Struct_140ada580_v18: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ada580_v18 {
    unsigned char _pad_0[0x20];
    long long animationSkeleton;  // 20  src: GUESS (medium)
    unsigned char _pad_28[0x10];
    void* unk38;                        // 38
    Struct_140ada580_w* characterData;          // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ada580_v18) == 0x48, "Struct_140ada580_v18 layout");
}

namespace {
// Struct_140ada580_v39: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ada580_v39 {
    unsigned char _pad_0[0x20];
    short lodLevel;  // 20  src: GUESS (medium)
    unsigned char _pad_22[0xE];
    long long ragdollDriver;  // 30  src: GUESS (medium)
    unsigned char _pad_38[0x18];
    void* setup;                        // 50  src: GUESS (medium)
    void* behaviorGraph;                        // 58  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ada580_v39) == 0x60, "Struct_140ada580_v39 layout");
}

namespace {
// Struct_140ada580_v41_unk20: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140ada580_v41::unk20; class not known)
struct Struct_140ada580_v41_unk20 {
    unsigned char _pad_0[0x30];
    int unk30;  // 30
};
static_assert(sizeof(Struct_140ada580_v41_unk20) == 0x34, "Struct_140ada580_v41_unk20 layout");
}

namespace {
// Struct_140ada580_v41_unk40: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140ada580_v41::unk40; class not known)
struct Struct_140ada580_v41_unk40 {
    unsigned char _pad_0[0x70];
    char* unk70;  // 70
    unsigned char _pad_78[0x34];
    short unkAC;                        // AC
    short unkAE;                        // AE
};
static_assert(sizeof(Struct_140ada580_v41_unk40) == 0xB0, "Struct_140ada580_v41_unk40 layout");
}

namespace {
// Struct_140ada580_v41: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ada580_v41 {
    unsigned char _pad_0[0x20];
    Struct_140ada580_v41_unk20* animationSkeleton;  // 20  src: GUESS (medium)
    unsigned char _pad_28[0x18];
    Struct_140ada580_v41_unk40* characterData;  // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ada580_v41) == 0x48, "Struct_140ada580_v41 layout");
}

namespace {
// Struct_140ada580_v53: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ada580_v53 {
    long long stackEntries;                    // 00  src: GUESS (low)
    int stackCount;                          // 08  src: GUESS (low)
    int stackCapacity;                          // 0C  src: GUESS (low)
    long long stackStorage;                    // 10  src: GUESS (low)
    int stackStorageCapacity;                          // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
    long long nodeOutputs;                    // 20  src: GUESS (medium)
    int nodeOutputCount;                          // 28  src: GUESS (medium)
    int nodeOutputCapacity;                          // 2C  src: GUESS (medium)
    void* nodeOutputStorage;                        // 30  src: GUESS (medium)
    int nodeCount;                          // 38  src: GUESS (medium)
    unsigned char _pad_3C[0x4];
    void* behaviorGraph;                        // 40  src: GUESS (medium)
    void* jobTable;                        // 48  src: GUESS (low)
    void* generatorOutput;                        // 50  src: GUESS (medium)
    long long unk58;                    // 58
    long long unk60;                    // 60
    long long unk68;                    // 68
    long long unk70;                    // 70
    short unk78;                        // 78
    short unk7A;                        // 7A
    unsigned char _pad_7C[0x4];
};
static_assert(sizeof(Struct_140ada580_v53) == 0x80, "Struct_140ada580_v53 layout");
}

namespace {
// Struct_140ada580_val: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ada580_val {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
    unsigned char _pad_14[0x4];
    long long unk18;                    // 18
    unsigned long long unk20;           // 20
};
static_assert(sizeof(Struct_140ada580_val) == 0x28, "Struct_140ada580_val layout");
}

struct Lifo;
struct ArrData;

extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);
extern "C" unsigned int DAT_14325a844;
extern "C" char DAT_1420bce08[];

extern "C" void* hkLifoAllocator_allocateFromNewSlab(Lifo* self, int n0);  // 140aa31a0
extern "C" void hkArrayUtil_reserve(void*** alloc, ArrData* d, int count, int elemSize);  // 140aa36f0
extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" void hkString_memSet(char* a, char* b, char* c);  // 140aa5f90
extern "C" void* hkCriticalSection_ctor(void* cs, unsigned long spin);  // 140aa9b80
extern "C" unsigned long long hkbRagdollDriver_getRagdoll(char* a);  // 140ac6cb0
extern "C" char* hkbContext_ctor(char* a, char* b, char* c, char* d, unsigned long long e);  // 140acae30
extern "C" void** hkbGeneratorOutput_hkbGeneratorOutput_ForSkeleton(void** self, unsigned a, unsigned b, unsigned c, unsigned d, int count, unsigned e);  // 140ad8310
extern "C" int hkbBehaviorGraph_getNumAttributes(char* p);  // 140acd730
extern "C" long long hkLifoAllocator_slowBlockFree(char* self, long long p, int n);  // 140aa3430

namespace {
__forceinline void* tls_alloc(char* tls, unsigned n) {
    char* obj = *(char**)&((hkMemoryRouter*)tls)->heap;
    return (*(void* (**)(void*, unsigned))(*(char**)obj + 8))(obj, n);
}
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140ada580(Struct_140ad9980* self, float deltaTime) {
    int unk28 = self->characterCount;
    long long offset = 0;
    // retail: ONE hkArray {data, size, capacityAndFlags} at rsp0-0x68 (sub_140aa3780 reads size / capacity through &charList)
    struct {
        long long data;
        int size;
        int cap;
    } arr72;
    long long& charList = arr72.data;
    int& reloadedSize = arr72.size;
    int& capacity = arr72.cap;
    reloadedSize = 0;
    charList = 0;
    capacity = 0x80000000u;
    int totalCharacters = unk28;
    int curReloadedSize;

    if (unk28) {
        hkMemoryRouter* val = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        int charBytes = (8 * unk28 + 0x7F) & 0xFFFFFF80;
        long long current = (long long)val->stack.cur;
        unsigned long long newCurrent = (unsigned long long)current + (unsigned)charBytes;
        if (charBytes > val->stack.slabSize || newCurrent > (unsigned long long)val->stack.end) {
            charList = (long long)hkLifoAllocator_allocateFromNewSlab((Lifo*)val, charBytes);
        } else {
            *(long long*)&val->stack.cur = newCurrent;
            charList = current;
        }
    } else {
        charList = 0;
    }

    unsigned curCapacity = (unsigned)unk28 | 0x80000000u;
    long long copy = charList;
    char unk15B = self->simulationState;
    capacity = curCapacity;

    if (((unk15B - 1) & 0xFD) != 0) {
        int scanIndex = 0;
        if (self->characterCount > 0) {
            long long scanOffset = 0;
            do {
                long long unk20 = (long long)self->unk20;
                Struct_140ada580_v16* scannedCharacter = (Struct_140ada580_v16*)*(char**)(unk20 + scanOffset);
                Struct_140ada580_v17* unk58 = scannedCharacter->behaviorGraph;
                bool take = false;
                if (unk58) {
                    Struct_140ada580_v18* unk50 = (Struct_140ada580_v18*)scannedCharacter->setup;
                    if (unk50->animationSkeleton && unk58->isActive) {
                        Struct_140ada580_w* w = unk50->characterData;
                        if (w->unk98->unk38 == 0) {
                            take = true;
                        } else {
                            Struct_140ada580_v19* unk68 = scannedCharacter->unk68;
                            if (!unk68) {
                                Struct_140ada580_v20* setup = scannedCharacter->setup;
                                unk68 = (Struct_140ada580_v19*)(setup ? setup->unk38 : 0);
                            }
                            if (unk68->unk18) take = true;
                        }
                    }
                }
                if (take) {
                    if (reloadedSize == (int)(curCapacity & 0x3FFFFFFF)) {
                        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)&charList, 8);
                    }
                    ((long long*)charList)[reloadedSize] = *(long long*)(unk20 + scanOffset);
                    curCapacity = capacity;
                    ++reloadedSize;
                }
                ++scanIndex;
                scanOffset += 8;
            } while (scanIndex < self->characterCount);
        }
    }

    {
        char* t = (char*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        Struct_140ada580_ob* ob = (Struct_140ada580_ob*)tls_alloc(t, 0x28);
        int unk20 = reloadedSize;
        self->workingData = ob;
        ob->characterCount = unk20;
        ((Struct_140ada580_unk140*)self->workingData)->deltaTime = deltaTime;
    }
    {
        char* t = (char*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        char* cs = (char*)tls_alloc(t, 0x28);
        long long unk18 = cs ? (long long)hkCriticalSection_ctor(cs, 0) : 0;
        ((Struct_140ada580_unk140*)self->workingData)->lock = unk18;
    }

    if (((Struct_140ada580_unk140*)self->workingData)->characterCount) {
        int savedReloadedSize = reloadedSize;
        hkMemoryRouter* t3 = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        long long contexts = (long long)tls_alloc((char*)t3, 0x50 * savedReloadedSize);
        int contextIndex = 0;
        *(long long*)self->workingData = contexts;
        int liveCount = reloadedSize;
        if (reloadedSize > 0) {
            long long contextOffset = 0;
            long long characterOffset = 0;
            do {
                char* contextMemory = (char*)&((hkbContext*)(*(char**)(self->workingData)))[contextIndex];
                if (contextMemory)
                    hkbContext_ctor(contextMemory, (char*)*(long long*)(characterOffset + charList),
                                    (char*)self->unk138,
                                    (char*)self->unk130, 0);
                ++contextIndex;
                characterOffset += 8;
                ((Struct_140ada580_unk140_b*)((char*)(*(char**)(self->workingData)) + contextOffset))->sharedEventQueue = (long long)self->sharedEventQueue;
                contextOffset += 0x50;
                liveCount = reloadedSize;
            } while (contextIndex < reloadedSize);
        }

        hkMemoryRouter* t4 = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        int outputIndex = 0;
        ((Struct_140ada580_unk140*)self->workingData)->generatorOutputs = (long long)tls_alloc((char*)t4, 0x10 * liveCount);
        int activeCount = reloadedSize;
        if (reloadedSize > 0) {
            long long outputOffset = 0;
            do {
                Struct_140ada580_v39* activeCharacter = (Struct_140ada580_v39*)*(long long*)(charList + outputOffset);
                short unk20 = activeCharacter->lodLevel;
                Struct_140ada580_v41* unk50 = (Struct_140ada580_v41*)activeCharacter->setup;
                int unk30;
                if (unk20 == (short)-1)
                    unk30 = unk50->animationSkeleton->unk30;
                else
                    unk30 = ((int*)unk50->characterData->unk70)[unk20];
                long long ragdollDriver = activeCharacter->ragdollDriver;
                int numRagdollPoses;
                if (ragdollDriver && hkbRagdollDriver_getRagdoll((char*)ragdollDriver)) {
                    long long reloadedDriver = activeCharacter->ragdollDriver;
                    if (reloadedDriver)
                        numRagdollPoses = ((Struct_140ada580_x40*)(((Struct_140ada580_reloadedDriver*)(hkbRagdollDriver_getRagdoll((char*)reloadedDriver)))->skeleton))->boneCount;
                    else
                        numRagdollPoses = 0;
                } else {
                    numRagdollPoses = 0;
                }
                int numAttributes = hkbBehaviorGraph_getNumAttributes((char*)activeCharacter->behaviorGraph);
                char* outputMemory = (char*)&((Struct_140ada580_a0_el*)(((Struct_140ada580_unk140*)self->workingData)->generatorOutputs))[outputIndex];
                if (outputMemory)
                    hkbGeneratorOutput_hkbGeneratorOutput_ForSkeleton((void**)outputMemory, unk30, numRagdollPoses, numAttributes,
                                                                      (unsigned)(int)unk50->characterData->unkAC,
                                                                      0x15,
                                                                      (unsigned)(int)unk50->characterData->unkAE);
                activeCount = reloadedSize;
                ++outputIndex;
                outputOffset += 8;
            } while (outputIndex < reloadedSize);
        }

        hkMemoryRouter* t5 = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        int jobIndex = 0;
        ((Struct_140ada580_unk140*)self->workingData)->jobs = (long long)tls_alloc((char*)t5, activeCount << 7);
        int v51_init = 0;
        (void)v51_init;
        curReloadedSize = reloadedSize;
        if (reloadedSize > 0) {
            long long jobOffset = 0;
            offset = 0;
            do {
                Struct_140ada580* unk140 = (Struct_140ada580*)self->workingData;
                Struct_140ada580_v53* jobData = (Struct_140ada580_v53*)(jobOffset + (long long)unk140->unk10);
                if (jobData) {
                    Struct_140ada580_v54* unk40 = (Struct_140ada580_v54*)((Struct_140ada580_offset*)(*(long long*)(charList + offset)))->behaviorGraph;
                    char* unk00 = (char*)((Struct_140ada580_unk08_el*)unk140->unk08)[jobIndex].unk00;
                    char* jobTable = (char*)((Struct_140ada580_unk00_el*)unk140->contexts)[jobIndex].unk00;
                    jobData->stackEntries = 0;
                    jobData->stackCount = 0;
                    char* unk50 = unk00;
                    jobData->stackCapacity = 0x80000000u;
                    jobData->stackStorageCapacity = 0xA;
                    hkMemoryRouter* tl = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
                    long long current = (long long)tl->stack.cur;
                    unsigned long long newJobCurrent = (unsigned long long)current + 0x80;
                    if (tl->stack.slabSize < 0x80 || newJobCurrent > (unsigned long long)tl->stack.end)
                        current = (long long)hkLifoAllocator_allocateFromNewSlab((Lifo*)tl, 0x80);
                    else
                        *(long long*)&tl->stack.cur = newJobCurrent;
                    jobData->stackEntries = current;
                    jobData->stackCapacity = 0x8000000Au;
                    jobData->stackStorage = current;
                    int unk08 = unk40->activeNodes->unk08;
                    jobData->nodeOutputs = 0;
                    jobData->nodeOutputCount = 0;
                    jobData->nodeOutputCapacity = 0x80000000u;
                    jobData->nodeCount = unk08;
                    long long unk20;
                    if (unk08) {
                        hkMemoryRouter* t6 = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
                        int allocBytes = (8 * unk08 + 0x7F) & 0xFFFFFF80;
                        long long reloadedCurrent = (long long)t6->stack.cur;
                        unsigned long long newBlockCurrent = (unsigned long long)reloadedCurrent + (unsigned)allocBytes;
                        if (allocBytes > t6->stack.slabSize || newBlockCurrent > (unsigned long long)t6->stack.end) {
                            unk20 = (long long)hkLifoAllocator_allocateFromNewSlab((Lifo*)t6, allocBytes);
                        } else {
                            *(long long*)&t6->stack.cur = newBlockCurrent;
                            unk20 = reloadedCurrent;
                        }
                    } else {
                        unk20 = 0;
                    }
                    jobData->nodeOutputCapacity = unk08 | (int)0x80000000u;
                    jobData->nodeOutputs = unk20;
                    *(long long*)&jobData->nodeOutputStorage = unk20;
                    int unk38 = jobData->nodeCount;
                    jobData->jobTable = jobTable;
                    jobData->generatorOutput = unk50;
                    jobData->unk78 = -1;
                    jobData->behaviorGraph = unk40;
                    jobData->unk58 = 0;
                    jobData->unk60 = 0;
                    jobData->unk68 = 0;
                    jobData->unk70 = 0;
                    jobData->unk7A = 0x101;
                    int eventCapacity = jobData->nodeOutputCapacity & 0x3FFFFFFF;
                    if (eventCapacity < unk38) {
                        int doubledCapacity = 2 * eventCapacity;
                        int jobCap = unk38;
                        if (unk38 < doubledCapacity) jobCap = doubledCapacity;
                        hkArrayUtil_reserve((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)&jobData->nodeOutputs, jobCap, 8);
                    }
                    jobData->nodeOutputCount = unk38;
                    unsigned n8 = (unsigned)(unk40->activeNodes)->unk08 << 3;
                    hkString_memSet((char*)jobData->nodeOutputStorage, 0, (char*)(uintptr_t)n8);
                }
                ++jobIndex;
                offset += 8;
                *(char*)&((Struct_140ada580_unk10*)((char*)(((Struct_140ada580_unk140*)self->workingData)->jobs) + jobOffset))->unk7A = 0;
                jobOffset += 0x80;
                curReloadedSize = reloadedSize;
            } while (jobIndex < reloadedSize);
        }
    } else {
        curReloadedSize = reloadedSize;
    }

    long long copyBase = copy;
    if (copy == charList) curReloadedSize = 0;
    reloadedSize = curReloadedSize;
    int maskedBits = (8 * totalCharacters + 0x7F) & 0xFFFFFF80;
    hkMemoryRouter* rp = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    int trimBytes = (maskedBits + 0xF) & 0xFFFFFFF0;
    long long result = (long long)rp;
    if (maskedBits > rp->stack.slabSize || copyBase + trimBytes != (long long)rp->stack.cur || (long long)rp->stack.firstNonLifoEnd == copyBase)
        result = hkLifoAllocator_slowBlockFree((char*)rp, copyBase, trimBytes);
    else
        *(long long*)&rp->stack.cur = copyBase;
    reloadedSize = 0;
    if (capacity >= 0)
        return ((long long (*)(hkMemoryAllocator*, long long, unsigned))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, charList, 8 * capacity);
    return result;
}
