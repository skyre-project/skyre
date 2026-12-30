// BSCurrent__ActionArray: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSCurrent__ActionArray.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSCurrent__ActionArray.cpp.
#include "types/BSCurrent__ActionArray.h"
#include "types/MemoryManager.h"
#include "task_msg_handle_lock_ref_helpers.h"
#include "skd_ints.h"
#include "types/Struct_1402edbb0.h"
#include <string.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140fcc5a0_unk00_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140fcc5a0_unk00_el {
    unsigned char unk00[0x10];  // 00
};
}

namespace {
// Struct_140fcc700_unk00_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140fcc700_unk00_el {
    unsigned char unk00[0x10];  // 00
};
}

namespace {
// Struct_140fcc5a0_a0_el: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_140fcc5a0_a0_el {
    unsigned char startPoint[0x10];          // 00  src: GUESS (low)
    unsigned char endPoint[0x10];          // 10  src: GUESS (low)
    unsigned char velocity[0x8];           // 20  src: GUESS (low)
};
}
namespace {
// Struct_140fcc2f0_cur: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140fcc2f0_cur {
    unsigned char _pad_0[0x2C];
    float actionType;  // 2C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fcc2f0_cur) == 0x30, "Struct_140fcc2f0_cur layout");
}
namespace {
}
// Opaque_140fcc2f0_mem: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140fcc2f0_mem;
// Opaque_140fcc2f0_src: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140fcc2f0_src;
extern "C" unsigned DAT_1420cf6a8[];
extern "C" void* crt_memset(void*, int, unsigned long long);
extern "C" void crt_memcpy_s_0c240(void*, unsigned long long, const void*, unsigned long long);
// Opaque_140fcc5a0_vecA: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140fcc5a0_vecA;
// Opaque_140fcc5a0_vecB: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140fcc5a0_vecB;
extern "C" char DAT_141a69700[];
namespace {
// Struct_140fcc700_v: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fcc700_v {
    unsigned char _pad_0[0x10];
    unsigned char tailVector[0x10];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char extraVector[0x10];          // 20  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char extraEndVector[0x8];           // 30  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140fcc700_v) == 0x38, "Struct_140fcc700_v layout");
}
// Opaque_140fcc700_head: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140fcc700_head;
// Opaque_140fcc700_tail: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140fcc700_tail;
namespace {
// Struct_140fcc8a0_start: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140fcc8a0_start {
    unsigned char _pad_0[0x2C];
    float unk2C;  // 2C
};
static_assert(sizeof(Struct_140fcc8a0_start) == 0x30, "Struct_140fcc8a0_start layout");
}
// sub_140fcc8a0: scan 16-byte-stride records from a3 for key a2 (float bits at +0x2c); returns match or 0
namespace {
// Struct_140fcc8a0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of BSCurrent::ActionArray at the same offsets
struct Struct_140fcc8a0_self {
    unsigned long long buffer;  // 00
    unsigned char _pad_8[0x4];
    unsigned int effectiveSize;  // 0C
};
static_assert(sizeof(Struct_140fcc8a0_self) == 0x10, "Struct_140fcc8a0_self layout");
}
namespace {
// Struct_140fcca40_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140fcca40_entry {
    unsigned char _pad_0[0x2C];
    int actionType;  // 2C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fcca40_entry) == 0x30, "Struct_140fcca40_entry layout");
}
namespace {
// Struct_140fcca40_rect: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140fcca40_rect {
    unsigned char _pad_0[0x10];
    unsigned char position[0x10];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char velocity[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140fcca40_rect) == 0x28, "Struct_140fcca40_rect layout");
}
namespace {
// Struct_140fcca40_chain: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140fcca40_chain {
    void* entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x4];
    unsigned int capacity;                 // 0C  src: GUESS (low)
    int count;                          // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140fcca40_chain) == 0x18, "Struct_140fcca40_chain layout");
}
extern "C" bool sub_140fcbad0(const void* e, void* a2, void* out);

// sub_140fcc2f0  name: BSCurrent::ActionArray::ActionArray  // src: LE_MAP (??0ActionArray@BSCurrent@@QAE@PAT__m128@@II@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
unsigned long long* BSCurrent__ActionArray::ActionArray_140fcc2f0(void* src__p, int slotCount /* src: GUESS (medium) */, int extraSlots /* src: GUESS (medium) */) {
    SKD_FN(140fcc2f0);
    BSCurrent__ActionArray* table /* src: GUESS (medium) */ = this;
    Opaque_140fcc2f0_src* src = (Opaque_140fcc2f0_src*)src__p;
    *(unsigned long long*)table = 0;
    unsigned copyBytes = slotCount << 4;  // src: GUESS (medium)
    extraSlots = BSCurrent_Action_Size[0] + extraSlots;
    table->bufferSize = extraSlots;
    unsigned long long allocSize = (unsigned)(extraSlots * 16);  // src: GUESS (medium)
    table->effectiveSize = slotCount;
    table->actionCount = 0;
    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Opaque_140fcc2f0_mem* mem = (Opaque_140fcc2f0_mem*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, allocSize, 0x10, true);  // src: GUESS (medium)
    *(unsigned long long*)table = (unsigned long long)mem;
    crt_memset(mem, 0, allocSize);
    crt_memcpy_s_0c240((void*)*(unsigned long long*)table, allocSize, src, copyBytes);  // src: GUESS (low)
    unsigned long long cur = *(unsigned long long*)table;  // src: GUESS (medium)
    if (cur != 0) {
        int liveCount = ((unsigned long long*)table)[2];  // src: GUESS (medium)
        unsigned long long chainEnd = (unsigned long long)(unsigned int)table->effectiveSize * 0x10 + cur;  // src: GUESS (medium)
        do {
            liveCount++;
            table->actionCount = liveCount;
            union {
                float f;
                int i;
            } idx;  // src: GUESS (low)
            idx.f = ((Struct_140fcc2f0_cur*)cur)->actionType;
            u64 next = (unsigned long long)BSCurrent_Action_Size[idx.i] * 0x10 + cur;  // src: GUESS (medium)
            cur = 0;
            _ReadWriteBarrier();
            if (next < chainEnd) cur = next;
        } while (cur != 0);
    }
    return (unsigned long long*)table;  // src: GUESS (low)
}

// sub_140fcc5a0  name: BSCurrent::ActionArray::Add  // src: LE_MAP (?Add@ActionArray@BSCurrent@@QAEPAVAction@2@ABT__m128@@0@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140fcc5a0: append a 3-vec16 record {*a2, *a3, DAT_141a69700.xyz + w=0} (0x30 bytes) to a packed array
// array header: +0 data, +8 capacity (units), +0xc used (units), +0x10 version
char* BSCurrent__ActionArray::Add(void* vecA__p, void* vecB__p) {
    SKD_FN(140fcc5a0);
    Struct_1402edbb0* self /* src: GUESS (medium) */ = (Struct_1402edbb0*)this;
    Opaque_140fcc5a0_vecA* vecA /* src: GUESS (medium) */ = (Opaque_140fcc5a0_vecA*)vecA__p;
    Opaque_140fcc5a0_vecB* vecB /* src: GUESS (medium) */ = (Opaque_140fcc5a0_vecB*)vecB__p;
    unsigned base = BSCurrent_Action_Size[0];  // src: GUESS (low)
    unsigned usedUnits = self->usedSize;  // src: GUESS (medium)
    unsigned newUsed = base + usedUnits;  // src: GUESS (medium)
    if (newUsed > base + self->unk08)  // capacity check
        return 0;
    ++self->actionCount;  // bump version on successful append
    char* rec = (char*)&((Struct_140fcc5a0_unk00_el*)self->unk00)[(unsigned long long)usedUnits];  // src: GUESS (medium)
    self->usedSize = newUsed;
    if (!rec)
        return 0;
    memcpy(rec, vecA, 16);
    memcpy((char*)&((Struct_140fcc5a0_a0_el*)rec)->endPoint[0], vecB, 16);
    float tailVec[4];  // src: GUESS (medium)
    memcpy(tailVec, kVec4_Zero_copy3, 16);
    tailVec[3] = 0.0f;  // w component forced to zero
    memcpy((char*)&((Struct_140fcc5a0_a0_el*)rec)->velocity[0], tailVec, 16);
    return rec;  // src: GUESS (low)
}

// sub_140fcc700  name: BSCurrent::ActionArray::Add  // src: FO4_PDB (?Add@ActionArray@BSCurrent@@QEAAPEAVAction@2@AEBT__m128@@000W4TYPE@32@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.6, gap 6.2)
// sub_140fcc700: append a record {*a2, *a3, [type-dependent 16/32 bytes]} to a packed array, w of +0x20 = type
// array header: +0 data, +8 capacity (units), +0xc used (units), +0x10 version
char* BSCurrent__ActionArray::Add_140fcc700(void* head__p, void* tail__p, char* extra0 /* src: GUESS (low) */, char* extra1 /* src: GUESS (low) */, int type /* src: GUESS (medium) */) {
    SKD_FN(140fcc700);
    Struct_1402edbb0* self = (Struct_1402edbb0*)this;
    Opaque_140fcc700_head* head /* src: GUESS (medium) */ = (Opaque_140fcc700_head*)head__p;
    Opaque_140fcc700_tail* tail /* src: GUESS (medium) */ = (Opaque_140fcc700_tail*)tail__p;
    unsigned cur = self->usedSize;  // src: GUESS (medium) used units before this append
    unsigned nw = BSCurrent_Action_Size[(long long)type] + cur;  // src: GUESS (medium) new used count
    if (nw > BSCurrent_Action_Size[0] + self->unk08)  // would exceed capacity
        return 0;
    ++self->actionCount;
    Struct_140fcc700_v* v = (Struct_140fcc700_v*)&((Struct_140fcc700_unk00_el*)self->unk00)[(unsigned long long)cur];  // src: GUESS (medium) 16-byte units
    self->usedSize = nw;
    if (!v)
        return 0;
    memcpy(v, head, 16);
    memcpy(&v->tailVector, tail, 16);
    if (type == 0) {
        memcpy(&v->extraVector, kVec4_Zero_copy3, 16);
    } else if (type == 1) {
        memcpy(&v->extraVector, extra0, 16);
    } else if (type == 2 || type == 3) {
        memcpy(&v->extraVector, extra0, 16);
        memcpy(&v->extraEndVector, extra1, 16);
    }
    float k[4];  // src: GUESS (low) header scratch copy
    memcpy(k, &v->extraVector, 16);
    memcpy(&k[3], &type, 4);  // stamp type into the last float slot of the header
    memcpy(&v->extraVector, k, 16);
    return (char*)v;
}

namespace {
// KindOf_140fcc8a0: the kind of an entry, kept as float bits at +0x2c
int KindOf_140fcc8a0(unsigned __int64 entry) {
    float kindFloat = ((Struct_140fcc8a0_start*)entry)->unk2C;  // src: GUESS (low)
    return *(int*)&kindFloat;
}
}

namespace {
// First_140fcc8a0: the entry a search starts at: start, or the first entry without one; 0 when the list is empty
unsigned __int64 First_140fcc8a0(const Struct_140fcc8a0_self* self, unsigned __int64 start) {
    return self->effectiveSize ? (start ? start : self->buffer) : 0;
}

// Next_140fcc8a0: the entry after entry, or 0 when entry is the last one; the stride comes from a per-kind table
unsigned __int64 Next_140fcc8a0(const Struct_140fcc8a0_self* self, unsigned __int64 entry) {
    unsigned __int64 next = entry + 0x10ULL * ((unsigned int*)BSCurrent_Action_Size)[KindOf_140fcc8a0(entry)];  // src: GUESS (medium)
    return next < self->buffer + 0x10ULL * self->effectiveSize ? next : 0;
}
}

// sub_140fcc8a0  name: BSCurrent::ActionArray::GetFirstActionOfType  // src: LE_MAP (?GetFirstActionOfType@ActionArray@BSCurrent@@QBEPAVAction@2@W4TYPE@32@PAV32@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// body: MUDCRAB (unmapped/support/Objfcc5a0_fcc8a0.cpp)
unsigned __int64 BSCurrent__ActionArray::GetFirstActionOfType(int key /* src: GUESS (medium) */, unsigned __int64 start /* src: GUESS (medium) */) {
    SKD_FN(140fcc8a0);
    Struct_140fcc8a0_self* self /* src: GUESS (medium) */ = (Struct_140fcc8a0_self*)this;
    unsigned __int64 match = 0;  // src: GUESS (medium)
    for (unsigned __int64 entry = First_140fcc8a0(self, start); match == 0 && entry != 0; entry = Next_140fcc8a0(self, entry)) {
        if (KindOf_140fcc8a0(entry) == key)
            match = entry;
    }
    return match;  // src: GUESS (low)
}

// sub_140fcca40  name: BSCurrent::ActionArray::Do  // src: FO4_PDB (?Do@ActionArray@BSCurrent@@QEBA_NAEAVPoint@2@@Z, matched within its source file (tools: small pool), confidence: medium: score 12.6, gap 4.1)
// locals: src: GUESS (confidence: medium) (named from their use)
// Walks a 16-byte-entry chain (rcx->[0], count [0x10]), accumulates bounds via sub_140fcbad0, then blends the out-rect at a2.
__int64 BSCurrent__ActionArray::Do(void* rect__p) {
    SKD_FN(140fcca40);
    Struct_140fcca40_chain* chainp /* src: GUESS (medium) */ = (Struct_140fcca40_chain*)this;
    Struct_140fcca40_rect* rect /* src: GUESS (medium) */ = (Struct_140fcca40_rect*)rect__p;
    Struct_140fcca40_chain* chain = chainp;  // src: GUESS (medium)
    __m128 defaultVec = *(const __m128*)kVec4_Zero_copy3;  // src: GUESS (low)
    unsigned char anyHit = 0;  // src: GUESS (medium)
    __m128 boundMin = *(const __m128*)kVec4_Zero_copy3;  // src: GUESS (low)
    __m128* entry = (__m128*)chain->entries;  // src: GUESS (medium)
    __m128 boundMax = *(const __m128*)kVec4_Zero_copy3;  // src: GUESS (low)
    int remaining = chain->count;  // src: GUESS (medium)
    // splitlocal_fix: retail stack record rsp+0x20..0x40 {minCorner +0x0, maxCorner +0x10} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v17[0x0 + 0x20];
    using slf_v17_t0 = __m128;
    slf_v17_t0& minCorner = *reinterpret_cast<slf_v17_t0*>(slf_v17 + 0x0 + 0x0);
    static_assert(sizeof(slf_v17_t0) <= 0x10, "splitlocal_fix: minCorner overruns its retail slot");
    using slf_v17_t1 = __m128;
    slf_v17_t1& maxCorner = *reinterpret_cast<slf_v17_t1*>(slf_v17 + 0x0 + 0x10);
    static_assert(sizeof(slf_v17_t1) <= 0x10, "splitlocal_fix: maxCorner overruns its retail slot");
    minCorner = *(const __m128*)kVec4_Zero_copy3;
    maxCorner = *(const __m128*)kVec4_Zero_copy3;
    if (remaining) {
        do {
            --remaining;
            if (!entry)
                break;
            anyHit |= sub_140fcbad0(entry, rect, &minCorner);
            // next entry = entry + table[entry->+0x2c] * 16, valid only if inside the chain
            uintptr_t nextEntry = (uintptr_t)&entry[((int*)BSCurrent_Action_Size)[((Struct_140fcca40_entry*)entry)->actionType]];  // src: GUESS (medium)
            entry = nullptr;
            if (nextEntry < (uintptr_t)chain->entries + 0x10ull * (unsigned long long)chain->capacity)
                entry = (__m128*)nextEntry;
        } while (remaining);
        boundMax = maxCorner;
        boundMin = minCorner;
        defaultVec = *(const __m128*)kVec4_Zero_copy3;
    }
    s64 result = anyHit;
    if (anyHit) {
        __m128 offsetVec = *(__m128*)rect->position;  // src: GUESS (medium)
        __m128 eqMin = _mm_cmpeq_ps(defaultVec, boundMin);  // src: GUESS (low)
        __m128 scale = _mm_shuffle_ps(offsetVec, offsetVec, 0xFF);  // src: GUESS (low)
        __m128 eqMax = _mm_cmpeq_ps(defaultVec, boundMax);  // src: GUESS (low)
        __m128 scaledSpan = _mm_mul_ps(_mm_sub_ps(boundMax, *(__m128*)rect->velocity), scale);  // src: GUESS (low)
        *(__m128*)rect->position = _mm_or_ps(_mm_andnot_ps(eqMin, _mm_mul_ps(_mm_sub_ps(boundMin, offsetVec), scale)), _mm_and_ps(defaultVec, eqMin));
        *(__m128*)rect->velocity = _mm_or_ps(_mm_andnot_ps(eqMax, scaledSpan), _mm_and_ps(*(const __m128*)kVec4_Zero_copy3, eqMax));
    } else {
        *(__m128*)rect->position = defaultVec;
        *(__m128*)rect->velocity = *(const __m128*)kVec4_Zero_copy3;
    }
    return result;
}
