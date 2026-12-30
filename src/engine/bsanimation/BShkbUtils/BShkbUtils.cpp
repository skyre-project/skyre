// BShkbUtils: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BShkbUtils.h
#include "types/BShkbUtils.h"
#include "types/BShkbGraphVariableValueTable.h"
#include "types/hkbBehaviorGraph.h"
#include "mem_tag_field_vcall.h"
#include "types/NiObjectNET.h"
#include "types/NiExtraData.h"
#include "types/hkaSkeleton.h"
#include <string.h>
#include <stdint.h>
#include "types/_nested.h"
#include <intrin.h>
#include "skd_ints.h"
#include <stddef.h>
#include "global_names.h"  // global names
#include "types/hkbCharacter.h"

namespace {
// Struct_Holder_cap_el: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_Holder_cap_el {
    unsigned char unk00[0x18];  // 00
};
}

namespace {
// Struct_140be2900_cur: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 1 accesses, class not known)
struct Struct_140be2900_cur {
    unsigned char _pad_0[0x10];
    unsigned long long next;  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_140be2900_freeNode: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140be2900_freeNode {
    unsigned char _pad_0[0x10];
    unsigned long long next;  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_140be2900_prev: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 2 accesses, class not known)
struct Struct_140be2900_prev {
    unsigned char _pad_0[0x10];
    unsigned long long next;  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_140be2900_it: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 1 accesses, class not known)
struct Struct_140be2900_it {
    unsigned char _pad_0[0x10];
    unsigned long long next;  // 10  src: GUESS (medium)
};
}
extern "C" void hkbBehaviorGraph_initVariablesBeforeActivate(hkbBehaviorGraph* p);
namespace {
// Struct_140bdf7c0_extra: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bdf7c0_extra {
    unsigned char _pad_0[0x18];
    void* items;  // 18  src: GUESS (low)
    unsigned char _pad_20[0x8];
    unsigned int lodCount;  // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_140bdf7c0_extra) == 0x30, "Struct_140bdf7c0_extra layout");
}
namespace {
// Struct_140bdf7c0_a4: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bdf7c0_a4 {
    void* entries;                        // 00  src: GUESS (medium)
    unsigned int capacity;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned int count;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140bdf7c0_a4) == 0x18, "Struct_140bdf7c0_a4 layout");
}
typedef long long i64;
struct NiObjectNET;
struct IAllocatorFunctor;
extern "C" void* vtbl_1417e1408[];
extern "C" void* vtbl_1417e16e8[];
extern "C" i64 DAT_14332fe80;
extern "C" unsigned int QuickSortFloatKeyRecords(void* self, void* a2, unsigned int lo, unsigned int hi);
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);
extern "C" unsigned char BSTArrayBase_SetAllocSize(void* minp, void* alloc, unsigned int cur, unsigned int req, int extra);
// 140ce0c10
namespace {

struct ReserveFunctor {
    void** vftable;
    char* array;
    __forceinline ReserveFunctor(char* a) : vftable(vtbl_1417e16e8), array(a) {}
    __forceinline ~ReserveFunctor() {}
};

struct PushFunctor {
    void** vftable;
    char* array;
    __forceinline PushFunctor(char* a) : vftable(vtbl_1417e16e8), array(a) {}
    __forceinline ~PushFunctor() { vftable = vtbl_1417e1408; }
};

struct LodEntry {
    float distSq;
    uint16_t index;
    uint8_t flag;
    uint8_t pad;
};

}
namespace {
struct Array18 {
    char pad00[0x18];
    int16_t* data;
    int32_t count;
};
}
// Opaque_140be2900_value: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140be2900_value;
namespace {
// Struct_140be2900_bucket: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140be2900_bucket {
    unsigned long long key;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140be2900_bucket) == 0x18, "Struct_140be2900_bucket layout");
}
extern "C" void BSScatterTable_Grow_e69c0(char* t);
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);
extern "C" void* BSFixedString_assign_b11e0(void* self, void* other);
namespace {
// Struct_140c40b40_buf: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c40b40_buf {
    char inlineBuffer;  // 00  src: GUESS (medium)
    unsigned char _pad_1[0x107];
    void* buffer;                       // 108  src: GUESS (medium)
    unsigned short length;              // 110  src: GUESS (medium)
    unsigned short capacity;              // 112  src: GUESS (low)
    unsigned char _pad_114[0x4];
};
static_assert(sizeof(Struct_140c40b40_buf) == 0x118, "Struct_140c40b40_buf layout");
}
extern "C" void crt_memcpy_s_0c240(void* dst, unsigned long long dstSize, const void* src, unsigned long long count);
extern "C" void* BSString_Append_bacf0(void* self, const char* src);
extern "C" char DAT_141b58020[];
namespace {
struct Block48 {
    uint64_t d[6];
};
}

// sub_140bdf360  name: BShkbUtils::GetCurrentVariableSetFromGraph  // src: FO4_PDB (order: between 140bdedd0 and 140bdfe80; same size, bytes alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 61, here 61)
// sub_140bdf360 -- lazy getter: r = p ? p->+0xd8 : 0; if (!r && p && p->+0x12c == 0) { sub_140acd680((hkbBehaviorGraph*)p); r = p->+0xd8; } return r.
// static
BShkbGraphVariableValueTable* BShkbUtils::GetCurrentVariableSetFromGraph(hkbBehaviorGraph* self) {
    SKD_FN(140bdf360);
    // +0xd8 is the variable value set; it is created lazily on first access
    BShkbGraphVariableValueTable* valueSet = (BShkbGraphVariableValueTable*)(self ? self->variableValueSet.unk00 : 0);  // src: GUESS (medium) (value cached at +0xd8)
    if (valueSet == 0 && self != 0 && !self->isActive) {
        hkbBehaviorGraph_initVariablesBeforeActivate(self);  // retail: rcx = ((char*)self) (untouched)
        valueSet = (BShkbGraphVariableValueTable*)(self->variableValueSet.unk00);
    }
    return valueSet;  // src: GUESS (low)
}

// sub_140bdf7c0  name: BShkbUtils::SetupBoneLODArray  // src: FO4_PDB (?SetupBoneLODArray@BShkbUtils@@YAXAEBVhkaSkeleton@@AEAVNiAVObject@@GAEAV?$BSTArray@UBSBoneLODSetting@@VBSTArrayHeapAllocator@@@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// locals: src: GUESS (confidence: high) (named from their use)
// sub_140bdf7c0: populates a BSTArray of LOD distance records from extra data and quicksorts it
// fkmwfix: retail loads the LOD distance with `mov eax,dword` and converts with `cvtsi2ss xmm6,rax` (zero-extended
// 64-bit, i.e. unsigned 32-bit); the draft converted it as signed int.
// static
unsigned int BShkbUtils::SetupBoneLODArray(hkaSkeleton* skeleton /* src: GUESS (high) */, NiObjectNET* object /* src: GUESS (high) */, uint16_t cutoff /* src: GUESS (high) */, void* a4__p) {
    SKD_FN(140bdf7c0);
    Struct_140bdf7c0_a4* lodArray = (Struct_140bdf7c0_a4*)a4__p;
    hkaSkeleton* const self_ = (hkaSkeleton*)skeleton;
    Struct_140bdf7c0_extra* extra = (Struct_140bdf7c0_extra*)object->GetExtraData(&g_strBSBoneLOD);
    unsigned int lo = 0;
    if (extra) {
        unsigned* pSize = (unsigned*)&lodArray->count;
        {
            ReserveFunctor fn(((char*)lodArray));
            BSTArrayBase_SetAllocSize(pSize, &fn.vftable, lodArray->capacity, extra->lodCount, 8);
        }
        for (unsigned int i = 0; i < extra->lodCount; ++i) {
            uint16_t found = 0;
            char* items = (char*)extra->items;
            float val = (float)(int64_t)*(uint32_t*)(items + 0x10ULL * i);
            const char* name = *(const char**)(items + 0x10ULL * i + 8);
            if (name) {
                for (uint16_t j = 0; (int)j < self_->bones.size; ++j) {
                    if (found)
                        break;
                    const char* cand = (const char*)(*(uintptr_t*)(*(uintptr_t*)&self_->bones.data + 0x10ULL * j) & ~1ULL);
                    if (cand && !_stricmp(name, cand))
                        found = j + 1;
                }
            }
            if (val > 0.0f && found) {
                unsigned idx;
                {
                    PushFunctor fn(((char*)lodArray));
                    idx = BSTArrayBase_AddUninitialized(pSize, &fn, lodArray->capacity, 8);
                }
                if (idx != 0xFFFFFFFF) {
                    LodEntry* arr = (LodEntry*)lodArray->entries;
                    arr[idx].distSq = val * val;
                    arr[idx].index = found;
                    arr[idx].flag = (cutoff <= found);
                }
            }
        }
    }

    unsigned int count = lodArray->count;
    if (count > 1) {
        unsigned int last = count - 1;
        if (last) {
            unsigned int hi = last;
            LodEntry* base = (LodEntry*)lodArray->entries;
            for (;;) {
                LodEntry* data = (LodEntry*)lodArray->entries;
                float pivot = base->distSq;
                while (pivot < data[hi].distSq) {
                    --hi;
                    if (lo >= hi)
                        goto partition_done;
                }
                while (pivot >= data[lo].distSq) {
                    ++lo;
                    if (lo >= hi)
                        goto partition_done;
                }
                uint64_t tmp = *(uint64_t*)&data[lo];
                *(uint64_t*)&data[lo] = *(uint64_t*)&data[hi];
                *(uint64_t*)&data[hi] = tmp;
            }
        partition_done:
            LodEntry* data = (LodEntry*)lodArray->entries;
            uint64_t tmp = *(uint64_t*)&data[0];
            *(uint64_t*)&data[0] = *(uint64_t*)&data[hi];
            *(uint64_t*)&data[hi] = tmp;

            char cmpDummy;
            if (hi)
                QuickSortFloatKeyRecords(lodArray, &cmpDummy, 0, hi - 1);
            count = lodArray->count - 1;
            if (hi < count)
                return QuickSortFloatKeyRecords(lodArray, &cmpDummy, hi + 1, last);
        }
    }
    return count;
}

// sub_140bdfe80  name: BShkbUtils::GetRootIndex  // src: FO4_PDB (BShkbUtils::GetRootIndex, Diaphora partial match (Same nodes, edges, loops and strongly connected components, ratio 0.978), agrees with candidate rank 1)
// sub_140bdfe80: finds unique -1 (0xFFFF) entry index in int16_t array at +0x18 (size at +0x20)
// static
bool BShkbUtils::GetRootIndex(void* self__p, int16_t* outIndex) {
    SKD_FN(140bdfe80);
    Array18* self = (Array18*)self__p;
    bool multiple = false;
    *outIndex = -1;
    int32_t i = 0;
    if (self->count > 0) {
        do {
            if (multiple)
                return false;
            if (self->data[i] == -1) {
                if (*outIndex == -1)
                    *outIndex = (int16_t)i;
                else
                    multiple = true;
            }
            ++i;
        } while (i < self->count);
        if (!multiple && *outIndex != -1)
            return true;
    }
    return false;
}

// sub_140be2900  name: BShkbUtils::RetrieveEventNamesAndIDsFromSymbolLinker  // src: FO4_PDB (?RetrieveEventNamesAndIDsFromSymbolLinker@BShkbUtils@@YAXAEBVhkbSymbolLinker@@AEAV?$BSTHashMap@VBSFixedString@@HUBSTDefaultScatterTable@@@@AEAV?$BSTArray@VBSFixedString@@VBSTArrayHeapAllocator@@@@PEBD@Z, matched within its source file (tools: small pool), confidence: medium: score 11.5, gap 3.6)
// sub_140be2900: hash-map insert-or-update (0x18-byte nodes: key, value, chain next; free-slot cursor at +0xC, free count +8, sentinel +0x10, mask-sized array +0x20); rehashes via sub_140be69c0 when full; returns true.
// static
char BShkbUtils::RetrieveEventNamesAndIDsFromSymbolLinker(clib::BSTScatterTableBody* map /* src: GUESS (medium) */, u64* key /* src: GUESS (medium) */, void* value__p) {
    SKD_FN(140be2900);
    Opaque_140be2900_value* value /* src: GUESS (medium) */ = (Opaque_140be2900_value*)value__p;
    unsigned hashRaw;  // src: GUESS (medium)
    unsigned hashFull;  // src: GUESS (medium)
    unsigned long long* freeNode;  // src: GUESS (medium)
    Struct_140be2900_bucket* bucket;  // src: GUESS (high)
    unsigned long long* cur;  // src: GUESS (high)
    unsigned long long* cand;  // src: GUESS (medium)
    unsigned long long* prev;  // src: GUESS (medium)
    unsigned long long* it;  // src: GUESS (medium)
    unsigned long long savedNext;  // src: GUESS (medium)
    unsigned long long sentinel;  // src: GUESS (medium)
    unsigned long long sentinel2;  // src: GUESS (medium)
    char* nodes;  // src: GUESS (high)
    int mask;  // src: GUESS (high)
    int freeCount;  // src: GUESS (high)
    unsigned cursor;  // src: GUESS (high)

    BSCRC32_CRC_8Bytes(&hashRaw, *key);
    unsigned hash = hashRaw;  // src: GUESS (medium)
    // retry until the node array exists; sub_140be69c0 grows the table
    while (1) {
        nodes = (char*)map->entries;
        if (nodes)
            break;
    LABEL_12:
        BSScatterTable_Grow_e69c0((char*)map);
    }
    mask = map->capacity - 1;
    bucket = (Struct_140be2900_bucket*)&((Struct_Holder_cap_el*)nodes)[(hash & (unsigned)mask)];
    cur = (unsigned long long*)bucket;
    if (bucket->next) {
        // walk the chain; update in place when the key already exists
        do {
            if (*cur == *key) {
                BSFixedString_assign_b11e0(cur + 1, value);
                return 1;
            }
            cur = (unsigned long long*)((Struct_140be2900_cur*)cur)->next;
        } while (cur != (unsigned long long*)map->sentinel);
        freeNode = nullptr;
        freeCount = map->free;
        if (!freeCount)
            goto LABEL_12;
        // scan the free-slot cursor backwards for an empty node
        cursor = map->good;
        do {
            cursor = mask & (cursor - 1);
            map->good = cursor;
            cand = (unsigned long long*)&((Struct_Holder_cap_el*)nodes)[cursor];
            if (((Struct_140be2900_freeNode*)cand)->next)
                cand = freeNode;
            freeNode = cand;
        } while (!cand);
        map->free = freeCount - 1;
        BSCRC32_CRC_8Bytes(&hashFull, bucket->key);
        prev = (unsigned long long*)&((Struct_Holder_cap_el*)nodes)[(hashFull & (unsigned)(map->capacity - 1))];
        if ((unsigned long long*)bucket == prev) {
            // occupant sits in its home bucket: chain the new node behind it
            savedNext = bucket->next;
            BSFixedString_ctor_b1040(freeNode, key);
            BSFixedString_ctor_b1040(freeNode + 1, value);
            ((Struct_140be2900_freeNode*)freeNode)->next = savedNext;
            bucket->next = (unsigned long long)freeNode;
        } else {
            // occupant is foreign: move it to the free node and take its place
            for (it = (unsigned long long*)((Struct_140be2900_prev*)prev)->next; it != (unsigned long long*)bucket; it = (unsigned long long*)((Struct_140be2900_it*)it)->next)
                prev = it;
            _mm_storeu_si128((__m128i*)freeNode, _mm_loadu_si128((const __m128i*)bucket));
            ((Struct_140be2900_freeNode*)freeNode)->next = bucket->next;
            ((Struct_140be2900_prev*)prev)->next = (unsigned long long)freeNode;
            sentinel = (unsigned long long)map->sentinel;
            BSFixedString_ctor_b1040(bucket, key);
            BSFixedString_ctor_b1040((unsigned long long*)bucket + 1, value);
            bucket->next = sentinel;
        }
    } else {
        // empty bucket: fill it directly
        sentinel2 = (unsigned long long)map->sentinel;
        BSFixedString_ctor_b1040(bucket, key);
        BSFixedString_ctor_b1040((unsigned long long*)bucket + 1, value);
        bucket->next = sentinel2;
        --*(int*)&map->free;
    }
    return 1;
}

// sub_140c40b40  name: BShkbUtils::BuildNodePath  // src: GUESS (confidence: medium) (resets a BSFixedString-like buffer, appends self tag, "/", then source tag; a path builder)
// sub_140c40b40: init/reset string buffer at a3 (cap at +0x112, ptr at +0x108, len at +0x110), append a1+0x38 tag, "/", and *a2 tag.
// static
char* BShkbUtils::BuildNodePath(hkbBehaviorGraph* self, u64* srcTag /* src: GUESS (medium) */, void* buf__p) {
    SKD_FN(140c40b40);
    Struct_140c40b40_buf* buf /* src: GUESS (medium) */ = (Struct_140c40b40_buf*)buf__p;
    unsigned short capacity = buf->capacity;  // src: GUESS (medium)
    char* bufData;  // src: GUESS (medium)
    unsigned int bufSize;  // src: GUESS (medium)
    if (capacity) {
        bufSize = capacity;
        bufData = (char*)buf->buffer;
    } else {
        // no capacity yet: fall back to the inline buffer at buf itself
        buf->buffer = buf;
        bufData = (char*)buf;
        bufSize = 0x104;
        buf->capacity = 0x104;
    }
    if (bufData) {
        if (bufData != str_Empty_19) {
            crt_memcpy_s_0c240(bufData, (unsigned short)bufSize, str_Empty_19, 0);
            bufData = (char*)buf->buffer;
        }
        *bufData = 0;
        buf->length = 0;
    }
    if (self) {
        BSString_Append_bacf0(buf, (char*)((uintptr_t)self->name._data & ~(uintptr_t)1));
        BSString_Append_bacf0(buf, "/");
    }
    return (char*)BSString_Append_bacf0(buf, (char*)((uintptr_t)(*srcTag) & ~(uintptr_t)1));
}

// sub_140bdfc80  name: BShkbUtils::SetCharacterTransform  // src: LE_MAP (?SetCharacterTransform@BShkbUtils@@YAXAAVhkbCharacter@@ABVhkQsTransform@@@Z, best candidate within its source file (tools: small pool), confidence: low: score 7.1, 4.1 above the next one)
// Copies 48 bytes from src into *(void**)((char*)self + 0x88) and returns that destination pointer.
// static
void* BShkbUtils::SetCharacterTransform(hkbCharacter* self, void* src__p) {
    SKD_FN(140bdfc80);
    const Block48* src = (const Block48*)src__p;
    Block48* dst = (Block48*)self->worldFromModel;
    *dst = *src;
    return dst;
}
