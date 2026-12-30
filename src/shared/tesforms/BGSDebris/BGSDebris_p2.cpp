// BGSDebris: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSDebris.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BGSDebris.cpp.
#include "types/Struct_14025ea10.h"
#include "types/MemoryManager.h"
#include <stdint.h>
#include <stddef.h>
#include "types/TESObjectCELL.h"
#include <intrin.h>
#include <new>
#include "types/BGSDebris.h"
#include "types/NiRefObject.h"
#include <windows.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_14025fae0_nn: the fields this code uses; src: SHAPE (5 accesses, class not known)
struct Struct_14025fae0_nn {
    unsigned char _pad_0[0x8];
    void* next;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_14025f9b0_str0: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14025f9b0_str0 {
    unsigned char _pad_0[0x10];
    unsigned char count[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14025f9b0_str0) == 0x18, "Struct_14025f9b0_str0 layout");
}

namespace {
// Struct_14025f9b0_rawAlloc: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14025f9b0_rawAlloc {
    short unk00;  // 00
    unsigned char _pad_2[0x6];
    unsigned long long unk08;           // 08
    unsigned char unk10[0x8];           // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14025f9b0_rawAlloc) == 0x18, "Struct_14025f9b0_rawAlloc layout");
}
extern "C" void* TESForm_dtor_e3350(void** self);  // 1401e3350
extern "C" void BGSDebris_ClearEntryList(char* a1);  // 14025fe40
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
extern "C" void operator_delete_sized(__int64 aw1);  // 1415a743c
extern "C" char vtbl_1417df548[];
extern "C" char vtbl_14180c3e8[];
extern "C" char vtbl_14180c5c8[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
namespace {

struct ArrField {
    void* data;
    uint64_t unk8;
    uint32_t size;
    uint32_t pad;
    __forceinline ~ArrField() {
        if (data) {
            BSTArrayHeapAllocator_Deallocate(&data);
            size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&size);
        BSTArrayHeapAllocator_dtor(&data);
    }
};

struct DebrisData {
    uint64_t unk0;
    void* ptr8;
    ArrField arr10;
    ArrField arr28;

    static void operator delete(void* p, size_t) noexcept {
        ((void (*)(void*, size_t))operator_delete_sized)(p, 0x40);
    }

    __forceinline ~DebrisData() {
        void* p = ptr8;
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(p, false);
    }
};

struct ListNode {
    DebrisData* item;
    ListNode* next;

    static void operator delete(void* p, size_t) noexcept {
        ((void (*)(void*, size_t))operator_delete_sized)(p, 0x10);
    }

    __forceinline ~ListNode() {
        BGSDebris_ClearEntryList((char*)this);
    }
};

struct Base1 {
    void* vftable;
    uint64_t unk8[3];
    __forceinline ~Base1() {
        TESForm_dtor_e3350(&vftable);
    }
};

struct Base2 {
    void* vftable;
    __forceinline ~Base2() {
        vftable = vtbl_1417df548;
    }
};

struct DebrisList {
    DebrisData* item;
    ListNode* next;
    __forceinline ~DebrisList() {
        BGSDebris_ClearEntryList((char*)this);
    }
};

struct BGSDebris_14025eb70 : Base1, Base2 {
    DebrisList list;
    __forceinline ~BGSDebris_14025eb70() {
        Base1::vftable = vtbl_14180c3e8;
        Base2::vftable = vtbl_14180c5c8;
        while (list.next || list.item) {
            DebrisData* d = list.item;
            if (d)
                delete d;
            ListNode* n = list.next;
            if (n) {
                list.next = n->next;
                list.item = n->item;
                n->next = nullptr;
                delete n;
            } else {
                list.item = nullptr;
            }
        }
    }
};

}
extern "C" long long BSTempEffectDebris_ctor_aa290(char* self, void* a2, float a3, void* fileName, long long a5, int* a6, float* direction, float* a8, float* a9, float a10, char a11, char forceFlag);  // 1404aa290
extern "C" void BSTempEffectParticle_Spawn_ae870(TESObjectCELL* self, float a2, void* a3, void* src, void* a5, float a6, int a7, void* a8);  // 1404ae870
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" char* MersenneTwister_ctor(char* a);  // 140ce4400
extern "C" unsigned BSRandom_UnsignedInt(unsigned* rng, unsigned n);  // 140ce44e0
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void AtExit_SharedRandomGenerator();  // 14173f640
extern "C" __declspec(thread) int _Init_thread_epoch;
extern "C" unsigned DAT_14219e810[];
extern "C" int DAT_14219f1dc;
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
namespace {

struct Vec3 {
    float x;
    float y;
    float z;
};

struct Entry {
    signed char chance;
    unsigned char flags;
    char pad[6];
    void* form;
};

struct ListNode_14025ed00 {
    Entry* item;
    ListNode_14025ed00* next;
};

struct SpawnObj {
    char pad[0x48];

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }

    static void operator delete(void*) noexcept {}

    __forceinline SpawnObj(void* a2, float a3, void* a4, long long a5, int* a6, float* a7, float* a8, float* a9, float a10, char a11, char a12) {
        BSTempEffectDebris_ctor_aa290((char*)this, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12);
    }
};

__forceinline unsigned* get_rng() {
    if (ImageSpaceEffectTemporalAA_Render_guard > _Init_thread_epoch) {
        crt_Init_thread_header(&ImageSpaceEffectTemporalAA_Render_guard);
        if (ImageSpaceEffectTemporalAA_Render_guard == -1) {
            MersenneTwister_ctor((char*)g_MersenneTwister);
            crt_atexit(AtExit_SharedRandomGenerator);
            crt_Init_thread_footer(&ImageSpaceEffectTemporalAA_Render_guard);
        }
    }
    return g_MersenneTwister;
}

__forceinline float rand_unit_coord() {
    unsigned r = BSRandom_UnsignedInt(get_rng(), 0xFFFFFFFFu);
    float f = (float)r * 2.3283064365386963e-10f;
    return (f + f) - 1.0f;
}

}
extern "C" int BSModelDB_Demand_c92c0(char* modelDb, char** outOwner, long long lookupParam);  // 140fc92c0
extern "C" long long BGSDebris_HasValidCollisionBody(void* p);  // 14025f2b0
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" void BGSDebrisData_SetFileName(char* obj, const char* s);  // 14025ea10
namespace {
// Struct_14025fae0_head: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14025fae0_head {
    void* existing;                        // 00  src: GUESS (low)
    void* next;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14025fae0_head) == 0x10, "Struct_14025fae0_head layout");
}
namespace {
// Struct_14025f180_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14025f180_unk00 {
    unsigned char _pad_0[0x8];
    char* unk08;  // 08
};
static_assert(sizeof(Struct_14025f180_unk00) == 0x10, "Struct_14025f180_unk00 layout");
}
namespace {
// Struct_14025f180_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14025f180_node {
    Struct_14025f180_unk00* debrisData;      // 00  src: GUESS (medium)
    Struct_14025f180_node* next;       // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14025f180_node) == 0x10, "Struct_14025f180_node layout");
}

// sub_14025eb70  name: BGSDebris::~BGSDebris  // src: GUESS (confidence: high) (wrapper calls ~BGSDebris, which resets vtables and frees the debris list nodes)
// sub_14025eb70: BGSDebris destructor
void BGSDebris::Destruct_14025eb70() {
    SKD_FN(14025eb70);
    BGSDebris_14025eb70* self = (BGSDebris_14025eb70*)this;
    self->BGSDebris_14025eb70::~BGSDebris_14025eb70();
}

// sub_14025ed00  name: BGSDebris::SpawnDebris  // src: FO4_PDB (order: between 14025eb30 and 14025f180; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 837, here 1132)
// sub_14025ed00: spawns randomized directional effects/projectiles from a linked list of descriptors
void BGSDebris::SpawnDebris(TESObjectCELL* spawnSource /* src: GUESS (low) */, int* effectData /* src: GUESS (low) */, unsigned int countBase /* src: GUESS (medium) */, float magnitude /* src: GUESS (low) */) {
    SKD_FN(14025ed00);
    if (!spawnSource) {
        return;
    }

    unsigned int totalCount = 0;  // src: GUESS (medium)
    ListNode_14025ed00* node = (ListNode_14025ed00*)&this->data;
    if (!node) {
        return;
    }

    do {
        Entry* entry = node->item;
        if (entry && entry->form && entry->chance) {
            unsigned int count = (unsigned int)((int)entry->chance * countBase) / 100u;
            if (!count) {
                if (totalCount >= countBase) {
                    goto next_node;
                }
                count = 1;
            }
            u64 loop_cnt = count;
            totalCount += count;
            do {
                Vec3 dir;
                *(unsigned long long*)&dir.x = 0;
                dir.z = 0.0f;

                dir.x = rand_unit_coord();
                dir.y = rand_unit_coord();
                float z = rand_unit_coord();

                float y = dir.y;
                float x = dir.x;
                float len_sq = (y * y + x * x) + z * z;
                float len = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(len_sq)));
                if (len > 1.0e-6f) {
                    float inv = 1.0f / len;
                    dir.x = x * inv;
                    dir.y = y * inv;
                    dir.z = z * inv;
                } else {
                    *(unsigned long long*)&dir.x = 0;
                    dir.z = 0.0f;
                }

                if (entry->flags & 1) {
                    Vec3 pos;
                    pos.x = NiPoint3_ZERO;
                    pos.y = g_HighProcessData_ctor_float;
                    pos.z = g_HighProcessData_ctor_float_2;
                    new SpawnObj((void*)spawnSource, 90.0f, entry->form, 0, effectData, &dir.x, &pos.x, &pos.x, magnitude, 0, 0);
                } else {
                    BSTempEffectParticle_Spawn_ae870(spawnSource, 10.0f, entry->form, &dir.x, effectData, magnitude * 10.0f, 7, nullptr);
                }
            } while (--loop_cnt);
        }
    next_node:
        node = node->next;
    } while (node);
}

// sub_14025f240  name: BGSDebris::TestHavokLayer  // src: FO4_PDB (order: between 14025eb30 and 14025f3f0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 106, here 103)
// Calls sub_140fc92c0 to fill a refcounted temp, runs sub_14025f2b0 on it, then releases it.
long long BGSDebris::Load3D() {
    SKD_FN(14025f240);
    unsigned demandParams[3];  // src: GUESS (low) -- three option words passed to the demand call
    NiRefObject* refHolder = nullptr;  // src: GUESS (medium) -- refcounted object; refcount at +8, dtor via vtable slot 1
    try {
        demandParams[0] = 0;
        demandParams[1] = 3;
        demandParams[2] = 0x1010001;
        BSModelDB_Demand_c92c0((char*)this, &((char*)refHolder), (long long)demandParams);
        long long ret = BGSDebris_HasValidCollisionBody(refHolder);  // src: GUESS (low)
        // Drop our reference; destroy the object when the count hits zero.
        if (refHolder) {
            ret = (unsigned)_InterlockedExchangeAdd((volatile long*)&refHolder->_refCount, -1);
            if ((int)ret == 1)
                refHolder->DeleteThis();
        }
        return ret;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_14025f9b0  name: BGSDebris::AddDebrisData  // src: FO4_PDB (order: between 14025f830 and 1402601a0; position, no other candidate close, 1 direct neighbour paired; FO4 size 218, here 296)
// sub_14025f9b0: allocate and initialise a 0x40-byte string record (tag 0xA), fill flags/string, register via sub_14025fae0.
void* BGSDebris::AddDebrisData(char flags /* src: GUESS (medium) */, const char* str /* src: GUESS (high) */, char extraFlag /* src: GUESS (medium) */) {
    SKD_FN(14025f9b0);
    if (!str)
        return nullptr;
    if (!flags)
        return nullptr;
    u64 len /* src: GUESS (high) */ = 0xFFFFFFFFFFFFFFFFULL;
    do
        ++len;
    while (str[len]);
    if (!len)
        return nullptr;
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    Struct_14025f9b0_rawAlloc* rawAlloc /* src: GUESS (medium) */ = (Struct_14025f9b0_rawAlloc*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x40, 0, false);
    char* rec /* src: GUESS (medium) */ = (char*)rawAlloc;
    if (rawAlloc) {
        rawAlloc->unk00 = 0xA;
        rawAlloc->unk08 = 0;
        Struct_14025f9b0_str0* str0 /* src: GUESS (low) */ = (Struct_14025f9b0_str0*)&rawAlloc->unk10;
        BSTArrayHeapAllocator_ctor((char*)str0);
        BSTArrayBase_ctor((char*)&str0->count);
        BSTArrayHeapAllocator_ctor(rec + 0x28);  // src: GUESS (low)
        BSTArrayBase_ctor(rec + 0x38);  // src: GUESS (low)
    } else {
        rec = nullptr;
    }
    *rec = flags;
    BGSDebrisData_SetFileName(rec, str);  // src: GUESS (low)
    rec[1] = extraFlag;
    this->AddDebrisData((Struct_14025ea10*)rec);  // src: GUESS (low)
    return rec;  // src: GUESS (low)
}

// sub_14025fae0  name: BGSDebris::AddDebrisData  // src: FO4_PDB (?AddDebrisData@BGSDebris@@AEAAPEAUBGSDebrisData@@DPEBDD@Z, matched within its source file (tools: small pool), confidence: medium: score 14.1, gap 4.4)
// Sorted-insert of a string-keyed node into a list rooted at self+0x28 (dedupe by name).
char BGSDebris::AddDebrisData(Struct_14025ea10* node /* src: GUESS (medium) */) {
    SKD_FN(14025fae0);
    if (!node) return 0;
    if (!node->sortKey) return 0;
    unsigned char* name = (unsigned char*)node->fileName;  // src: GUESS (medium) key string
    if (!name) return 0;
    u64 len = -1;  // src: GUESS (medium) key length
    do ++len;
    while (name[len]);
    if (!len) return 0;

    char inserted = 0;  // src: GUESS (medium) set once the node is linked
    Struct_14025fae0_head* prev = 0;  // src: GUESS (medium) previous list entry
    Struct_14025fae0_head* head = (Struct_14025fae0_head*)&this->data;  // src: GUESS (medium) list root
    Struct_14025fae0_head* cur = head;  // src: GUESS (medium) list cursor
    if (head) {
        for (;;) {
            if (inserted) return 1;
            Struct_14025ea10* existing = (Struct_14025ea10*)cur->existing;  // src: GUESS (medium) current list entry
            if (!existing) {
                cur->existing = node;
                goto L39;
            }
            if (node->sortKey > existing->sortKey) goto L25;
            if (node->sortKey >= existing->sortKey) {
                int cmp = 0;  // src: GUESS (medium) string compare result
                unsigned char c = 0;  // src: GUESS (medium) current char
                unsigned char* p = (unsigned char*)node->fileName;  // src: GUESS (medium) walk pointer
                unsigned long long d = (unsigned long long)existing->fileName - (unsigned long long)p;  // src: GUESS (low) offset between keys
                for (;;) {
                    c = *p;
                    if (c != p[d]) break;
                    ++p;
                    if (!c) {
                        cmp = 0;
                        goto L18;
                    }
                }
                cmp = (c < p[d]) ? -1 : 1;
            L18:
                if (cmp <= 0) goto L25;
            }
            if (!cur->next) {
                if (MemoryManager_Instance_uiinitFence != 2)
                    MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                void** nn = (void**)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x10, 0, 0);  // src: GUESS (medium) new list node
                if (nn) {
                    nn[0] = node;
                    ((Struct_14025fae0_nn*)nn)->next = 0;
                    cur->next = nn;
                } else {
                    cur->next = 0;
                }
                goto L39;
            }
            goto L40;
        L25:
            if (prev) {
                if (MemoryManager_Instance_uiinitFence != 2)
                    MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                void** nn = (void**)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x10, 0, 0);  // src: GUESS (medium) new list node
                if (nn) {
                    nn[0] = node;
                    ((Struct_14025fae0_nn*)nn)->next = 0;
                }
                prev->next = nn;
                ((Struct_14025fae0_nn*)nn)->next = cur;
                goto L39;
            }
            if (head->existing) {
                if (MemoryManager_Instance_uiinitFence != 2)
                    MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                void** nn = (void**)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x10, 0, 0);  // src: GUESS (medium) new list node
                if (nn) {
                    nn[0] = head->existing;
                    ((Struct_14025fae0_nn*)nn)->next = 0;
                    ((Struct_14025fae0_nn*)nn)->next = head->next;
                    head->next = nn;
                    head->existing = node;
                    goto L39;
                }
                *(void* volatile*)8 = head->next;
                head->next = 0;
            }
            head->existing = node;
            goto L39;
        L39:
            inserted = 1;
        L40:
            prev = cur;
            cur = (Struct_14025fae0_head*)cur->next;
            if (!cur) return 1;
        }
    }
    return 1;
}

// sub_14025fec0  name: BGSDebris::~BGSDebris  // src: GUESS (confidence: medium) (Destructor shape: null-check on vtable, releases holder at +0x10, then tail-calls a base dtor-like h)
// sub_14025fec0: if (*self) { ed0(self); self->i32[+0x10]=0; ca0(&self->+0x10); } else ca0(&self->+0x10); tail f30(self)
void BGSDebris::Destruct_14025fec0() {
    SKD_FN(14025fec0);
    try {
        if ((*(BGSDebris_vtbl**)(this))) {
            BSTArrayHeapAllocator_Deallocate((void**)this);
            this->formFlags = 0;
            BSTArrayBase_dtor_e0ca0(&this->formFlags);
        } else {
            BSTArrayBase_dtor_e0ca0(&this->formFlags);
        }
    } catch (...) {
        throw;
    }
    BSTArrayHeapAllocator_dtor(this);
}

// sub_14025f180  name: BGSDebris::TestHavokLayer  // src: FO4_PDB (order: between 14025eb30 and 14025f3f0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 186, here 185)
void BGSDebris::LoadDebrisModels() {
    SKD_FN(14025f180);
    // data is an intrusive list of BGSDebrisData*; walk it node by node
    Struct_14025f180_node* node = (Struct_14025f180_node*)&this->data;  // src: GUESS (medium)
    if (node) {
        do {
            if (node->debrisData) {
                // path string stored at offset 8 of the item
                char* modelPath = node->debrisData->unk08;  // src: GUESS (medium)
                if (modelPath) {
                    size_t pathLen = -1;  // src: GUESS (medium)
                    do { ++pathLen; } while (modelPath[pathLen]);
                    if (pathLen) {
                        NiRefObject* demanded = nullptr;  // src: GUESS (medium)
                        int demandFlags[3];  // src: GUESS (medium)
                        demandFlags[0] = 0;
                        demandFlags[1] = 3;
                        demandFlags[2] = 0x1010001;
                        // BSModelDB::Demand(path, &outModel, flags)
                        BSModelDB_Demand_c92c0(modelPath, &((char*)demanded), (long long)demandFlags);
                        BGSDebris_HasValidCollisionBody(demanded);
                        if (demanded) {
                            // drop our reference (refcount at +8); release when it was the last one
                            if (_InterlockedExchangeAdd((volatile long*)&demanded->_refCount, -1) == 1)
                                demanded->DeleteThis();
                        }
                    }
                }
            }
            node = node->next;
        } while (node);
    }
}
