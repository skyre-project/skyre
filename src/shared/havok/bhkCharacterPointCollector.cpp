// bhkCharacterPointCollector: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkCharacterPointCollector.h
#include "module_tls.h"
#include "types/bhkWorld.h"
#include "types/hkpWorldObject.h"
#include "types/ahkpWorld.h"
#include "types/bhkEntityListener.h"
#include "types/bhkCharacterPointCollector.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include <string.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_bhkCharacterPointCollector_unk228_el: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_bhkCharacterPointCollector_unk228_el {
    unsigned char unk00[0x50];  // 00
};
}

namespace {
// Struct_1410ddad0_base: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1410ddad0_base {
    unsigned char _pad_0[0x28];
    int hitType;  // 28  src: GUESS (low)
};
}

namespace {
// Struct_1410ddad0_elem_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1410ddad0_elem_b {
    unsigned char position[0x10];  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_1410ddad0_baseB: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1410ddad0_baseB {
    unsigned char _pad_0[0x10];
    unsigned char normal[0x18];          // 10  src: GUESS (medium)
    int hitType;                          // 28  src: GUESS (low)
};
}

namespace {
// Struct_1410ddad0_baseA: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1410ddad0_baseA {
    unsigned char _pad_0[0x28];
    int hitType;  // 28  src: GUESS (low)
};
}

namespace {
// Struct_1410dd8a0_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410dd8a0_entry {
    unsigned char _pad_0[0x10];
    unsigned char contactPoint[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1410dd8a0_entry) == 0x18, "Struct_1410dd8a0_entry layout");
}

namespace {
// Struct_1410dd3d0_subobj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410dd3d0_subobj {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1410dd3d0_subobj) == 0x18, "Struct_1410dd3d0_subobj layout");
}

namespace {
// Struct_1410dd460_unk00_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410dd460_unk00_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x48];
};
static_assert(sizeof(Struct_1410dd460_unk00_el) == 0x50, "Struct_1410dd460_unk00_el layout");
}

namespace {
// Struct_1410dd3d0_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410dd3d0_this {
    unsigned char _pad_0[0x20];
    unsigned char inlineHits[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1410dd3d0_this) == 0x28, "Struct_1410dd3d0_this layout");
}

namespace {
// Struct_1410dd460_cur: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_1410dd460_cur {
    unsigned char _pad_0[0x40];
    char* refr;  // 40  src: GUESS (low)
    unsigned char _pad_48[0x8];
};
static_assert(sizeof(Struct_1410dd460_cur) == 0x50, "Struct_1410dd460_cur layout");
}

namespace {
// Struct_1410dd8a0_refr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410dd8a0_refr {
    unsigned char _pad_0[0x20];
    signed char ownerOffset;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410dd8a0_refr) == 0x21, "Struct_1410dd8a0_refr layout");
}

namespace {
// Struct_1410ddad0_elem: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_1410ddad0_elem {
    unsigned char _pad_0[0x18];
    int hitType;  // 18  src: GUESS (low)
    unsigned char _pad_1C[0x24];
};
static_assert(sizeof(Struct_1410ddad0_elem) == 0x40, "Struct_1410ddad0_elem layout");
}

namespace {
// Struct_1410dd460_o: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410dd460_o {
    unsigned char _pad_0[0x20];
    signed char ownerOffset;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410dd460_o) == 0x21, "Struct_1410dd460_o layout");
}

namespace {
// Struct_1410ddf30_alloc: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410ddf30_alloc {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_1410ddf30_alloc) == 0x8, "Struct_1410ddf30_alloc layout");
}

namespace {
struct Struct_1410dd8a0_world;
}

namespace {
// Struct_1410dd8a0_world: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410dd8a0_world {
    unsigned char _pad_0[0xC5C0];
    void* unkC5C0;  // C5C0
};
static_assert(sizeof(Struct_1410dd8a0_world) == 0xC5C8, "Struct_1410dd8a0_world layout");
}

namespace {
// Struct_1410dd460_arr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410dd460_arr {
    Struct_1410dd460_unk00_el* items;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int count;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1410dd460_arr) == 0x18, "Struct_1410dd460_arr layout");
}

extern "C" char DAT_141a96730[];
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char* BSTAlignedHeapArrayAllocatorBase_ctor(char* a);  // 140ce1230
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" void hkReferencedObject_RemoveReference(void* obj);  // 140aa2770
extern "C" void BSTArrayBase_dtor_e0ca0(void* count);  // 140ce0ca0
extern "C" void BSTAlignedHeapArrayAllocatorBase_Deallocate(void* arr);  // 140ce1470
extern "C" void BSTAlignedHeapArrayAllocatorBase_dtor(void* arr);  // 140ce14e0
extern "C" void* hkpAllCdPointCollector_dtor_ffbe0(bhkCharacterPointCollector* self);  // 1403ffbe0
struct RefObj;
extern "C" unsigned int DAT_14369a278;
extern "C" void BSTArrayBase_MoveItems(void* self, char* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
namespace {
struct TagScope {
    char* tls;
    unsigned int old;
    // Sets the per-thread tag to 0x37 for the walk and restores the old value on exit.
    explicit TagScope(char* t) : tls(t) {
        old = ((ModuleTls*)t)->memContext;
        ((ModuleTls*)t)->memContext = 0x37;
    }
    ~TagScope() { ((ModuleTls*)tls)->memContext = old; }
};
}
namespace {
__forceinline float MetricOf(__m128 r) {
    float x = _mm_cvtss_f32(r);
    float y = _mm_cvtss_f32(_mm_shuffle_ps(r, r, 0x55));
    float z = _mm_cvtss_f32(_mm_shuffle_ps(r, r, 0xAA));
    return z + (y + x);
}
}
extern "C" char vtbl_141a96730[];
extern "C" unsigned int DAT_14325a844;
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern "C" void crt_global_delete(void* p /* src: GUESS (low) */, unsigned long long size /* src: GUESS (medium) */);  // 141177a80
namespace {
// HitObj: the referenced object of a hit record; its hkReferencedObject base sits at a signed byte offset stored at +0x20; src: SHAPE (class not known)
struct HitObj {
    unsigned char _pad_0[0x20];
    signed char unk20;
};
// HitRec: one 0x50-byte hit record of the array at +0x228; src: SHAPE (class not known)
struct HitRec {
    unsigned char _pad_0[0x40];
    HitObj* unk40;
    unsigned char _pad_48[8];
};
static_assert(sizeof(HitRec) == 0x50, "HitRec layout");
struct HitArray {  // BSTArray: +0 data, +8 capacity, +0x10 size
    HitRec* data;  // src: GUESS (medium)
    unsigned cap;  // src: GUESS (medium)
    unsigned pad0c;
    unsigned size;  // src: GUESS (medium)

    __forceinline void clear() {
        if (data) {
            BSTAlignedHeapArrayAllocatorBase_Deallocate(this);
            size = 0;
        }
    }
    __forceinline ~HitArray() {
        clear();
        BSTArrayBase_dtor_e0ca0(&size);
        BSTAlignedHeapArrayAllocatorBase_dtor(this);
    }
};
struct TagScope_1410ddf30 {
    unsigned* slot;  // src: GUESS (medium)
    unsigned saved;  // src: GUESS (medium)
    __forceinline TagScope_1410ddf30(unsigned tag /* src: GUESS (high) */) : slot(&core1_tlsAllocTag), saved(core1_tlsAllocTag) { *slot = tag; }
    __forceinline ~TagScope_1410ddf30() { *slot = saved; }
};
struct BaseDtor {
    char* self;  // src: GUESS (high)
    __forceinline ~BaseDtor() { hkpAllCdPointCollector_dtor_ffbe0((bhkCharacterPointCollector*)self); }
};
}

// sub_1410dd3d0  name: bhkCharacterPointCollector::bhkCharacterPointCollector  // src: GUESS (confidence: high) (installs the class's vtable and empties its point arrays)
// sub_1410dd3d0: bhkCharacterPointCollector-style ctor; inits self-buffer, vptr, stores a2 at +0x220, constructs subobjects at +0x228.
bhkCharacterPointCollector* bhkCharacterPointCollector::Construct(bhkCharacterPointCollector* target /* src: GUESS (low) */) {
    SKD_FN(1410dd3d0);
    try {
        // inline buffer lives at +0x20; header fields are set before the subobjects are built
        this->hits.data = ((Struct_1410dd3d0_this*)this)->inlineHits;
        this->hits.capacityAndFlags = 0x80000008;
        this->hits.size = 0;
        this->earlyOutDistance = 3.40282e38f;
        *(char**)this = bhkCharacterPointCollector_vftable;
        this->startCollector = target;
        Struct_1410dd3d0_subobj* subobj = (Struct_1410dd3d0_subobj*)&this->collisions;  // src: GUESS (medium)
        BSTAlignedHeapArrayAllocatorBase_ctor((char*)subobj);
        BSTArrayBase_ctor((char*)&subobj->unk10);
        this->hits.size = 0;
        this->earlyOutDistance = 3.40282e38f;
    } catch (...) {
        throw;
    }
    return this;  // src: GUESS (low)
}

// sub_1410dd460  name: bhkCharacterPointCollector::~bhkCharacterPointCollector  // src: LE_MAP (??1bhkCharacterPointCollector@@UAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1410dd460: bhkCharacterPointCollector dtor body. Sets the vtable, then (with the TLS alloc tag set to 0x37)
// releases the referenced object of every 0x50-byte entry in the array {data +0x228, count +0x238}, frees the array
// storage, restores the tag, runs the two trailing array teardown helpers and tail-calls the base destructor.
void* bhkCharacterPointCollector::Destruct() {
    SKD_FN(1410dd460);
    (*(void**)this) = bhkCharacterPointCollector_vftable;
    unsigned* tag = &core1_tlsAllocTag;  // src: GUESS (medium) (TLS alloc tag pointer)
    unsigned saved = *tag;  // src: GUESS (medium) (previous tag, restored below)
    *tag = 0x37;  // tag used while the array storage is released
    Struct_1410dd460_arr* arr = (Struct_1410dd460_arr*)&this->collisions;  // src: GUESS (medium) (point-collector entry array: data +0, count +0x10)
    Struct_1410dd460_cur* cur = (Struct_1410dd460_cur*)((arr->count) ? (char*)arr->items : 0);  // src: GUESS (medium) (iterator over 0x50-byte entries)
    for (;;) {
        unsigned cnt = arr->count;  // src: GUESS (low) (current entry count)
        char* end = cnt ? (char*)(arr->items)[cnt].unk00 : 0;  // src: GUESS (low) (one past last entry)
        if ((char*)cur == end) break;
        Struct_1410dd460_o* o = (Struct_1410dd460_o*)cur->refr;  // src: GUESS (medium) (referenced object of this entry)
        hkReferencedObject_RemoveReference((char*)o + o->ownerOffset);  // release reference
        ++cur;
    }
    if (arr->items) {
        BSTAlignedHeapArrayAllocatorBase_Deallocate(arr);
        arr->count = 0;
    }
    *tag = saved;  // restore the caller's tag
    if (arr->items) {
        BSTAlignedHeapArrayAllocatorBase_Deallocate(arr);
        arr->count = 0;
    }
    BSTArrayBase_dtor_e0ca0(&arr->count);
    BSTAlignedHeapArrayAllocatorBase_dtor(arr);
    return hkpAllCdPointCollector_dtor_ffbe0(this);  // base class destructor, tail call
}

// sub_1410dd8a0  name: bhkCharacterController::ProcessContactEvents  // src: GUESS (confidence: medium) (Two-pass walk dispatches 0x50-byte entries to handler vtable slots, then compacts entries of type 1 )
// sub_1410dd8a0: TLS-tagged two-pass walk over 0x50-byte entries at a1+0x228 (count at a1+0x238), with compaction/removal.
long long bhkCharacterPointCollector::ProcessContactEvents() {
    SKD_FN(1410dd8a0);
    char* tls = (char*)((void**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (medium)
    TagScope tag(tls);

    // Reset the dirty/flags word and the sentinel before the walk.
    this->hits.size = 0;
    this->earlyOutDistance = 3.40282e38f;

    unsigned int count = this->collisions.size;  // src: GUESS (medium)
    if (count) {
        char* entries = *(char**)&this->collisions;  // src: GUESS (medium)
        char* entriesEnd = (char*)&((Struct_bhkCharacterPointCollector_unk228_el*)entries)[(long long)count];  // src: GUESS (medium)
        if (entries != entriesEnd) {
            // First pass: dispatch each entry to its handler by type (0 or 1).
            Struct_1410dd460_cur* entry = (Struct_1410dd460_cur*)entries;  // src: GUESS (medium)
            do {
                Struct_1410dd8a0_refr* refr = (Struct_1410dd8a0_refr*)entry->refr;  // src: GUESS (medium)
                hkpWorldObject* holder = (hkpWorldObject*)((char*)refr + refr->ownerOffset);  // src: GUESS (medium)
                ahkpWorld* cell = 0;  // src: GUESS (medium)
                if (holder)
                    cell = (ahkpWorld*)holder->world;
                if (cell) {
                    bhkWorld* world = cell->userData;  // src: GUESS (low)
                    if (world) {
                        bhkEntityListener* handler = (bhkEntityListener*)(((((holder->collidable.broadPhaseHandle.collisionFilterInfo) & 0x7F) - 0xE) & 0xFFFFFFFDu) != 0  // src: GUESS (low)
                                                                              ? 0
                                                                              : (char*)world->trapEntityListener);  // src: GUESS (low)
                        if (handler) {
                            int kind = *(int*)entry;  // src: GUESS (medium)
                            if (kind == 0) {
                                handler->ContactPointAddedCallback(((Struct_1410dd8a0_entry*)entry)->contactPoint);
                            } else if (kind == 1) {
                                handler->ContactPointRemovedCallback(((Struct_1410dd8a0_entry*)entry)->contactPoint);
                            }
                        }
                    }
                }
                ++entry;
            } while ((char*)entry != entriesEnd);
            count = this->collisions.size;
        }
    }

    Struct_1410dd460_cur* cursor = 0;  // src: GUESS (medium)
    if (count)
        cursor = (Struct_1410dd460_cur*)*(char**)&this->collisions;

    // Second pass: remove entries whose type is 1 (compacting the array), otherwise mark them 1.
    long long result;  // src: GUESS (low)
    for (;;) {
        result = count ? (long long)((char*)&((Struct_bhkCharacterPointCollector_unk228_el*)(*(char**)&this->collisions))[(long long)count]) : 0LL;
        if ((long long)cursor == result)
            break;
        if (*(int*)cursor == 1) {
            Struct_1410dd8a0_refr* refr = (Struct_1410dd8a0_refr*)cursor->refr;  // src: GUESS (medium)
            hkReferencedObject_RemoveReference((char*)refr + refr->ownerOffset);
            char* base = *(char**)&this->collisions;  // src: GUESS (medium)
            long long index = ((char*)cursor - base) / 0x50;  // src: GUESS (medium)
            unsigned int* countPtr = &this->collisions.size;  // src: GUESS (medium)
            unsigned int curCount = *countPtr;  // src: GUESS (medium)
            if (curCount == 1) {
                count = 1;
                if (base) {
                    *countPtr = 0;
                    count = 0;
                }
            } else {
                // Shift the tail down over the removed entry (ArrayBase::MoveElements).
                BSTArrayBase_MoveItems(countPtr, base, index, (int)index + 1, curCount - index - 1, 0x50);
                count = --*countPtr;
            }
            if (count) {
                cursor = (Struct_1410dd460_cur*)&((Struct_bhkCharacterPointCollector_unk228_el*)(*(char**)&this->collisions))[index];
            } else {
                count = 0;
                cursor = 0;
            }
        } else {
            *(int*)cursor = 1;
            ++cursor;
            count = this->collisions.size;
        }
    }
    return result;
}

// sub_1410ddad0  name: bhkCharacterPointCollector::filterOutEdgeHits  // src: LE_MAP (?filterOutEdgeHits@bhkCharacterPointCollector@@AAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Compacts 64-byte element arrays (a1 and a1->0x220) under TLS tag 0x768 = 0x37; returns old tag.
unsigned bhkCharacterPointCollector::filterOutEdgeHits() {
    SKD_FN(1410ddad0);

    unsigned oldTag = core1_tlsAllocTag;  // src: GUESS (high) returned as old tag
    core1_tlsAllocTag = 0x37;
    int lastIdx = this->hits.size - 1;  // src: GUESS (medium) count - 1
    s64 loopCount = lastIdx;  // src: GUESS (medium) outer iterations
    if (lastIdx > 0) {
        s64 innerCount = lastIdx - 1;  // src: GUESS (medium) inner iterations
        long long offA = (long long)lastIdx << 6;  // src: GUESS (medium) byte offset of element
        do {
            s64 remain = innerCount;  // src: GUESS (medium) inner loop counter
            if (innerCount) {
                char* base = ((char*)this->hits.data);  // src: GUESS (medium) element array
                Struct_1410ddad0_elem* elem = (Struct_1410ddad0_elem*)(base + offA - 0x30);  // src: GUESS (medium) scanning element
                bool hit = false;
                for (;;) {
                    --remain;
                    --elem;
                    if (elem->hitType == 1 && ((Struct_1410ddad0_base*)((char*)base + offA))->hitType != 1) {
                        __m128 r = _mm_mul_ps(
                            _mm_sub_ps(_mm_loadu_ps((float*)&((Struct_1410ddad0_elem_b*)elem)[-1].position[0]), _mm_loadu_ps((float*)(base + offA))),
                            _mm_loadu_ps((float*)elem));
                        if (MetricOf(r) > 0.0f) {
                            hit = true;
                            break;
                        }
                    }
                    if (!remain) break;
                }
                if (hit) {
                    int cnt = this->hits.size;  // src: GUESS (low)
                    this->hits.size = cnt - 1;
                    if (cnt - 1 != lastIdx) {
                        char* dst = base + offA;
                        char* src = (char*)&((unsigned char(*)[0x40])base)[(long long)cnt - 1];  // src: GUESS (low)
                        unsigned long long* d = (unsigned long long*)dst;
                        unsigned long long n = 8;
                        do {
                            *d = *(unsigned long long*)((char*)d + (src - dst));
                            ++d;
                            --n;
                        } while (n);
                    }
                }
            }
            --lastIdx;
            --innerCount;
            offA -= 0x40;
            --loopCount;
        } while (loopCount);
    }
    bhkCharacterPointCollector* other = this->startCollector;  // src: GUESS (medium) second element array
    if (other) {
        long long cnt2 = other->hits.size;  // src: GUESS (medium) second array count
        if (other->hits.size) {
            long long off2 = cnt2 << 6;  // src: GUESS (medium) byte offset into second array
            do {
                int cnt3 = this->hits.size;  // src: GUESS (medium) current count
                off2 -= 0x40;
                --cnt2;
                s64 rem = cnt3;  // src: GUESS (medium) inner loop counter
                if (cnt3) {
                    long long off3 = (long long)cnt3 << 6;  // src: GUESS (medium) byte offset into primary array
                    do {
                        off3 -= 0x40;
                        char* baseA = ((char*)this->hits.data);  // src: GUESS (medium) primary array
                        cnt3 = cnt3 - 1;
                        --rem;
                        char* baseB = ((char*)this->startCollector->hits.data);  // src: GUESS (medium) second array
                        if (((Struct_1410ddad0_baseB*)((char*)baseB + off2))->hitType == 1 && ((Struct_1410ddad0_baseA*)((char*)baseA + off3))->hitType != 1) {
                            __m128 r = _mm_mul_ps(
                                _mm_sub_ps(_mm_loadu_ps((float*)(baseB + off2)), _mm_loadu_ps((float*)(baseA + off3))),
                                _mm_loadu_ps((float*)&((Struct_1410ddad0_baseB*)((char*)baseB + off2))->normal[0]));
                            if (MetricOf(r) > 0.0f) {
                                int cnt4 = this->hits.size;  // src: GUESS (medium) current count
                                this->hits.size = cnt4 - 1;
                                if (cnt4 - 1 != cnt3) {
                                    char* dst = baseA + off3;
                                    char* src = (char*)&((unsigned char(*)[0x40])baseA)[(long long)cnt4 - 1];
                                    unsigned long long* d = (unsigned long long*)dst;
                                    unsigned long long n = 8;
                                    do {
                                        *d = *(unsigned long long*)((char*)d + (src - dst));
                                        ++d;
                                        --n;
                                    } while (n);
                                }
                            }
                        }
                    } while (rem);
                }
            } while (cnt2);
        }
    }
    core1_tlsAllocTag = oldTag;
    return oldTag;  // src: GUESS (low)
}

// sub_1410ddf30  name: bhkCharacterPointCollector::~bhkCharacterPointCollector  // src: EXE (scalar deleting destructor, slot 0x0 of vtbl_141a96730 (.?AVbhkCharacterPointCollector@@))
// Releases the reference each 0x50-byte hit record (array at +0x228) holds at +0x40 (the hkReferencedObject is at
// ptr + (int8)ptr[0x20]) under alloc tag 0x37, frees the array, runs the base destructor sub_1403ffbe0 and
// frees the object: flag 4 -> sub_141177a80(this, 0x240), else the Havok thread allocator with size 0x220.
void* bhkCharacterPointCollector::DeletingDtor(unsigned flags /* src: GUESS (medium) */) {
    SKD_FN(1410ddf30);
    (*(void**)this) = vtbl_141a96730;
    {
        BaseDtor base = {((char*)this)};  // src: GUESS (medium)
        HitArray* hits = (HitArray*)&this->collisions;  // src: GUESS (medium)
        struct ArrDtor {
            HitArray* a;  // src: GUESS (medium)
            __forceinline ~ArrDtor() { a->~HitArray(); }
        } arrDtor = {hits};  // src: GUESS (medium)
        {
            TagScope_1410ddf30 tag(0x37);  // src: GUESS (medium)
            HitRec* it = hits->size ? hits->data : nullptr;  // src: GUESS (medium)
            for (;;) {
                unsigned n = hits->size;  // src: GUESS (medium)
                HitRec* end = n ? hits->data + (unsigned long long)n : nullptr;  // src: GUESS (medium)
                if (it == end)
                    break;
                HitObj* ref = it->unk40;  // src: GUESS (medium)
                hkReferencedObject_RemoveReference((char*)ref + (long long)ref->unk20);
                ++it;
            }
            hits->clear();
        }
    }
    if (flags & 1) {
        if (flags & 4) {
            crt_global_delete(this, 0x240);
        } else {
            Struct_1410ddf30_alloc* alloc = (Struct_1410ddf30_alloc*)*(void***)((char*)TlsGetValue(hkMemoryRouter_s_memoryRouter) + 0x58);  // src: GUESS (low)
            ((void (*)(void*, void*, int))((void**)alloc->unk00)[2])(alloc, this, 0x220);
        }
    }
    return this;
}
