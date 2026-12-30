// hkbStateMachine: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkbStateMachine.h
#include "types/hkMemoryAllocator.h"
#include "types/hkbStateMachine__EventPropertyArray.h"
#include "types/hkbStateMachine__StateInfo.h"
#include <windows.h>
#include <stdint.h>
#include "types/hkbStateMachine__TransitionInfoArray.h"
#include "types/hkbStateMachine.h"
#include <intrin.h>
#include "mem_tag_ref_rwlock_havok_alloc.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
#include "skd_ints.h"
#include "types/hkbCondition.h"
#include "types/hkbContext.h"
#include <new>

namespace {
// Struct_140af8b20_x58_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140af8b20_x58_b {
    unsigned char _pad_0[0xD8];
    long long variableValueSet;  // D8  src: GUESS (medium)
};
}

namespace {
// Struct_140af50e0_data: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140af50e0_data {
    unsigned char _pad_0[0x68];
    int stateId;  // 68  src: GUESS (medium)
};
}

namespace {
// Struct_140af8b20_p_b: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140af8b20_p_b {
    unsigned char _pad_0[0x58];
    long long behaviorGraph;  // 58  src: GUESS (medium)
};
}

namespace {
// Struct_140af8b20_xd8: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140af8b20_xd8 {
    unsigned char _pad_0[0x10];
    long long wordValues;  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_140af9070_i: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140af9070_i {
    unsigned char _pad_0[0x6C];
    float probability;  // 6C  src: GUESS (medium)
};
}

namespace {
// Struct_140af50e0_i: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140af50e0_i {
    unsigned char _pad_0[0x68];
    int stateId;  // 68  src: GUESS (medium)
};
}

namespace {
// Struct_140af51f0_unk10_el: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_140af51f0_unk10_el {
    unsigned char unk00[0x48];  // 00
};
}

namespace {
// Struct_140af8b20_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140af8b20_p {
    unsigned char _pad_0[0xC8];
    void* variableIdMap;  // C8  src: GUESS (low)
};
}

namespace {
// Struct_140af8b20_x58: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140af8b20_x58 {
    unsigned char _pad_0[0xC8];
    void* symbolIdMap;  // C8  src: GUESS (low)
    unsigned char _pad_D0[0x8];
    long long unkD8;  // D8
};
}

namespace {
// Struct_140af8c70_idx: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140af8c70_idx {
    unsigned char _pad_0[0x58];
    void* generator;  // 58  src: GUESS (medium)
};
}

namespace {
// Struct_140af51f0_unkA0: the part of an object this function uses; src: SHAPE (a view, used as hkbStateMachine::TransitionInfoArray by the code it comes from or goes to, field names from there)
struct Struct_140af51f0_unkA0 {
    unsigned char _pad_0[0x10];
    char* transitions;  // 10
};
static_assert(sizeof(Struct_140af51f0_unkA0) == 0x18, "Struct_140af51f0_unkA0 layout");
}

namespace {
// Struct_140af51f0_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140af51f0_data_el {
    unsigned char transitionInfo[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char _pad_8[0x20];
};
static_assert(sizeof(Struct_140af51f0_data_el) == 0x28, "Struct_140af51f0_data_el layout");
}

namespace {
// Struct_140af1b10_DAT_1420bce08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140af1b10_DAT_1420bce08 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140af1b10_DAT_1420bce08) == 0x28, "Struct_140af1b10_DAT_1420bce08 layout");
}

namespace {
// Struct_140af51f0_rdx: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140af51f0_rdx {
    unsigned char _pad_0[0xB0];
    char* nodeTemplateData;  // B0  src: GUESS (low)
};
static_assert(sizeof(Struct_140af51f0_rdx) == 0xB8, "Struct_140af51f0_rdx layout");
}

namespace {
// Struct_140af51f0_rax: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140af51f0_rax {
    unsigned char _pad_0[0x42];
    short flags;  // 42  src: GUESS (medium)
    unsigned char _pad_44[0x5C];
    char* transitionArray;  // A0  src: GUESS (medium)
};
static_assert(sizeof(Struct_140af51f0_rax) == 0xA8, "Struct_140af51f0_rax layout");
}

namespace {
// Struct_140af51f0_rc: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140af51f0_rc {
    unsigned char _pad_0[0x50];
    char* transitionArray;  // 50  src: GUESS (medium)
};
static_assert(sizeof(Struct_140af51f0_rc) == 0x58, "Struct_140af51f0_rc layout");
}

namespace {
struct Struct_140af9070_v32;
}
namespace {
// Struct_140af9070_a4: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140af9070_a4 {
    unsigned char _pad_0[0x78];
    Struct_140af9070_v32* randomGenerator;  // 78  src: GUESS (medium)
};
static_assert(sizeof(Struct_140af9070_a4) == 0x80, "Struct_140af9070_a4 layout");
}

namespace {
// Struct_140af1b10_mem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140af1b10_mem {
    unsigned char _pad_0[0x8];
    unsigned short memSize;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140af1b10_mem) == 0xA, "Struct_140af1b10_mem layout");
}

namespace {
// Struct_140af9070_v32: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140af9070_v32 {
    unsigned char _pad_0[0x4];
    unsigned int seed;  // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_140af9070_v32) == 0x8, "Struct_140af9070_v32 layout");
}
extern "C" void hkbStateMachine_EventPropertyArray_dtor_e0180(void*);  // 140ae0180
extern "C" void crt_global_delete();  // 141177a80
extern "C" void** hkbStateMachine_StateInfo_dtor_f3a50(char* self, void* a2, void* a3, void* a4);  // 140af3a50
extern "C" void hkbStateMachine_TransitionInfoArray_dtor_f37c0(__int64);  // 140af37c0
namespace {
struct RefObj;
struct Lifo {
    void* pad0[2];
    int maxBlock;
    int pad1;
    char* cur;
    char* end;
    char* firstNonLifo;
    void* pad2[6];
    void*** heap;
};
struct ArrData {
    void* data;
    int size;
    int capAndFlags;
};
struct LocalArr {
    ArrData arr;
    char* localMem;
    int initialCap;
    int pad;
};
}
extern "C" void* vtbl_1419e37f0[];
extern "C" void** DAT_1420bce08;
extern "C" void hkReferencedObject_AddReference(char* obj);  // 140aa26b0
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void* hkLifoAllocator_allocateFromNewSlab(Lifo* self, int n0);  // 140aa31a0
extern "C" void hkLifoAllocator_slowBlockFree(Lifo* self, void* p, int n);  // 140aa3430
extern "C" void hkArrayUtil_reserve(void*** alloc, ArrData* d, int count, int elemSize);  // 140aa36f0
extern "C" int hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" void hkString_memCpy(char* a, char* b, char* c);  // 140aa5f70
extern "C" void* hkbBehaviorGraph_getOrCreateStateListenerClone(char* self, char* stateListener);  // 140ace490
extern "C" void* hkbNode_ctor(void** self, char* src);  // 140adbd30
extern "C" hkbStateMachine__StateInfo* hkbStateMachine_StateInfo_ctor(char* self, char* stateInfo, char* clonedListeners);  // 140af3880
extern "C" unsigned int hkbStateMachine_finish(char* self);  // 140af9290
struct ArrData_140af2950;
extern "C" void hkbStateMachine_endTransition(hkbStateMachine* self, unsigned int idx, void* p);  // 140af7730
extern "C" char* hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(void* p, long long idx, unsigned flag);  // 140aa6960
struct Ref;
struct Rec {
    short tag;
    short off;
    char pad[0x14 - 4];
    unsigned char flag;
    char pad2[3];
};
extern "C" unsigned int hkbStateMachine_getStartStateId(char* self, void* ctx, unsigned long long);  // 140af8d30
extern "C" void hkbStateMachine_setState(char* self, unsigned int v, void* ctx, int z, bool f5, bool f6);  // 140af4600
extern "C" void hkbStateMachine_beginTransition(hkbStateMachine* self, void** ctx, Ref* ref, bool flag);  // 140af71c0
extern "C" long long hkbStateMachine_removeTransitionsToState_List(unsigned int, void*);  // 140af7da0
extern "C" int hkbSymbolIdMap_translateId(void*, void*, int);  // 140af0420
namespace {
struct Entry28 {
    void* p0;
    uint64_t pad[4];
};
}
namespace {
struct Scrap {
    char _0[0x10];
    int cap;
    int _14;
    char* cur;
    char* limit;
    char* last;
};
}
extern "C" short hkbStateMachine_getStateIndex(void* self, unsigned int v, void* a3);  // 140af4a30
extern "C" void hkbStateMachine_StateInfo_enter(void* elem, void* a, void* self);  // 140af3f80
extern "C" void hkbStateMachine_StateInfo_exit(void*, void*, void*);  // 140af4120
namespace {
// Struct_hkbStateMachine_activeTransitions_data_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_hkbStateMachine_activeTransitions_data_el {
    unsigned char unk00[0x28];  // 00
};
}
// Opaque_140af1fb0_objA8: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140af1fb0_objA8;
namespace {
struct RefObj_140af1fb0;
struct Alloc140aa66b0;
}
extern "C" void* vtbl_141820b98[];
extern "C" void hkMapBase_dtor();
extern "C" void hkMapBase_clearAndDeallocate_a66b0(void* arr, void* alloc);
extern "C" void hkStringPtr_dtor(void* self, unsigned int a2, long long a3);
extern "C" void sub_140af37a0(void* a);
namespace {
__forceinline void hkDeallocateChunk(void* ptr, int capAndFlags, int elemSize) {
    if (capAndFlags >= 0) {
        void* alloc = &hkContainerHeapAllocator_s_alloc;
        void** vtbl = *(void***)alloc;
        typedef void(__fastcall * DeallocFn)(void*, void*, unsigned int);
        ((DeallocFn)(*(const hkMemoryAllocator_vtbl**)alloc)->bufFree)(alloc, ptr, (capAndFlags & 0x3FFFFFFF) * elemSize);  // class: GUESS (confidence: medium) (read, not recorded)
    }
}
}
namespace {
struct SubEntry {
    char pad00[0x20];
    void* ptr20;
    char pad28[0x20];
};

struct SubList {
    char pad00[0x10];
    SubEntry* entries;
    int32_t count;
};

struct ChildNode {
    char pad00[0x50];
    SubList* list;
};

struct TargetObj {
    char pad00[0x90];
    ChildNode** children;
    int32_t childCount;
    int32_t pad9C;
    SubList* extraList;
};
}
namespace {
// Struct_140af2d60_trans: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140af2d60_trans {
    int triggerEnterEventId;                          // 00  src: GUESS (medium)
    int triggerExitEventId;                          // 04  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    int initiateEnterEventId;                          // 10  src: GUESS (medium)
    int initiateExitEventId;                          // 14  src: GUESS (medium)
    unsigned char _pad_18[0x10];
    unsigned long long condition;           // 28  src: GUESS (medium)
    int eventId;                          // 30  src: GUESS (medium)
    int toStateId;                          // 34  src: GUESS (medium)
    unsigned char _pad_38[0xA];
    unsigned short flags;  // 42  src: GUESS (low)
    unsigned char _pad_44[0x4];
};
static_assert(sizeof(Struct_140af2d60_trans) == 0x48, "Struct_140af2d60_trans layout");
}
// Opaque_140af2d60_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140af2d60_a2;
namespace {
// Struct_140af2d60_stateInfo: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140af2d60_stateInfo {
    unsigned char _pad_0[0x50];
    void* transitions;  // 50  src: GUESS (low)
    unsigned char _pad_58[0x8];
    unsigned long long name;  // 60  src: GUESS (medium)
};
static_assert(sizeof(Struct_140af2d60_stateInfo) == 0x68, "Struct_140af2d60_stateInfo layout");
}
extern "C" unsigned long long* hkStringPtr_ctor_a77f0(unsigned long long* self, unsigned long long v, int unused);
extern "C" void* hkStringBuf_ctor_ad370(char* self, const char* src);
extern "C" char* hkStringBuf_add(char* self, const char* str);
extern "C" void* DAT_1420bce00;
namespace {

struct HkStringBuf {
    char* data;
    int size;
    int capacityAndFlags;
    char storage[128];

    __forceinline void dtor() {
        int cap = capacityAndFlags;
        size = 0;
        if (cap >= 0) {
            void** router = &hkContainerTempAllocator_s_alloc;
            (*(void(__fastcall**)(void**, char*, unsigned int))((char*)*router + 0x20))(
                router, data, cap & 0x3FFFFFFF);
        }
    }
};

}
namespace {
// Struct_140af4a30_states_data: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140af4a30_states_data {
    unsigned char _pad_0[0x68];
    int stateId;  // 68  src: GUESS (medium)
};
}
namespace {
// Struct_140af5390_idx: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140af5390_idx {
    unsigned char _pad_0[0x50];
    char* transitionArray;  // 50  src: GUESS (medium)
};
}
namespace {
// Struct_140af5390_stateObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140af5390_stateObj {
    unsigned char _pad_0[0x70];
    unsigned char isEnabled;  // 70  src: GUESS (medium)
    unsigned char _pad_71[0x7];
};
static_assert(sizeof(Struct_140af5390_stateObj) == 0x78, "Struct_140af5390_stateObj layout");
}
namespace {
// Struct_140af5390_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140af5390_entry {
    unsigned char _pad_0[0x28];
    void* cond;                        // 28  src: GUESS (low)
    int eventId;                          // 30  src: GUESS (medium)
    int toStateId;                          // 34  src: GUESS (medium)
    int fromNestedStateId;                          // 38  src: GUESS (medium)
    unsigned char _pad_3C[0x6];
    unsigned short flags;  // 42  src: GUESS (low)
    unsigned char _pad_44[0x4];
};
static_assert(sizeof(Struct_140af5390_entry) == 0x48, "Struct_140af5390_entry layout");
}
namespace {
struct ArrData_140af5390 {
    void* data;
    uint32_t size;
    uint32_t capAndFlags;
};

struct OutElem {
    uint16_t a;
    uint16_t b;
    uint16_t c;
    __forceinline OutElem() : a(0xFFFE), b(0xFFFF), c(0xFFFF) {}
};
}

// sub_140ae1750  name: hkbStateMachine::EventPropertyArray::~EventPropertyArray  // src: EXE (RTTI: slot 0 of hkbStateMachine::EventPropertyArray's vtable, the deleting destructor)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140ae1750: releases/dispatches a0 via TLS-held manager vtable slot 0x10 (or sub_141177a80 when bit 2 is set); returns self.
void* hkbStateMachine::Destruct_140ae1750(char flags /* src: GUESS (medium) */) {
    SKD_FN(140ae1750);
    hkbStateMachine__EventPropertyArray* self = (hkbStateMachine__EventPropertyArray*)this;
    hkbStateMachine_EventPropertyArray_dtor_e0180(self);
    if ((flags & 1) == 0)
        return self;
    if ((flags & 4) != 0) {
        ((void (*)(void*, int))crt_global_delete)(self, 0x20);
        return self;
    }
    unsigned short sizeField = self->memSizeAndFlags;
    unsigned blockSize = (sizeField == 0xFFFF) ? 0x20u : (unsigned)sizeField;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue((hkMemoryRouter_s_memoryRouter));
    hkMemoryAllocator* obj = tls->heap;
    obj->blockFree(self, blockSize);
    return self;
}

// sub_140ae17d0  name: hkbStateMachine::StateInfo::~StateInfo  // src: EXE (RTTI: slot 0 of hkbStateMachine::StateInfo's vtable, the deleting destructor)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140ae17d0: scalar deleting destructor wrapper for a 0x78-byte object with TLS heap free
void* hkbStateMachine::Destruct_140ae17d0(unsigned int flags /* src: GUESS (medium) */, void* extraArgs /* src: GUESS (medium) */, void* extraState /* src: GUESS (medium) */) {
    SKD_FN(140ae17d0);
    hkbStateMachine__StateInfo* self = (hkbStateMachine__StateInfo*)this;
    hkbStateMachine_StateInfo_dtor_f3a50((char*)self, (void*)(uintptr_t)flags, extraArgs, extraState);
    if ((flags & 1) == 0)
        return self;
    if ((flags & 4) != 0) {
        ((void (*)(void*, unsigned int))crt_global_delete)(self, 0x78);
        return self;
    }
    unsigned short sizeField = self->memSizeAndFlags;
    unsigned int blockSize;
    if (sizeField == 0xFFFF)
        blockSize = 0x78;
    else
        blockSize = sizeField;
    hkMemoryRouter* Value = (hkMemoryRouter*)TlsGetValue((hkMemoryRouter_s_memoryRouter));
    hkMemoryAllocator* obj = Value->heap;
    obj->blockFree(self, blockSize);
    return self;
}

// sub_140ae1850  name: hkbStateMachine::TransitionInfoArray::~TransitionInfoArray  // src: EXE (RTTI: slot 0 of hkbStateMachine::TransitionInfoArray's vtable, the deleting destructor)
// locals: src: GUESS (confidence: medium) (named from their use)
__int64 hkbStateMachine::Destruct_140ae1850(char flags /* src: GUESS (medium) */) {
    SKD_FN(140ae1850);
    hkbStateMachine__TransitionInfoArray* self = (hkbStateMachine__TransitionInfoArray*)this;
    hkbStateMachine_TransitionInfoArray_dtor_f37c0((__int64)self);
    if ((flags & 1) == 0)
        return ((__int64)self);
    if ((flags & 4) != 0) {
        ((void (*)(__int64, unsigned int))crt_global_delete)((__int64)self, 0x20);
        return ((__int64)self);
    }
    unsigned short sizeField = self->memSizeAndFlags;
    unsigned int blockSize;
    if (sizeField == 0xFFFF)
        blockSize = 0x20;
    else
        blockSize = sizeField;
    hkMemoryRouter* Value = (hkMemoryRouter*)TlsGetValue((hkMemoryRouter_s_memoryRouter));
    Value->heap->blockFree((void*)((__int64)self), blockSize);
    return ((__int64)self);
}

// sub_140af1b10  name: hkbStateMachine::hkbStateMachine  // src: EXE (RTTI hkbStateMachine; stores its vtable into this last (constructor), in no vtable slot)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140af1b10: hkbStateMachine clone constructor
char* hkbStateMachine::ctor(hkbStateMachine* sm /* name src: FO4_PDB */, char* rootBehavior /* name src: FO4_PDB */) {
    SKD_FN(140af1b10);
    hkbNode_ctor((void**)this, (char*)sm);
    ArrData* states = (ArrData*)&this->states;
    *(void***)this = vtbl_1419e37f0;
    *(uint32_t*)&this->eventToSendWhenStateOrTransitionChanges.id = 0xFFFFFFFF;
    this->eventToSendWhenStateOrTransitionChanges.payload = nullptr;
    this->eventToSendWhenStateOrTransitionChanges.sender = nullptr;
    this->startStateChooser = nullptr;
    this->currentStateID = 0;
    *(uint8_t*)&this->isActive = 0;
    states->data = nullptr;
    states->size = 0;
    states->capAndFlags = 0x80000000;
    this->wildcardTransitions = nullptr;
    this->stateIdToIndexMap = nullptr;
    this->activeTransitions.data = nullptr;
    this->activeTransitions.size = 0;
    *(uint32_t*)&this->activeTransitions.capacityAndFlags = 0x80000000;
    this->transitionFlags.data = nullptr;
    this->transitionFlags.size = 0;
    *(uint32_t*)&this->transitionFlags.capacityAndFlags = 0x80000000;
    this->wildcardTransitionFlags.data = nullptr;
    this->wildcardTransitionFlags.size = 0;
    *(uint32_t*)&this->wildcardTransitionFlags.capacityAndFlags = 0x80000000;
    this->delayedTransitions.data = nullptr;
    this->delayedTransitions.size = 0;
    *(uint32_t*)&this->delayedTransitions.capacityAndFlags = 0x80000000;
    *(uint64_t*)&this->timeInState = 0;
    this->previousStateID = 0;
    *(uint32_t*)&this->nextStartStateIndexOverride = 0xFFFFFFFF;
    *(uint32_t*)&this->stateOrTransitionChanged = 0;

    _mm_storeu_ps((float*)&this->eventToSendWhenStateOrTransitionChanges, _mm_loadu_ps((const float*)&sm->eventToSendWhenStateOrTransitionChanges.id));
    this->eventToSendWhenStateOrTransitionChanges.sender = sm->eventToSendWhenStateOrTransitionChanges.sender;

    char* chooserRef = (char*)sm->startStateChooser;
    if (chooserRef)
        hkReferencedObject_AddReference(chooserRef);
    RefObj* oldChooser = (RefObj*)this->startStateChooser;
    if (oldChooser)
        hkReferencedObject_RemoveReference(oldChooser);
    this->startStateChooser = sm->startStateChooser;

    hkString_memCpy((char*)&this->startStateID, (char*)&sm->startStateID, (char*)(uintptr_t)0x20);

    int numStates = sm->states.size;
    if ((states->capAndFlags & 0x3FFFFFFF) < numStates)
        hkArrayUtil_reserve(&hkContainerHeapAllocator_s_alloc, states, numStates, 8);

    int idx = 0;
    if (sm->states.size > 0) {
        int64_t off = 0;
        do {
            hkbStateMachine__StateInfo* stateInfo = (hkbStateMachine__StateInfo*)*(char**)((char*)sm->states.data + off);
            int64_t numIds = stateInfo->listeners.size;

            LocalArr loc;
            loc.arr.data = nullptr;
            loc.arr.size = 0;
            loc.arr.capAndFlags = 0x80000000;
            loc.initialCap = numIds;

            if ((int)numIds) {
                Lifo* tls = (Lifo*)TlsGetValue((hkMemoryRouter_s_memoryRouter));
                int allocSz = (8 * (int)numIds + 0x7F) & ~0x7F;
                char* cur = tls->cur;
                char* next = cur + allocSz;
                if (allocSz > tls->maxBlock || (uintptr_t)next > (uintptr_t)tls->end) {
                    loc.arr.data = hkLifoAllocator_allocateFromNewSlab(tls, allocSz);
                } else {
                    tls->cur = next;
                    loc.arr.data = cur;
                }
            } else {
                loc.arr.data = nullptr;
            }

            loc.localMem = (char*)loc.arr.data;
            int capFlags = (int)numIds | 0x80000000;
            loc.arr.capAndFlags = capFlags;
            int curCap = capFlags & 0x3FFFFFFF;
            if (curCap < (int)numIds) {
                int req = numIds;
                if ((int)numIds < 2 * curCap)
                    req = 2 * curCap;
                hkArrayUtil_reserve(&hkContainerHeapAllocator_s_alloc, &loc.arr, req, 8);
            }

            uint8_t anyCloned = 0;
            loc.arr.size = numIds;
            for (int64_t j = 0; j < numIds; ++j) {
                char* srcElem = ((char**)stateInfo->listeners.data)[j];
                void* cloned = hkbBehaviorGraph_getOrCreateStateListenerClone(rootBehavior, srcElem);
                ((void**)loc.arr.data)[j] = cloned;
                anyCloned |= (cloned != nullptr);
            }

            if (stateInfo->variableBindingSet == nullptr && !anyCloned) {
                stateInfo->AddReference();
                if (states->size == (states->capAndFlags & 0x3FFFFFFF))
                    hkArrayUtil_reserveMore(&hkContainerHeapAllocator_s_alloc, states, 8);
                ((char**)states->data)[states->size++] = (char*)stateInfo;
            } else {
                for (int64_t j = 0; j < numIds; ++j) {
                    if (((void**)loc.arr.data)[j] == nullptr) {
                        char* orig = ((char**)stateInfo->listeners.data)[j];
                        ((char**)loc.arr.data)[j] = orig;
                        hkReferencedObject_AddReference(((char**)loc.arr.data)[j]);
                    }
                }
                Lifo* tls = (Lifo*)TlsGetValue((hkMemoryRouter_s_memoryRouter));
                void*** heap = tls->heap;
                Struct_140af1b10_mem* mem = (Struct_140af1b10_mem*)((hkMemoryAllocator*)heap)->blockAlloc(0x78);
                mem->memSize = 0x78;
                hkbStateMachine__StateInfo* newState = hkbStateMachine_StateInfo_ctor((char*)mem, (char*)stateInfo, (char*)&loc.arr);
                if (states->size == (states->capAndFlags & 0x3FFFFFFF))
                    hkArrayUtil_reserveMore(&hkContainerHeapAllocator_s_alloc, states, 8);
                ((void**)states->data)[states->size++] = newState;
            }

            int sz = loc.arr.size;
            char* lmem = loc.localMem;
            if (lmem == (char*)loc.arr.data)
                sz = 0;
            loc.arr.size = sz;

            int initSz = (8 * loc.initialCap + 0x7F) & ~0x7F;
            Lifo* tls = (Lifo*)TlsGetValue((hkMemoryRouter_s_memoryRouter));
            int alignedSz = (initSz + 0xF) & ~0xF;
            if (initSz > tls->maxBlock || lmem + alignedSz != tls->cur || tls->firstNonLifo == lmem) {
                hkLifoAllocator_slowBlockFree(tls, lmem, alignedSz);
            } else {
                tls->cur = lmem;
            }

            int cf = loc.arr.capAndFlags;
            loc.arr.size = 0;
            if (cf >= 0) {
                (*(void (**)(void***, void*, unsigned int))((Struct_140af1b10_DAT_1420bce08*)hkContainerHeapAllocator_s_alloc)->unk20)(
                    &hkContainerHeapAllocator_s_alloc,
                    loc.arr.data,
                    (cf & 0x3FFFFFFF) << 3);
            }

            ++idx;
            off += 8;
        } while (idx < sm->states.size);
    }

    char* wildcardList = (char*)sm->wildcardTransitions;
    *(char**)&this->wildcardTransitions = wildcardList;
    if (wildcardList)
        hkReferencedObject_AddReference(wildcardList);

    hkbStateMachine_finish((char*)this);
    return (char*)this;
}

// sub_140af2950  name: hkbStateMachine::Deactivate  // src: COMMONLIB (vtable slot 0x7: void Deactivate(const hkbContext& a_context) override)
void hkbStateMachine::Deactivate(void* context /* name src: FO4_PDB */) {
    SKD_FN(140af2950);
    hkbStateMachine* const self_ = this;
    if (this->isActive) {
        hkbStateMachine_endTransition(self_, self_->activeTransitions.size - 1, context);
        self_->delayedTransitions.size = 0;
        self_->sendCurrentStateOnExit(context);
        if ((self_->transitionFlags.capacityAndFlags & 0x3fffffff) < 0)
            ((void (*)(void*** alloc, ArrData_140af2950* d, int count, int elemSize))hkArrayUtil_reserve)((void***)hkContainerHeapAllocator_s_alloc, (ArrData_140af2950*)&this->transitionFlags, 0, 1);
        if ((self_->wildcardTransitionFlags.capacityAndFlags & 0x3fffffff) < 0)
            ((void (*)(void*** alloc, ArrData_140af2950* d, int count, int elemSize))hkArrayUtil_reserve)((void***)hkContainerHeapAllocator_s_alloc, (ArrData_140af2950*)&this->wildcardTransitionFlags, 0, 1);
        this->isActive = 0;
    }
}

// sub_140af50e0  name: hkbStateMachine::isThereNextClosestStateId  // src: FO4_PDB (order: between 140af4a30 and 140af51f0; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 256, here 256)
// Picks the neighbouring state id relative to this+0x80: "previous" when eventId differs from this+0x74, else "next";
// wraps to the largest / smallest id when none is found. Returns whether the result may be used (always when the
// wrap flag at +0x84 is set, otherwise only when it did not wrap).
bool hkbStateMachine::isThereNextClosestStateId(unsigned long long /*unused rdx*/, int eventId /* src: GUESS (medium) */, int* out) {
    SKD_FN(140af50e0);
    int minId = ((Struct_140af50e0_data*)(*(char**)this->states.data))->stateId;
    int maxId = minId;
    *out = this->currentStateID;
    bool backwards = this->transitionToNextHigherStateEventID != eventId;

    for (int i = 0; i < this->states.size; ++i) {
        int id = ((Struct_140af50e0_i*)(((char**)this->states.data)[i]))->stateId;
        int cur = this->currentStateID;
        if (id < minId)
            minId = id;
        if (id > maxId)
            maxId = id;
        if (backwards) {
            if (id >= cur)
                continue;
            int o = *out;
            if (cur != o && id <= o)
                continue;
        } else {
            if (id <= cur)
                continue;
            int o = *out;
            if (cur != o && id >= o)
                continue;
        }
        *out = id;
    }

    if (this->currentStateID == *out) {
        if (backwards)
            minId = maxId;
        *out = minId;
    }

    if ((unsigned char)this->wrapAroundStateId != 0)
        return true;
    int cur = this->currentStateID;
    if (backwards) {
        if (*out < cur)
            return true;
    } else {
        if (*out > cur)
            return true;
    }
    return false;
}

// sub_140af51f0  name: hkbStateMachine::canTransition  // src: LE_MAP (?canTransition@hkbStateMachine@@ABE_NABVhkbBehaviorGraph@@@Z, grow rv6 G1)
bool hkbStateMachine::canTransition(char* rdx) {
    SKD_FN(140af51f0);
    int eax = this->activeTransitions.size;
    unsigned char sil = 1;
    if (eax > 0) {
        short* rdi = (short*)((Struct_140af51f0_data_el*)this->activeTransitions.data)[(long long)(eax - 1)].transitionInfo;
        if (rdi) {
            short ax = rdi[8];
            Struct_140af51f0_rax* rax;
            if (ax == -1) {
                short ax2 = rdi[10];
                if (ax2 == -1)
                    rax = (Struct_140af51f0_rax*)this;
                else
                    rax = (Struct_140af51f0_rax*)hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(((Struct_140af51f0_rdx*)rdx)->nodeTemplateData + 0x50, ax2, 0);
                rax = (Struct_140af51f0_rax*)&((Struct_140af51f0_unk10_el*)(((Struct_140af51f0_unkA0*)rax->transitionArray)->transitions))[(long long)rdi[9]];
            } else {
                Struct_140af51f0_rc* rc = (Struct_140af51f0_rc*)((char**)this->states.data)[(long long)ax];
                rax = (Struct_140af51f0_rax*)&((Struct_140af51f0_unk10_el*)(((Struct_140af51f0_unkA0*)rc->transitionArray)->transitions))[(long long)rdi[9]];
            }
            if (*(char*)&rax->flags & 4)
                sil = 0;
        }
    }
    int ebp = 0;
    if (this->delayedTransitions.size > 0) {
        long long r14 = 0;
        do {
            short* rdi = (short*)(r14 + (char*)this->delayedTransitions.data);
            Struct_140af51f0_rax* rax;
            if (*rdi == -1) {
                short ax = rdi[2];
                if (ax == -1)
                    rax = (Struct_140af51f0_rax*)this;
                else
                    rax = (Struct_140af51f0_rax*)hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(((Struct_140af51f0_rdx*)rdx)->nodeTemplateData + 0x50, ax, 0);
                rax = (Struct_140af51f0_rax*)&((Struct_140af51f0_unk10_el*)(((Struct_140af51f0_unkA0*)rax->transitionArray)->transitions))[(long long)rdi[1]];
            } else {
                Struct_140af51f0_rc* rc = (Struct_140af51f0_rc*)((char**)this->states.data)[(long long)*rdi];
                rax = (Struct_140af51f0_rax*)&((Struct_140af51f0_unk10_el*)(((Struct_140af51f0_unkA0*)rc->transitionArray)->transitions))[(long long)rdi[1]];
            }
            int ecx = rax->flags;
            ++ebp;
            r14 += 0x18;
            sil &= (unsigned char)(((ecx >> 3) & 1) ^ 1);
        } while (ebp < this->delayedTransitions.size);
    }
    return sil != 0;
}

// sub_140af7c00  name: hkbStateMachine::echoState  // src: GUESS (confidence: low) (when an echo is asked for, goes to the start state again or repeats the current transition; Update calls it)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140af7c00: flush pending state on object (+0x101), then find first record needing update and dispatch to sub_140af71c0.
void hkbStateMachine::sub_140af7c00(void* context /* src: GUESS (medium) */, bool forceFlag /* src: GUESS (medium) */) {
    SKD_FN(140af7c00);
    hkbStateMachine* const self_ = this;
    if (this->echoNextUpdate) {
        unsigned int stateId = hkbStateMachine_getStartStateId((char*)this, context, forceFlag);
        if (stateId != (unsigned int)self_->currentStateID) {
            unsigned char selfMode = self_->selfTransitionMode;
            if (selfMode)
                hkbStateMachine_setState((char*)this, stateId, context, 0, selfMode == 2, false);
        }
        this->echoNextUpdate = 0;
    }
    int n = self_->delayedTransitions.size;
    int idx = 0;
    if (n > 0) {
        Rec* recs = (Rec*)self_->delayedTransitions.data;
        long long i = 0;
        long long cnt = n;
        Rec* r = recs;
        char* p;
        for (;;) {
            long long off = r->off;
            p = (r->tag == -1) ? (char*)self_->wildcardTransitionFlags.data + off : (char*)self_->transitionFlags.data + off;
            if (forceFlag || (*p & 2))
                break;
            ++idx;
            ++i;
            r++;
            if (i >= cnt)
                return;
        }
        hkbStateMachine_beginTransition(self_, (void**)context, (Ref*)&recs[idx], recs[idx].flag != 0);
        self_->delayedTransitions.size = 0;
    }
}

// sub_140af7d10  name: hkbStateMachine::removeTransitionsToState  // src: GUESS (confidence: high) (removes the transitions to it from every state, as sub_140af7da0 does for one list)
// Removes all transitions that lead to a state.
long long hkbStateMachine::removeTransitionsToState(unsigned int stateId) {
    SKD_FN(140af7d10);
    for (int i = 0; i < this->states.size; ++i) hkbStateMachine_removeTransitionsToState_List(stateId, this->states.items[i]->transitions);
    if (this->wildcardTransitions) hkbStateMachine_removeTransitionsToState_List(stateId, this->wildcardTransitions);
    return 0;  // nobody reads it
}

// sub_140af8b20  name: hkbStateMachine::setSyncVariable  // src: LE_MAP (?setSyncVariable@hkbStateMachine@@AAEXABVhkbContext@@H@Z, grow rv6 G1)
// store value into per-index array: idx = sub_140af0420(...); arr[idx] = v (when self+0x7c != -1)
void hkbStateMachine::setSyncVariable(long long* p, unsigned v) {
    SKD_FN(140af8b20);
    int idx = this->syncVariableIndex;
    if (idx != -1) {
        int i = hkbSymbolIdMap_translateId(((Struct_140af8b20_p*)p[1])->variableIdMap, ((Struct_140af8b20_x58*)(((Struct_140af8b20_p_b*)(*p))->behaviorGraph))->symbolIdMap, idx);
        ((unsigned*)(((Struct_140af8b20_xd8*)(((Struct_140af8b20_x58_b*)(*(long long*)(*p + 0x58)))->variableValueSet))->wordValues))[(long long)i] = v;
    }
}

// sub_140af8c70  name: hkbStateMachine::getCurrentActiveChild  // src: HAVOK_SDK (declared in hkbStateMachine.h; the newest transition effect, else the current state's generator)
// sub_140af8c70: returns active state/entry pointer from stack at +0xB0 or fallback table at +0x90
void* hkbStateMachine::getCurrentActiveChild() {
    SKD_FN(140af8c70);
    int count = (*(clib::hkArray*)&this->activeTransitions).size;
    if (count > 0) {
        Entry28* arr = (Entry28*)(*(clib::hkArray*)&this->activeTransitions).data;
        return arr[count - 1].p0;
    }
    uint64_t idx = this->sCurrentStateIndexAndEntered;
    char** table = (char**)(*(clib::hkArray*)&this->states).data;
    return ((Struct_140af8c70_idx*)(table[idx >> 1]))->generator;
}

// sub_140af9070  name: hkbStateMachine::getRandomState  // src: LE_MAP (?getRandomState@hkbStateMachine@@AAEHQBHHABVhkbBehaviorGraph@@@Z, LE les pick agreed by les+leq, LE-FO4 name edge closes with the accepted FO4 pair (lever E))
// sub_140af9070 - weighted random pick among candidate indices (weight at +0x6c)
// locals: src: GUESS (confidence: medium) (named from their use)
int hkbStateMachine::getRandomState(int* candidates /* src: GUESS (medium) */, int count /* src: GUESS (medium) */, char* rng /* src: GUESS (medium) */) {
    SKD_FN(140af9070);
    float cumulative = 0.0f;
    long long copy = count;
    float probabilitySum = 0.0f;
    hkMemoryRouter* Value = (hkMemoryRouter*)TlsGetValue((hkMemoryRouter_s_memoryRouter));
    int allocBytes = (4 * copy + 0x7F) & 0xFFFFFF80;
    char* current = (char*)Value->stack.cur;
    char* newCurrent = current + allocBytes;
    if (allocBytes > Value->stack.slabSize || newCurrent > (char*)Value->stack.end)
        current = ((char* (*)(void*, unsigned int))hkLifoAllocator_allocateFromNewSlab)(Value, allocBytes);
    else
        Value->stack.cur = newCurrent;
    unsigned int result = 0;
    float* buf = (float*)current;
    for (long long i = 0; i < copy; ++i) {
        float w = ((Struct_140af9070_i*)(((long long*)this->states.data)[candidates[i]]))->probability;
        buf[i] = w;
        probabilitySum = probabilitySum + w;
    }
    Struct_140af9070_v32* unk78 = ((Struct_140af9070_a4*)rng)->randomGenerator;
    unsigned int unk04 = 0x19660D * unk78->seed + 0x3C6EF35F;
    unk78->seed = unk04;
    float randomFraction = (float)unk04 * 2.3283064e-10f;
    long long index = 0;
    if ((int)copy - 1 <= 0) {
    LABEL_14:
        result = (unsigned int)copy - 1;
    } else {
        while (true) {
            cumulative = cumulative + (1.0f / probabilitySum) * buf[index];
            if (randomFraction <= cumulative)
                break;
            ++result;
            if (++index >= (int)copy - 1)
                goto LABEL_14;
        }
    }
    hkMemoryRouter* memoryRouter = (hkMemoryRouter*)TlsGetValue((hkMemoryRouter_s_memoryRouter));
    int size = (allocBytes + 0xF) & 0xFFFFFFF0;
    if (allocBytes > memoryRouter->stack.slabSize || current + size != (char*)memoryRouter->stack.cur || (char*)memoryRouter->stack.firstNonLifoEnd == current)
        ((void (*)(void*, void*, int))hkLifoAllocator_slowBlockFree)(memoryRouter, current, size);
    else
        memoryRouter->stack.cur = current;
    return result;
}

// sub_140af94f0  name: hkbStateMachine::setCurrentStateID  // src: LE_MAP (?setCurrentStateID@hkbStateMachine@@AAEXH@Z, LE les pick agreed by les+leq, LE-FO4 name edge closes with the accepted FO4 pair (lever D))
// sub_140af94f0 -- stores dword arg at this+0x80, then this+0x102 (word) = sub_140af4a30() * 2.
void hkbStateMachine::setCurrentStateID(unsigned int v, void* context /* src: GUESS (medium) */) {
    SKD_FN(140af94f0);
    this->currentStateID = v;
    short s = hkbStateMachine_getStateIndex(this, v, context);
    this->sCurrentStateIndexAndEntered = (short)(s * 2);
}

// sub_140af9520  name: hkbStateMachine::sendCurrentStateOnEnter  // src: FO4_PDB (order: between 140af94f0 and 140af9570; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 59, here 59)
// sub_140af9520 -- lazily apply element [idx] once (idx=(u16@+0x102)>>1; bit0 = done)
void hkbStateMachine::sendCurrentStateOnEnter(void* a) {
    SKD_FN(140af9520);
    if ((this->sCurrentStateIndexAndEntered & 1) == 0) {
        hkbStateMachine_StateInfo_enter(((void**)((*(clib::hkArray*)&this->states).data))[(unsigned long long)(this->sCurrentStateIndexAndEntered >> 1)], a, this);
        this->sCurrentStateIndexAndEntered |= 1;
    }
}

// sub_140af9570  name: hkbStateMachine::sendCurrentStateOnExit  // src: LE_MAP (?sendCurrentStateOnExit@hkbStateMachine@@AAEXABVhkbContext@@@Z, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (exact key); FO4 side agrees: Diaphora SE-FO4 run 2)
// sub_140af9570 -- if bit 0 of the u16 at +0x102 is set, notify the child selected by (flags >> 1) and clear the bit.
void hkbStateMachine::sendCurrentStateOnExit(void* arContext /* name src: FO4_PDB */) {
    SKD_FN(140af9570);
    if ((this->sCurrentStateIndexAndEntered & 1) != 0) {
        hkbStateMachine_StateInfo_exit(((void**)((*(clib::hkArray*)&this->states).data))[(unsigned long long)(this->sCurrentStateIndexAndEntered >> 1)], arContext, this);
        this->sCurrentStateIndexAndEntered = this->sCurrentStateIndexAndEntered & 0xfffe;
    }
}

// sub_140af1fb0  name: hkbStateMachine::~hkbStateMachine  // src: LE_MAP (??1hkbStateMachine@@UAE@XZ, matched by the vtables it references: hkBaseObject,hkbStateMachine)
// sub_140af1fb0: hkbStateMachine::~hkbStateMachine
void hkbStateMachine::Destruct_140af1fb0() {
    SKD_FN(140af1fb0);
    *(void**)this = vtbl_1419e37f0;

    int i = 0;
    if (this->activeTransitions.size > 0) {
        intptr_t offset = 0;
        do {
            RefObj_140af1fb0* obj = *(RefObj_140af1fb0**)((char*)this->activeTransitions.data + offset);
            ((void (*)(hkReferencedObject* obj))hkReferencedObject_RemoveReference)((hkReferencedObject*)obj);
            ++i;
            offset += 0x28;
        } while (i < this->activeTransitions.size);
    }

    if (this->states.size != 0) {
        RefObj_140af1fb0* first = *(RefObj_140af1fb0**)this->states.data;
        if (first) {
            ((void (*)(hkReferencedObject* obj))hkReferencedObject_RemoveReference)((hkReferencedObject*)first);
        }
    }

    int j = 1;
    if (this->states.size > 1) {
        intptr_t offset = 8;
        do {
            RefObj_140af1fb0* obj = *(RefObj_140af1fb0**)((char*)this->states.data + offset);
            ((void (*)(hkReferencedObject* obj))hkReferencedObject_RemoveReference)((hkReferencedObject*)obj);
            ++j;
            offset += 8;
        } while (j < this->states.size);
    }

    RefObj_140af1fb0* objA0 = (RefObj_140af1fb0*)this->wildcardTransitions;
    if (objA0) {
        ((void (*)(hkReferencedObject* obj))hkReferencedObject_RemoveReference)((hkReferencedObject*)objA0);
    }

    Opaque_140af1fb0_objA8* objA8 = (Opaque_140af1fb0_objA8*)(*(unsigned long long**)&this->stateIdToIndexMap);
    if (objA8) {
        hkMapBase_clearAndDeallocate_a66b0(objA8, &hkContainerHeapAllocator_s_alloc);
        hkMapBase_dtor();
        hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        hkMemoryAllocator* mem = tls->heap;
        typedef void(__fastcall * FreeFn)(void*, void*, unsigned int);
        mem->blockFree((void*)objA8, 0x10);
    }

    int capEC = this->delayedTransitions.capacityAndFlags;
    this->delayedTransitions.size = 0;
    hkDeallocateChunk(this->delayedTransitions.data, capEC, 0x18);
    this->delayedTransitions.data = nullptr;
    this->delayedTransitions.capacityAndFlags = 0x80000000;

    int capDC = this->wildcardTransitionFlags.capacityAndFlags;
    this->wildcardTransitionFlags.size = 0;
    hkDeallocateChunk(this->wildcardTransitionFlags.data, capDC, 1);
    this->wildcardTransitionFlags.data = nullptr;
    this->wildcardTransitionFlags.capacityAndFlags = 0x80000000;

    int capCC = this->transitionFlags.capacityAndFlags;
    this->transitionFlags.size = 0;
    hkDeallocateChunk(this->transitionFlags.data, capCC, 1);
    this->transitionFlags.data = nullptr;
    this->transitionFlags.capacityAndFlags = 0x80000000;

    int k = this->activeTransitions.size - 1;
    char* baseB0 = (char*)this->activeTransitions.data;
    if (k >= 0) {
        char* p = (char*)&((Struct_hkbStateMachine_activeTransitions_data_el*)baseB0)[(intptr_t)k];
        do {
            sub_140af37a0(p);
            p -= 0x28;
            --k;
        } while (k >= 0);
    }

    int capBC = this->activeTransitions.capacityAndFlags;
    this->activeTransitions.size = 0;
    hkDeallocateChunk(this->activeTransitions.data, capBC, 0x28);
    this->activeTransitions.data = nullptr;
    this->activeTransitions.capacityAndFlags = 0x80000000;

    int cap9C = this->states.capacityAndFlags;
    this->states.size = 0;
    hkDeallocateChunk(this->states.data, cap9C, 8);
    this->states.data = nullptr;
    this->states.capacityAndFlags = 0x80000000;

    RefObj_140af1fb0* obj60 = (RefObj_140af1fb0*)this->startStateChooser;
    if (obj60) {
        ((void (*)(hkReferencedObject* obj))hkReferencedObject_RemoveReference)((hkReferencedObject*)obj60);
    }
    this->startStateChooser = nullptr;

    hkStringPtr_dtor(&this->name._data, 0, 0);  // src: GUESS (confidence: low) (read off the code: member none)

    int cap24 = this->cachedBindables.capacityAndFlags;
    this->cachedBindables.size = 0;
    hkDeallocateChunk(this->cachedBindables.data, cap24, 0x10);
    this->cachedBindables.data = nullptr;
    this->cachedBindables.capacityAndFlags = 0x80000000;

    RefObj_140af1fb0* obj10 = (RefObj_140af1fb0*)this->variableBindingSet;
    if (obj10) {
        ((void (*)(hkReferencedObject* obj))hkReferencedObject_RemoveReference)((hkReferencedObject*)obj10);
    }
    this->variableBindingSet = nullptr;

    *(void**)this = vtbl_141820b98;
}

// sub_140af29f0  name: hkbStateMachine::getMaxNumChildren  // src: LE_MAP (by vtable slot, confidence: high: slot 0x8 of hkbNode; the LE vtable of the class has the same number of slots and this function there; 7 of 7 other sourced functions in this slot have the name)
// Counts total active sub-entries across the object's child array (+0x90/+0x98) and extra list (+0xA0).
int hkbStateMachine::getMaxNumChildren_140af29f0(char flags /* src: GUESS (low) */) {
    SKD_FN(140af29f0);
    TargetObj* obj /* src: GUESS (medium) */ = (TargetObj*)this;
    // Bit 0 set: short-circuit and report success without counting.
    if (flags & 1)
        return 1;

    int count = obj->childCount;  // src: GUESS (high)
    int total = count;  // src: GUESS (high)
    for (int i = 0; i < count; ++i) {  // src: GUESS (high)
        SubList* list = obj->children[i]->list;  // src: GUESS (medium)
        if (list) {
            int subCount = list->count;  // src: GUESS (medium)
            for (int j = 0; j < subCount; ++j) {  // src: GUESS (high)
                if (list->entries[j].ptr20)
                    ++total;
            }
        }
    }

    // Extra list contributes its own active entries.
    SubList* extra = obj->extraList;  // src: GUESS (medium)
    if (extra) {
        int subCount = extra->count;  // src: GUESS (medium)
        for (int j = 0; j < subCount; ++j) {  // src: GUESS (high)
            if (extra->entries[j].ptr20)
                ++total;
        }
    }

    return total;
}

// sub_140af2d60  name: hkbStateMachine::isValid  // src: LE_MAP (?isValid@hkbStateMachine@@UBE_NAAVhkStringPtr@@@Z, matched by vtable slot 0xa of hkbStateMachine)
// locals: src: GUESS (confidence: high) (named from their use)
// sub_140af2d60: validates hkbStateMachine states, transitions, and wildcard transitions
bool hkbStateMachine::isValid_140af2d60(void* a2__p) {
    SKD_FN(140af2d60);
    Opaque_140af2d60_a2* error = (Opaque_140af2d60_a2*)a2__p;
    hkbStateMachine* const self_ = this;
    if (self_->states.size == 0) {
        hkStringPtr_ctor_a77f0((unsigned long long*)error, (unsigned long long)"There must be at least one state.", 0);
        return false;
    }
    if (self_->startStateMode == 0 &&
        (int)((uint64_t (*)(hkbStateMachine* a1, int error, uint64_t a3))hkbStateMachine_getStateIndex)(self_, self_->startStateID, 0) == -1) {
        hkStringPtr_ctor_a77f0((unsigned long long*)error, (unsigned long long)"The start state ID is invalid.", 0);
        return false;
    }
    if (self_->startStateMode == 3 && self_->startStateChooser == nullptr) {
        hkStringPtr_ctor_a77f0((unsigned long long*)error, (unsigned long long)"You must provide a start state chooser.", 0);
        return false;
    }
    int numStates = self_->states.size;
    if (numStates > 0x8000) {
        hkStringPtr_ctor_a77f0(
            (unsigned long long*)error,
            (unsigned long long)"You have too many states in this graph for a state machine optimization.",
            0);
        return false;
    }

    HkStringBuf errBuf;
    HkStringBuf msgBuf;
    errBuf.data = errBuf.storage;
    errBuf.capacityAndFlags = 0x80000080;
    errBuf.size = 1;
    errBuf.storage[0] = 0;

    int stateIdx = 0;
    if (numStates > 0) {
        uint64_t stateOffset = 0;
        do {
            Struct_140af2d60_stateInfo* stateInfo = (Struct_140af2d60_stateInfo*)*(char**)((char*)self_->states.data + stateOffset);
            hkbStateMachine__TransitionInfoArray* transitions = (hkbStateMachine__TransitionInfoArray*)stateInfo->transitions;
            if (transitions) {
                int transIdx = 0;
                if (transitions->transitions.size > 0) {
                    u64 transOffset = 0;
                    do {
                        char* transBase = (char*)transitions->transitions.data;
                        Struct_140af2d60_trans* trans = (Struct_140af2d60_trans*)(transBase + transOffset);
                        const char* suffix = nullptr;
                        if (trans->eventId == -1) {
                            hkStringBuf_ctor_ad370((char*)&msgBuf, "Transition from state ");
                            hkStringBuf_add((char*)&msgBuf, (const char*)(stateInfo->name & ~1ULL));
                            hkStringBuf_add((char*)&msgBuf, " to state ");
                            int toIdx = ((uint64_t (*)(hkbStateMachine* a1, int error, uint64_t a3))hkbStateMachine_getStateIndex)(self_, trans->toStateId, 0);
                            Struct_140af2d60_stateInfo* toState = ((Struct_140af2d60_stateInfo**)this->states.data)[toIdx];  // src: GUESS (confidence: low) (read off the code: toState -> Struct_140af2d60_stateInfo)
                            hkStringBuf_add((char*)&msgBuf, (const char*)(toState->name & ~1ULL));
                            suffix = " should have a valid event.\n";
                        } else {
                            uint16_t flags = trans->flags;
                            if (((flags & 1) != 0 && trans->triggerEnterEventId == -1 && trans->triggerExitEventId == -1) ||
                                ((flags & 2) != 0 && trans->initiateEnterEventId == -1 && trans->initiateExitEventId == -1)) {
                                hkStringBuf_ctor_ad370((char*)&msgBuf, "Transition from state ");
                                hkStringBuf_add((char*)&msgBuf, (const char*)(stateInfo->name & ~1ULL));
                                hkStringBuf_add((char*)&msgBuf, " to state ");
                                int toIdx = ((uint64_t (*)(hkbStateMachine* a1, int error, uint64_t a3))hkbStateMachine_getStateIndex)(self_, trans->toStateId, 0);
                                Struct_140af2d60_stateInfo* toState = ((Struct_140af2d60_stateInfo**)this->states.data)[toIdx];
                                hkStringBuf_add((char*)&msgBuf, (const char*)(toState->name & ~1ULL));
                                suffix = " uses trigger interval times, not supported by Bethesda Game Studios.\n";
                            } else if ((flags & 0x4000) != 0) {
                                hkStringBuf_ctor_ad370((char*)&msgBuf, "Transition from state ");
                                hkStringBuf_add((char*)&msgBuf, (const char*)(stateInfo->name & ~1ULL));
                                hkStringBuf_add((char*)&msgBuf, " to state ");
                                int toIdx = ((uint64_t (*)(hkbStateMachine* a1, int error, uint64_t a3))hkbStateMachine_getStateIndex)(self_, trans->toStateId, 0);
                                Struct_140af2d60_stateInfo* toState = ((Struct_140af2d60_stateInfo**)this->states.data)[toIdx];
                                hkStringBuf_add((char*)&msgBuf, (const char*)(toState->name & ~1ULL));
                                suffix = " uses abut at end of from generator, not supported by Bethesda Game Studios.\n";
                            }
                        }
                        if (suffix) {
                            hkStringBuf_add((char*)&msgBuf, suffix);
                            hkStringBuf_add((char*)&errBuf, msgBuf.data);
                            msgBuf.dtor();
                        }
                        ++transIdx;
                        transOffset += 0x48;
                    } while (transIdx < transitions->transitions.size);
                }
            }
            stateOffset += 8;
            ++stateIdx;
        } while (stateIdx < self_->states.size);
    }

    hkbStateMachine__TransitionInfoArray* wildcardTransitions = self_->wildcardTransitions;
    if (wildcardTransitions) {
        int wcIdx = 0;
        if (wildcardTransitions->transitions.size > 0) {
            u64 wcOffset = 0;
            do {
                Struct_140af2d60_trans* trans = (Struct_140af2d60_trans*)((char*)wildcardTransitions->transitions.data + wcOffset);
                if (trans->eventId == -1 && trans->condition == 0) {
                    hkStringBuf_ctor_ad370((char*)&msgBuf, "Wildcard transition to state ");
                    int toIdx = ((uint64_t (*)(hkbStateMachine* a1, int error, uint64_t a3))hkbStateMachine_getStateIndex)(self_, trans->toStateId, 0);
                    Struct_140af2d60_stateInfo* toState = ((Struct_140af2d60_stateInfo**)this->states.data)[toIdx];
                    hkStringBuf_add((char*)&msgBuf, (const char*)(toState->name & ~1ULL));
                    hkStringBuf_add((char*)&msgBuf, " should have either have a valid event or a condition.\n");
                    hkStringBuf_add((char*)&errBuf, msgBuf.data);
                    msgBuf.dtor();
                }
                ++wcIdx;
                wcOffset += 0x48;
            } while (wcIdx < wildcardTransitions->transitions.size);
        }
    }

    bool res;
    if (errBuf.size == 1) {
        res = true;
    } else {
        hkStringPtr_ctor_a77f0((unsigned long long*)error, (unsigned long long)errBuf.data, 0);
        res = false;
    }
    errBuf.dtor();
    return res;
}

// sub_140af4a30  name: hkbStateMachine::getStateIndex  // src: FO4_PDB (hkbStateMachine::getStateIndex, Diaphora partial match (Local affinity, ratio 0.812), agrees with candidate rank 1)
// sub_140af4a30: index==0 -> check first child's +0x68 == 0 (0 / -1); else tail-call lookup in table at +0xA8
uint64_t hkbStateMachine::getStateIndex(int index /* src: GUESS (high) */, u64 unusedArg /* src: GUESS (low) */) {
    SKD_FN(140af4a30);
    (void)unusedArg;
    if (index == 0) {
        if (this->states.size != 0 && ((Struct_140af4a30_states_data*)(*(char**)this->states.data))->stateId == 0)
            return 0;
        return (uint32_t)-1;
    }
    return ((unsigned long long (*)(const void* table, unsigned long long key, unsigned long long defaultVal))hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault)(this->stateIdToIndexMap, (uint64_t)(int64_t)index, -1);
}

// sub_140af5390  name: hkbStateMachine::findValidTransitions  // src: FO4_PDB (hkbStateMachine::findValidTransitions, grow rv6 G1)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140af5390: filters transition entries and appends matching (stateIdx, transitionIdx) pairs to out array.
void hkbStateMachine::findValidTransitions(hkbStateMachine* owner /* src: GUESS (medium) */, uint16_t stateKey /* src: GUESS (medium) */, int32_t eventKey /* src: GUESS (medium) */, int32_t targetStateId /* src: GUESS (medium) */, bool skipEvent /* src: GUESS (medium) */, bool skipState /* src: GUESS (medium) */, bool strictMode /* src: GUESS (medium) */, hkbContext* context /* src: GUESS (medium) */, void* a10__p) {
    SKD_FN(140af5390);
    ArrData_140af5390* outPairs = (ArrData_140af5390*)a10__p;
    hkbStateMachine__TransitionInfoArray* list;
    uint8_t** maskPtr;
    if (stateKey == 0xFFFF) {
        list = this->wildcardTransitions;
        maskPtr = (uint8_t**)&this->wildcardTransitionFlags;
    } else {
        int64_t idx = (int16_t)stateKey;
        maskPtr = (uint8_t**)&this->transitionFlags;
        char** states = (char**)this->states.data;
        list = (hkbStateMachine__TransitionInfoArray*)((Struct_140af5390_idx*)states[idx])->transitionArray;
    }

    if (!list)
        return;

    int32_t count = list->transitions.size;
    for (int32_t i = 0; i < count; ++i) {
        Struct_140af5390_entry* entry = &((Struct_140af5390_entry*)list->transitions.data)[(int64_t)i];
        bool bit = ((*maskPtr)[i] & 1) != 0;

        if (!skipState && entry->toStateId != targetStateId)
            continue;

        int64_t stateIdx = (int32_t)((unsigned long long (*)(hkbStateMachine* a1, int owner, unsigned long long stateKey))hkbStateMachine_getStateIndex)(this, entry->toStateId, (uint64_t)maskPtr);
        Struct_140af5390_stateObj* stateObj = (Struct_140af5390_stateObj*)((char**)this->states.data)[stateIdx];
        if (!stateObj->isEnabled)
            continue;

        if (strictMode) {
            uint16_t flags1 = entry->flags;
            if ((flags1 & 0x800) == 0)
                continue;
            if (this->currentStateID == entry->toStateId && (flags1 & 0x200) == 0)
                continue;
        }

        uint16_t flags = entry->flags;
        if ((flags & 1) != 0 && !bit)
            continue;
        if ((flags & 0x20) != 0)
            continue;

        if (!skipEvent && entry->eventId != eventKey) {
            if (eventKey == -1)
                continue;
            if (eventKey != this->returnToPreviousStateEventID ||
                entry->toStateId != this->previousStateID ||
                this->previousStateID == this->currentStateID ||
                (flags & 0x40) != 0) {
                if (eventKey != this->randomTransitionEventID || (int8_t)flags < 0)
                    continue;
            }
        }

        if ((flags & 0x1000) != 0) {
            if (!owner || entry->fromNestedStateId != owner->currentStateID)
                continue;
        }

        void* cond = entry->cond;
        if (cond && (flags & 0x100) == 0) {
            bool ok = ((bool (*)(void*, void*))(*(const hkbCondition_vtbl**)cond)->isTrue)(cond, context);  // class: GUESS (confidence: medium) (read, not recorded)
            if (!ok)
                continue;
        }

        if (outPairs->size == (outPairs->capAndFlags & 0x3FFFFFFF)) {
            ((int (*)(void* alloc, void* d, int elemSize))hkArrayUtil_reserveMore)(&hkContainerHeapAllocator_s_alloc, outPairs, 6);
        }
        OutElem* slot = (OutElem*)outPairs->data + (int32_t)outPairs->size;
        if (slot) {
            new (slot) OutElem();
        }
        int64_t idx = (int32_t)outPairs->size;
        OutElem* elem = (OutElem*)outPairs->data + idx;
        outPairs->size = idx + 1;
        elem->a = stateKey;
        elem->b = i;
    }
}
