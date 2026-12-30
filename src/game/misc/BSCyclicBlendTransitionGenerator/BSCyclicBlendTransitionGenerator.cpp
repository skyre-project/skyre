// BSCyclicBlendTransitionGenerator: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSCyclicBlendTransitionGenerator.h
#include "types/hkbTransitionEffect.h"
#include "types/hkbGenerator.h"
#include "types/hkMemoryRouter.h"
#include "types/Struct_140bb40f0.h"
#include "types/hkMemoryAllocator.h"
#include <stddef.h>
#include "types/hkbVariableBindingSet.h"
#include "types/hkbBlendingTransitionEffect.h"
#include "types/hkbBlenderGenerator.h"
#include "types/hkbBindable.h"
#include "types/BGSGamebryoSequenceGenerator.h"
#include "types/BSCyclicBlendTransitionGenerator.h"
#include <windows.h>
#include <intrin.h>
#include "types/HavokError.h"
#include <stdint.h>
#include "types/hkReferencedObject.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
#include "types/hkbCharacter.h"

namespace {
// Struct_140bb40f0_unk00: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140bb40f0_unk00 {
    unsigned char _pad_0[0xA];
    signed char isActive;  // 0A  src: GUESS (low)
    unsigned char _pad_B[0x5];
    long long generator;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x2];
    signed char isTransitionActive;  // 1A  src: GUESS (low)
};
}

namespace {
// Struct_140bb3c80_target: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140bb3c80_target {
    unsigned char _pad_0[0x12E];
    signed char unk12E;  // 12E
};
static_assert(sizeof(Struct_140bb3c80_target) == 0x12F, "Struct_140bb3c80_target layout");
}

namespace {
// Struct_140bb4400_outBuffer: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140bb4400_outBuffer {
    unsigned char _pad_0[0x4E];
    signed char unk4E;  // 4E
};
static_assert(sizeof(Struct_140bb4400_outBuffer) == 0x4F, "Struct_140bb4400_outBuffer layout");
}

namespace {
// Struct_140bb3b60_ret: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140bb3b60_ret {
    unsigned char _pad_0[0x4C];
    unsigned int blendParameter;  // 4C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bb3b60_ret) == 0x50, "Struct_140bb3b60_ret layout");
}

namespace {
// Struct_140bb3da0_arContext: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140bb3da0_arContext {
    unsigned char _pad_0[0x30];
    unsigned char updateFlags;  // 30  src: GUESS (low)
};
static_assert(sizeof(Struct_140bb3da0_arContext) == 0x31, "Struct_140bb3da0_arContext layout");
}

namespace {
// Struct_140bb3da0_DAT_1420bce00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140bb3da0_DAT_1420bce00 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140bb3da0_DAT_1420bce00) == 0x28, "Struct_140bb3da0_DAT_1420bce00 layout");
}

namespace {
// Struct_140bb3b60_handle: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bb3b60_handle {
    unsigned char _pad_0[0x58];
    unsigned short flags;  // 58  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bb3b60_handle) == 0x5A, "Struct_140bb3b60_handle layout");
}

namespace {
// Struct_140bb3c80_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bb3c80_cur {
    void* name;                        // 00  src: GUESS (medium)
    unsigned int tsc;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    unsigned char nextRecord[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140bb3c80_cur) == 0x18, "Struct_140bb3c80_cur layout");
}

namespace {
// Struct_140bb3c80_cur2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bb3c80_cur2 {
    void* name;                        // 00  src: GUESS (medium)
    unsigned int tsc;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    unsigned char nextRecord[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140bb3c80_cur2) == 0x18, "Struct_140bb3c80_cur2 layout");
}

namespace {
// Struct_140bb3da0_t3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bb3da0_t3 {
    unsigned char _pad_0[0x50];
    int duration;  // 50  src: GUESS (low) (field of hkbBlendingTransitionEffect)
    unsigned char _pad_54[0x2C];
    int timeRemaining;                          // 80  src: GUESS (low) (field of hkbBlendingTransitionEffect)
    int timeInTransition;                          // 84  src: GUESS (low) (field of hkbBlendingTransitionEffect)
};
static_assert(sizeof(Struct_140bb3da0_t3) == 0x88, "Struct_140bb3da0_t3 layout");
}

namespace {
// Struct_140bb42e0_cursor: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bb42e0_cursor {
    char* timerName;                        // 00  src: GUESS (medium)
    unsigned int tsc;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140bb42e0_cursor) == 0x18, "Struct_140bb42e0_cursor layout");
}

namespace {
// Struct_140bb42e0_cursor2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bb42e0_cursor2 {
    char* timerName;                        // 00  src: GUESS (medium)
    unsigned int endTime;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140bb42e0_cursor2) == 0x18, "Struct_140bb42e0_cursor2 layout");
}

// Opaque_140bb42e0_context: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140bb42e0_context;

namespace {
struct Struct_140bb4400_ctx;
}

// Opaque_140bb3b60_childClass: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140bb3b60_childClass;

// Opaque_140bb3b60_ctxObj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140bb3b60_ctxObj;

// Opaque_140bb42e0_current: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140bb42e0_current;

namespace {
// Struct_140bb3b60_newNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bb3b60_newNode {
    unsigned char _pad_0[0x42];
    unsigned char isActive;  // 42  src: GUESS (low)
    unsigned char _pad_43[0x5];
};
static_assert(sizeof(Struct_140bb3b60_newNode) == 0x48, "Struct_140bb3b60_newNode layout");
}

namespace {
// Struct_140bb3b60_tls: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bb3b60_tls {
    unsigned char _pad_0[0x58];
    void* heap;  // 58  src: GUESS (low) (field of hkMemoryRouter)
};
static_assert(sizeof(Struct_140bb3b60_tls) == 0x60, "Struct_140bb3b60_tls layout");
}

namespace {
// Struct_140bb3c80_out: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bb3c80_out {
    unsigned char _pad_0[0x4C];
    unsigned int unk4C;  // 4C
};
static_assert(sizeof(Struct_140bb3c80_out) == 0x50, "Struct_140bb3c80_out layout");
}

namespace {
// Struct_140bb4400_contextData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bb4400_contextData {
    unsigned char _pad_0[0x58];
    Struct_140bb4400_ctx* context;  // 58  src: GUESS (low)
};
static_assert(sizeof(Struct_140bb4400_contextData) == 0x60, "Struct_140bb4400_contextData layout");
}

namespace {
// Struct_140bb4400_ctx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bb4400_ctx {
    unsigned char _pad_0[0x98];
    void* nodeInfos;                        // 98  src: GUESS (medium)
    void* nodeIndexMap;                        // A0  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bb4400_ctx) == 0xA8, "Struct_140bb4400_ctx layout");
}

namespace {
// Struct_140bb4400_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bb4400_entry {
    unsigned char _pad_0[0x68];
    int sharedIndex;  // 68  src: GUESS (low)
    unsigned char _pad_6C[0x1D];
    unsigned char isShared;  // 89  src: GUESS (low)
    unsigned char _pad_8A[0x6];
};
static_assert(sizeof(Struct_140bb4400_entry) == 0x90, "Struct_140bb4400_entry layout");
}

namespace {
// Struct_140bb3c80_tls: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bb3c80_tls {
    unsigned char _pad_0[0x8];
    unsigned long long cursor;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned long long bufferEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bb3c80_tls) == 0x20, "Struct_140bb3c80_tls layout");
}

namespace {
// Struct_140bb40f0_arr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bb40f0_arr {
    unsigned char _pad_0[0x8];
    int usedCount;                          // 08  src: GUESS (low)
    int capacityAndFlags;                          // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bb40f0_arr) == 0x10, "Struct_140bb40f0_arr layout");
}
extern "C" char* hkStringPtr_ctor_a76c0(char* a);  // 140aa76c0
extern "C" char DAT_1419c0800[];
extern "C" char DAT_141a03548[];
extern "C" void* hkbBehaviorGraph_getOrCreateNodeClone(char* p1, char* key);  // 140ace3f0
extern "C" void* GetGlobal_dd660();  // 140add660
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long idx);
extern "C" char DAT_14325a844[];
struct RefObj;
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" unsigned int DAT_14325a8e0;
extern "C" char DAT_141a03628[];
struct Struct_140b1bff0;
extern "C" char DAT_1419c09c0[];
extern "C" void* BSCyclicBlendTransitionGenerator_GetActiveBlenderFromTemplate(BSCyclicBlendTransitionGenerator* self, Struct_140b1bff0* owner, BGSGamebryoSequenceGenerator* other);  // 140bb44d0
extern "C" void hkbBlendingTransitionEffect_update(void*, void*, float, void*);  // 140b1bff0
extern "C" int hkString_strCmp(const char* a1, const char* second);  // 140aa58f0
extern "C" void hkStringBuf_printf(char* s, const char* fmt, ...);  // 140aadd40
extern "C" unsigned char DAT_1419c07c9;
extern "C" void* DAT_14325a898;
extern "C" void* DAT_1420bce00;
namespace {
struct HkStringBuf {
    char* data;
    int size;
    int capacityAndFlags;
    char storage[0x80];
};
}
extern "C" long long BSCyclicBlendTransitionGenerator_ctor_b4570(void* p, long long a1);  // 140bb4570
struct ArrData;
extern "C" char DAT_1420bce08[];
extern "C" int BSCyclicBlendTransitionGenerator_GetCurrentNumberOfChildren(BSCyclicBlendTransitionGenerator*);  // 140bb4540
extern "C" void hkArrayUtil_reserve(void*** alloc, ArrData* d, int count, int elemSize);  // 140aa36f0
extern "C" char DAT_141a038b0[];
extern "C" void CopyRecordDataPlanes_Thunk();  // 140aeca70
extern "C" void* hkbBlendingTransitionEffect_updateSyncInternal(char* a, char* b, char* c);  // 140b1bab0
extern "C" void* hkbGenerator_UpdateSync(char* a, char* b, char* c);  // 140adc030
extern "C" void hkString_memCpy(char* a, char* b, char* c);  // 140aa5f70
extern "C" char* hkbBehaviorGraph_getNodeClone_ce660(char* a, char* b);  // 140ace660
extern "C" int hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(char* a, char* b, int c);  // 140aa6960
extern "C" void hkReferencedObject_AddReference(char* obj);  // 140aa26b0
extern "C" void* hkbNode_ctor(void** self, char* src);  // 140adbd30
struct Obj;
extern "C" void hkbNode_dtor_d1a70(Obj* self);  // 140ad1a70
extern "C" void crt_global_delete(void* block, unsigned int size);  // 141177a80
extern "C" void hkStringPtr_dtor(void* p, unsigned int a2, long long a3, long long a4);  // 140aa77d0
extern "C" char* hkStringPtr_ctor_a77c0(void* a);  // 140aa77c0
// Opaque_140bb41c0_cls: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140bb41c0_cls;
// Opaque_140bb41c0_errOut: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140bb41c0_errOut;
extern "C" unsigned long long* hkStringPtr_ctor_a77f0(void* self, void* v, int unused);  // 140aa77f0
extern "C" float DAT_141829400;

// sub_140bb3a30  name: BSCyclicBlendTransitionGenerator::BSCyclicBlendTransitionGenerator  // src: GUESS (confidence: high) (vtable stores at self twice, hkbNode-style field init, folder bb0000 and the comment name the ctor)
// sub_140bb3a30: BSCyclicBlendTransitionGenerator ctor (hkbNode base fields, embedded sub-object at +0x38)
BSCyclicBlendTransitionGenerator* BSCyclicBlendTransitionGenerator::Construct_140bb3a30() {
    SKD_FN(140bb3a30);
    BSCyclicBlendTransitionGenerator* self /* src: GUESS (medium) */ = this;
    *(unsigned int*)&self->memSizeAndFlags = 0x1ffff;
    this->variableBindingSet = nullptr;
    this->cachedBindables.data = nullptr;
    this->cachedBindables.size = 0;
    this->cachedBindables.capacityAndFlags = 0x80000000;
    *(unsigned char*)&this->areBindablesCached = 0;
    *(void**)self = hkbNode_vftable;
    this->userData = 0;
    // embedded sub-object at +0x38 is constructed by a separate helper
    hkStringPtr_ctor_a76c0((char*)&self->name);  // src: GUESS (low)
    this->id = 0xffff;
    this->cloneState = 0;
    *(void**)self = BSCyclicBlendTransitionGenerator_vftable;
    this->blenderGenerator = nullptr;
    this->eventToFreezeBlendValueId = 0xffffffff;
    this->eventToFreezeBlendValuePayload = nullptr;
    this->eventToCrossBlendId = 0xffffffff;
    this->eventToCrossBlendPayload = nullptr;
    *(uint32_t*)&this->blendParameter = 0;
    self->transitionDuration = 0.2f;
    this->blendCurve = 0;
    this->transitionBlenderGenerator = nullptr;
    this->transitionEffect = nullptr;
    this->currentMode = 0xff;
    return self;  // src: GUESS (low)
}

// sub_140bb3b60  name: BSCyclicBlendTransitionGenerator::activate  // src: LE_MAP (?activate@BSCyclicBlendTransitionGenerator@@UAEXABVhkbContext@@@Z in bsanimation:BSCyclicBlendTransitionGenerator.obj, pair by vtable; the FO4 pair, by rv1, has the same name; CommonLib: BSCyclicBlendTransitionGenerator::Activate)
// sub_140bb3b60: guarded init; allocates 0x90-byte object via TLS allocator, links it into a1, copies a1+0x78 into result.
void* BSCyclicBlendTransitionGenerator::activate(void** ctx /* src: GUESS (medium) */) {
    SKD_FN(140bb3b60);
    void* ret;  // src: GUESS (medium) return value, copied from *ctx
    BGSGamebryoSequenceGenerator* child;  // src: GUESS (low) object held in unk50
    Opaque_140bb3b60_ctxObj* ctxObj;  // src: GUESS (medium) pointer stored at ctx+0x58
    Opaque_140bb3b60_childClass* childClass;  // src: GUESS (low) result of child's slot-1 call
    Struct_140bb3b60_newNode* newNode;  // src: GUESS (medium) object created by child's slot-12 call
    Struct_140bb3b60_tls* tls;  // src: GUESS (medium) per-thread context from TLS
    hkbBlendingTransitionEffect* mem;  // src: GUESS (medium) 0x90-byte block from TLS allocator
    Struct_140bb3b60_handle* handle;  // src: GUESS (low) result of sub_140b1b5d0

    this->currentMode = 0;
    ret = *ctx;
    child = this->blenderGenerator;
    ctxObj = (Opaque_140bb3b60_ctxObj*)*(char**)&((hkbCharacter*)(*ctx))->behaviorGraph;
    if (child && ctxObj) {
        childClass = (Opaque_140bb3b60_childClass*)child->getClassType();
        ret = GetGlobal_dd660();  // src: GUESS (low)
        if (childClass == ret) {
            // child creates a new node bound to ctxObj
            newNode = (Struct_140bb3b60_newNode*)((void* (*)(void*, void*))(*(const hkbGenerator_vtbl**)this->blenderGenerator)->cloneNode)(this->blenderGenerator, ctxObj);  // class: GUESS (confidence: medium) (read, not recorded)
            this->transitionBlenderGenerator = newNode;
            newNode->isActive = 1;
            tls = (Struct_140bb3b60_tls*)TlsGetValue(*(unsigned long*)hkMemoryRouter_s_memoryRouter);
            mem = (hkbBlendingTransitionEffect*)((hkMemoryAllocator*)tls->heap)->blockAlloc(0x90);  // class: GUESS (confidence: medium) (read, not recorded)
            mem->memSizeAndFlags = 0x90;
            handle = (Struct_140bb3b60_handle*)mem->ctor();
            this->transitionEffect = handle;
            handle->flags |= 2;
            ret = hkbBehaviorGraph_getOrCreateNodeClone((char*)ctxObj, (char*)this->blenderGenerator);  // src: GUESS (low)
            ((Struct_140bb3b60_ret*)ret)->blendParameter = *(uint32_t*)&this->blendParameter;
        }
    }
    return ret;  // src: GUESS (low)
}

// sub_140bb3c20  name: BSCyclicBlendTransitionGenerator::Deactivate  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x7 of hkbNode; the name our header has for it from CommonLib; LE: deactivate)
// sub_140bb3c20: set byte +0xA8 to 0xFF, release and null the pointers at +0x90 and +0xA0
void BSCyclicBlendTransitionGenerator::Deactivate() {
    SKD_FN(140bb3c20);
    this->currentMode = 0xFF;
    // release the ref held at +0x90 and clear the slot
    Struct_140bb3b60_newNode* unk90Ref = (Struct_140bb3b60_newNode*)this->transitionBlenderGenerator;  // src: GUESS (medium)
    if (unk90Ref) {
        hkReferencedObject_RemoveReference((RefObj*)unk90Ref);
        this->transitionBlenderGenerator = 0;
    }
    // release the ref held at +0xA0 and clear the slot
    RefObj* unkA0Ref = (RefObj*)this->transitionEffect;  // src: GUESS (medium) [retyped unkA0Ref -> RefObj: GUESS (confidence: medium), read off the code]
    if (unkA0Ref) {
        hkReferencedObject_RemoveReference(unkA0Ref);
        this->transitionEffect = 0;
    }
}

// sub_140bb3c80  name: BSCyclicBlendTransitionGenerator::Update  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x5 of hkbNode; the name our header has for it from CommonLib; LE: update)
// TtBSCyclicBlendTransitionGenerator::update trace-tag wrapper (sub_140bb3c80).
void BSCyclicBlendTransitionGenerator::Update(char* arContext /* name src: FO4_PDB */, float afTimestep /* name src: FO4_PDB */) {
    SKD_FN(140bb3c80);
    Struct_140bb3c80_tls* tls;  // src: GUESS (medium)  per-thread trace buffer
    Struct_140bb3c80_cur* cur;  // src: GUESS (medium)  trace buffer cursor
    hkbBlenderGenerator* out;  // src: GUESS (low)
    uint8_t state;  // src: GUESS (medium)  copy of this->unkA8
    void* child;  // src: GUESS (low)
    Struct_140bb3b60_tls* parent;  // src: GUESS (low)
    Struct_140bb3c80_target* target;  // src: GUESS (low)
    Struct_140bb3c80_tls* tls2;  // src: GUESS (medium)
    Struct_140bb3c80_cur2* cur2;  // src: GUESS (medium)
    uint64_t tsc;  // src: GUESS (high)  __rdtsc timestamp

    // Entry trace record.
    tls = (Struct_140bb3c80_tls*)TlsGetValue(hkMonitorStream_m_instance);
    cur = (Struct_140bb3c80_cur*)tls->cursor;
    if ((uint64_t)cur < tls->bufferEnd) {
        cur->name = str_TtBSCyclicBlendTransitionGeneratorUpdate;
        tsc = __rdtsc();
        cur->tsc = tsc;
        tls->cursor = (uint64_t)&cur->nextRecord;
    }
    if (this->currentMode != 1) {
        out = (hkbBlenderGenerator*)BSCyclicBlendTransitionGenerator_GetActiveBlenderFromTemplate(this, (Struct_140b1bff0*)arContext, this->blenderGenerator);
        if (out)
            out->blendParameter = this->blendParameter;
        state = this->currentMode;
        // unkA8 state machine: 3 -> 2; 2 -> 0 once the child reports done.
        if (state == 3) {
            this->currentMode = 2;
        } else {
            if (state != 2)
                goto L14;
            child = this->transitionEffect;
            if (!child)
                goto L14;
            hkbBlendingTransitionEffect_update(child, arContext, afTimestep, this);
            child = this->transitionEffect;
            if (!((unsigned char (*)(void*))(*(const hkbTransitionEffect_vtbl**)child)->isDone)(child))
                goto L14;
            this->currentMode = 0;
        }
        parent = (Struct_140bb3b60_tls*)*(char**)arContext;
        target = (Struct_140bb3c80_target*)(char*)parent->heap;
        if (target)
            target->unk12E = 1;
    }
L14:
    // Exit trace record.
    tls2 = (Struct_140bb3c80_tls*)TlsGetValue(hkMonitorStream_m_instance);
    cur2 = (Struct_140bb3c80_cur2*)tls2->cursor;
    if ((uint64_t)cur2 < tls2->bufferEnd) {
        cur2->name = str_Et;
        tsc = __rdtsc();
        cur2->tsc = tsc;
        tls2->cursor = (uint64_t)&cur2->nextRecord;
    }
}

// sub_140bb3da0  name: BSCyclicBlendTransitionGenerator::handleEvent  // src: LE_MAP (?handleEvent@BSCyclicBlendTransitionGenerator@@UAEXABVhkbContext@@VhkbEvent@@@Z, matched by vtable slot 0x6 of BSCyclicBlendTransitionGenerator)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_140bb3da0: BSCyclicBlendTransitionGenerator event handler
void BSCyclicBlendTransitionGenerator::handleEvent(char* arContext /* name src: FO4_PDB */, int* aEvent /* name src: FO4_PDB */) {
    SKD_FN(140bb3da0);
    unsigned char state = this->currentMode;  // src: GUESS (medium) active-blend flag
    if (state) {
        if (*aEvent == this->eventToCrossBlendId) {
            hkbBlenderGenerator* src = (hkbBlenderGenerator*)BSCyclicBlendTransitionGenerator_GetActiveBlenderFromTemplate(this, (Struct_140b1bff0*)arContext, this->blenderGenerator);  // src: GUESS (medium) source generator
            float val = src ? src->blendParameter : this->blendParameter;  // src: GUESS (low) blend value
            hkbBlenderGenerator* dst = (hkbBlenderGenerator*)BSCyclicBlendTransitionGenerator_GetActiveBlenderFromTemplate(this, (Struct_140b1bff0*)arContext, (BGSGamebryoSequenceGenerator*)this->transitionBlenderGenerator);  // src: GUESS (medium) destination generator
            if (dst) {
                dst->blendParameter = val;
            }
            hkbBlendingTransitionEffect* trans = (hkbBlendingTransitionEffect*)this->transitionEffect;  // src: GUESS (medium) transition object
            if (trans) {
                float dur = this->transitionDuration;  // src: GUESS (medium) transition duration
                if (dur > 0.00000011920929f) {
                    if (this->currentMode == 2) {
                        float d = trans->duration;  // src: GUESS (low) duration copy
                        float rem = (1.0f - (trans->timeInTransition / dur)) * d;  // src: GUESS (low) remaining time
                        trans->timeInTransition = rem;
                        trans->timeRemaining = d - rem;
                    } else {
                        this->currentMode = 3;
                        trans->duration = dur;
                        char* toEffect = (char*)this->transitionEffect;  // src: GUESS (low) transition re-fetch
                        ((void (*)(void*, void*))(*(const hkbTransitionEffect_vtbl**)toEffect)->setToGenerator)(toEffect, this->blenderGenerator);
                        char* fromEffect = (char*)this->transitionEffect;  // src: GUESS (low) transition re-fetch
                        ((void (*)(void*, void*))(*(const hkbTransitionEffect_vtbl**)fromEffect)->setFromGenerator)(fromEffect, this->transitionBlenderGenerator);
                        Struct_140bb3da0_t3* effectState = (Struct_140bb3da0_t3*)this->transitionEffect;  // src: GUESS (low) transition re-fetch
                        effectState->timeRemaining = effectState->duration;
                        effectState->timeInTransition = 0;
                    }
                    ((Struct_140bb3da0_arContext*)arContext)->updateFlags |= kInt8_2;
                }
            }
        }
    } else if (*aEvent == this->eventToFreezeBlendValueId) {
        this->currentMode = 1;
        ((Struct_140bb3da0_arContext*)arContext)->updateFlags |= kInt8_2;
        bool found = false;  // src: GUESS (medium) binding-name search result
        hkbBindable* gen = (hkbBindable*)BSCyclicBlendTransitionGenerator_GetActiveBlenderFromTemplate(this, (Struct_140b1bff0*)arContext, this->blenderGenerator);  // src: GUESS (medium) generator lookup
        hkbVariableBindingSet* bind = (hkbVariableBindingSet*)(gen ? (char*)gen->variableBindingSet : nullptr);  // src: GUESS (medium) variable binding set
        int i = 0;  // src: GUESS (medium) binding index
        if (bind) {
            ptrdiff_t off = 0;  // src: GUESS (low) binding entry offset
            while (!found) {
                if (i >= bind->bindings.size) {
                    return;
                }
                const char* path = (const char*)(*(uintptr_t*)((char*)bind->bindings.data + off) & ~1ULL);  // src: GUESS (medium) binding path string
                int cmp = path ? hkString_strCmp(path, "blendParameter") : -1;  // src: GUESS (medium) strcmp result
                found = (cmp == 0);
                ++i;
                off += 0x28;
            }
            BGSGamebryoSequenceGenerator* bg = this->blenderGenerator;  // src: GUESS (medium) blender generator
            HkStringBuf buf;  // src: GUESS (medium) error message buffer
            buf.data = buf.storage;
            buf.capacityAndFlags = 0x80000080;
            buf.size = 1;
            buf.storage[0] = 0;
            const char* bgName = bg ? (const char*)((uintptr_t)bg->name._data & ~1ULL) : "unknown";  // src: GUESS (medium) blender generator name
            const char* selfName = (const char*)((uintptr_t)this->name._data & ~1ULL);  // src: GUESS (high) own name from hkStringPtr
            hkStringBuf_printf(
                (char*)&buf,
                "The blender generator, %s, pointed to by %s still has it's blend parameter still pointing to a variable.  The cyclic blend transition generator cannot function properly and will cause visual artifacts.",
                bgName,
                selfName);
            HavokError* err = (HavokError*)hkSingleton_hkError_s_instance;  // src: GUESS (medium) error reporter
            err->message(1, 0, buf.data, "Generator\\BSCyclicBlendTransition\\BSCyclicBlendTransitionGenerator.cpp", 0xC3);
            int cap = buf.capacityAndFlags;  // src: GUESS (medium) buffer capacity flags
            buf.size = 0;
            if (cap >= 0) {
                ((hkMemoryAllocator*)&hkContainerTempAllocator_s_alloc)->bufFree(buf.data, cap & 0x3FFFFFFF);
            }
        }
    }
}

// sub_140bb4090  name: BSCyclicBlendTransitionGenerator::cloneNode  // src: LE_MAP (?cloneNode@BSCyclicBlendTransitionGenerator@@UBEPAVhkbNode@@AAVhkbBehaviorGraph@@@Z, matched by vtable slot 0xc of BSCyclicBlendTransitionGenerator)
// sub_140bb4090: fetch per-thread object at TLS+0x58, allocate 0xB0 bytes via its vtable slot 1, tag word +8 = 0xB0, tail-call sub_140bb4570.
long long BSCyclicBlendTransitionGenerator::Clone() {
    SKD_FN(140bb4090);
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue((*(unsigned int*)&hkMemoryRouter_s_memoryRouter));  // src: GUESS (medium) thread-local slot table
    hkMemoryAllocator* allocator = tls->heap;  // src: GUESS (low) per-thread allocator object
    hkReferencedObject* block = (hkReferencedObject*)(allocator->blockAlloc(0xB0u));  // src: GUESS (medium) newly allocated 0xB0-byte block
    block->memSizeAndFlags = 0xB0;  // size tag in the header word
    return BSCyclicBlendTransitionGenerator_ctor_b4570(block, (long long)this);
}

// sub_140bb40f0  name: BSCyclicBlendTransitionGenerator::getChildren  // src: LE_MAP (?getChildren@BSCyclicBlendTransitionGenerator@@UAEXHAAUChildrenInfo@hkbNode@@@Z, matched by vtable slot 0x9 of BSCyclicBlendTransitionGenerator)
// sub_140bb40f0: capacity-grow a record array, store index/flag fields via a3-held record pointer.
__int64 BSCyclicBlendTransitionGenerator::getChildren(unsigned char aFlags /* name src: FO4_PDB */, Struct_140bb40f0* arChildrenInfo /* name src: FO4_PDB */) {
    SKD_FN(140bb40f0);
    __int64 bindableCount;  // src: GUESS (medium) result of sub_140bb4540(this)
    Struct_140bb40f0_arr* arr;  // src: GUESS (medium) record data pointer loaded through recordRef
    int usedCount;  // src: GUESS (medium) stored at arr+8
    int capacity;  // src: GUESS (medium) low 30 bits of arr+0xc
    unsigned char flagBit;  // src: GUESS (low) flag & 1, stored into record
    __int64 unk50Val;  // src: GUESS (low)
    __int64 unk90Val;  // src: GUESS (low)
    // bindable count from sub_140bb4540; sizes the record array
    bindableCount = BSCyclicBlendTransitionGenerator_GetCurrentNumberOfChildren(this);  // src: GUESS (low)
    arr = (Struct_140bb40f0_arr*)arChildrenInfo->children;
    usedCount = bindableCount;
    capacity = arr->capacityAndFlags & 0x3fffffff;
    if (capacity < (int)bindableCount) {
        int grownCap = 2 * capacity;  // src: GUESS (low) doubled growth
        int newCap = bindableCount;  // src: GUESS (low)
        if ((int)bindableCount < grownCap)
            newCap = grownCap;
        hkArrayUtil_reserve((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)arr, newCap, 0x10);
    }
    arr->usedCount = usedCount;
    flagBit = aFlags & 1;
    unk50Val = (long long)this->blenderGenerator;
    if (unk50Val) {
        **(long long**)arChildrenInfo->children = unk50Val;
        bindableCount = (long long)arChildrenInfo->children;
        ((Struct_140bb40f0_unk00*)(*(char**)arChildrenInfo->children))->isActive = flagBit;
    }
    if (this->currentMode == 2) {
        unk90Val = (long long)this->transitionBlenderGenerator;
        if (unk90Val) {
            ((Struct_140bb40f0_unk00*)(*(char**)arChildrenInfo->children))->generator = unk90Val;
            bindableCount = (long long)arChildrenInfo->children;
            ((Struct_140bb40f0_unk00*)(*(char**)arChildrenInfo->children))->isTransitionActive = flagBit;
        }
    }
    arChildrenInfo->unk0A = flagBit;
    return bindableCount;  // src: GUESS (low)
}

// sub_140bb42e0  name: BSCyclicBlendTransitionGenerator::Generate  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x17 of hkbGenerator; the name our header has for it from CommonLib; LE: generate)
// TtBSCyclicBlendTransitionGenerator::generate wrapper: TLS trace push, blend dispatch/fallback, TLS trace push.
unsigned long long* BSCyclicBlendTransitionGenerator::Generate(Opaque_140bb42e0_context* context /* src: GUESS (low) */, void** slot /* src: GUESS (low) */, void* target /* src: GUESS (low) */, float timestep /* src: GUESS (low) */) {
    SKD_FN(140bb42e0);
    Struct_140bb3c80_tls* tlsTrace = (Struct_140bb3c80_tls*)TlsGetValue(hkMonitorStream_m_instance);  // src: GUESS (medium) TLS trace buffer
    Struct_140bb42e0_cursor* cursor = (Struct_140bb42e0_cursor*)tlsTrace->cursor;  // src: GUESS (medium) trace write cursor
    if ((unsigned long long)cursor < tlsTrace->bufferEnd) {
        cursor->timerName = str_TtBSCyclicBlendTransitionGeneratorGenerate;
        unsigned long long tsc = __rdtsc();  // src: GUESS (medium) timestamp
        cursor->tsc = tsc;
        tlsTrace->cursor = (unsigned long long)&cursor->unk10;
    }
    if (this->currentMode == 2) {
        hkbGenerator* blendTarget = (hkbGenerator*)this->transitionEffect;  // src: GUESS (medium) child generator
        if (blendTarget)
            ((void (*)(void*, void*, void**, void*, float))(*(const hkbGenerator_vtbl**)blendTarget)->Generate)(blendTarget, context, slot, target, timestep);
    } else {
        Opaque_140bb42e0_current* current = (Opaque_140bb42e0_current*)*slot;  // src: GUESS (low) current owner
        if (target != current && current)
            ((void (*)(void*, void*))CopyRecordDataPlanes_Thunk)(current, target);
    }
    Struct_140bb3c80_tls* result = (Struct_140bb3c80_tls*)TlsGetValue(hkMonitorStream_m_instance);  // src: GUESS (medium) TLS trace buffer
    Struct_140bb3c80_tls* tlsAfter = result;  // src: GUESS (medium) same buffer
    Struct_140bb42e0_cursor2* cursor2 = (Struct_140bb42e0_cursor2*)result->cursor;  // src: GUESS (medium) trace write cursor
    if ((unsigned long long)cursor2 < result->bufferEnd) {
        cursor2->timerName = str_Et;
        result = (Struct_140bb3c80_tls*)__rdtsc();
        cursor2->endTime = (unsigned int)(unsigned long long)result;
        tlsAfter->cursor = (unsigned long long)&cursor2->unk10;
    }
    return (unsigned long long*)result;
}

// sub_140bb4400  name: BSCyclicBlendTransitionGenerator::UpdateSync  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x19 of hkbGenerator; the name our header has for it from CommonLib; LE: updateSync)
// sub_140bb4400: dispatch on state at this+0xa8/0xa0/0x50, resolve record via 0x90-stride table, copy 0x50 bytes to out buffer.
void* BSCyclicBlendTransitionGenerator::UpdateSync(char* context /* src: GUESS (low) */, char* outBuffer /* src: GUESS (medium) */) {
    SKD_FN(140bb4400);
    if (this->currentMode == 2 && this->transitionEffect)
        return hkbBlendingTransitionEffect_updateSyncInternal((char*)this->transitionEffect, context, (char*)this);
    BGSGamebryoSequenceGenerator* node = this->blenderGenerator;  // src: GUESS (low)
    if (!node)
        return hkbGenerator_UpdateSync((char*)this, context, outBuffer);
    Struct_140bb4400_contextData* contextData = (Struct_140bb4400_contextData*)*(char**)context;  // src: GUESS (low)
    Struct_140bb4400_ctx* ctx = contextData->context;  // src: GUESS (low)
    if ((unsigned char)node->cloneState == 2)
        node = (BGSGamebryoSequenceGenerator*)hkbBehaviorGraph_getNodeClone_ce660((char*)ctx, (char*)node);
    int index = hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault((char*)ctx->nodeIndexMap, (char*)node, 0);  // src: GUESS (low)
    Struct_140bb4400_entry* table = *(Struct_140bb4400_entry**)(ctx->nodeInfos);  // src: GUESS (low)
    Struct_140bb4400_entry* entry = table + (long long)index;  // src: GUESS (low)
    if (entry->isShared)
        entry = table + (long long)entry->sharedIndex;
    hkString_memCpy(outBuffer, (char*)entry, (char*)0x50);
    ((Struct_140bb4400_outBuffer*)outBuffer)->unk4E = 0;
    return outBuffer;
}

// sub_140bb4540  name: BSCyclicBlendTransitionGenerator::GetCurrentNumberOfChildren  // src: FO4_PDB (BSCyclicBlendTransitionGenerator::GetCurrentNumberOfChildren, confidence: medium; stands at the same place in 2 paired functions; 5 neighbours of the same source file paired; size 2.25; callees same 0, other 0)
// sub_140bb4540: count of populated slots: (+0x50 != 0) + (type byte +0xa8 == 2 && +0x90 != 0).
// body: MUDCRAB (leaves/FieldQueries.cpp)
unsigned int BSCyclicBlendTransitionGenerator::GetNumActiveGenerators() {
    SKD_FN(140bb4540);
    unsigned int count /* src: GUESS (low) */ = this->blenderGenerator != nullptr;
    if (this->currentMode == 2 && this->transitionBlenderGenerator)
        ++count;
    return count;
}

// sub_140bb4570  name: BSCyclicBlendTransitionGenerator::BSCyclicBlendTransitionGenerator  // src: LE_MAP (??0BSCyclicBlendTransitionGenerator@@AAE@ABV0@@Z, LE matcher vtref pair, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 3)
// sub_140bb4570: BSCyclicBlendTransitionGenerator copy-init from src (base init, vtable, field copy, refcounted ptr swaps).
// locals: src: GUESS (confidence: medium) (named from their use)
BSCyclicBlendTransitionGenerator* BSCyclicBlendTransitionGenerator::Construct_140bb4570(char* a2__p) {
    BSCyclicBlendTransitionGenerator* cyclicBlendTransitionGenerator = (BSCyclicBlendTransitionGenerator*)a2__p;
    SKD_FN(140bb4570);
    hkbNode_ctor((void**)this, (char*)cyclicBlendTransitionGenerator);
    *(void**)this = BSCyclicBlendTransitionGenerator_vftable;
    this->blenderGenerator = cyclicBlendTransitionGenerator->blenderGenerator;
    this->eventToFreezeBlendValueId = (unsigned int)cyclicBlendTransitionGenerator->eventToFreezeBlendValueId;
    this->eventToFreezeBlendValuePayload = 0;
    char* eventToFreezeBlendValuePayload = (char*)cyclicBlendTransitionGenerator->eventToFreezeBlendValuePayload;
    if (eventToFreezeBlendValuePayload)
        hkReferencedObject_AddReference((char*)cyclicBlendTransitionGenerator->eventToFreezeBlendValuePayload);
    RefObj* reloadedEventToFreezeBlendValuePayload = (RefObj*)this->eventToFreezeBlendValuePayload;
    if (reloadedEventToFreezeBlendValuePayload)
        hkReferencedObject_RemoveReference(reloadedEventToFreezeBlendValuePayload);
    this->eventToFreezeBlendValuePayload = eventToFreezeBlendValuePayload;
    this->eventToCrossBlendId = (unsigned int)cyclicBlendTransitionGenerator->eventToCrossBlendId;
    this->eventToCrossBlendPayload = 0;
    char* eventToCrossBlendPayload = (char*)cyclicBlendTransitionGenerator->eventToCrossBlendPayload;
    if (eventToCrossBlendPayload)
        hkReferencedObject_AddReference((char*)cyclicBlendTransitionGenerator->eventToCrossBlendPayload);
    RefObj* reloadedEventToCrossBlendPayload = (RefObj*)this->eventToCrossBlendPayload;
    if (reloadedEventToCrossBlendPayload)
        hkReferencedObject_RemoveReference(reloadedEventToCrossBlendPayload);
    this->eventToCrossBlendPayload = eventToCrossBlendPayload;
    this->blendParameter = cyclicBlendTransitionGenerator->blendParameter;
    this->transitionDuration = cyclicBlendTransitionGenerator->transitionDuration;
    this->blendCurve = cyclicBlendTransitionGenerator->blendCurve;
    this->transitionBlenderGenerator = 0;
    this->transitionEffect = 0;
    this->currentMode = 0xFF;
    return this;
}

// sub_140bb4650  name: BSCyclicBlendTransitionGenerator::`scalar deleting destructor'  // src: LE_MAP (??_GBSCyclicBlendTransitionGenerator@@UAEPAXI@Z, matched by vtable slot 0x0 of BSCyclicBlendTransitionGenerator)
// Resets owned refs, runs sub-object cleanup, then frees or dispatches via TLS vtable slot 0x10.
BSCyclicBlendTransitionGenerator* BSCyclicBlendTransitionGenerator::DeletingDtor(unsigned int flags /* src: GUESS (medium) */, long long extra0 /* src: GUESS (low) */, long long extra1 /* src: GUESS (low) */) {
    SKD_FN(140bb4650);
    unsigned char flagLow = flags;  // src: GUESS (medium)
    // sub_140aa2770 is hkReferencedObject::RemoveReference; each owned ref is released and cleared.
    RefObj* ref70 = (RefObj*)this->eventToCrossBlendPayload;  // src: GUESS (medium)
    if (ref70)
        hkReferencedObject_RemoveReference(ref70);
    this->eventToCrossBlendPayload = 0;
    RefObj* ref60 = (RefObj*)this->eventToFreezeBlendValuePayload;  // src: GUESS (medium)
    if (ref60)
        hkReferencedObject_RemoveReference(ref60);
    this->eventToFreezeBlendValuePayload = 0;
    hkStringPtr_dtor(&this->name, flags, extra0, extra1);
    hkbNode_dtor_d1a70((Obj*)this);
    // Bit 1 set means the object itself is owned and must be freed.
    if ((flagLow & 1) == 0)
        return this;
    // Bit 2 selects the fixed-size 0xB0 free path.
    if ((flagLow & 4) != 0) {
        crt_global_delete(this, 0xB0);
        return this;
    }
    unsigned short memSize = this->memSizeAndFlags;  // src: GUESS (medium)
    unsigned int allocSize;  // src: GUESS (medium)
    // 0xFFFF in the size field means the default object size of 0xB0.
    if (memSize == 0xFFFF)
        allocSize = 0xB0;
    else
        allocSize = memSize;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue((*(unsigned long*)&hkMemoryRouter_s_memoryRouter));
    hkMemoryAllocator* obj = tls->heap;
    // Dispatch through the allocator's vtable slot 0x10 to release the object.
    obj->blockFree(this, allocSize);
    return this;
}

// sub_140bb3ae0  name: BSCyclicBlendTransitionGenerator::BSCyclicBlendTransitionGenerator  // src: LE_MAP (??0BSCyclicBlendTransitionGenerator@@QAE@VhkFinishLoadedObjectFlag@@@Z, matched within its source file (tools: small pool), confidence: medium: score 12.2, gap 6.7)
BSCyclicBlendTransitionGenerator* BSCyclicBlendTransitionGenerator::Construct_140bb3ae0() {
    SKD_FN(140bb3ae0);
    this->cachedBindables.capacityAndFlags = 0x80000000u;
    this->cachedBindables.data = nullptr;
    this->cachedBindables.size = 0;
    *(unsigned char*)&this->areBindablesCached = 0;
    *(void**)this = hkbNode_vftable;
    hkStringPtr_ctor_a77c0(&this->name);  // src: GUESS (low)
    this->transitionBlenderGenerator = nullptr;
    this->id = 0xFFFF;
    *(void**)this = BSCyclicBlendTransitionGenerator_vftable;
    this->transitionEffect = nullptr;
    this->currentMode = 0xFF;
    return this;  // src: GUESS (low)
}

// sub_140bb41c0  name: BSCyclicBlendTransitionGenerator::isValid  // src: LE_MAP (?isValid@BSCyclicBlendTransitionGenerator@@UBE_NAAVhkStringPtr@@@Z, matched by vtable slot 0xa of BSCyclicBlendTransitionGenerator)
// sub_140bb41c0: validates blender generator attachment and parameters on a modifier
bool BSCyclicBlendTransitionGenerator::isValid_140bb41c0(void* errOut__p) {
    SKD_FN(140bb41c0);
    Opaque_140bb41c0_errOut* errOut = (Opaque_140bb41c0_errOut*)errOut__p;
    BGSGamebryoSequenceGenerator* gen = this->blenderGenerator;
    if (!gen) {
        hkStringPtr_ctor_a77f0(errOut, "Blender Generator not set.", 0);
        return false;
    }

    Opaque_140bb41c0_cls* cls = (Opaque_140bb41c0_cls*)gen->getClassType();
    if (cls != GetGlobal_dd660()) {
        hkStringPtr_ctor_a77f0(errOut, "Attached a non blender generator.", 0);
        return false;
    }

    float dur = this->transitionDuration;
    if (dur <= 0.0f) {
        hkStringPtr_ctor_a77f0(errOut, "Please set a positive number for the duration of the blend.", 0);
        return false;
    }

    if (this->eventToCrossBlendId == -1 && this->eventToFreezeBlendValueId == -1) {
        hkStringPtr_ctor_a77f0(errOut, "Please specify a cross blend or freeze event ID.", 0);
        return false;
    }

    if ((*((uint8_t*)this->blenderGenerator + 0x5A) & 0x10) == 0) {
        hkStringPtr_ctor_a77f0(errOut, "Attached blender generator is not a cyclic parametric blend.", 0);
        return false;
    }

    if (dur <= kFloat_1p192093em7) {
        hkStringPtr_ctor_a77f0(errOut, "This modifier requires at least some blend duration.", 0);
        return false;
    }

    return true;
}

// sub_140bb43e0  name: BSCyclicBlendTransitionGenerator::canRecycleOutput  // src: LE_MAP (by vtable slot, confidence: high: slot 0x18 of hkbGenerator; the LE vtable of the class has the same number of slots and this function there; 10 of 10 other sourced functions in this slot have the name)
bool BSCyclicBlendTransitionGenerator::canRecycleOutput_140bb43e0() {
    SKD_FN(140bb43e0);
    return this->currentMode != 2;
}
