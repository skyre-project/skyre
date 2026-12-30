// BGSLargeRefData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSLargeRefData.h
#include "types/BGSLargeRefData.h"
#include "types/TESBoundObject.h"
#include "types/BGSPrimitiveBox.h"
#include "types/TESObjectREFR.h"
#include <xmmintrin.h>
#include "field_vcall_ref_extra_handle.h"
#include "types/bhkCharacterController.h"
#include "types/NiAVObject.h"
#include "field_vcall_fixed_strings_ref.h"
#include <math.h>
#include "types/InventoryEntryData.h"
#include "types/Actor.h"
#include "scrap_event_source_helpers.h"
#include "undefined_types.h"
#include "types/_enums.h"
#include "types/TESForm.h"
#include "types/BSExtraData.h"
#include "types/ExtraReservedMarkers.h"
#include "types/ExtraUsedMarkers.h"
#include "global_names.h"  // global names
#include "types/_nested.h"
#include "types/MemoryManager.h"
#include "types/ScrapHeap.h"
#include "types/TESFile.h"
#include <intrin.h>
#include "skd_ints.h"
#include <stdint.h>

namespace {
// Struct_Holder_cap_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_Holder_cap_el {
    unsigned char unk00[0x18];  // 00
};
}

namespace {
// Struct_TES_interiorCell_el_2: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_TES_interiorCell_el_2 {
    unsigned char unk00[0x10];  // 00
};
}

namespace {
// Struct_140290e50_owner: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140290e50_owner {
    unsigned char _pad_0[0x88];
    unsigned char flags;  // 88  src: GUESS (medium)
};
static_assert(sizeof(Struct_140290e50_owner) == 0x89, "Struct_140290e50_owner layout");
}
extern "C" BGSPrimitiveBox* ExtraDataList_GetPrimitive(void* p);
extern "C" float DAT_14207b610;
using namespace h11;
namespace {
// Struct_14028ffb0_findNode16_n: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_14028ffb0_findNode16_n {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
static_assert(sizeof(Struct_14028ffb0_findNode16_n) == 0x10, "Struct_14028ffb0_findNode16_n layout");
}
namespace {
// Struct_14028ffb0_findNode24_n: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_14028ffb0_findNode24_n {
    unsigned char _pad_0[0x10];
    unsigned long long unk10;  // 10
};
static_assert(sizeof(Struct_14028ffb0_findNode24_n) == 0x18, "Struct_14028ffb0_findNode24_n layout");
}
namespace {
// Struct_14028ffb0_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14028ffb0_owner {
    unsigned char _pad_0[0x8];
    unsigned char refsMap[0x30];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char parentMap[0x30];          // 38  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char ownRefsMap[0x8];           // 68  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14028ffb0_owner) == 0x70, "Struct_14028ffb0_owner layout");
}
namespace {
// Struct_14028ffb0_m: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14028ffb0_m {
    unsigned char _pad_0[0x4];
    unsigned int parentKey;  // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_14028ffb0_m) == 0x8, "Struct_14028ffb0_m layout");
}
namespace {
// Struct_14028ffb0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14028ffb0_node {
    unsigned char _pad_0[0x8];
    void* idArray;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14028ffb0_node) == 0x10, "Struct_14028ffb0_node layout");
}
extern "C" char vtbl_1417efb40[];
extern "C" char vtbl_1417e1408[];
extern "C" void* MemoryManager_func_0b9b0(void);
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);
extern "C" void BSCRC32_CRC_4Bytes(unsigned* out, unsigned long long key);
extern "C" char* AllocateSufficient_93970(char* self, unsigned int count);
extern "C" void TESForm_AddCompileIndex(unsigned* hdr, TESFile* ctx);
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, void* alloc, unsigned cap, unsigned arg);
extern "C" bool BSTScatterTable_int_int_InsertOrAssign(char* map, unsigned* key, unsigned* val);
extern "C" void* MemoryManager_Allocate_0ba30(unsigned long long size);
extern "C" char BSTScatterTable_Insert_932d0(char* a1, unsigned* a2, unsigned long long* a3);
extern "C" void crt_memcpy_s_0c240(void* dst, unsigned long long dstSize, const void* src, unsigned long long count);
extern "C" void MemoryManager_Free_0bac0(void* p);
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);
extern "C" char* BSTArrayBase_ctor(char* a);
extern "C" char* BSTArrayBase_dtor_e0ca0(char* a);
extern "C" char BSTArrayBase_InitialReserve(void* unused, void* obj, unsigned int n, unsigned int a);
// 140cde250
namespace {
struct TagScopeP {
    unsigned* p;
    unsigned old;
    TagScopeP(unsigned v) {
        p = &core1_tlsAllocTag;
        old = *p;
        *p = v;
    }
    ~TagScopeP() { *p = old; }
};

// BSTArrayAllocatorFunctor<BSScrapArrayAllocator>: {vptr, array*}; dtor drops to the base vftable.
struct ScrapFunctor {
    void* vt;
    void* arr;
    ScrapFunctor(void* a) : vt(vtbl_1417efb40), arr(a) {}
    ~ScrapFunctor() { vt = vtbl_1417e1408; }
};

// BSScrapArray<unsigned>: {block, data, capacity, pad, size}
struct ScrapArr {
    void* blk;
    unsigned* data;
    unsigned cap;
    unsigned pad;
    unsigned size;
    unsigned pad2;
    ScrapArr() {
        blk = 0;
        data = 0;
        cap = 0;
        BSTArrayBase_ctor((char*)&size);
    }
    ScrapArr(unsigned n) { AllocateSufficient_93970((char*)this, n); }
    ~ScrapArr() {
        if (data) {
            BSScrapArrayAllocator_Deallocate(this);
            size = 0;
        }
        BSTArrayBase_dtor_e0ca0((char*)&size);
    }
    void reserve(unsigned n) {
        ScrapFunctor f(this);
        BSTArrayBase_InitialReserve(&size, &f, n, 4);
    }
    void push(unsigned v) {
        ScrapFunctor f(this);
        unsigned i = BSTArrayBase_AddUninitialized(&size, &f, cap, 4);
        if (i != 0xFFFFFFFFu)
            data[i] = v;
    }
};

// key -> value maps: 0x18-stride nodes {key@0, val@8, next@0x10}; table at map+0x20 (+0x28 of the owner)
char* findNode24(char* map, unsigned key) {
    unsigned h;
    BSCRC32_CRC_4Bytes(&h, key);
    char* tab = (char*)((clib::BSTScatterTableBody*)map)->entries;
    if (!tab) return 0;
    char* n = (char*)&((Struct_Holder_cap_el*)tab)[(h & ((unsigned)((clib::BSTScatterTableBody*)map)->capacity - 1))];
    if (*(unsigned long long*)&((Struct_14028ffb0_findNode24_n*)n)->unk10 == 0) return 0;
    for (;;) {
        if (*(unsigned*)n == key) return n;
        n = *(char**)&((Struct_14028ffb0_findNode24_n*)n)->unk10;
        if (n == (char*)((clib::BSTScatterTableBody*)map)->sentinel) return 0;
    }
}

// 0x10-stride nodes {key@0, val@4, next@8}; table at map+0x20 (+0x58 of the owner)
char* findNode16(char* map, unsigned key) {
    unsigned h;
    BSCRC32_CRC_4Bytes(&h, key);
    char* tab = (char*)((clib::BSTScatterTableBody*)map)->entries;
    if (!tab) return 0;
    char* n = (char*)&((Struct_TES_interiorCell_el_2*)tab)[(h & ((unsigned)((clib::BSTScatterTableBody*)map)->capacity - 1))];
    if (*(unsigned long long*)&((Struct_14028ffb0_findNode16_n*)n)->unk08 == 0) return 0;
    while (*(unsigned*)n != key) {
        n = *(char**)&((Struct_14028ffb0_findNode16_n*)n)->unk08;
        if (n == (char*)((clib::BSTScatterTableBody*)map)->sentinel) return 0;
    }
    return n;
}

inline unsigned long long arrBytes(unsigned n) {
    unsigned long long b = 4ull * ((unsigned long long)n + 1);
    // 4 * (n + 1) cannot overflow 64 bits for a 32-bit count, but retail saturates the MUL
    return b;
}

inline void* mmAlloc(unsigned long long size) {
    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    return ((void* (*)(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, size, 0, false);
}
inline void mmFree(void* p) {
    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MemoryManager_Instance_cbuffer.Deallocate(p, false);
}
}
namespace {
// Struct_14028feb0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14028feb0_self {
    unsigned char _pad_0[0xC];
    unsigned char unk0C[0x8];           // 0C
    unsigned int unk14;                 // 14
    void* unk18;                        // 18
    unsigned char _pad_20[0x8];
    unsigned long long unk28;  // 28
    unsigned char _pad_30[0xC];
    unsigned char unk3C[0x8];           // 3C
    unsigned int unk44;                 // 44
    void* unk48;                        // 48
    unsigned char _pad_50[0x8];
    unsigned long long unk58;  // 58
    unsigned char _pad_60[0xC];
    unsigned char unk6C[0x8];           // 6C
    unsigned int unk74;                 // 74
    void* unk78;                        // 78
    unsigned char _pad_80[0x8];
    unsigned long long unk88;           // 88
    unsigned long long unk90;           // 90
    unsigned char _pad_98[0xC];
    unsigned char unkA4[0x8];           // A4
    unsigned int unkAC;                 // AC
    void* unkB0;                        // B0
    unsigned char _pad_B8[0x8];
    unsigned long long unkC0;  // C0
    unsigned char _pad_C8[0xC];
    unsigned char unkD4[0x8];           // D4
    unsigned int unkDC;                 // DC
    void* unkE0;                        // E0
    unsigned char _pad_E8[0x8];
    unsigned long long unkF0;  // F0
};
static_assert(sizeof(Struct_14028feb0_self) == 0xF8, "Struct_14028feb0_self layout");
}
extern "C" char DAT_14207b654[];
extern "C" char DAT_14207b658[];
extern "C" char DAT_14207b65c[];
extern "C" char DAT_14207b660[];

// sub_140290e50  name: BGSLargeRefData::IsLargeRef  // src: LE_MAP (?IsLargeRef@BGSLargeRefData@@SA_NPAVTESObjectREFR@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// static
bool BGSLargeRefData::IsLargeRef(TESObjectREFR* self) {
    SKD_FN(140290e50);
    bool result = false;  // src: GUESS (medium)
    if (self) {
        TESBoundObject* owner = self->data.objectReference;  // src: GUESS (medium)
        if (owner) {
            unsigned char ownerType = owner->formType;  // src: GUESS (high)
            if (ownerType == 0x22 || (ownerType == 0x24 && (((Struct_140290e50_owner*)owner)->flags & 4))) {
                BGSPrimitiveBox* primBox = ExtraDataList_GetPrimitive(&self->extraList);  // src: GUESS (medium)
                float magnitude;  // src: GUESS (medium)
                if (primBox) {
                    float boxX = primBox->halfExtent.x;  // src: GUESS (medium)
                    float boxY = primBox->halfExtent.y;  // src: GUESS (medium)
                    float boxZ = primBox->halfExtent.z;  // src: GUESS (medium)
                    magnitude = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(boxX * boxX + boxY * boxY + boxZ * boxZ)));
                } else {
                    float ownerMag = self->data.objectReference->GetBoundRadius();  // src: GUESS (low)
                    magnitude = ownerMag * self->GetScale();
                }
                if (magnitude > fLargeRefMinSize) result = true;
            }
        }
    }
    return result;
}

// sub_14028ffb0  name: BGSLargeRefData::LoadChunk  // src: LE_MAP (?LoadChunk@BGSLargeRefData@@QAEXPAVTESFile@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14028ffb0 -- read a record's table of (id, parent) dword pairs into three chained
// hash maps of the owner object a1:
//   a1+0x08  key -> uint32[count+1] array of ids for that key (index 0 = count)   [stride 0x18 nodes]
//   a1+0x38  (id -> parent) map filled by sub_140293160 for pairs whose parent != key
//   a1+0x68  key -> uint32[count+1] array of ids whose parent == key              [stride 0x18 nodes]
// The record's raw dword payload (size at a2+0x2A0) is read into a scrap-heap buffer
// (byte-swapped when a2+0x2E9 is set); the alloc tag word is 0x6B while it runs.
unsigned* BGSLargeRefData::LoadChunk(TESFile* file /* src: GUESS (high) */) {
    SKD_FN(14028ffb0);
    TagScopeP tag(0x6B);
    if (file) {
        unsigned chunkSize = file->actualChunkSize;  // src: GUESS (high)
        if ((chunkSize & 3) == 0) {
            u64 wordCount = chunkSize >> 2;  // src: GUESS (high)
            unsigned long long n = wordCount;
            if ((unsigned)n > 2 && (n & 1) == 0) {
                unsigned* payload = (unsigned*)MemoryManager_GetThreadScrapHeap_dd7e0((MemoryManager*)MemoryManager_func_0b9b0(), 0)->Allocate(4 * n, 8);  // src: GUESS (high)
                file->ReadData(payload, 4 * n);
                if (*(char*)&file->isBigEndian) {
                    for (unsigned long long i = 0; i < n; i++)
                        payload[i] = _byteswap_ulong(payload[i]);
                }
                unsigned key = payload[0];  // src: GUESS (high)
                unsigned count = payload[1];  // src: GUESS (high)
                unsigned val = key;  // v74: key passed by address to the map insert
                if (count <= (unsigned)(n - 2) >> 1) {
                    unsigned* pairs = payload + 2;  // src: GUESS (high)
                    // ---- map 1 (((Struct_14028ffb0_owner*)this)+8): key -> ids ----
                    Struct_14028ffb0_node* node = (Struct_14028ffb0_node*)findNode24((char*)&((Struct_14028ffb0_owner*)this)->refsMap, key);
                    unsigned* old = node ? (unsigned int*)node->idArray : 0;  // src: GUESS (medium)
                    if (old) {
                        ScrapArr extra(count);
                        for (unsigned i = 0; i < count; i++) {
                            unsigned* p = pairs + 2 * i;
                            TESForm_AddCompileIndex(p, file);
                            bool found = false;
                            for (unsigned k = 1; k <= *old; k++)
                                if (old[k] == p[0]) {
                                    found = true;
                                    break;
                                }
                            if (!found)
                                extra.push(p[0]);
                            bool ins = true;
                            if (p[1] == key) {
                                ins = false;
                                Struct_14028ffb0_m* m = (Struct_14028ffb0_m*)findNode16((char*)&((Struct_14028ffb0_owner*)this)->parentMap, p[0]);
                                if (m && p[1] != m->parentKey) ins = true;
                            }
                            if (ins) BSTScatterTable_int_int_InsertOrAssign((char*)&((Struct_14028ffb0_owner*)this)->parentMap, p, p + 1);
                        }
                        if (extra.size) {
                            unsigned total = extra.size + *old;  // src: GUESS (medium)
                            unsigned* na = (unsigned*)MemoryManager_Allocate_0ba30(arrBytes(total));  // src: GUESS (medium)
                            *na = total;
                            BSTScatterTable_Insert_932d0((char*)&((Struct_14028ffb0_owner*)this)->refsMap, &val, (unsigned long long*)&na);
                            for (unsigned k = 0; k < extra.size; k++)
                                na[k + 1] = extra.data[k];
                            crt_memcpy_s_0c240(&na[extra.size + 1], 4ull * total, old + 1, 4ull * *old);
                            MemoryManager_Free_0bac0(old);
                        }
                    } else {
                        unsigned* na = (unsigned*)MemoryManager_Allocate_0ba30(arrBytes(count));  // src: GUESS (medium)
                        *na = count;
                        BSTScatterTable_Insert_932d0((char*)&((Struct_14028ffb0_owner*)this)->refsMap, &val, (unsigned long long*)&na);
                        for (unsigned i = 0; i < count; i++) {
                            unsigned* p = pairs + 2 * i;
                            TESForm_AddCompileIndex(p, file);
                            na[i + 1] = p[0];
                            if (p[1] != key) BSTScatterTable_int_int_InsertOrAssign((char*)&((Struct_14028ffb0_owner*)this)->parentMap, p, p + 1);
                        }
                    }
                    // ---- map 3 (((Struct_14028ffb0_owner*)this)+0x68): key -> ids whose parent == key ----
                    Struct_14028ffb0_node* node3 = (Struct_14028ffb0_node*)findNode24((char*)&((Struct_14028ffb0_owner*)this)->ownRefsMap, key);
                    unsigned* old3 = node3 ? (unsigned int*)node3->idArray : 0;  // src: GUESS (medium)
                    if (old3) {
                        ScrapArr extra;
                        extra.reserve(count);
                        for (unsigned i = 0; i < count; i++) {
                            unsigned* p = pairs + 2 * i;
                            if (p[1] != key) continue;
                            bool found = false;
                            for (unsigned k = 1; k <= *old3; k++)
                                if (old3[k] == p[0]) {
                                    found = true;
                                    break;
                                }
                            for (unsigned k = 0; !found && k < extra.size; k++)
                                found = extra.data[k] == p[0];
                            if (!found)
                                extra.push(p[0]);
                        }
                        if (extra.size) {
                            unsigned total = extra.size + *old3;  // src: GUESS (medium)
                            unsigned* na = (unsigned*)mmAlloc(arrBytes(total));  // src: GUESS (medium)
                            *na = total;
                            BSTScatterTable_Insert_932d0((char*)&((Struct_14028ffb0_owner*)this)->ownRefsMap, &val, (unsigned long long*)&na);
                            for (unsigned k = 0; k < extra.size; k++)
                                na[k + 1] = extra.data[k];
                            crt_memcpy_s_0c240(&na[extra.size + 1], 4ull * total, old3 + 1, 4ull * *old3);
                            mmFree(old3);
                        }
                    } else {
                        ScrapArr extra;
                        extra.reserve(count);
                        for (unsigned i = 0; i < count; i++) {
                            unsigned* p = pairs + 2 * i;
                            if (p[1] != key) continue;
                            bool found = false;
                            for (unsigned k = 0; !found && k < extra.size; k++)
                                found = extra.data[k] == p[0];
                            if (!found)
                                extra.push(p[0]);
                        }
                        unsigned total = extra.size;  // src: GUESS (medium)
                        unsigned* na = (unsigned*)mmAlloc(arrBytes(total));  // src: GUESS (medium)
                        *na = total;
                        BSTScatterTable_Insert_932d0((char*)&((Struct_14028ffb0_owner*)this)->ownRefsMap, &val, (unsigned long long*)&na);
                        for (unsigned k = 0; k < total; k++)
                            na[k + 1] = extra.data[k];
                    }
                }
                if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, 0)->Deallocate((unsigned long long)payload);
            }
        }
    }
    return &core1_tlsAllocTag;
}

// sub_14028feb0  name: BGSLargeRefData::InitScatterTables  // src: GUESS (confidence: medium) (zeroes five scatter-table headers with per-key sentinels, returns self, sole caller is TESWorldSpace)
// sub_14028feb0 -- five empty scatter tables at +0x08/+0x38/+0x68/+0xa0/+0xd0 (capacity/free/sentinel/entries per
// table: +0x0c/+0x14/+0x18/+0x28, +0x3c/+0x44/+0x48/+0x58, +0x6c/+0x74/+0x78/+0x88, +0xa4/+0xac/+0xb0/+0xc0,
// +0xd4/+0xdc/+0xe0/+0xf0), plus +0x90 = 0. Sentinels are the per-key-type empty markers DAT_14207b660/65c/658/654.
char* BGSLargeRefData::InitScatterTables() {
    SKD_FN(14028feb0);
    Struct_14028feb0_self* self /* src: GUESS (high) */ = (Struct_14028feb0_self*)this;
    (*(unsigned long long*)&self->unk0C) = 0;
    self->unk14 = 0;
    self->unk18 = g_TESWorldSpace_InitScatterTables_data_3;
    self->unk28 = 0;
    self->unk48 = BSTScatterTableKernel_QTerminatorAddr_deadbeef_2;
    (*(unsigned long long*)&self->unk3C) = 0;
    self->unk44 = 0;
    self->unk58 = 0;
    (*(unsigned long long*)&self->unk6C) = 0;
    self->unk74 = 0;
    self->unk78 = g_TESWorldSpace_InitScatterTables_data_3;
    self->unk88 = 0;
    self->unk90 = 0;
    self->unkB0 = g_TESWorldSpace_InitScatterTables_data_2;
    (*(unsigned long long*)&self->unkA4) = 0;
    self->unkAC = 0;
    self->unkC0 = 0;
    self->unkE0 = g_TESWorldSpace_InitScatterTables_data;
    (*(unsigned long long*)&self->unkD4) = 0;
    self->unkDC = 0;
    self->unkF0 = 0;
    return (char*)self;  // src: GUESS (low)
}
