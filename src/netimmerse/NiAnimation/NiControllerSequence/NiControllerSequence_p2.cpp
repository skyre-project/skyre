// NiControllerSequence: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiControllerSequence.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with NiControllerSequence.cpp.
#include "types/_nested.h"
#include "ref_release.h"
#include "types/NiRefObject.h"
#include "types/NiControllerManager.h"
#include "types/MemoryManager.h"
#include "types/NiObject.h"
#include "types/NiControllerSequence.h"
#include <intrin.h>
#include <xmmintrin.h>
#include <stdint.h>
#include "skd_ints.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include <windows.h>
#include "global_names.h"  // global names
#include "array_element.h"

namespace {
// Struct_140f573e0_unk20: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140f573e0_unk20 {
    unsigned char _pad_0[0x8];
    float weight;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x8];
    float easeSpinner;                        // 14  src: GUESS (medium)
    float updateTime;                        // 18  src: GUESS (medium)
};
}

namespace {
// Struct_140f573e0_cur: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140f573e0_cur {
    unsigned char _pad_0[0x14];
    float time;  // 14  src: GUESS (medium)
};
}

namespace {
// Struct_140f58b80_cloningProcess: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140f58b80_cloningProcess {
    unsigned char _pad_0[0x8];
    unsigned char cloneMap[0x8];  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f58b80_cloningProcess) == 0x10, "Struct_140f58b80_cloningProcess layout");
}

namespace {
// Struct_140f55200_idTagMem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f55200_idTagMem {
    unsigned long long count;           // 00  src: GUESS (medium)
    unsigned char items[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140f55200_idTagMem) == 0x10, "Struct_140f55200_idTagMem layout");
}

namespace {
// Struct_140f55200_interpMem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f55200_interpMem {
    unsigned long long count;           // 00  src: GUESS (medium)
    unsigned char items[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140f55200_interpMem) == 0x10, "Struct_140f55200_interpMem layout");
}

namespace {
// Struct_140f573e0_blk: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f573e0_blk {
    unsigned char _pad_0[0x18];
    unsigned char blendFlags;  // 18  src: GUESS (medium)
    unsigned char _pad_19[0x1];
    char interpCount;                         // 1A  src: GUESS (medium)
    unsigned char singleIndex;                // 1B  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
    char* items;  // 20  src: GUESS (medium)
    unsigned char _pad_28[0xC];
    float singleTime;                        // 34  src: GUESS (medium)
    unsigned int unk38;                 // 38
    unsigned int unk3C;                 // 3C
    unsigned int unk40;                 // 40
    unsigned char _pad_44[0x4];
};
static_assert(sizeof(Struct_140f573e0_blk) == 0x48, "Struct_140f573e0_blk layout");
}

namespace {
// Struct_140f58b80_vftable: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f58b80_vftable {
    unsigned char _pad_0[0xE8];
    unsigned char unkE8[0x8];  // E8  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140f58b80_vftable) == 0xF0, "Struct_140f58b80_vftable layout");
}

namespace {
// Struct_140f573e0_ent: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140f573e0_ent {
    unsigned char _pad_0[0x10];
    Struct_140f573e0_blk* blk;        // 10  src: GUESS (low)
    unsigned char index;                // 18  src: GUESS (low)
    unsigned char _pad_19[0x7];
};
static_assert(sizeof(Struct_140f573e0_ent) == 0x20, "Struct_140f573e0_ent layout");
}

extern "C" char DAT_141a525c8[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" char** BSFixedString_assign_b11e0(char** self, char** other);  // 140eb11e0
extern "C" void* NiObject_ctor(NiObject* self);  // 140edcbc0
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*));  // 1415a7fc4
extern "C" void __cdecl NiControllerSequence_InterpArrayItem_ctor(void* p);  // 140f5af80
extern "C" void __cdecl NiControllerSequence_ReleaseMembers(void* p);  // 140f5b120
extern "C" void __cdecl NiControllerSequence_IDTag_ctor(void* p);  // 140f5b430
extern "C" void __cdecl NiControllerSequence_IDTag_dtor(void* p);  // 140f5b0e0
namespace {
// Saturating (n * sz + 8); returns ~0 on overflow.
__forceinline unsigned long long SatMulAdd8(unsigned long long n, unsigned long long sz) {
    unsigned long long hi;
    unsigned long long lo = _umul128(sz, n, &hi);
    unsigned long long v = hi ? ~0ULL : lo;
    unsigned long long r = v + 8;
    if (r < v) r = ~0ULL;
    return r;
}
}
extern "C" void NiControllerSequence_SetState(char* self, int newState);  // 140f5b6e0
extern "C" void BSAnimNoteListener_Update(char* self, char* a2);  // 140f6a620
namespace {
const unsigned kSentinelBits = 0xff7fffff;  // -FLT_MAX "unset"

__forceinline float sentinel() {
    union {
        unsigned u;
        float f;
    } c;
    c.u = kSentinelBits;
    return c.f;
}

// MAXSS dst=a, src=b: (a > b) ? a : b
__forceinline float mx(float a, float b) { return _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(a), _mm_set_ss(b))); }

typedef void (*DeactivateFn)(char* self, float t, char flag);
}
extern "C" unsigned long long BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
namespace {

struct RefObj {
    Struct_140f58b80_vftable* vftable;
    volatile long refCount;
};

struct Entry {
    RefObj* a;
    RefObj* b;
    uint64_t c;
    uint64_t d;
};

}
extern "C" void BSFixedString_Release(void* self);
// 140eb11e0
namespace {

struct RefObj_140f594b0 {
    void** vtbl;
    volatile long refCount;
};

struct SmartPtr {
    RefObj_140f594b0* p;

    __forceinline SmartPtr(RefObj_140f594b0* o) : p(o) {
        if (o)
            _InterlockedIncrement(&o->refCount);
    }
    __forceinline ~SmartPtr() {
        if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1)
            ((NiRefObject*)p)->DeleteThis();
    }
    __forceinline void assign(RefObj_140f594b0* o) {
        RefObj_140f594b0* cur = p;
        if (cur != o) {
            if (o)
                _InterlockedIncrement(&o->refCount);
            p = o;
            if (cur && _InterlockedExchangeAdd(&cur->refCount, -1) == 1)
                ((NiRefObject*)cur)->DeleteThis();
        }
    }
};

struct EntryA {
    SmartPtr a;
    SmartPtr b;
    uint64_t key;
    uint8_t f18;
    uint8_t f19;

    __forceinline EntryA(const EntryA& rhs)
        : a(rhs.a.p), b(rhs.b.p), key(rhs.key), f18(rhs.f18), f19(rhs.f19) {}

    __forceinline EntryA& operator=(const EntryA& rhs) {
        a.assign(rhs.a.p);
        b.assign(rhs.b.p);
        key = rhs.key;
        f18 = rhs.f18;
        f19 = rhs.f19;
        return *this;
    }
};

struct StrItem {
    char* s;
    __forceinline StrItem() : s(nullptr) {}
    __forceinline ~StrItem() { BSFixedString_Release(&s); }
    __forceinline StrItem& operator=(const StrItem& rhs) {
        ((void* (*)(void* self, void* other))BSFixedString_assign_b11e0)(&s, const_cast<char**>(&rhs.s));
        return *this;
    }
};

struct EntryB {
    StrItem s0;
    StrItem s1;
    StrItem s2;
    StrItem s3;
    StrItem s4;

    __forceinline EntryB(const EntryB& rhs) : s0(), s1(), s2(), s3(), s4() {
        s0 = rhs.s0;
        s1 = rhs.s1;
        s2 = rhs.s2;
        s3 = rhs.s3;
        s4 = rhs.s4;
    }
    __forceinline EntryB& operator=(const EntryB& rhs) {
        s0 = rhs.s0;
        s1 = rhs.s1;
        s2 = rhs.s2;
        s3 = rhs.s3;
        s4 = rhs.s4;
        return *this;
    }
};

struct Container {
    char pad0[0x18];
    uint32_t count;
    uint32_t pad1C;
    EntryA* arrA;
    EntryB* arrB;
};

}
extern "C" int DAT_14369a278;
struct MemoryManager;
namespace {
// Struct_140f52d70_threadCtx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f52d70_threadCtx {
    unsigned char _pad_0[0x768];
    int memContext;  // 768  // src: LE_MAP (etMemContextS)
};
static_assert(sizeof(Struct_140f52d70_threadCtx) == 0x76C, "Struct_140f52d70_threadCtx layout");
}
extern "C" long long NiControllerManager_ctor_52a70(void* p /* src: GUESS (low) */);
// 140f52a70
namespace {
struct TagScope {
    int* slot;  // src: GUESS (medium) tag slot pointer
    int old;  // src: GUESS (medium) saved tag value
    TagScope(int* s /* src: GUESS (medium) */) : slot(s), old(*s) { *s = 0x3F; }
    ~TagScope() { *slot = old; }
};
}
// 140cde250
namespace {
struct TagScope_140f5add0 {  // src: GUESS (medium) (RAII guard that saves and restores a TLS tag slot)
    unsigned* slot;  // src: GUESS (medium)
    unsigned old;  // src: GUESS (medium)
    TagScope_140f5add0(unsigned* s, unsigned v) : slot(s), old(*s) { *s = v; }  // src: GUESS (medium)
    ~TagScope_140f5add0() { *slot = old; }
};
}

// sub_140f55200  name: NiControllerSequence::NiControllerSequence  // src: FO4_PDB (order: between 140f54f40 and 140f55d90; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 560, here 585)
// NiControllerSequence-style ctor: base init, field defaults, two counted array allocs (sub_140f55200)
NiControllerSequence* NiControllerSequence::Construct_140f55200(void* src /* src: GUESS (medium) */, int initSize /* src: GUESS (medium) */, int initGrowBy /* src: GUESS (medium) */) {
    SKD_FN(140f55200);
    NiObject_ctor(this);
    *(void**)this = NiControllerSequence_vftable;
    char* idTagData = nullptr;  // src: GUESS (medium) second counted array (0x28 slot)
    this->name.data = nullptr;
    this->arraySize = initSize;
    this->arrayGrowBy = initGrowBy;
    this->interpArray.unk00 = 0;
    this->idTagArray.unk00 = 0;
    this->seqWeight = 1.0f;
    this->textKeys = nullptr;
    this->cycleType = 0;
    this->frequency = 1.0f;
    *(unsigned int*)&this->beginKeyTime = 0x7F7FFFFF;
    *(unsigned int*)&this->endKeyTime = 0xFF7FFFFF;
    *(unsigned int*)&this->lastTime = 0xFF7FFFFF;
    *(unsigned int*)&this->weightedLastTime = 0xFF7FFFFF;
    *(unsigned int*)&this->lastScaledTime = 0xFF7FFFFF;
    this->owner = nullptr;
    this->state = 0;
    *(unsigned int*)&this->offset = 0xFF7FFFFF;
    *(unsigned int*)&this->startTime = 0xFF7FFFFF;
    *(unsigned int*)&this->endTime = 0xFF7FFFFF;
    *(unsigned int*)&this->destFrame = 0xFF7FFFFF;
    this->partnerSequence = nullptr;
    this->accumRootName.data = nullptr;
    this->accumRoot = nullptr;
    this->deprecatedStringPalette = nullptr;
    *(unsigned short*)&this->curAnimNIdx = 0xFFFF;
    this->animNotes.unk00 = 0;
    this->numNotes = 0;
    *(unsigned char*)&this->removableObjects = 0;
    BSFixedString_assign_b11e0((char**)&this->name, (char**)src);

    unsigned count = this->arraySize;  // src: GUESS (medium) element count from initSize
    if (count) {
        u64 count64 = count;  // src: GUESS (medium) widened count
        u64 allocSize = SatMulAdd8(count64, 0x20);  // src: GUESS (medium) saturating size of 0x20-byte elements
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        Struct_140f55200_interpMem* interpMem = (Struct_140f55200_interpMem*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, allocSize, 0, false);  // src: GUESS (medium) raw block, count header + elements
        char* interpData;  // src: GUESS (medium) element base after count header
        if (interpMem) {
            interpMem->count = count64;
            interpData = (char*)&interpMem->items;
            EHVectorConstructorIterator(interpData, 0x20, count64, NiControllerSequence_InterpArrayItem_ctor, NiControllerSequence_ReleaseMembers);
        } else {
            interpData = nullptr;
        }
        this->interpArray.unk00 = interpData;

        u64 count2 = this->arraySize;  // src: GUESS (medium) element count re-read for second array
        u64 allocSize2 = SatMulAdd8(count2, 0x28);  // src: GUESS (medium) saturating size of 0x28-byte elements
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        Struct_140f55200_idTagMem* idTagMem = (Struct_140f55200_idTagMem*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, allocSize2, 0, false);  // src: GUESS (medium) raw block, count header + elements
        if (idTagMem) {
            idTagMem->count = count2;
            idTagData = (char*)&idTagMem->items;
            EHVectorConstructorIterator(idTagData, 0x28, count2, NiControllerSequence_IDTag_ctor, NiControllerSequence_IDTag_dtor);
        }
        this->idTagArray.unk00 = idTagData;
    }
    return this;
}

// sub_140f573e0  name: NiControllerSequence::Update  // src: FO4_PDB (NiControllerSequence::Update, name bridge: our GUESS name, sim 0.81, call graph consistent)
// sub_140f573e0 -- NiControllerSequence-style per-frame update (self, time t, commit): resolve the sequence's local
// time window for its current state (+0x68: 1 hold, 2 ease-in, 3 ease-out, 4 ease-out+deactivate, 5 transition-in,
// 6 morph source), derive the blend ratios, push the weighted time to the controlled blocks and fire the text keys.
void NiControllerSequence::Update(float t /* src: GUESS (medium) */, char commit /* src: GUESS (medium) */) {
    SKD_FN(140f573e0);
    const float S = sentinel();  // src: GUESS (medium) sentinel "unset" value
    int state = this->state;  // src: GUESS (medium) current animation state
    if (state == 0) {
        *(unsigned short*)&this->curAnimNIdx = 0xffff;
        return;
    }
    float s6c = this->offset;  // src: GUESS (low) offset term
    if (s6c == S) {
        s6c = -t;
        this->offset = s6c;
    }
    float start = this->startTime;  // src: GUESS (medium) window start
    if (start == S) {
        this->startTime = t;
        this->endTime = t + this->endTime;
        start = t;
    }
    float ratioA = 1.0f;  // XMM9 -- src: GUESS (medium) blend ratio A
    float ratioB = 1.0f;  // XMM8 -- src: GUESS (medium) blend ratio B
    float end;  // src: GUESS (low) window end
    float m;  // src: GUESS (low) clamped time

    switch (state) {
    case 1:
        this->startTime = this->lastScaledTime;
        break;
    case 2:
        end = this->endTime;
        if (t >= end) goto L507;
        m = mx(start, t);
        ratioA = (m - start) / (end - start);
        t = m;
        break;
    case 3:
        end = this->endTime;
        if (t >= end) {
            this->Deactivate(0.0f, 0);
            return;
        }
        m = mx(start, t);
        ratioA = (end - m) / (end - start);
        t = m;
        break;
    case 4:
        goto case4;
    case 5:
        end = this->endTime;
        if (t >= end) {
            float f = this->destFrame;  // src: GUESS (low) destination frame
            if (f != S) {
                *(unsigned int*)&this->destFrame = kSentinelBits;
                this->offset = f - t;
            }
            goto L507;
        }
        m = mx(start, t);
        ratioB = (m - start) / (end - start);
        t = m;
        break;
    case 6: {
        NiControllerSequence* target = this->partnerSequence;  // src: GUESS (medium) morph partner
        float r = target->FindCorrespondingMorphFrame(this, s6c + t);  // src: GUESS (low) partner time
        target = this->partnerSequence;
        target->offset = r / target->frequency - t;
        this->SetState(4);
        goto case4;
    }
    default:
        break;
    }
    goto afterSwitch;

L507:
    NiControllerSequence_SetState((char*)this, 1);
    goto afterSwitch;

case4:
    end = this->endTime;
    if (t >= end) {
        this->Deactivate(0.0f, 1);
        return;
    }
    start = this->startTime;
    m = mx(start, t);
    ratioB = (end - m) / (end - start);
    t = m;

afterSwitch:
    float prevLocal = this->lastScaledTime;  // src: GUESS (low) previous local time
    if (commit == 0) return;
    float tm = this->destFrame;  // src: GUESS (low) weighted time
    if (tm == S) {
        NiControllerSequence* tgt = this->partnerSequence;  // src: GUESS (medium) partner sequence
        if (tgt == 0) {
            tm = t + this->offset;
        } else {
            if (t + tgt->offset != tgt->lastTime) tgt->Update(t, 0);
            tgt = this->partnerSequence;
            tm = this->FindCorrespondingMorphFrame(tgt, t + tgt->offset) / this->frequency;
        }
    }
    float u = this->ComputeScaledTime(tm, 1);  // src: GUESS (low) weighted time for blocks
    ratioB = ratioB * this->seqWeight;
    unsigned i = 0;  // src: GUESS (medium) loop index
    if (this->arraySize != 0) {
        do {
            Struct_140f573e0_ent* ent = &((Struct_140f573e0_ent*)this->interpArray.unk00)[(unsigned long long)i];  // src: GUESS (medium) interp entry
            Struct_140f573e0_blk* blk = ent->blk;  // src: GUESS (medium) controlled block
            if (blk != 0) {
                unsigned char idx = ent->index;  // src: GUESS (low) block index
                if (blk->interpCount == 1 && idx == blk->singleIndex) {
                    blk->singleTime = u;
                } else {
                    unsigned long long o = (unsigned long long)idx * 0x20;  // src: GUESS (low) entry offset
                    ((Struct_140f573e0_unk20*)((char*)blk->items + o))->updateTime = u;
                    ((Struct_140f573e0_unk20*)((char*)blk->items + o))->weight = ratioB;
                    ((Struct_140f573e0_unk20*)((char*)blk->items + o))->easeSpinner = ratioA;
                    blk->blendFlags = blk->blendFlags | 4;
                    blk->unk38 = kSentinelBits;
                    blk->unk3C = kSentinelBits;
                    blk->unk40 = kSentinelBits;
                }
            }
            i++;
        } while (i < this->arraySize);
    }
    if (this->animNotes.unk00 != nullptr) {
        short cur;  // src: GUESS (medium) current text-key index
        if (prevLocal <= this->lastScaledTime) {
            cur = this->curAnimNIdx;
        } else {
            cur = -1;
            *(unsigned short*)&this->curAnimNIdx = 0xffff;
        }
        cur = cur + 1;
        if ((int)cur < (int)this->numNotes) {
            do {
                char** list = (char**)this->animNotes.unk00;  // src: GUESS (medium) text-key list
                if (!(tm > ((Struct_140f573e0_cur*)list[cur])->time)) return;
                this->curAnimNIdx = cur;
                BSAnimNoteListener_Update((char*)this->owner->listener, list[cur]);
                cur = cur + 1;
            } while ((int)cur < (int)this->numNotes);
        }
    }
}

namespace {

struct ControlledItem {  // NiControllerSequence::InterpArrayItem; src: COMMONLIB
    NiObject* interpolator;             // 00  counted
    NiObject* controller;               // 08  NiMultiTargetTransformController, counted
    void* blendInterpolator;            // 10
    unsigned char _pad_18[8];
};

struct Clones : clib::BSTScatterTableBody {  // NiCloningProcess::cloneMap: an object -> its copy
    struct Entry {
        const void* original;
        void* copy;
        Entry* next;
    };
    __forceinline const Entry* Find(const void* original) const {
        unsigned hash;
        BSCRC32_CRC_8Bytes(&hash, (unsigned long long)original);
        if (!entries) return nullptr;
        const Entry* entry = (const Entry*)entries + (hash & (capacity - 1));
        if (!entry->next) return nullptr;
        while (entry->original != original) {
            entry = entry->next;
            if (entry == sentinel) return nullptr;
        }
        return entry;
    }
    // What wasn't copied is used by both.
    template <class T>
    __forceinline T* CopyOrSame(T* const& original) const {
        const Entry* const entry = Find(original);
        return entry ? (T*)entry->copy : original;
    }
};
__forceinline void SetCounted(NiObject*& pointer, NiObject* object) { refs::Assign(*(NiRefObject**)&pointer, (NiRefObject*)object); }

}  // namespace

// sub_140f58b80  name: NiControllerSequence::ProcessClone  // src: COMMONLIB (vtable slot 0x1d: void ProcessClone(NiCloningProcess& a_cloning) override)
// The second half of copying a sequence of animations: what the copy points to becomes the copies of those objects, as far as they were copied.
// locals: src: GUESS (confidence: high) (named from their use)
void NiControllerSequence::ProcessClone(long long cloningProcess /* src: COMMONLIB */) {
    SKD_FN(140f58b80);
    this->NiObject::ProcessClone(cloningProcess);
    const Clones& clones = *(const Clones*)((Struct_140f58b80_cloningProcess*)cloningProcess)->cloneMap;
    const Clones::Entry* const self = clones.Find(this);
    NiControllerSequence* const copy = self ? (NiControllerSequence*)self->copy : nullptr;
    ControlledItem* const& items = *(ControlledItem* const*)&this->interpArray.unk00;
    for (unsigned i = 0; i < this->arraySize; ++i) {
        const ControlledItem* item = &items[i];
        if (!item->interpolator) continue;
        if (!this->owner) {
            item->interpolator->ProcessClone(cloningProcess);
            if (items[i].controller) items[i].controller->ProcessClone(cloningProcess);
            continue;
        }
        const auto itemOfCopy = [&]() -> ControlledItem& { return (*(ControlledItem**)&copy->interpArray.unk00)[i]; };
        if (!this->state)
            item->interpolator->ProcessClone(cloningProcess);
        else
            SetCounted(itemOfCopy().interpolator, clones.CopyOrSame(items[i].interpolator));
        SetCounted(itemOfCopy().controller, clones.CopyOrSame(items[i].controller));
        itemOfCopy().blendInterpolator = clones.CopyOrSame(items[i].blendInterpolator);
    }
    copy->owner = clones.CopyOrSame(this->owner);
    copy->partnerSequence = clones.CopyOrSame(this->partnerSequence);
    copy->accumRoot = clones.CopyOrSame(this->accumRoot);
}

// sub_140f594b0  name: NiControllerSequence::SortByBlendInterpolator  // src: FO4_PDB (order: between 140f58fb0 and 140f5a030; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 1091, here 1123)
// sub_140f594b0: sorts parallel entry arrays (+0x20 and +0x28) by the 64-bit key at entry +0x10
void NiControllerSequence::SortByBlendInterpolator() {
    SKD_FN(140f594b0);
    for (uint32_t i = 0; i < ((Container*)this)->count; ++i) {  // src: GUESS (medium) outer sort index
        uint64_t key = ((Container*)this)->arrA[i].key;  // src: GUESS (medium) sort key of element i
        EntryA tempA(((Container*)this)->arrA[i]);  // src: GUESS (medium) saved copy of element i
        EntryB tempB(((Container*)this)->arrB[i]);  // src: GUESS (medium) saved copy of parallel element i
        for (uint32_t j = 0; j < i; ++j) {  // src: GUESS (medium) inner scan index
            if (((Container*)this)->arrA[j].key > key) {
                ((Container*)this)->arrA[i] = ((Container*)this)->arrA[j];
                ((Container*)this)->arrB[i] = ((Container*)this)->arrB[j];
                ((Container*)this)->arrA[j] = tempA;
                ((Container*)this)->arrB[j] = tempB;
                key = ((Container*)this)->arrA[i].key;
                tempA = ((Container*)this)->arrA[i];
                tempB = ((Container*)this)->arrB[i];
            }
        }
    }
}

// sub_140f52d70  name: NiControllerSequence::Create  // src: GUESS (confidence: medium) (allocates a 0xC8-byte object via MemoryManager, passes it to a constructor-like helper, and is calle)
// Sets TLS tag 0x3F, lazily inits MM singleton, allocates 0xC8 bytes and passes it to sub_140f52a70; restores tag.
// static
long long NiControllerSequence::Create() {
    SKD_FN(140f52d70);
    char* tlsBlock = (char*)__readgsqword(0x58);  // src: GUESS (medium) TEB thread-local block
    Struct_140f52d70_threadCtx* threadCtx = (Struct_140f52d70_threadCtx*)*ARRAY_ELEMENT(char*, tlsBlock, (unsigned)g_tls_index);  // src: GUESS (medium) per-thread context
    TagScope scope((int*)&threadCtx->memContext);  // src: GUESS (medium) tag slot restored on return
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));  // lazy one-time init of MM singleton
    long long allocated = (long long)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0xC8u, 0, false);  // src: GUESS (medium) 0xC8-byte object
    if (allocated)
        allocated = NiControllerManager_ctor_52a70((void*)allocated);  // src: GUESS (low)
    return allocated;  // src: GUESS (low)
}

// sub_140f5add0  name: NiControllerSequence::AllocateAndConstruct  // src: GUESS (confidence: medium) (allocates 0xB8 via MemoryManager, then runs the constructor helper sub_140f593e0 on it)
// sub_140f5add0: sets TLS tag 0x3F, allocates 0xB8 bytes from MM singleton, constructs via sub_140f593e0, restores tag.
// static
NiControllerSequence* NiControllerSequence::AllocateAndConstruct() {
    SKD_FN(140f5add0);
    ModuleTlsBlock* tls = (ModuleTlsBlock*)((void**)__readgsqword(0x58))[(*(unsigned*)&g_tls_index)];  // src: GUESS (medium) (per-thread block base)
    TagScope_140f5add0 g((unsigned*)&tls->memContext, 0x3F);  // src: GUESS (medium) (tag guard for the duration of the allocation)
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    NiControllerSequence* sequence = (NiControllerSequence*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0xB8, 0, false);  // src: GUESS (medium)
    if (sequence)
        sequence = sequence->Construct_140f593e0();  // src: GUESS (low)
    return sequence;  // src: GUESS (low)
}
