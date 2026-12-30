// hkbBlenderGenerator: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkbBlenderGenerator.h
#include "types/hkbCharacter.h"
#include "types/hkMemoryRouter.h"
#include "types/hkbContext.h"
#include "types/hkMemoryAllocator.h"
#include "types/hkbBehaviorGraph.h"
#include "types/hkbBlenderGenerator.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names
#include "types/hkbNode.h"
#include "types/hkbGeneratorSyncInfo.h"
#include "array_element.h"

namespace {
// Struct_140b01b00_data_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b01b00_data_el {
    signed char unk00;                  // 00
    unsigned char _pad_1[0x1];          // 01
};
}

namespace {
// Struct_resolveChildSync_a1: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_resolveChildSync_a1 {
    unsigned char _pad_0[0x30];
    char* unk30;  // 30
};
}

namespace {
// Struct_hkLifoAllocator_cur_el_9: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_hkLifoAllocator_cur_el_9 {
    unsigned char unk00[0x68];          // 00
    int unk68;                          // 68
    unsigned char _pad_6C[0x1D];
    signed char unk89;                  // 89
    unsigned char _pad_8A[0x6];         // 8A
};
}

namespace {
// Struct_140acbb50_unk00_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140acbb50_unk00_el {
    unsigned char unk00[0x90];  // 00
};
}

namespace {
// Struct_140b01e50_idx0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b01e50_idx0 {
    unsigned char _pad_0[0x30];
    unsigned long long generator;  // 30  src: GUESS (medium)
};
}

namespace {
// Struct_140b01e50_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b01e50_data_el {
    char isActive;                         // 00  src: GUESS (medium)
    char needsTimeSync;                         // 01  src: GUESS (low)
};
static_assert(sizeof(Struct_140b01e50_data_el) == 0x2, "Struct_140b01e50_data_el layout");
}

namespace {
// Struct_140b01e50_item: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b01e50_item {
    unsigned char _pad_0[0x40];
    float baseFrequency;  // 40  src: GUESS (medium)
    unsigned char _pad_44[0xB];
    char isAdditive;  // 4F  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b01e50_item) == 0x50, "Struct_140b01e50_item layout");
}

// hkbGeneratorSyncInfo in sub_140b01e50: the class is taken from the objects it is assigned from or passed to; src: GUESS (confidence: medium)

namespace {
// Struct_140b02f20_internalStateOut: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b02f20_internalStateOut {
    unsigned char _pad_0[0x10];
    void* childStates;                        // 10  src: GUESS (medium)
    int childStateCount;                          // 18  src: GUESS (medium)
    int childStateCapacity;                          // 1C  src: GUESS (medium)
    void* sortedChildren;                        // 20  src: GUESS (medium)
    int sortedChildCount;                          // 28  src: GUESS (medium)
    int sortedChildCapacity;                          // 2C  src: GUESS (medium)
    int endIntervalWeight;                          // 30  src: GUESS (medium)
    int numActiveChildren;                          // 34  src: GUESS (medium)
    unsigned short beginIntervalIndex;               // 38  src: GUESS (medium)
    unsigned short endIntervalIndex;               // 3A  src: GUESS (medium)
    unsigned char initSync;                // 3C  src: GUESS (medium)
    unsigned char doSubtractiveBlend;                // 3D  src: GUESS (medium)
    unsigned char _pad_3E[0x2];
};
static_assert(sizeof(Struct_140b02f20_internalStateOut) == 0x40, "Struct_140b02f20_internalStateOut layout");
}

namespace {
// Struct_140b030b0_internalStateIn: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b030b0_internalStateIn {
    unsigned char _pad_0[0x10];
    char* childStates;                        // 10  src: GUESS (medium)
    int childStateCount;                          // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
    char* sortedChildren;                        // 20  src: GUESS (medium)
    int sortedChildCount;                          // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x4];
    int endIntervalWeight;                          // 30  src: GUESS (medium)
    int activeChildCount;                          // 34  src: GUESS (medium)
    unsigned short beginIntervalIndex;               // 38  src: GUESS (medium)
    unsigned short endIntervalIndex;               // 3A  src: GUESS (medium)
    unsigned char isSyncInitialized;                // 3C  src: GUESS (medium)
    unsigned char isSubtractiveBlend;                // 3D  src: GUESS (medium)
    unsigned char _pad_3E[0x2];
};
static_assert(sizeof(Struct_140b030b0_internalStateIn) == 0x40, "Struct_140b030b0_internalStateIn layout");
}

namespace {
// Struct_140b01e50_outSync: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b01e50_outSync {
    unsigned char _pad_0[0x40];
    unsigned long long baseFrequency;           // 40  src: GUESS (low)
    unsigned long long playbackSpeed;           // 48  src: GUESS (low)
};
static_assert(sizeof(Struct_140b01e50_outSync) == 0x50, "Struct_140b01e50_outSync layout");
}

namespace {
// Struct_140b01990_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b01990_cur {
    char* timerName;                        // 00  src: GUESS (medium)
    unsigned int timestamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char nextRecord[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140b01990_cur) == 0x18, "Struct_140b01990_cur layout");
}

namespace {
// Struct_140b01990_cur2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b01990_cur2 {
    char* timerName;                        // 00  src: GUESS (medium)
    unsigned int timestamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char nextRecord[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140b01990_cur2) == 0x18, "Struct_140b01990_cur2 layout");
}

namespace {
// Struct_140b01990_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b01990_p {
    unsigned char _pad_0[0x40];
    float period;                        // 40  src: GUESS (low)
    float time;                        // 44  src: GUESS (low)
    unsigned char _pad_48[0x20];
    int originalIndex;  // 68  src: GUESS (low)
};
static_assert(sizeof(Struct_140b01990_p) == 0x6C, "Struct_140b01990_p layout");
}

namespace {
// Struct_140b01e50_monCur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b01e50_monCur {
    char* timerName;                        // 00  src: GUESS (medium)
    unsigned int timestamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char nextRecord[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140b01e50_monCur) == 0x18, "Struct_140b01e50_monCur layout");
}

namespace {
// Struct_140b01e50_monEndCur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b01e50_monEndCur {
    void* timerName;                        // 00  src: GUESS (medium)
    unsigned int timestamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char nextRecord[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140b01e50_monEndCur) == 0x18, "Struct_140b01e50_monEndCur layout");
}

namespace {
// Struct_140b01e50_v9: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b01e50_v9 {
    unsigned char _pad_0[0x58];
    void* behaviorGraph;  // 58  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b01e50_v9) == 0x60, "Struct_140b01e50_v9 layout");
}

namespace {
// Struct_140b01cd0_c: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b01cd0_c {
    unsigned char _pad_0[0x30];
    long long generator;  // 30  src: GUESS (medium)
    unsigned char _pad_38[0x8];
    float weight;                        // 40  src: GUESS (medium)
    float motionWeight;                        // 44  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b01cd0_c) == 0x48, "Struct_140b01cd0_c layout");
}

namespace {
// Struct_140b01e50_mon: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b01e50_mon {
    unsigned char _pad_0[0x8];
    void* writeCursor;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    void* bufferEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b01e50_mon) == 0x20, "Struct_140b01e50_mon layout");
}
typedef long long (*Fn2)(void*, void*);
struct ArrData;
extern "C" char DAT_1420bce08[];
extern "C" void hkArrayUtil_reserve(void*** alloc, ArrData* d, int count, int elemSize);  // 140aa36f0
extern "C" void hkString_memSet(char* a, char* b, char* c);  // 140aa5f90
extern "C" char hkbBlenderGenerator_updateChildrenActiveFlags(char* self);  // 140b027f0
extern "C" unsigned long DAT_14325a8e0;
extern "C" char str_1419e41d0[];
extern "C" char DAT_1419c09c0[];
extern "C" char* hkbBehaviorGraph_getNodeClone_ce660(char* a, char* b);  // 140ace660
extern "C" int hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(char* a, char* b, int c);  // 140aa6960
namespace {
struct TraceBuf {
    char* p0;
    char* cur;
    char* p2;
    char* end;
};
}
extern "C" void* hkStringPtr_ctor_a77f0(void* self, void* a);  // 140aa77f0
namespace {
struct Lifo {
    void* unk0;
    void* unk8;
    int slabSize;
    int pad14;
    char* cur;
    char* end;
    char* firstNonLifo;
};

struct Req {
    float data[6];
};
}
extern "C" unsigned int DAT_14325a844;
extern "C" void* hkLifoAllocator_allocateFromNewSlab(Lifo* self, int n0);  // 140aa31a0
extern "C" void hkLifoAllocator_slowBlockFree(Lifo* self, void* p, int n0);  // 140aa3430
extern "C" void hkString_memCpy(char* a, char* b, char* c);  // 140aa5f70
extern "C" char** hkbBehaviorGraph_setActiveGeneratorLocalTime(__int64** self, unsigned long long key, float a3);  // 140acdfe0
extern "C" void hkbGeneratorSyncInfo_findActiveInterval(void* self, float time, void* interval);  // 140adc520
extern "C" int hkbGeneratorSyncInfo_getLocalTimeFromSyncPosition(char* syncInfo, Req* req, float* a3);  // 140adc8d0
extern "C" float hkbBlenderGeneratorUtils_getGeneratorWeight(char* self, int idx);  // 140b236f0
extern "C" void hkbSyncUtils_blendSyncInfos(void* syncInfos, int count, float* weights, float minWeight, bool subtractLastChild, char* outSync);  // 140b26820
namespace {
__forceinline char* resolveChildSync(__int64** r15, char* childEntry) {
    char* node = ((Struct_resolveChildSync_a1*)childEntry)->unk30;
    if (*(unsigned char*)&((hkbNode*)node)->cloneState == 2) {
        node = hkbBehaviorGraph_getNodeClone_ce660((char*)r15, node);
    }
    int idx = ((int (*)(void* a1, void* a2, int a3))hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault)(r15[0x14], node, 0);
    char* base = (char*)(*r15[0x13]);
    char* item = (char*)&((Struct_hkLifoAllocator_cur_el_9*)base)[idx];
    if (*(char*)&((Struct_hkLifoAllocator_cur_el_9*)item)->unk89 != 0) {
        item = (char*)&((Struct_hkLifoAllocator_cur_el_9*)base)[((Struct_hkLifoAllocator_cur_el_9*)item)->unk68];
    }
    return item;
}
}
namespace {
struct Struct_140b01df0_p20;
}
// Opaque_140b01df0_a3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140b01df0_a3;
// Opaque_140b01df0_a4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140b01df0_a4;
// Opaque_140b01df0_arg4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140b01df0_arg4;
// Opaque_140b01df0_arg5: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140b01df0_arg5;
namespace {
// Struct_140b01df0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b01df0_a2 {
    void* character;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_140b01df0_a2) == 0x8, "Struct_140b01df0_a2 layout");
}
namespace {
// Struct_140b01df0_p20: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b01df0_p20 {
    unsigned char _pad_0[0x38];
    void* ctrlData;  // 38  src: GUESS (low)
};
static_assert(sizeof(Struct_140b01df0_p20) == 0x40, "Struct_140b01df0_p20 layout");
}
namespace {
// Struct_140b01df0_p50: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b01df0_p50 {
    unsigned char _pad_0[0x20];
    Struct_140b01df0_p20* clipInfo;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_140b01df0_p50) == 0x28, "Struct_140b01df0_p50 layout");
}
namespace {
// Struct_140b01df0_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b01df0_p {
    unsigned char _pad_0[0x50];
    void* info;  // 50  src: GUESS (low)
    unsigned char _pad_58[0x30];
    void* bindingSet;  // 88  src: GUESS (low)
};
static_assert(sizeof(Struct_140b01df0_p) == 0x90, "Struct_140b01df0_p layout");
}
extern "C" uint64_t hkbBlenderGeneratorUtils_generateInternal(hkbBlenderGenerator* self, void* childPoses, void* output, void* refRoot, void* refBones);  // 140b21d20
extern "C" void hkbBlenderGenerator_computeEndInterval(hkbBlenderGenerator* self);  // 140b028e0
namespace {
struct TrackState {
    uint8_t active;
    uint8_t newlyActive;
};
}

// sub_140b01840  name: hkbBlenderGenerator::collectBindables  // src: LE_MAP (?collectBindables@hkbBlenderGenerator@@UAEXAAVhkbBindableCollector@@@Z, matched by vtable slot 0x3 of hkbBlenderGenerator +1 more)
// locals: src: GUESS (confidence: high) (named from their use)
// sub_140b01840: call a2's vtbl[0], then vtbl[3] on each child in self's array (self+0x60, count at self+0x68).
long long hkbBlenderGenerator::collectBindables_01840(void** collector /* name src: FO4_PDB */) {
    SKD_FN(140b01840);
    long long result = (*(Fn2*)(*(char**)collector))(collector, this);
    long long n = this->children.size;
    for (long long i = 0; i < n; ++i) {
        char* child = ((char**)this->children.data)[i];
        result = (*(Fn2*)(*(char**)child + 0x18))(child, collector);
    }
    return result;
}

// sub_140b018b0  name: hkbBlenderGenerator::Activate  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x4 of hkbNode; the name our header has for it from CommonLib; LE: activate)
// locals: src: GUESS (confidence: high) (named from their use)
// sub_140b018b0: reset state on a1, grow array at a1+0x70, zero it, call sub_140b027f0, set flag via a2 on success.
unsigned int hkbBlenderGenerator::Activate_018b0(hkbContext* context /* src: FO4_PDB */ /* name src: FO4_PDB */) {
    SKD_FN(140b018b0);
    *(unsigned int*)&this->beginIntervalIndex = 0;
    *(unsigned int*)&this->endIntervalWeight = 0;
    this->initSync = 1;
    int ebx = this->children.size;
    if ((this->childrenInternalStates.capacityAndFlags & 0x3fffffff) < ebx)
        hkArrayUtil_reserve((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)&this->childrenInternalStates, ebx, 2);
    int capacity = this->childrenInternalStates.capacityAndFlags & 0x3fffffff;
    if (capacity < ebx) {
        int doubleCap = 2 * capacity;
        int newCap = ebx;
        if (ebx < doubleCap)
            newCap = doubleCap;
        hkArrayUtil_reserve((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)&this->childrenInternalStates, newCap, 2);
    }
    this->childrenInternalStates.size = ebx;
    hkString_memSet((char*)this->childrenInternalStates.data, 0, (char*)(size_t)(unsigned)(ebx + ebx));
    char result = hkbBlenderGenerator_updateChildrenActiveFlags((char*)this);
    if (result) {
        hkbBehaviorGraph* p = context->character->behaviorGraph;
        p->updateActiveNodes = (unsigned char)((p->updateActiveNodes != 0) | 1);
        return (unsigned int)(unsigned char)(1);
    }
    return (unsigned int)(unsigned char)(result);
}

// sub_140b01990  name: hkbBlenderGenerator::update  // src: LE_MAP (?update@hkbBlenderGenerator@@UAEXABVhkbContext@@M@Z in bsanimation:hkbBlenderGenerator.obj, pair by vtable; the FO4 pair, by string, has the same name; CommonLib: hkbBlenderGenerator::Update)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140b01990: TthkbBlenderGenerator::update, TLS trace push, accumulate/wrap float timer, set flag, trace end.
unsigned long long hkbBlenderGenerator::update(char** context /* src: GUESS (medium) */, float deltaTime /* src: GUESS (medium) */) {
    SKD_FN(140b01990);
    TraceBuf* tb = (TraceBuf*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140b01990_cur* cur = (Struct_140b01990_cur*)tb->cur;
    if ((char*)cur < tb->end) {
        *(const char**)&cur->timerName = str_TthkbBlenderGeneratorUpdate;
        cur->timestamp = (unsigned)__rdtsc();
        tb->cur = (char*)&cur->nextRecord;
    }
    hkbBehaviorGraph* v8 = (hkbBehaviorGraph*)*(char**)&((hkbCharacter*)(*context))->behaviorGraph;
    char* nodeRef = (char*)this;
    if ((char)this->cloneState == 2)
        nodeRef = hkbBehaviorGraph_getNodeClone_ce660((char*)v8, (char*)this);
    int idx = hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault((char*)v8->activeNodeTemplateToIndexMap.unk00, nodeRef, 0);
    char* base = *(char**)(v8->activeNodes);
    Struct_140b01990_p* p = (Struct_140b01990_p*)ARRAY_ELEMENT(Struct_140acbb50_unk00_el, base, idx);
    if (((char*)p)[0x89])
        p = (Struct_140b01990_p*)ARRAY_ELEMENT(Struct_140acbb50_unk00_el, base, p->originalIndex);
    float newTime = deltaTime + p->time;
    float period = p->period;
    p->time = newTime;
    if (period != 0.0f && newTime > 1.0f / period) {
        float inv = 1.0f / period;
        float q = newTime / inv;
        int t = (int)q;
        p->time = newTime - (float)t * inv;
    }
    if (hkbBlenderGenerator_updateChildrenActiveFlags((char*)this))
        *(char*)&((hkbBehaviorGraph*)(*(char**)&((hkbCharacter*)(*context))->behaviorGraph))->updateActiveNodes = 1;
    TraceBuf* tb2 = (TraceBuf*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140b01990_cur2* cur2 = (Struct_140b01990_cur2*)tb2->cur;
    unsigned long long r = 0;
    if ((char*)cur2 < tb2->end) {
        cur2->timerName = str_Et;
        r = __rdtsc();
        cur2->timestamp = (unsigned)r;
        tb2->cur = (char*)&cur2->nextRecord;
    }
    return r;
}

// sub_140b01b00  name: hkbBlenderGenerator::Deactivate  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x7 of hkbNode; the name our header has for it from CommonLib; LE: deactivate)
// locals: src: GUESS (confidence: high) (named from their use)
// sub_140b01b00: release buffer at +0x80 via allocator vtbl+0x20, reset fields, zero 2-byte-stride byte array at +0x70.
__int64 hkbBlenderGenerator::Deactivate_01b00() {
    SKD_FN(140b01b00);
    int oldCapacity = this->sortedChildren.capacityAndFlags;
    this->sortedChildren.size = 0;
    if (oldCapacity >= 0) {
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(this->sortedChildren.data, 2u * (unsigned int)(oldCapacity & 0x3fffffff));
    }
    this->sortedChildren.data = 0;
    __int64 result = 0;
    this->sortedChildren.capacityAndFlags = (int)0x80000000;
    __int64 stateCount = this->childrenInternalStates.size;
    if (stateCount > 0) {
        do {
            *(char*)&((Struct_140b01b00_data_el*)this->childrenInternalStates.data)[result++].unk00 = 0;
        } while (result < stateCount);
    }
    this->numActiveChildren = 0;
    return result;
}

// sub_140b01cd0  name: hkbBlenderGenerator::isValid  // src: LE_MAP (?isValid@hkbBlenderGenerator@@UBE_NAAVhkStringPtr@@@Z, matched by vtable slot 0xa of hkbBlenderGenerator)
// sub_140b01cd0: validates blender children (count, unspecified child, motion/non-parametric weights in [0,1]).
char hkbBlenderGenerator::isValid_01cd0(void* error /* src: GUESS (high) */) {
    SKD_FN(140b01cd0);
    int n = (unsigned int)this->children.size;
    if (n == 0) {
        hkStringPtr_ctor_a77f0(error, (void*)"A blender must have at least one child.");
        return 0;
    }
    int i = 0;
    if (n <= 0) {
        return 1;
    }
    void** p = (void**)this->children.data;
    for (;;) {
        Struct_140b01cd0_c* c = (Struct_140b01cd0_c*)*p;
        if (!c || c->generator == 0) {
            hkStringPtr_ctor_a77f0(error, (void*)"One of the children is unspecified");
            return 0;
        }
        float w = c->motionWeight;
        if (w < 0.0f || w > 1.0f) {
            hkStringPtr_ctor_a77f0(error, (void*)"Motion weight needs to be between 0 and 1.0");
            return 0;
        }
        if ((*(unsigned char*)&this->flags & 0x10) == 0) {
            float v = c->weight;
            if (v < 0.0f || v > 1.0f) {
                hkStringPtr_ctor_a77f0(error, (void*)"Non parametric blend children should have weight between 0.0 and 1.0");
                return 0;
            }
        }
        ++i;
        ++p;
        if (i >= n) {
            return 1;
        }
    }
}

// sub_140b01e50  name: hkbBlenderGenerator::updateSync  // src: LE_MAP (?updateSync@hkbBlenderGenerator@@UAEXABVhkbContext@@AAUhkbNodeInfo@@@Z in bsanimation:hkbBlenderGenerator.obj, pair by vtable; the FO4 pair, by vttail_head, has the same name; CommonLib: hkbBlenderGenerator::UpdateSync)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140b01e50: hkbBlenderGenerator::updateSync
void hkbBlenderGenerator::updateSync(__int64* contextPtr /* src: GUESS (medium) */, char* syncResult /* src: GUESS (medium) */) {
    SKD_FN(140b01e50);
    Struct_140b01e50_outSync* outSync = (Struct_140b01e50_outSync*)syncResult;
    Struct_140b01e50_mon* mon = (Struct_140b01e50_mon*)TlsGetValue((*(unsigned int*)&hkMonitorStream_m_instance));
    Struct_140b01e50_monCur* monCur = (Struct_140b01e50_monCur*)mon->writeCursor;
    if ((char*)monCur < (char*)mon->bufferEnd) {
        *(const char**)&monCur->timerName = "TthkbBlenderGenerator::updateSync";
        monCur->timestamp = (unsigned int)__rdtsc();
        mon->writeCursor = (char*)&monCur->nextRecord;
    }

    Struct_140b01e50_v9* ctxState = (Struct_140b01e50_v9*)*contextPtr;
    __int64 idx0 = 0;
    unsigned int lastActiveIdx = 0xFFFFFFFF;
    int activeSyncCount = 0;
    bool lastFlag4F = false;
    __int64** r15 = (long long**)ctxState->behaviorGraph;
    __int64 numChildren = this->children.size;

    if ((*(unsigned char*)&this->flags & 1) != 0) {
        int count1 = this->numActiveChildren;
        hkMemoryRouter* lifo1 = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        int size1 = (8 * count1 + 0x7F) & ~0x7F;
        char* childInfos = (char*)lifo1->stack.cur;
        char* next1 = childInfos + size1;
        if (size1 > lifo1->stack.slabSize || next1 > (char*)lifo1->stack.end) {
            childInfos = (char*)hkLifoAllocator_allocateFromNewSlab((Lifo*)lifo1, size1);
        } else {
            lifo1->stack.cur = next1;
        }

        int count2 = this->numActiveChildren;
        hkMemoryRouter* lifo2 = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        int size2 = (4 * count2 + 0x7F) & ~0x7F;
        char* weights = (char*)lifo2->stack.cur;
        char* next2 = weights + size2;
        if (size2 > lifo2->stack.slabSize || next2 > (char*)lifo2->stack.end) {
            weights = (char*)hkLifoAllocator_allocateFromNewSlab((Lifo*)lifo2, size2);
        } else {
            lifo2->stack.cur = next2;
        }

        int validCount = 0;
        unsigned int curIdx = 0;
        if (numChildren > 0) {
            float* weightPtr = (float*)weights;
            char** syncPtr = (char**)childInfos;
            int flagCount = 0;
            for (__int64 i = 0; i < numChildren; ++i, ++curIdx) {
                if (((Struct_140b01e50_data_el*)this->childrenInternalStates.data)[i].isActive != 0) {
                    char* childWrap = ((char**)this->children.data)[i];
                    Struct_140b01e50_item* item = (Struct_140b01e50_item*)resolveChildSync(r15, childWrap);
                    *syncPtr = (char*)item;
                    lastFlag4F = item->isAdditive != 0;
                    flagCount += lastFlag4F ? 1 : 0;
                    short forcedIdx = (unsigned short)this->indexOfSyncMasterChild;
                    if (forcedIdx == -1) {
                        if (lastFlag4F || ((int)curIdx == (int)numChildren - 1 && (char)this->subtractLastChild != 0)) {
                            *weightPtr = 0.0f;
                        } else {
                            *weightPtr = hkbBlenderGeneratorUtils_getGeneratorWeight((char*)this, curIdx);
                        }
                    } else if ((int)curIdx == (int)forcedIdx) {
                        *weightPtr = 1.0f;
                    } else {
                        *weightPtr = 0.0f;
                    }
                    ++syncPtr;
                    ++validCount;
                    ++weightPtr;
                    lastActiveIdx = curIdx;
                }
            }
            activeSyncCount = flagCount;
            if (validCount != 0) {
                hkbSyncUtils_blendSyncInfos(childInfos, validCount, (float*)weights, this->referencePoseWeightThreshold, (char)this->initSync != 0, (char*)outSync);
                this->initSync = 0;
                do {
                    if (((Struct_140b01e50_data_el*)this->childrenInternalStates.data)[idx0].isActive != 0) {
                        char* childWrap = ((char**)this->children.data)[idx0];
                        Struct_140b01e50_item* item = (Struct_140b01e50_item*)resolveChildSync(r15, childWrap);
                        if (((Struct_140b01e50_data_el*)this->childrenInternalStates.data)[idx0].needsTimeSync != 0 &&
                            item->baseFrequency != 0.0f &&
                            ((hkbGeneratorSyncInfo*)outSync)->baseFrequency != 0.0f) {
                            Req req;
                            hkbGeneratorSyncInfo_findActiveInterval(outSync, ((hkbGeneratorSyncInfo*)outSync)->localTime, &req);
                            float outVal;
                            if (!hkbGeneratorSyncInfo_getLocalTimeFromSyncPosition((char*)item, &req, &outVal)) {
                                unsigned long long hnd = ((Struct_140b01e50_idx0*)(((char**)this->children.data)[idx0]))->generator;
                                hkbBehaviorGraph_setActiveGeneratorLocalTime(r15, hnd, outVal);
                            }
                            ((Struct_140b01e50_data_el*)this->childrenInternalStates.data)[idx0].needsTimeSync = 0;
                        }
                    }
                    ++idx0;
                } while (idx0 < numChildren);
                goto release_lifo;
            }
        }
        outSync->playbackSpeed = 0x3F800000ULL;
        outSync->baseFrequency = 0;

    release_lifo:
        hkMemoryRouter* lifoFree2 = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        int freeSize2 = (size2 + 0xF) & ~0xF;
        if (size2 > lifoFree2->stack.slabSize || weights + freeSize2 != (char*)lifoFree2->stack.cur || (char*)lifoFree2->stack.firstNonLifoEnd == weights) {
            hkLifoAllocator_slowBlockFree((Lifo*)lifoFree2, weights, freeSize2);
        } else {
            lifoFree2->stack.cur = weights;
        }

        hkMemoryRouter* lifoFree1 = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        int freeSize1 = (size1 + 0xF) & ~0xF;
        if (size1 > lifoFree1->stack.slabSize || childInfos + freeSize1 != (char*)lifoFree1->stack.cur || (char*)lifoFree1->stack.firstNonLifoEnd == childInfos) {
            hkLifoAllocator_slowBlockFree((Lifo*)lifoFree1, childInfos, freeSize1);
        } else {
            lifoFree1->stack.cur = childInfos;
        }
    } else {
        short forcedIdx = (unsigned short)this->indexOfSyncMasterChild;
        if (forcedIdx == -1) {
            outSync->playbackSpeed = 0x3F800000ULL;
            outSync->baseFrequency = 0;
        } else {
            char* childWrap = ((char**)this->children.data)[forcedIdx];
            char* item = resolveChildSync(r15, childWrap);
            hkString_memCpy((char*)outSync, item, (char*)0x50);
            ((hkbGeneratorSyncInfo*)outSync)->isMirrored = 0;
        }
        if (numChildren > 0) {
            unsigned int curIdx = 0;
            for (__int64 i = 0; i < numChildren; ++i, ++curIdx) {
                if (((Struct_140b01e50_data_el*)this->childrenInternalStates.data)[i].isActive != 0) {
                    char* childWrap = ((char**)this->children.data)[i];
                    Struct_140b01e50_item* item = (Struct_140b01e50_item*)resolveChildSync(r15, childWrap);
                    lastActiveIdx = curIdx;
                    lastFlag4F = item->isAdditive != 0;
                    activeSyncCount += lastFlag4F ? 1 : 0;
                }
            }
        }
    }

    bool flag9D = (char)this->subtractLastChild != 0 &&
                  lastActiveIdx == (unsigned int)((int)numChildren - 1) &&
                  !lastFlag4F &&
                  (this->numActiveChildren - activeSyncCount > 1);
    this->doSubtractiveBlend = flag9D;
    if (activeSyncCount == this->numActiveChildren || flag9D) {
        flag9D = true;
    }
    ((hkbGeneratorSyncInfo*)outSync)->isAdditive = flag9D;

    Struct_140b01e50_mon* monEnd = (Struct_140b01e50_mon*)TlsGetValue((*(unsigned int*)&hkMonitorStream_m_instance));
    Struct_140b01e50_monEndCur* monEndCur = (Struct_140b01e50_monEndCur*)monEnd->writeCursor;
    if ((char*)monEndCur < (char*)monEnd->bufferEnd) {
        monEndCur->timerName = str_Et;
        monEndCur->timestamp = (unsigned int)__rdtsc();
        monEnd->writeCursor = (char*)&monEndCur->nextRecord;
    }
}

// sub_140b02f20  name: hkbBlenderGenerator::getInternalState  // src: LE_MAP (?getInternalState@hkbBlenderGenerator@@UBEXAAVhkReferencedObject@@@Z, matched by vtable slot 0xe of hkbBlenderGenerator)
// locals: src: GUESS (confidence: medium) (named from their use)
__int64 hkbBlenderGenerator::getInternalState_02f20(char* internalStateOut /* name src: FO4_PDB */) {
    SKD_FN(140b02f20);
    hkMemoryAllocator* obj = (hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc;
    int stateCapacity = ((Struct_140b02f20_internalStateOut*)internalStateOut)->childStateCapacity & 0x3FFFFFFF;
    if (stateCapacity < this->childrenInternalStates.size) {
        if (((Struct_140b02f20_internalStateOut*)internalStateOut)->childStateCapacity >= 0)
            obj->bufFree(((Struct_140b02f20_internalStateOut*)internalStateOut)->childStates, (unsigned int)(2 * stateCapacity));
        int requestedBytes = 2 * this->childrenInternalStates.size;
        ((Struct_140b02f20_internalStateOut*)internalStateOut)->childStates = obj->bufAlloc(&requestedBytes);
        ((Struct_140b02f20_internalStateOut*)internalStateOut)->childStateCapacity = requestedBytes / 2;
    }
    unsigned short* cursor = *(unsigned short**)&((Struct_140b02f20_internalStateOut*)internalStateOut)->childStates;
    long long size = this->childrenInternalStates.size;
    ((Struct_140b02f20_internalStateOut*)internalStateOut)->childStateCount = (int)size;
    if ((int)size > 0) {
        long long stateOffset = (long long)this->childrenInternalStates.data - (long long)cursor;
        do {
            *cursor = *(unsigned short*)((char*)cursor + stateOffset);
            ++cursor;
            --size;
        } while (size);
    }
    int sortedCapacity = ((Struct_140b02f20_internalStateOut*)internalStateOut)->sortedChildCapacity & 0x3FFFFFFF;
    if (sortedCapacity < this->sortedChildren.size) {
        if (((Struct_140b02f20_internalStateOut*)internalStateOut)->sortedChildCapacity >= 0)
            obj->bufFree(((Struct_140b02f20_internalStateOut*)internalStateOut)->sortedChildren, (unsigned int)(2 * sortedCapacity));
        int requestedBytes = 2 * this->sortedChildren.size;
        ((Struct_140b02f20_internalStateOut*)internalStateOut)->sortedChildren = obj->bufAlloc(&requestedBytes);
        ((Struct_140b02f20_internalStateOut*)internalStateOut)->sortedChildCapacity = requestedBytes / 2;
    }
    unsigned short* dstCursor = *(unsigned short**)&((Struct_140b02f20_internalStateOut*)internalStateOut)->sortedChildren;
    long long reloadedSize = this->sortedChildren.size;
    ((Struct_140b02f20_internalStateOut*)internalStateOut)->sortedChildCount = (int)reloadedSize;
    if ((int)reloadedSize > 0) {
        long long sortedOffset = (long long)this->sortedChildren.data - (long long)dstCursor;
        do {
            *dstCursor = *(unsigned short*)((char*)dstCursor + sortedOffset);
            ++dstCursor;
            --reloadedSize;
        } while (reloadedSize);
    }
    ((Struct_140b02f20_internalStateOut*)internalStateOut)->endIntervalWeight = *(int*)&this->endIntervalWeight;
    ((Struct_140b02f20_internalStateOut*)internalStateOut)->numActiveChildren = this->numActiveChildren;
    ((Struct_140b02f20_internalStateOut*)internalStateOut)->beginIntervalIndex = (unsigned short)this->beginIntervalIndex;
    ((Struct_140b02f20_internalStateOut*)internalStateOut)->endIntervalIndex = (unsigned short)this->endIntervalIndex;
    ((Struct_140b02f20_internalStateOut*)internalStateOut)->initSync = (unsigned char)this->initSync;
    __int64 result = (unsigned char)this->doSubtractiveBlend;
    ((Struct_140b02f20_internalStateOut*)internalStateOut)->doSubtractiveBlend = (unsigned char)result;
    return result;
}

// sub_140b030b0  name: hkbBlenderGenerator::setInternalState  // src: LE_MAP (?setInternalState@hkbBlenderGenerator@@UAEXABVhkReferencedObject@@@Z, matched by vtable slot 0x10 of hkbBlenderGenerator)
// sub_140b030b0: grow-and-copy two uint16 buffers plus trailing scalar fields from a2 into a1
// locals: src: GUESS (confidence: medium) (named from their use)
unsigned int hkbBlenderGenerator::setInternalState_030b0(char* internalStateIn /* name src: FO4_PDB */) {
    SKD_FN(140b030b0);
    int stateCapacity = this->childrenInternalStates.capacityAndFlags & 0x3FFFFFFF;
    if (stateCapacity < ((Struct_140b030b0_internalStateIn*)internalStateIn)->childStateCount) {
        if (this->childrenInternalStates.capacityAndFlags >= 0)
            ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(this->childrenInternalStates.data, (unsigned)(2 * stateCapacity));
        int requestedBytes = 2 * ((Struct_140b030b0_internalStateIn*)internalStateIn)->childStateCount;
        this->childrenInternalStates.data = ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufAlloc(&requestedBytes);
        this->childrenInternalStates.capacityAndFlags = requestedBytes / 2;
    }
    unsigned short* data = (unsigned short*)this->childrenInternalStates.data;
    long long unk18 = ((Struct_140b030b0_internalStateIn*)internalStateIn)->childStateCount;
    this->childrenInternalStates.size = (int)unk18;
    if ((int)unk18 > 0) {
        ptrdiff_t stateOffset = ((Struct_140b030b0_internalStateIn*)internalStateIn)->childStates - (char*)data;
        do {
            *data = *(unsigned short*)((char*)data + stateOffset);
            ++data;
            --unk18;
        } while (unk18);
    }

    int sortedCapacity = this->sortedChildren.capacityAndFlags & 0x3FFFFFFF;
    if (sortedCapacity < ((Struct_140b030b0_internalStateIn*)internalStateIn)->sortedChildCount) {
        if (this->sortedChildren.capacityAndFlags >= 0)
            ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(this->sortedChildren.data, (unsigned)(2 * sortedCapacity));
        int requestedBytes = 2 * ((Struct_140b030b0_internalStateIn*)internalStateIn)->sortedChildCount;
        this->sortedChildren.data = ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufAlloc(&requestedBytes);
        this->sortedChildren.capacityAndFlags = requestedBytes / 2;
    }
    unsigned short* dstCursor = (unsigned short*)this->sortedChildren.data;
    long long unk28 = ((Struct_140b030b0_internalStateIn*)internalStateIn)->sortedChildCount;
    this->sortedChildren.size = (int)unk28;
    if ((int)unk28 > 0) {
        ptrdiff_t sortedOffset = ((Struct_140b030b0_internalStateIn*)internalStateIn)->sortedChildren - (char*)dstCursor;
        do {
            *dstCursor = *(unsigned short*)((char*)dstCursor + sortedOffset);
            ++dstCursor;
            --unk28;
        } while (unk28);
    }

    *(int*)&this->endIntervalWeight = ((Struct_140b030b0_internalStateIn*)internalStateIn)->endIntervalWeight;
    this->numActiveChildren = ((Struct_140b030b0_internalStateIn*)internalStateIn)->activeChildCount;
    *(unsigned short*)&this->beginIntervalIndex = ((Struct_140b030b0_internalStateIn*)internalStateIn)->beginIntervalIndex;
    *(unsigned short*)&this->endIntervalIndex = ((Struct_140b030b0_internalStateIn*)internalStateIn)->endIntervalIndex;
    *(unsigned char*)&this->initSync = ((Struct_140b030b0_internalStateIn*)internalStateIn)->isSyncInitialized;
    unsigned char result = ((Struct_140b030b0_internalStateIn*)internalStateIn)->isSubtractiveBlend;
    *(unsigned char*)&this->doSubtractiveBlend = result;
    return (unsigned int)(unsigned char)(result);
}

// sub_140b01b90  name: hkbBlenderGenerator::getMaxNumChildren  // src: LE_MAP (?getMaxNumChildren@hkbBlenderGenerator@@UAEHH@Z, matched by vtable slot 0x8 of hkbBlenderGenerator +1 more)
// sub_140b01b90 — returns dword at +0x94 or +0x68 based on lowest bit of flag
unsigned int hkbBlenderGenerator::getMaxNumChildren_140b01b90(unsigned char flags) {
    SKD_FN(140b01b90);
    if (flags & 1)
        return (const unsigned int)this->numActiveChildren;
    return (const unsigned int)this->children.size;
}

// sub_140b01df0  name: hkbBlenderGenerator::Generate  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x17 of hkbGenerator; the name our header has for it from CommonLib; LE: generate)
// locals: src: GUESS (confidence: medium) (named from their use)
// Unpacks fields from *a2 and tail-calls sub_140b21d20.
uint64_t hkbBlenderGenerator::Generate_140b01df0(void* a2__p, void* a3__p, void* a4__p, void* unusedArg /* src: GUESS (low) */) {
    SKD_FN(140b01df0);
    Struct_140b01df0_a2* a2 = (Struct_140b01df0_a2*)a2__p;
    Opaque_140b01df0_a3* generatorState = (Opaque_140b01df0_a3*)a3__p;
    Opaque_140b01df0_a4* output = (Opaque_140b01df0_a4*)a4__p;
    (void)unusedArg;
    Struct_140b01df0_p* p = (Struct_140b01df0_p*)a2->character;
    Struct_140b01df0_p50* info = (Struct_140b01df0_p50*)p->info;
    Opaque_140b01df0_arg4* bindingSet = (Opaque_140b01df0_arg4*)p->bindingSet;
    Struct_140b01df0_p20* clipInfo = info->clipInfo;
    Opaque_140b01df0_arg5* ctrlData = (Opaque_140b01df0_arg5*)clipInfo->ctrlData;
    return hkbBlenderGeneratorUtils_generateInternal(this, generatorState, output, bindingSet, ctrlData);
}

// sub_140b01e30  name: hkbBlenderGenerator::canRecycleOutput  // src: LE_MAP (?canRecycleOutput@hkbBlenderGenerator@@UBE_NXZ, matched by vtable slot 0x18 of hkbBlenderGenerator +1 more)
// Checks if state at +0x94 is 1 and timer/value at +0x48 is 0.0f.
bool hkbBlenderGenerator::canRecycleOutput_140b01e30() {
    SKD_FN(140b01e30);  // src: GUESS (confidence: low) (read off the code: this -> hkbBlenderGenerator)
    if (this->numActiveChildren == 1 && this->referencePoseWeightThreshold == 0.0f)
        return true;
    return false;
}

// sub_140b027f0  name: hkbBlenderGenerator::updateChildrenActiveFlags  // src: FO4_PDB (hkbBlenderGenerator::updateChildrenActiveFlags, loose hash (mnemonics + operand kinds), unique on both sides)
// sub_140b027f0: updates bone/track active flags array (+0x70) and active count (+0x94)
bool hkbBlenderGenerator::updateChildrenActiveFlags() {
    SKD_FN(140b027f0);  // src: GUESS (confidence: low) (read off the code: this -> hkbBlenderGenerator)
    int count = this->children.size;
    bool changed = false;
    bool needsInit = (*(char*)&this->flags & 0x10) != 0;
    this->numActiveChildren = 0;
    if (needsInit) {
        hkbBlenderGenerator_computeEndInterval(this);
    }
    for (int i = 0; i < count; ++i) {
        TrackState* states = ((TrackState*)this->childrenInternalStates.data);
        if ((*(char*)&this->flags & 8) != 0) {
            states[i].active = 1;
        } else if (i == this->indexOfSyncMasterChild) {
            *(uint16_t*)&states[i] = 1;
        } else {
            float weight = ((float (*)(hkbBlenderGenerator* self, int index))hkbBlenderGeneratorUtils_getGeneratorWeight)(this, i);
            bool wasActive = states[i].active != 0;
            bool isActive = weight != 0.0f;
            states[i].active = isActive;
            states[i].newlyActive = !wasActive && isActive;
            changed = changed || (wasActive != isActive);
        }
        this->numActiveChildren += (states[i].active != 0);
    }
    return changed;
}
