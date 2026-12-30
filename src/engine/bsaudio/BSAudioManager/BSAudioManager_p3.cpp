// BSAudioManager: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSAudioManager.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with BSAudioManager.cpp.
#include "types/Struct_140ccdc90.h"
#include "types/BSGameSound.h"
#include "types/BSAudioManager.h"
#include "types/NiAVObject.h"
#include "mem_ref_release_rwlock_read_spin.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140ccb320_RecTail_r: the fields this code uses; src: SHAPE (6 accesses, class not known)
struct Struct_140ccb320_RecTail_r {
    unsigned char _pad_0[0x30];
    int unk30;  // 30
    unsigned char _pad_34[0x4];
    void* unk38;                        // 38
    unsigned int unk40;                 // 40
};
static_assert(sizeof(Struct_140ccb320_RecTail_r) == 0x48, "Struct_140ccb320_RecTail_r layout");
}

namespace {
// Struct_140ccb320_rec: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ccb320_rec {
    unsigned char _pad_0[0xC];
    unsigned char unk0C[0x8];           // 0C  src: SHAPE (embedded object: address only)
    unsigned int soundFlags;                 // 14  src: GUESS (medium)
    unsigned long long unk18;           // 18
    unsigned long long unk20;           // 20
    unsigned long long unk28;           // 28
    unsigned int arrayCapacity;                 // 30  src: GUESS (low)
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_140ccb320_rec) == 0x38, "Struct_140ccb320_rec layout");
}

namespace {
// Struct_140ccb320_out: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ccb320_out {
    unsigned char _pad_0[0x4];
    char unk04;  // 04
};
static_assert(sizeof(Struct_140ccb320_out) == 0x5, "Struct_140ccb320_out layout");
}

namespace {
// Struct_140ccb320_fixedStringRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ccb320_fixedStringRef {
    void* resourcePath;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_140ccb320_fixedStringRef) == 0x8, "Struct_140ccb320_fixedStringRef layout");
}

// Opaque_140ccb320_nullref: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ccb320_nullref;

extern "C" void** InputEvent_QUserEvent_7eed0();  // 14017eed0
extern "C" void* BSResource_ID_ctor(void* rec, const void* src);  // 140ed3e80
extern "C" char* BSTArrayBase_ctor(void* m);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0(void* m);  // 140ce0ca0
extern "C" void BSTSmallArrayHeapAllocatorCore_Deallocate(void* arr);  // 140ce2900
extern "C" void ApplyResolutionToGameSound(void* h, void* rec);  // 140cd2ee0
extern "C" void SetInitialMapEntry(unsigned int id, unsigned int flags, void* tab, void* dst);  // 140cd4400
extern "C" char DAT_143273950[];
extern "C" char DAT_14331c458[];
extern "C" volatile long DAT_143273924;
struct Mgr140ccb320 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual char* v3(void* rec);
};
extern "C" Mgr140ccb320* DAT_143273938;
struct Obj140ccb320 {
    virtual void v0();
    virtual bool v1(void* rec);
};
namespace {
struct TagScope {
    unsigned old;
    TagScope(unsigned v) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = v;
    }
    ~TagScope() { core1_tlsAllocTag = old; }
};
struct RecTail {
    char* r;
    explicit RecTail(char* rec) : r(rec) { BSTArrayBase_ctor(&((Struct_140ccb320_RecTail_r*)r)->unk40); }
    ~RecTail() {
        if (((Struct_140ccb320_RecTail_r*)r)->unk30 < 0 || ((Struct_140ccb320_RecTail_r*)r)->unk38 != 0) {
            BSTSmallArrayHeapAllocatorCore_Deallocate(&((Struct_140ccb320_RecTail_r*)r)->unk30);
            ((Struct_140ccb320_RecTail_r*)r)->unk40 = 0;
        }
        BSTArrayBase_dtor_e0ca0(&((Struct_140ccb320_RecTail_r*)r)->unk40);
    }
};
}
extern "C" char DAT_143273958[];
extern "C" void AppendNodeToList_d4e30(void* chan, void* node);  // 140cd4e30

// sub_140ccb320  name: BSAudioManager::GetSoundHandle  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140ccb320 -- create + register a request record: under alloc-tag scope 0x2c build a query record `rec` (sub_140ed3e80 from
// *sub_14017eed0(); scalar flags at rec+0x14, a small-buffer array at rec+0x30 {cap=0x80000000}, a member at rec+0x40 with
// ctor sub_140ce0970 / dtor sub_140ce0ca0). *out = {-1, 0, 0}. If obj->vfunc[1](obj, &rec) succeeds: id = ++DAT_143273924
// (interlocked), h = DAT_143273938->vfunc[3](&rec); if h: h->+0x50 = merge(rec flags, `flags`), h->+0x4c = id,
// sub_140cd2ee0(h,&rec), sub_140cd4400(id, rec.flags, &DAT_143273950, this+0x58),
// sub_140ccd1a0((BSAudioManager*)this, 0x19, id, 0, h, &nullref, &DAT_14331c458); *out = {id,0,0}; result true. Compile: -EHs (RAII tag/rec guards).
bool BSAudioManager::GetSoundHandle(int* out /* src: GUESS (high) */, void* obj__p, unsigned flags /* src: GUESS (medium) */) {
    SKD_FN(140ccb320);
    Obj140ccb320* obj /* src: GUESS (high) */ = (Obj140ccb320*)obj__p;
    TagScope allocTag(0x2c);  // src: GUESS (medium)
    bool succeeded = false;  // src: GUESS (high)
    Struct_140ccb320_fixedStringRef* fixedStringRef = (Struct_140ccb320_fixedStringRef*)InputEvent_QUserEvent_7eed0();  // src: GUESS (low)
    char rec[0x50];  // src: GUESS (medium)
    BSResource_ID_ctor(rec, fixedStringRef->resourcePath);
    *(unsigned long long*)((Struct_140ccb320_rec*)rec)->unk0C = 0;
    ((Struct_140ccb320_rec*)rec)->soundFlags = 0;
    ((Struct_140ccb320_rec*)rec)->unk18 = 0;
    ((Struct_140ccb320_rec*)rec)->unk20 = 0;
    ((Struct_140ccb320_rec*)rec)->unk28 = 0;
    ((Struct_140ccb320_rec*)rec)->arrayCapacity = 0x80000000u;
    RecTail tail(rec);
    out[0] = -1;
    ((Struct_140ccb320_out*)out)->unk04 = 0;
    out[2] = 0;
    if (obj->v1(rec)) {
        int id = _InterlockedIncrement(&g_BSAudioManager_int_3);  // src: GUESS (high)
        BSGameSound* h = (BSGameSound*)(tPlatformInstanceS->v3(rec));  // src: GUESS (high)
        if (h) {
            unsigned recFlags = ((Struct_140ccb320_rec*)rec)->soundFlags;  // src: GUESS (medium)
            unsigned mergedFlags = recFlags & 0xfffffff8u;  // src: GUESS (low)
            if ((flags & 7) == 0) mergedFlags = recFlags;
            unsigned soundTypeFlags = mergedFlags & 0xffffc7ffu;  // src: GUESS (low)
            if ((flags & 0x3800) == 0) soundTypeFlags = mergedFlags;
            h->soundType = soundTypeFlags | flags;
            h->soundID = id;
            ApplyResolutionToGameSound(h, rec);
            SetInitialMapEntry(h->soundID, ((Struct_140ccb320_rec*)rec)->soundFlags, StateMapRWLock, &this->stateMap);
            Opaque_140ccb320_nullref* nullref = 0;  // src: GUESS (medium)
            this->ComposeMessage(0x19, h->soundID, 0, h, (NiAVObject**)&nullref, (int*)NiPoint3_ZERO);
            out[0] = h->soundID;
            ((Struct_140ccb320_out*)out)->unk04 = 0;
            out[2] = 0;
            succeeded = true;
        }
    }
    return succeeded;  // src: GUESS (low)
}

// sub_140ccd1a0  name: BSAudioManager::ComposeMessage  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140ccd1a0 -- enqueue a 0x40-byte request record into one of the owner's channels, under the global recursive lock
// (DAT_143273958 {owner, count}; enter sub_1401b4d80, leave inlined): only when (this->+0x16c & 1) or (kind-1) < 2.
// node = sub_140ccfe00(this, 0); fill {kind, a, b, ptr5 @+0x10, ref-counted *p6 @+0x18 (refcount at +8), 3 floats from *p7 @+0x20,
// zero @+0x30/+0x38}; sub_140cd4e30(this->channel[*this], node). Compile: -EHs.
void BSAudioManager::ComposeMessage(int kind /* src: GUESS (medium) */, int valueA /* src: GUESS (low) */, int valueB /* src: GUESS (low) */, void* payload /* src: GUESS (low) */, NiAVObject** payloadRef /* src: COMMONLIB (NiPointer<NiAVObject> a_spData, passed by address) */, int* vec /* src: GUESS (medium) */) {
    SKD_FN(140ccd1a0);
    // the 0x16c byte is read as a raw byte; the record is only queued for flagged managers or kinds 1..2
    if (!(*(char*)&this->flags & 1) && (unsigned)(kind - 1) > 1u) return;
    LockLeave lk(MessageSpinLock);  // src: GUESS (medium)
    int* node = (int*)this->AllocMessage(0);  // src: GUESS (medium)
    node[0] = kind;
    node[1] = valueA;
    node[2] = valueB;
    ((Struct_140ccdc90*)node)->payload = payload;  // src: GUESS (confidence: low) (read off the code: member Struct_140ccdc90)
    ((Struct_140ccdc90*)node)->sharedPayload = *payloadRef;
    NiAVObject* ref = *payloadRef;  // src: COMMONLIB (a_spData)
    if (ref) _InterlockedIncrement((volatile long*)&ref->_refCount);
    ((Struct_140ccdc90*)node)->sharedPayload = ref;
    node[0xc] = 0;
    node[0xd] = 0;
    node[0xe] = 0;
    node[0xf] = 0;
    node[8] = vec[0];
    node[9] = vec[1];
    node[10] = vec[2];
    // messageQueues[] is indexed by the signed first dword of the manager
    AppendNodeToList_d4e30(this->messageQueues[(long long)*(int*)this], node);
}

// sub_140cd0db0  name: BSAudioManager::RefreshAllSounds  // src: GUESS (confidence: medium) (queues message 0x10, whose handler sets the volume of every active sound again; callers just changed masterVolume)
// sub_140cd0db0: forwards to sub_140ccd1a0 with kind 0x10 and a zeroed out-slot.
void BSAudioManager::RefreshAllSounds() {
    SKD_FN(140cd0db0);
    NiAVObject* outValue = 0;  // src: GUESS (medium) out-slot zeroed before the call
    try {
        this->ComposeMessage(0x10, 0, 0, 0, &outValue, (int*)NiPoint3_ZERO);
    } catch (...) {
        throw;
    }
}
