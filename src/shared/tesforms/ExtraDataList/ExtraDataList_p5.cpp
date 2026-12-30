// ExtraDataList -- class file (docs/code-layout.md): methods REHOMED from src/shared/tesforms/BaseExtraList/BaseExtraList_p2.cpp by our tools:
// retail proves their `this` is a ExtraDataList (it reaches members ExtraDataList has beyond its BaseExtraList part, or passes
// `this` to such a method). Methods of BaseExtraList's class files keep their address tags and SKD_FN markers.
#include "types/_nested.h"
#include "types/MemoryManager.h"
#include "types/ExtraPresenceBits.h"
#include "types/BaseExtraList.h"
#include "extra_list_rwlock_guard_helpers.h"
#include "field_vcall_fixed_strings_ref.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "types/BGSWaterCollisionManager__bhkWaterfall.h"
#include "types/TESObjectREFR.h"
#include "types/_enums.h"
#include "types/TESForm.h"
#include "types/ExtraDataList.h"
#include "global_names.h"  // global names

namespace {
// Struct_ExtraWaterData_vftable: the fields this code uses; src: SHAPE (6 accesses, class not known)
struct Struct_ExtraWaterData_vftable {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned long long unk20;           // 20
};
}

namespace {
// Struct_1401722f0_extra: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401722f0_extra {
    unsigned char _pad_0[0x10];
    int targetHandle;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401722f0_extra) == 0x14, "Struct_1401722f0_extra layout");
}

namespace {
// Struct_140173db0_found: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140173db0_found {
    unsigned char _pad_0[0x10];
    void* extraData;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140173db0_found) == 0x18, "Struct_140173db0_found layout");
}

namespace {
// Struct_140179a70_settings: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140179a70_settings {
    unsigned char _pad_0[0x44];
    int oldChangeFlags;  // 44  src: GUESS (low) (field of BGSLoadFormBuffer)
};
static_assert(sizeof(Struct_140179a70_settings) == 0x48, "Struct_140179a70_settings layout");
}

namespace {
// Struct_1401722f0_record: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401722f0_record {
    char* vtbl;                        // 00  src: GUESS (medium)
    unsigned long long unk08;           // 08
    int targetHandle;                          // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1401722f0_record) == 0x18, "Struct_1401722f0_record layout");
}

namespace {
// Struct_140173db0_created: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140173db0_created {
    void* vtbl;                        // 00  src: GUESS (medium)
    void* unk08;                        // 08
    void* extraData;                        // 10  src: GUESS (low)
    void* unk18;                        // 18
    void* unk20;                        // 20
};
static_assert(sizeof(Struct_140173db0_created) == 0x28, "Struct_140173db0_created layout");
}

namespace {
// Struct_14017ee40_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14017ee40_p {
    unsigned char _pad_0[0x8];
    char* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14017ee40_p) == 0x10, "Struct_14017ee40_p layout");
}

// Opaque_140174330_subBlockMem: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140174330_subBlockMem;
namespace {
// Struct_1401746c0_record: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401746c0_record {
    unsigned char _pad_0[0x5C];
    unsigned int offsetX;                 // 5C  src: GUESS (medium)
    unsigned int offsetY;                 // 60  src: GUESS (medium)
    unsigned int offsetZ;                 // 64  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401746c0_record) == 0x68, "Struct_1401746c0_record layout");
// Struct_140174760_record: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140174760_record {
    unsigned char _pad_0[0x50];
    unsigned int vectorX;                 // 50  src: GUESS (low)
    unsigned int vectorY;                 // 54  src: GUESS (low)
    unsigned int vectorZ;                 // 58  src: GUESS (low)
    unsigned char _pad_5C[0x4];
};
static_assert(sizeof(Struct_140174760_record) == 0x60, "Struct_140174760_record layout");
}
extern "C" int DAT_14219e55c;
extern "C" char DAT_1417ea6b8[];
extern "C" unsigned DAT_14369a278;
namespace {
// RAII guard: holds the lock at self+0x18 for the enclosing scope
struct LockGuard {
    char* p;  // src: GUESS (medium) lock address retained for unlock
    __forceinline LockGuard(char* l) : p(l) { BSReadWriteLock_LockForWrite(l); }  // src: GUESS (medium) lock address argument
    __forceinline ~LockGuard() {
        if (p) BSReadWriteLock_UnlockForWrite(p);
    }
};
}
extern "C" char DAT_1417ea798[];
namespace {
struct TagScope_140173db0 {
    unsigned old;
    TagScope_140173db0() {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = 0x61;
    }
    ~TagScope_140173db0() { core1_tlsAllocTag = old; }
};
struct LockGuard_140173db0 {
    char* p;
    LockGuard_140173db0(char* q) : p(q) { BSReadWriteLock_LockForWrite(q); }
    ~LockGuard_140173db0() {
        if (p) BSReadWriteLock_UnlockForWrite(p);
    }
};
}
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
extern "C" void* ExtraDataList_GetWaterCurrentActionArray(BaseExtraList* self, bool createIfMissing, unsigned int a3);  // 140174330
extern "C" void* BSCurrent_ActionArray_GetFirstActionOfType(void* self, int key, int start);  // 140fcc8a0
extern "C" void* BSCurrent_Velocities_SetVel(void* a1, void* a2);  // 140fcb7c0
extern "C" void* BSCurrent_ActionArray_Add_cc5a0(void* self, void* a2, void* a3);  // 140fcc5a0
extern "C" void* BSCurrent_ActionArray_ctor_cc280(void* p, unsigned int index);  // 140fcc280
namespace {
struct LockScope {
    char* lock;
    LockScope(char* l) : lock(l) { BSReadWriteLock_LockForWrite(l); }
    ~LockScope() {
        if (lock) BSReadWriteLock_UnlockForWrite(lock);
    }
};
struct LockGuard_140174760 {
    char* l;
    LockGuard_140174760(char* p) : l(p) {}
    ~LockGuard_140174760() {
        if (l) BSReadWriteLock_UnlockForWrite(l);
    }
};
struct LockGuard_140179a70 {
    char* lockPtr;  // src: GUESS (medium) (guard pointer to the lock at this+0x18)
    ~LockGuard_140179a70() {
        if (lockPtr)
            BSReadWriteLock_UnlockForWrite(lockPtr);
    }
};
struct RLock {
    void* l;  // src: GUESS (medium) lock object pointer kept for unlock
    __forceinline RLock(void* p /* src: GUESS (high) */) : l(p) { BSReadWriteLock_LockForRead(p); }
    __forceinline ~RLock() {
        if (l) BSReadWriteLock_UnlockForRead(l);
    }
};
}
extern "C" char BaseExtraList_HasExtra(BaseExtraList*, unsigned);  // 1401573e0
namespace {
struct LockGuard_1402410c0 {
    void* lk;
    explicit LockGuard_1402410c0(void* p) : lk(p) { BSReadWriteLock_LockForRead(p); }
    ~LockGuard_1402410c0() {
        if (lk) BSReadWriteLock_UnlockForRead(lk);
    }
};
}
extern "C" void BaseExtraList_RemoveAll(char* self, unsigned char flag) throw(...);  // 140156a90
namespace {
struct LockRelease {
    char* lock;  // src: GUESS (medium) pointer to the guarded lock at +0x18
    ~LockRelease() {
        if (lock)
            BSReadWriteLock_UnlockForWrite(lock);
    }
};
}
struct BSExtraData;
extern "C" void ExtraDataList_AddExtraCopy(void* dst, BSExtraData* x);  // 140157900

// sub_1401722f0  name: ExtraDataList::SetForcedTarget  // src: FO4_PDB (ExtraDataList::SetForcedTarget, vtref sim 0.63)
// TLS-tagged lock-guarded find-or-create of a 0x18-byte ExtraForcedTarget record on the object at a1.
void ExtraDataList::SetForcedTarget(int* ahRef /* name src: FO4_PDB */) {
    SKD_FN(1401722f0);
    int* tlsFlag;  // src: GUESS (medium) per-thread slot at TLS+0x768
    int savedFlag;  // src: GUESS (high) value restored at exit
    tlsFlag = (int*)(*((char**)__readgsqword(0x58) + g_tls_index) + 0x768);
    savedFlag = *tlsFlag;
    *tlsFlag = 0x61;
    {
        LockGuard g((char*)&this->_lock);  // src: GUESS (medium) scoped lock over the extra list
        if (*ahRef == BSUntypedPointerHandle_16_10_hNull) {
            ((BaseExtraList*)this)->RemoveExtraByType(0x9d);
        } else {
            Struct_1401722f0_extra* extra = (Struct_1401722f0_extra*)((BaseExtraList*)this)->GetExtraByType(0x9d);  // src: GUESS (medium) existing ExtraForcedTarget
            if (extra) {
                extra->targetHandle = *ahRef;
            } else {
                if (MemoryManager_Instance_uiinitFence != 2)
                    MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                Struct_1401722f0_record* record = (Struct_1401722f0_record*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, 0);  // src: GUESS (medium) new 0x18-byte record
                if (record) {
                    int value = *ahRef;  // src: GUESS (medium) copied form id
                    record->unk08 = 0;
                    record->vtbl = ExtraForcedTarget_vftable;
                    record->targetHandle = value;
                    this->Add((BSExtraData*)record);
                } else {
                    this->Add(0);
                }
            }
        }
    }
    *tlsFlag = savedFlag;
}
// sub_140173db0  name: ExtraDataList::SetWaterData  // src: GUESS (confidence: medium) (looks up type 0xAA extra on self under +0x18 lock, creates and adds it via ExtraDataList::Add, store)
// sub_140173db0: set TLS tag 0x61 around a lock-guarded lookup/create of ExtraWaterData attached to self (+0x18 lock).
void* ExtraDataList::SetWaterData(BGSWaterCollisionManager__bhkWaterfall* extraData /* src: GUESS (medium) */) {
    SKD_FN(140173db0);
    TagScope_140173db0 tag;
    LockGuard_140173db0 lk((char*)&this->_lock);
    void* result = ((BaseExtraList*)this)->GetExtraByType(0xAA);  // src: GUESS (medium)
    Struct_140173db0_found* found = (Struct_140173db0_found*)result;  // src: GUESS (medium)
    if (extraData) {
        if (!result) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            Struct_140173db0_created* created = (Struct_140173db0_created*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x28, 0, 0);  // src: GUESS (medium)
            if (created) {
                created->unk08 = 0;
                created->vtbl = ExtraWaterData_vftable;
                created->extraData = 0;
                created->unk18 = 0;
                created->unk20 = 0;
                result = this->Add((BSExtraData*)created);
                created->extraData = extraData;
                return result;
            }
            found = 0;
            result = this->Add(0);
        }
        found->extraData = extraData;
    } else if (result) {
        result = 0;
        found->extraData = 0;
    }
    return result;
}
// sub_140174070  name: ExtraDataList::SetWaterCurrentLinearVelocity  // src: LE_MAP (?SetWaterCurrentLinearVelocity@ExtraDataList@@QAEXABVNiPoint3@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 14.4, 2.1 above the next one)
// sub_140174070: compare float triple against constants, acquire via sub_140174330, dispatch on sub_140fcc8a0 result.
// body: MUDCRAB (skyrim_shared/extradata/ExtraDataList_174070.cpp)
void ExtraDataList::SetWaterCurrentLinearVelocity(float* pos /* src: GUESS (medium) */) {
    SKD_FN(140174070);
    bool diff = !(NiPoint3_ZERO == pos[0] && g_HighProcessData_ctor_float == pos[1] && g_HighProcessData_ctor_float_2 == pos[2]);
    void* handle = ExtraDataList_GetWaterCurrentActionArray(((BaseExtraList*)this), diff, 0x400);  // src: GUESS (low) ExtraDataList::GetWaterCurrentActionArray
    if (handle) {
        void* record = BSCurrent_ActionArray_GetFirstActionOfType(handle, 0, 0);  // src: GUESS (low)
        __m128 velocity;  // xyz copied from pos, w zeroed
        velocity.m128_f32[0] = pos[0];
        velocity.m128_f32[1] = pos[1];
        velocity.m128_f32[2] = pos[2];
        velocity.m128_f32[3] = 0.0f;
        if (!record) {
            __m128 zero = _mm_setzero_ps();  // the other velocity of the new entry starts at zero
            BSCurrent_ActionArray_Add_cc5a0(handle, &velocity, &zero);
        } else {
            BSCurrent_Velocities_SetVel(&velocity, record);
        }
    }
}
// sub_140174330  name: ExtraDataList::GetWaterCurrentActionArray  // src: LE_MAP (?GetWaterCurrentActionArray@ExtraDataList@@QAEPAVActionArray@BSCurrent@@_NI@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140174330: get-or-create ExtraWaterData extra (type 0xAA) and lazily create its +0x20 sub-block.
long long ExtraDataList::GetWaterCurrentActionArray(char createIfMissing /* src: GUESS (medium) (gates allocation) */, unsigned int initValue /* src: GUESS (low) (forwarded to sub_140fcc280) */) {
    SKD_FN(140174330);
    unsigned long long* waterData = (unsigned long long*)((BaseExtraList*)this)->GetExtraByType(0xAA);  // src: GUESS (medium) (extra lookup by type 0xAA)
    unsigned long long subBlock;  // src: GUESS (medium) (value of +0x20 slot)
    if (createIfMissing) {
        if (!waterData) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            unsigned long long* newData = (unsigned long long*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x28, 0, 0);  // src: GUESS (medium) (0x28-byte extra allocation)
            waterData = newData;
            if (newData) {
                ((Struct_ExtraWaterData_vftable*)newData)->unk08 = 0;
                *newData = (unsigned long long)ExtraWaterData_vftable;
                ((Struct_ExtraWaterData_vftable*)newData)->unk10 = 0;
                ((Struct_ExtraWaterData_vftable*)newData)->unk18 = 0;
                ((Struct_ExtraWaterData_vftable*)newData)->unk20 = 0;
            } else {
                waterData = 0;
            }
            this->Add((BSExtraData*)waterData);
        }
    }
    if (!waterData)
        return 0;
    subBlock = ((Struct_ExtraWaterData_vftable*)waterData)->unk20;
    // Sub-block at +0x20 is only allocated on demand, and only when the caller allows creation.
    if (!subBlock && createIfMissing) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        Opaque_140174330_subBlockMem* subBlockMem = (Opaque_140174330_subBlockMem*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, 0);  // src: GUESS (medium) (0x18-byte sub-block allocation)
        if (subBlockMem)
            subBlock = (unsigned long long)BSCurrent_ActionArray_ctor_cc280(subBlockMem, initValue);
        else
            subBlock = 0;
        ((Struct_ExtraWaterData_vftable*)waterData)->unk20 = subBlock;
    }
    return subBlock;
}
// sub_1401746c0  name: TESObjectREFR::GetWaterfallPhantomOffset  // src: GUESS (confidence: low) (locks this+0x18, looks up record type 0xAB, copies 3 dwords or float defaults; called from BuildWate)
// Reads 3-word record (dwords or float defaults) under the lock at this+0x18; releases lock on exit.
void ExtraDataList::GetWaterfallPhantomOffset(unsigned int* out /* src: GUESS (high) */) {
    SKD_FN(1401746c0);
    LockScope lockGuard((char*)&this->_lock);  // lock lives at this+0x18 (src: GUESS (low))
    Struct_1401746c0_record* record = (Struct_1401746c0_record*)((BaseExtraList*)this)->GetExtraByType(0xAB);  // src: GUESS (medium)
    if (record) {
        out[0] = record->offsetX;
        out[1] = record->offsetY;
        out[2] = record->offsetZ;
    } else {
        // fall back to the float defaults when no record is found
        float* outFloats = (float*)out;  // src: GUESS (medium)
        outFloats[0] = NiPoint3_ZERO;
        outFloats[1] = g_HighProcessData_ctor_float;
        outFloats[2] = g_HighProcessData_ctor_float_2;
    }
}
extern "C" void SKD_MAY_THROW(140ce3520)(char* lock) throw(...);  // BSReadWriteLock::UnlockForWrite, may unwind here
namespace {
// takes the list's write lock for the scope
struct ListWriteGuard140174760 {
    char* lock;
    explicit ListWriteGuard140174760(char* l) : lock(l) { BSReadWriteLock_LockForWrite(lock); }
    __forceinline ~ListWriteGuard140174760() {
        if (lock) SKD_MAY_THROW(140ce3520)(lock);
    }
};
}

// sub_140174760  name: TESObjectREFR::GetWaterfallPhantomVector  // src: GUESS (confidence: medium) (locks self+0x18, looks up extra id 0xAB, copies 3 dwords or float defaults; sole caller is BuildWate)
// Lock-guarded lookup (id 0xAB): copies 3 dwords from record or 3 float defaults into out-param.
// body: MUDCRAB (unmapped/support/FreeFunction_174760.cpp)
void ExtraDataList::GetWaterfallPhantomVector(unsigned* outVals /* src: GUESS (medium) */) {
    SKD_FN(140174760);
    ListWriteGuard140174760 guard((char*)&this->_lock);  // lock sits at +0x18 of the object
    clib::NiPoint3* out = (clib::NiPoint3*)outVals;
    Struct_140174760_record* record = (Struct_140174760_record*)((BaseExtraList*)this)->GetExtraByType(0xAB);  // src: GUESS (medium)
    if (record) {
        out->x = *(float*)&record->vectorX;
        out->y = *(float*)&record->vectorY;
        out->z = *(float*)&record->vectorZ;
    } else {
        out->x = NiPoint3_ZERO;
        out->y = g_HighProcessData_ctor_float;
        out->z = g_HighProcessData_ctor_float_2;
    }
}
// sub_140179a70  name: ExtraDataList::RevertUnsavedExtra  // src: LE_MAP (?RevertUnsavedExtra@ExtraDataList@@QAEXPAVBGSLoadFormBuffer@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140179a70: init lock at this+0x18, emit three records (0x41,0x3c,0x40), conditionally emit 0x12, then release lock.
void ExtraDataList::RevertUnsavedExtra(long long settings /* src: GUESS (low) */) {
    SKD_FN(140179a70);
    LockGuard_140179a70 guard;  // src: GUESS (high) (RAII lock release)
    guard.lockPtr = (char*)&this->_lock;
    BSReadWriteLock_LockForWrite(guard.lockPtr);
    ((BaseExtraList*)this)->RemoveExtraByType(0x41);
    ((BaseExtraList*)this)->RemoveExtraByType(0x3C);
    ((BaseExtraList*)this)->RemoveExtraByType(0x40);
    if (((Struct_140179a70_settings*)settings)->oldChangeFlags < 0)
        ((BaseExtraList*)this)->RemoveExtraByType(0x12);
}
// sub_14017ee40  name: ExtraDataList::GetCount  // src: GUESS (confidence: medium) (takes a read lock at self+0x18, walks the next-linked list counting nodes, returns the count)
// sub_14017ee40 -- under scoped (shared) lock at self+0x18 (sub_140ce3250 / sub_140ce3510): count the nodes of the singly linked list at self->+8 (next@+8).
int ExtraDataList::GetCount_14017ee40() {
    SKD_FN(14017ee40);
    RLock lk((char*)&this->_lock);  // src: GUESS (medium) scoped read lock guard
    int n = 0;  // src: GUESS (high) node count returned to caller
    for (Struct_14017ee40_p* p = (Struct_14017ee40_p*)this->_extraData.data; p != nullptr; p = (Struct_14017ee40_p*)p->next) {  // src: GUESS (medium) list cursor, next at +8
        n = n + 1;
    }
    return n;
}
// sub_1402410c0  name: ExtraDataList::HasExtra  // src: LE_MAP (matched by hand, confidence: medium: body, callers; ExtraDataList::HasExtra: BaseExtraList::HasType under the read lock of the list, as in the LE signature (unsigned char))
// sub_1402410c0 -- locked query: under the lock at +0x18 (sub_140ce3250/sub_140ce3510) return sub_1401573e0((BaseExtraList*)this, a).
char ExtraDataList::HasExtra(unsigned query /* src: GUESS (low) */) {
    SKD_FN(1402410c0);
    LockGuard_1402410c0 g((char*)&this->_lock);
    char result = BaseExtraList_HasExtra(((BaseExtraList*)this), query);  // src: GUESS (medium)
    return result;
}
extern "C" void SKD_MAY_THROW(140ce3520)(char* lock) throw(...);  // BSReadWriteLock::UnlockForWrite, may unwind here
namespace {
// holds the list's write lock for the scope
struct ListWriteGuard140242020 {
    char* lock;
    explicit ListWriteGuard140242020(char* l) : lock(l) { BSReadWriteLock_LockForWrite(lock); }
    ~ListWriteGuard140242020() {
        if (lock) SKD_MAY_THROW(140ce3520)(lock);  // BSReadWriteLock::UnlockForWrite
    }
};
}

// sub_140242020  name: ExtraDataList::LockedReset  // src: GUESS (confidence: medium) (write-locks this+0x18, calls BaseExtraList::Resetself, flag, then unlocks)
// sub_140242020: acquire lock at this+0x18, call sub_140156a90(this, flag), release lock if non-null.
// body: MUDCRAB (unmapped/support/FreeFunction_242020.cpp)
void ExtraDataList::LockedReset(unsigned char flag /* src: GUESS (medium) */) {
    SKD_FN(140242020);
    ListWriteGuard140242020 guard((char*)&this->_lock);
    BaseExtraList_RemoveAll((char*)this, flag);
}

// sub_14015a2f0  name: ExtraDataList::MoveExtraTypes  // src: GUESS (confidence: medium) (copies a fixed set of extra types from src to dst, optionally deleting them from src; caller is Inve)
// sub_14015a2f0 -- ExtraDataList: move/copy a second set of extra types from src to dst
// (0x1c,0x21-0x23,0x25,0x27,0x28,0x2e,0x2f,0x3e,0x88,0x8e,0x91,0x96,0x99,0x9b,0x9f): each is
// copied (sub_140157900) and, when `removeFromSrc`, deleted from src (restart at src head).
// TLS tag 0x61, src write lock, dst write lock.
void ExtraDataList::MoveExtraTypes(BaseExtraList* src /* src: GUESS (high) */, bool removeFromSrc /* src: GUESS (high) */) {
    SKD_FN(14015a2f0);
    BaseExtraList* self /* src: GUESS (high) */ = (BaseExtraList*)this;
    TagScope tag(0x61);  // src: GUESS (medium) tag id 0x61 per header comment
    WriteGuard srcGuard((char*)&((ExtraDataList*)src)->_lock);  // src: GUESS (medium) lock on src list
    WriteGuard dstGuard((char*)&((ExtraDataList*)self)->_lock);  // src: GUESS (medium) lock on dst list
    BSExtraData* x = ListHead((char*)src);  // src: GUESS (medium) current extra being visited
    while (x) {
        bool advance = true;  // src: GUESS (medium) false when x was already removed
        switch (ExtraType(x)) {
        case 0x1c:
        case 0x21:
        case 0x22:
        case 0x23:
        case 0x25:
        case 0x27:
        case 0x28:
        case 0x2e:
        case 0x2f:
        case 0x3e:
        case 0x88:
        case 0x8e:
        case 0x91:
        case 0x96:
        case 0x99:
        case 0x9b:
        case 0x9f:
            ExtraDataList_AddExtraCopy(self, x);
            if (removeFromSrc) {
                {
                    WriteGuard g((char*)&((ExtraDataList*)src)->_lock);  // src: GUESS (low) scoped lock around removal
                    src->Remove(x, true);
                }
                x = ListHead((char*)src);  // restart from head after removal, since the list changed
                advance = false;
            }
            break;
        }
        if (!x) break;
        if (advance) x = x->next;
    }
}
