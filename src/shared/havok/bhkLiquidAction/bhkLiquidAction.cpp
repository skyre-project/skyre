// bhkLiquidAction: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkLiquidAction.h
#include "types/hkpConstraintData.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/NiNode.h"
#include "types/NiAVObject.h"
#include "types/MemoryManager.h"
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include "types/bhkRefObject.h"
#include "types/hkpConstraintInstance.h"
#include "types/bhkLiquidAction.h"
#include <math.h>
#include "types/bhkSerializable.h"
#include "types/ScrapHeap.h"
#include <new>
#include "types/NiStream.h"
#include "types/bhkUnaryAction.h"
#include <windows.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_1410bdfe0_rec: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410bdfe0_rec {
    unsigned char _pad_0[0x30];
    float position;  // 30  src: GUESS (medium)
    unsigned char _pad_34[0xC];
    float normal;  // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410bdfe0_rec) == 0x44, "Struct_1410bdfe0_rec layout");
}

namespace {
// Struct_1410bdfe0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410bdfe0_unk00 {
    unsigned char _pad_0[0x58];
    unsigned char unk58[0x8];  // 58  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1410bdfe0_unk00) == 0x60, "Struct_1410bdfe0_unk00 layout");
}

namespace {
// Struct_1410bdfe0_DAT_1420d2510: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410bdfe0_DAT_1420d2510 {
    unsigned char _pad_0[0xC];
    unsigned int capacity;  // 0C  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    char* sentinel;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x8];
    char* entries;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410bdfe0_DAT_1420d2510) == 0x30, "Struct_1410bdfe0_DAT_1420d2510 layout");
}

namespace {
// Struct_1410bdfe0_referencedObject: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410bdfe0_referencedObject {
    unsigned char _pad_0[0x40];
    float appliedForce;  // 40  src: GUESS (low)
};
static_assert(sizeof(Struct_1410bdfe0_referencedObject) == 0x44, "Struct_1410bdfe0_referencedObject layout");
}

namespace {
// Struct_1410bdfe0_other: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410bdfe0_other {
    unsigned char _pad_0[0x4C];
    unsigned int layer;  // 4C  src: GUESS (low)
};
static_assert(sizeof(Struct_1410bdfe0_other) == 0x50, "Struct_1410bdfe0_other layout");
}

namespace {
// Struct_1410bdfe0_pts: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410bdfe0_pts {
    unsigned char _pad_0[0x4];
    unsigned short pointCount;  // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410bdfe0_pts) == 0x6, "Struct_1410bdfe0_pts layout");
}

namespace {
struct Struct_1410bdfe0_head;
struct Struct_1410bdfe0_nd;
struct Struct_1410bdfe0_oe;
}

namespace {
// Struct_1410bdfe0_head: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410bdfe0_head {
    Struct_1410bdfe0_nd* next;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410bdfe0_head) == 0x8, "Struct_1410bdfe0_head layout");
}

namespace {
struct Struct_1410bdfe0_oa;
}
namespace {
// Struct_1410bdfe0_nd_unk10: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1410bdfe0_nd::unk10; class not known)
struct Struct_1410bdfe0_nd_unk10 {
    unsigned char _pad_0[0x10];
    Struct_1410bdfe0_oa* unk10;  // 10
};
static_assert(sizeof(Struct_1410bdfe0_nd_unk10) == 0x18, "Struct_1410bdfe0_nd_unk10 layout");
}

namespace {
// Struct_1410bdfe0_nd: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410bdfe0_nd {
    Struct_1410bdfe0_nd* next;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    Struct_1410bdfe0_nd_unk10* neighbor;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1410bdfe0_nd) == 0x18, "Struct_1410bdfe0_nd layout");
}

namespace {
// Struct_1410bdfe0_oa: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410bdfe0_oa {
    unsigned char _pad_0[0x30];
    Struct_1410bdfe0_oe* entity;  // 30  src: GUESS (low)
};
static_assert(sizeof(Struct_1410bdfe0_oa) == 0x38, "Struct_1410bdfe0_oa layout");
}

namespace {
// Struct_1410bdfe0_oe: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410bdfe0_oe {
    unsigned char _pad_0[0x18];
    void* body;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410bdfe0_oe) == 0x20, "Struct_1410bdfe0_oe layout");
}

namespace {
// Struct_1410bdfe0_ring: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410bdfe0_ring {
    Struct_1410bdfe0_head* head;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410bdfe0_ring) == 0x8, "Struct_1410bdfe0_ring layout");
}

namespace {
// Struct_1410bdfe0_co: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410bdfe0_co {
    unsigned char _pad_0[0x10];
    void* body;  // 10  src: GUESS (low)
    unsigned char _pad_18[0x18];
    void* sceneObject;  // 30  src: GUESS (low)
};
static_assert(sizeof(Struct_1410bdfe0_co) == 0x38, "Struct_1410bdfe0_co layout");
}

namespace {
// Struct_1410bdfe0_e: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410bdfe0_e {
    unsigned long long key;           // 00  src: GUESS (medium)
    void* neighborRing;                        // 08  src: GUESS (low)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410bdfe0_e) == 0x18, "Struct_1410bdfe0_e layout");
}

namespace {
// Struct_1410bdfe0_data: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410bdfe0_data {
    Struct_1410bdfe0_unk00* unk00;  // 00
    unsigned char _pad_8[0x10];
    void* entryFlags;                        // 18  src: GUESS (low)
    int entryCount;                          // 20  src: GUESS (low)
    unsigned char _pad_24[0x1C];
    Struct_1410bdfe0_pts* pts;  // 40  src: GUESS (low)
};
static_assert(sizeof(Struct_1410bdfe0_data) == 0x48, "Struct_1410bdfe0_data layout");
}
extern "C" unsigned long long BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
extern "C" void bhkSerializable_Kill(void** self);  // 141082b90
extern "C" long long bhkUnaryAction_dtor_90bb0(void** self, long long a2);  // 141090bb0
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" __declspec(dllimport) int* _errno();
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo();
extern "C" char vtbl_141a90c20[];
extern "C" unsigned int DAT_1420d251c;
extern "C" unsigned int DAT_1420d2520;
extern "C" void* DAT_1420d2528;
extern "C" void* DAT_1420d2538;
extern "C" int DAT_143338a70;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" __declspec(thread) unsigned int core1_tlsAllocTag;
namespace {

struct ListNode {
    ListNode* next;
    ListNode* prev;
    void* value;
};

struct ListContainer {
    ListNode* head;
};

struct ScatterEntry {
    unsigned long long key;
    ListContainer* value;
    ScatterEntry* next;
};

struct BaseAction {
    void* vftable;
    ~BaseAction() noexcept(false) {
        bhkUnaryAction_dtor_90bb0(&vftable, 0);
    }
};

struct LiquidAction : BaseAction {
    unsigned long long pad08[3];
    unsigned long long key20;

    __forceinline void DtorBody() {
        vftable = vtbl_141a90c20;
        unsigned int* tlsSlot = &core1_tlsAllocTag;
        unsigned int oldTag = *tlsSlot;
        *tlsSlot = 0x31;

        unsigned long long k = key20;
        if (k) {
            unsigned int hash1;
            BSCRC32_CRC_8Bytes(&hash1, k);
            ScatterEntry* table = (ScatterEntry*)g_bhkLiquidAction_pScatterEntry_2;
            if (table) {
                ScatterEntry* entry = &table[hash1 & (g_bhkLiquidAction_int - 1)];
                if (entry->next) {
                    ScatterEntry* sentinel = (ScatterEntry*)g_bhkLiquidAction_pScatterEntry;
                    while (entry->key != k) {
                        entry = entry->next;
                        if (entry == sentinel)
                            goto done;
                    }
                    ListContainer* list = entry->value;
                    if (list) {
                        ListNode* head = list->head;
                        ListNode* curr = head ? head->next : nullptr;
                        ListNode* found = head;
                        if (curr != head) {
                            while (true) {
                                ListNode* cand = curr;
                                ListNode* prevFound = found;
                                if (found != head)
                                    break;
                                void** valPtr = &curr->value;
                                curr = curr->next;
                                found = cand;
                                if (*valPtr != (void*)this)
                                    found = prevFound;
                                if (curr == head)
                                    break;
                            }
                        }
                        if (found != head) {
                            found->prev->next = found->next;
                            found->next->prev = found->prev;
                            found->prev = nullptr;
                            found->next = nullptr;
                            if (MemoryManager_Instance_uiinitFence != 2)
                                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                            MemoryManager_Instance_cbuffer.Deallocate(found, false);
                            head = list->head;
                        }
                        if (!head || head->next == head) {
                            unsigned long long k2 = key20;
                            unsigned int hash2;
                            BSCRC32_CRC_8Bytes(&hash2, k2);
                            ScatterEntry* table2 = (ScatterEntry*)g_bhkLiquidAction_pScatterEntry_2;
                            if (table2) {
                                ScatterEntry* e = &table2[hash2 & (g_bhkLiquidAction_int - 1)];
                                if (e->next) {
                                    ScatterEntry* prev = nullptr;
                                    ScatterEntry* sentinel2 = (ScatterEntry*)g_bhkLiquidAction_pScatterEntry;
                                    while (e->key != k2) {
                                        prev = e;
                                        e = e->next;
                                        if (e == sentinel2)
                                            goto after_erase;
                                    }
                                    ScatterEntry* nextEntry = e->next;
                                    if (nextEntry == sentinel2) {
                                        if (prev)
                                            prev->next = sentinel2;
                                        e->next = nullptr;
                                    } else {
                                        e->next = nullptr;
                                        if (nextEntry) {
                                            *e = *nextEntry;
                                        } else {
                                            e->key = 0;
                                            e->value = nullptr;
                                            e->next = nullptr;
                                            *_errno() = 0x16;
                                            _invalid_parameter_noinfo();
                                        }
                                        nextEntry->next = nullptr;
                                    }
                                    ++g_bhkLiquidAction_dtor_bdad0_count;
                                }
                            }
                        after_erase:
                            ListNode* h = list->head;
                            if (h) {
                                ListNode* node = h->next;
                                if (node != h) {
                                    ListNode* nextNode;
                                    do {
                                        nextNode = node->next;
                                        if (MemoryManager_Instance_uiinitFence != 2)
                                            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                                        MemoryManager_Instance_cbuffer.Deallocate(node, false);
                                        node = nextNode;
                                        h = list->head;
                                    } while (nextNode != h);
                                }
                                h->prev = h;
                                list->head->next = list->head;
                                ListNode* delHead = list->head;
                                if (delHead) {
                                    if (MemoryManager_Instance_uiinitFence != 2)
                                        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                                    MemoryManager_Instance_cbuffer.Deallocate(delHead, false);
                                    list->head = nullptr;
                                }
                            }
                            operator_delete_sized(list, sizeof(ListContainer));
                        }
                    }
                }
            }
        }
    done:
        bhkSerializable_Kill(&vftable);
        --g_bhkLiquidAction_count;
        *tlsSlot = oldTag;
    }

    ~LiquidAction() noexcept(false) {
        DtorBody();
    }
};

}
extern "C" float DAT_14331c458[3];
extern "C" char DAT_1419ba670[];
extern "C" unsigned char DAT_143338a88;
extern "C" float DAT_1420d2540, DAT_1420d2544, DAT_1420d2548, DAT_1420d254c;
extern "C" char DAT_1420d2510[];
extern "C" float DAT_1420ced68[3];
extern "C" char* bhkNiCollisionObject_Getbhk(char* self);  // 1403fca90
extern "C" void* bhkLiquidAction_SetTargetObject(bhkLiquidAction* self, void* entity);  // 1410bddf0
extern "C" int hkpEntity_getNumConstraints(char* entity);  // 140b4b270
extern "C" char* GetIndexedEntryValue(char* entity, int i);  // 140b4b290
extern "C" void bhkRigidBody_SetLinearVelocity(char* body, __m128* v);  // 141058d70
extern "C" void bhkRigidBody_SetActive(bhkRefObject* body, unsigned char flag);  // 141058cd0
namespace {
static __forceinline bool AtZero(const float* point /* src: GUESS (medium) */) {
    return NiPoint3_ZERO[0] == point[0] && NiPoint3_ZERO[1] == point[1] && NiPoint3_ZERO[2] == point[2];
}
}
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void SpinLock_Acquire(void);  // 141082bf0
extern "C" void SpinLock_Release(void);  // 141082ca0
extern "C" void bhkUnaryAction_CopyMembers(bhkSerializable* a, bhkSerializable* b, void* c);  // 141090d30
extern "C" unsigned int DAT_14369a278;
namespace {
struct TagScope {
    int* slot;
    int old;
    TagScope(int* s, int v) : slot(s), old(*s) { *s = v; }
    ~TagScope() { *slot = old; }
};
}
typedef uint64_t u64;
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);  // 140cdd7e0
extern "C" long long bhkUnaryAction_CopyCinfo(bhkRefObject* obj /* src: GUESS (medium) */, void* block /* src: GUESS (medium) */);  // 141090fa0
namespace {
struct TagScope_1410be9e0 {
    unsigned old;
    __forceinline TagScope_1410be9e0(unsigned tag) : old(core1_tlsAllocTag) { core1_tlsAllocTag = tag; }
    __forceinline ~TagScope_1410be9e0() { core1_tlsAllocTag = old; }
};

struct Block20 {
    uint64_t f0;
    uint64_t f8;
    uint32_t f10;
    uint32_t f14;
    uint32_t f18;
    uint32_t f1c;

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, nullptr);
        return heap->Allocate(sz, 0x10);
    }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline Block20()
        : f0(0), f8(0), f10(0x459c4000), f14(0x41700000), f18(0x42800000), f1c(0x41700000) {}
};
}
typedef unsigned long long u64;
extern "C" __declspec(thread) unsigned g_allocTag;
namespace {
struct TagScope_1410beb10 {
    unsigned old;
    __forceinline TagScope_1410beb10() {
        old = g_allocTag;
        g_allocTag = 0x31;
    }
    __forceinline ~TagScope_1410beb10() { g_allocTag = old; }
};
}
extern "C" void* bhkUnaryAction_LoadBinary(bhkUnaryAction* self /* src: GUESS (high) */, NiStream* ctx /* src: GUESS (medium) */);  // 141090a30
extern "C" long long bhkUnaryAction_SaveBinary(bhkUnaryAction* self /* src: GUESS (medium) */, NiStream* stream /* src: GUESS (medium) */);  // 141090af0
namespace {
// Struct_1410bddf0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410bddf0_node {
    unsigned long long key;           // 00  src: GUESS (medium)
    void* bucket;                        // 08  src: GUESS (low)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410bddf0_node) == 0x18, "Struct_1410bddf0_node layout");
}
struct MemoryManager;
typedef unsigned long long QW;
extern "C" bool BSTScatterTable_Insert_beea0(void* table, void* key, void* slot, void* out);  // 1410beea0
extern "C" char DAT_1420d2518[];
namespace {
struct TagScope_1410bddf0 {
    int* slot;
    int old;
    TagScope_1410bddf0(int* s) : slot(s), old(*s) { *s = 0x31; }
    ~TagScope_1410bddf0() { *slot = old; }
};
}
namespace {
struct TagScope_1410be870 {
    int* slot;
    int old;
    TagScope_1410be870(int* s) : slot(s), old(*s) { *s = 0x31; }
    ~TagScope_1410be870() { *slot = old; }
};
}
namespace {
struct TagScope_1410bee10 {
    unsigned* slot;
    unsigned old;
    TagScope_1410bee10(unsigned* s) : slot(s), old(*s) { *s = 0x31; }
    ~TagScope_1410bee10() { *slot = old; }
};
}

// sub_1410bdad0  name: bhkLiquidAction::~bhkLiquidAction  // src: GUESS (confidence: medium) (non-deleting destructor body; resets vtable, unlinks and frees scatter-table list nodes, then calls )
// sub_1410bdad0: bhkLiquidAction::~bhkLiquidAction
void bhkLiquidAction::Destruct() {
    SKD_FN(1410bdad0);
    LiquidAction* self = (LiquidAction*)this;
    self->LiquidAction::~LiquidAction();
}

// sub_1410bdfe0  name: bhkLiquidAction::Update  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x32 of bhkAction; the LE vtable of the class has another number of slots; between two known ones equally many are open, and this is the function there)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1410bdfe0 -- (self, float dt). Body = self+0x10 (action) -> +0x30 (entity) -> +0x18 (bhk body); none -> clear
// +0x50 and return. Without a 3D (+0x20) the entity's NiAVObject is registered first (sub_1410bddf0). Position (game
// units = Havok * 69.99125) and linear velocity (entity +0x230). While no current point is stored (+0x38, compared
// with the zero point DAT_14331c458), the body's ball-and-socket constraints (type 0xb) to a body on layer 1 or 0xd
// with a contact normal below 0.5 z set it: point (+0x38), normal (+0x44), velocity zeroed. Force = projection of the
// current offset on that normal; velocity *= exp(-k * dt) (k = DAT_1420d2540 without, DAT_1420d2544 with a current),
// plus a buoyancy lift dt * 9.81 * DAT_1420d2548 when a current is stored or DAT_143338a88 is set (SetLinearVelocity).
// Neighbours in the same liquid (hash map DAT_1420d2510 by 3D, ring list) closer than 2 * radius (+0x28) push apart
// ((r - d) / (r * DAT_1420d254c), clamped to [-0.5, 1], * strength +0x2c, minus the normal part with a current). A
// decaying flow impulse (+0x30, *0.9 per call) along the 3D's rotated DAT_1420ced68 adds in. The sum (Havok units)
// is stored at action+0x40; a nonzero sum activates the body (sub_141058cd0(body, 1)). Clears +0x50.
void bhkLiquidAction::Update(float dt /* src: GUESS (medium) */) {
    SKD_FN(1410bdfe0);
    float fz = NiPoint3_ZERO[2];  // src: GUESS (medium)
    float fy = NiPoint3_ZERO[1];  // src: GUESS (medium)
    float fx = NiPoint3_ZERO[0];  // src: GUESS (medium)
    NiAVObject* act = (NiAVObject*)this->referencedObject;  // src: GUESS (medium)
    NiNode* ent = (NiNode*)(act ? (char*)act->parent : 0);  // src: GUESS (medium)
    if (!ent) {
        this->firstUpdate = 0;
        return;
    }
    bhkRefObject* body = (bhkRefObject*)ent->controllers;  // src: GUESS (medium)
    if (!body) {
        this->firstUpdate = 0;
        return;
    }
    if (!this->targetObject) {
        Struct_1410bdfe0_co* co = (Struct_1410bdfe0_co*)bhkNiCollisionObject_Getbhk((char*)body->referencedObject);  // src: GUESS (low)
        if (co && (co = (Struct_1410bdfe0_co*)co->body) && co->sceneObject)
            bhkLiquidAction_SetTargetObject(this, co->sceneObject);
    }
    alignas(16) char tmp[0x10];  // src: GUESS (low)
    const __m128* pos = (*(const __m128* (**)(char*, void*))(*(char**)body + 0x198))((char*)body, tmp);  // src: GUESS (medium)
    const float toGame = 69.99125f;  // src: GUESS (medium)
    char* rb = (char*)body->referencedObject;  // src: GUESS (medium)
    unsigned char lift = g_bhkLiquidAction_Update_flag;  // src: GUESS (low)
    bool cur = false;  // src: GUESS (medium)
    __m128 p = _mm_loadu_ps((const float*)pos);  // src: GUESS (medium)
    float px = p.m128_f32[0] * toGame;  // src: GUESS (medium)
    float py = p.m128_f32[1] * toGame;  // src: GUESS (medium)
    float pz = p.m128_f32[2] * toGame;  // src: GUESS (medium)
    alignas(16) __m128 vel = rb ? _mm_loadu_ps((const float*)(rb + 0x230)) : _mm_loadu_ps((const float*)kVec4_Zero_copy2);  // src: GUESS (medium)
    if (rb && hkpEntity_getNumConstraints(rb) && AtZero(&this->stickPoint.x)) {
        for (int i = 0; AtZero(&this->stickPoint.x) && i < hkpEntity_getNumConstraints(rb); ++i) {  // src: GUESS (high)
            hkpConstraintInstance* c = (hkpConstraintInstance*)GetIndexedEntryValue(rb, i);  // src: GUESS (medium)
            Struct_1410bdfe0_data* data = (Struct_1410bdfe0_data*)*(char**)&c->data;  // src: GUESS (low)
            if (((hkpConstraintData*)data)->getType() != 0xb)
                continue;
            Struct_1410bdfe0_other* other = (Struct_1410bdfe0_other*)*(char**)&c->entities[0];  // src: GUESS (low)
            unsigned layer;  // src: GUESS (low)
            if ((char*)other == rb && c->entities[1]) {
                layer = *(unsigned*)((char*)c->entities[1] + 0x4c);
            } else {
                if ((char*)c->entities[1] != rb || !other)
                    continue;
                layer = other->layer;
            }
            layer &= 0x7f;
            if (layer != 1 && layer != 0xd)
                continue;
            Struct_1410bdfe0_pts* pts = data->pts;  // src: GUESS (low)
            if (!(pts->pointCount > 0))
                continue;
            int k = data->entryCount - 1;  // src: GUESS (low)
            for (; k >= 0; --k)
                if (*(unsigned char*)((char*)data->entryFlags + k) == 0)
                    break;
            unsigned idx = *(unsigned char*)((char*)data->entryFlags + (unsigned short)k);  // src: GUESS (low)
            Struct_1410bdfe0_rec* rec = (Struct_1410bdfe0_rec*)((char*)pts + ((unsigned long long)idx << 5));  // src: GUESS (low)
            __m128 n = _mm_loadu_ps(&rec->normal);  // src: GUESS (medium)
            __m128 q = _mm_loadu_ps(&rec->position);  // src: GUESS (medium)
            if (!(n.m128_f32[2] < 0.5f))
                continue;
            this->stickPoint.y = q.m128_f32[1] * toGame;
            this->stickPoint.x = q.m128_f32[0] * toGame;
            this->stickPoint.z = q.m128_f32[2] * toGame;
            this->stickNormal.x = n.m128_f32[0];
            this->stickNormal.z = n.m128_f32[2];
            this->stickNormal.y = n.m128_f32[1];
            vel = _mm_setzero_ps();
        }
    }
    float k;  // src: GUESS (medium)
    if (AtZero(&this->stickPoint.x)) {
        k = g_bhkLiquidAction_Update_float;
    } else {
        float dx = this->stickPoint.x - px;  // src: GUESS (medium)
        float dy = this->stickPoint.y - py;  // src: GUESS (medium)
        float dz = this->stickPoint.z - pz;  // src: GUESS (medium)
        lift = 1;
        cur = true;
        if ((dy * dy + dx * dx) + dz * dz > 0.0f) {
            float nx = this->stickNormal.x, ny = this->stickNormal.y, nz = this->stickNormal.z;  // src: GUESS (medium)
            float pr = (dy * ny + dx * nx) + dz * nz;  // src: GUESS (medium)
            fx = fx + nx * pr;
            fy = fy + ny * pr;
            fz = fz + nz * pr;
        }
        k = g_bhkLiquidAction_Update_float_2;
    }
    vel = _mm_mul_ps(vel, _mm_set1_ps(expf(-(k * dt))));
    if (lift)
        vel = _mm_add_ps(vel, _mm_set_ps(0.0f, dt * 9.81f * g_bhkLiquidAction_Update_float_3, 0.0f, 0.0f));
    bhkRigidBody_SetLinearVelocity((char*)body, &vel);
    {
        unsigned long long key = (unsigned long long)this->targetObject;  // src: GUESS (low)
        unsigned hash;  // src: GUESS (low)
        BSCRC32_CRC_8Bytes(&hash, key);
        char* ents = ((Struct_1410bdfe0_DAT_1420d2510*)g_bhkLiquidAction_Update_data)->entries;  // src: GUESS (low)
        if (ents) {
            Struct_1410bdfe0_e* e = (Struct_1410bdfe0_e*)(ents + (unsigned long long)((((Struct_1410bdfe0_DAT_1420d2510*)g_bhkLiquidAction_Update_data)->capacity - 1) & hash) * 0x18);  // src: GUESS (low)
            if (e->next) {
                for (;;) {
                    if (e->key == key)
                        break;
                    e = (Struct_1410bdfe0_e*)e->next;
                    if ((char*)e == ((Struct_1410bdfe0_DAT_1420d2510*)g_bhkLiquidAction_Update_data)->sentinel) {
                        e = 0;
                        break;
                    }
                }
                Struct_1410bdfe0_ring* ring = (Struct_1410bdfe0_ring*)(e ? (char**)e->neighborRing : 0);  // src: GUESS (low)
                Struct_1410bdfe0_head* head = (Struct_1410bdfe0_head*)(ring ? (char*)ring->head : 0);  // src: GUESS (low)
                if (head && (char*)head->next != (char*)head) {
                    for (Struct_1410bdfe0_nd* nd = head->next; (char*)nd != (char*)ring->head; nd = nd->next) {  // src: GUESS (low)
                        Struct_1410bdfe0_oa* oa = nd->neighbor->unk10;  // src: GUESS (low)
                        Struct_1410bdfe0_oe* oe = (Struct_1410bdfe0_oe*)(oa ? (char*)oa->entity : 0);  // src: GUESS (low)
                        char* ob = oe ? (char*)oe->body : 0;  // src: GUESS (low)
                        alignas(16) char posBuf[0x10];  // src: GUESS (low)
                        __m128 o = _mm_loadu_ps((const float*)(*(const __m128* (**)(char*, void*))(*(char**)ob + 0x198))(ob, posBuf));  // src: GUESS (medium)
                        float ddy = py - o.m128_f32[1] * toGame;  // src: GUESS (medium)
                        float ddx = px - o.m128_f32[0] * toGame;  // src: GUESS (medium)
                        float ddz = pz - o.m128_f32[2] * toGame;  // src: GUESS (medium)
                        float d = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss((ddy * ddy + ddx * ddx) + ddz * ddz)));  // src: GUESS (medium)
                        if (!(d > 1e-06f))
                            continue;
                        float inv = 1.0f / d;  // src: GUESS (medium)
                        float nx = inv * ddx, ny = inv * ddy, nz = inv * ddz;  // src: GUESS (medium)
                        if (!(d > 0.0f))
                            continue;
                        float r = *(float*)&this->neighborDistance;  // src: GUESS (medium)
                        if (!(d < r + r))
                            continue;
                        float f = (r - d) / (r * g_bhkLiquidAction_Update_float_4);  // src: GUESS (medium)
                        f = (f < 1.0f) ? f : 1.0f;
                        f = (f > -0.5f) ? f : -0.5f;
                        f = f * (*(float*)&this->neighborStrength);
                        float gx = f * nx, gy = f * ny, gz = f * nz;  // src: GUESS (medium)
                        if (cur) {
                            float cnx = this->stickNormal.x, cny = this->stickNormal.y, cnz = this->stickNormal.z;  // src: GUESS (medium)
                            float pr = (cnx * gx + cny * gy) + cnz * gz;  // src: GUESS (medium)
                            gx = gx - pr * cnx;
                            gy = gy - pr * cny;
                            gz = gz - pr * cnz;
                        }
                        fx = fx + gx;
                        fy = fy + gy;
                        fz = fz + gz;
                    }
                }
            }
        }
    }
    char* o3d = (char*)this->targetObject;  // src: GUESS (medium)
    if (o3d) {
        float t = *(float*)&this->initialStickForce;  // src: GUESS (medium)
        float nt = -t;  // src: GUESS (medium)
        *(float*)&this->initialStickForce = t * 0.9f;
        float vx = nt * g_BSCubeMapCamera_SetFace_float_6[0];  // src: GUESS (medium)
        float vy = nt * g_BSCubeMapCamera_SetFace_float_6[1];  // src: GUESS (medium)
        float vz = nt * g_BSCubeMapCamera_SetFace_float_6[2];  // src: GUESS (medium)
        const float* m = (const float*)(o3d + 0x7c);  // src: GUESS (medium)
        fx = fx + ((vy * m[1] + vx * m[0]) + vz * m[2]);
        fz = fz + ((vy * m[7] + vx * m[6]) + vz * m[8]);
        fy = fy + ((vy * m[4] + vx * m[3]) + vz * m[5]);
    }
    {
        const float h = 0.0142875f;  // src: GUESS (low)
        _mm_storeu_ps(&((Struct_1410bdfe0_referencedObject*)this->referencedObject)->appliedForce, _mm_set_ps(0.0f, fz * h, fy * h, fx * h));
    }
    if (!(fx == NiPoint3_ZERO[0] && fy == NiPoint3_ZERO[1] && fz == NiPoint3_ZERO[2]))
        bhkRigidBody_SetActive(body, 1);
    this->firstUpdate = 0;
}

// sub_1410be910  name: bhkLiquidAction::CreateClone  // src: LE_MAP (by vtable slot, confidence: high: slot 0x17 of NiObject; 214 of 214 other sourced functions in this slot have the name)
// sub_1410be910: TLS-tagged scope around MM alloc (0x58), construct via sub_1410bf080, then sub_141090d30 call
void* bhkLiquidAction::Clone(void* data /* src: GUESS (low) */) {
    SKD_FN(1410be910);
    ModuleTlsBlock** tls = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium)
    int* tagSlot = (int*)&tls[g_tls_index]->memContext;  // per-thread tag slot, scoped below (src: GUESS (low))
    TagScope guard(tagSlot, 0x31);  // src: GUESS (low)
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    bhkLiquidAction* mem = (bhkLiquidAction*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x58, 0, 0);  // raw allocation, 0x58 bytes (src: GUESS (low))
    bhkLiquidAction* result;  // src: GUESS (medium)
    if (mem)
        result = mem->Construct();  // src: GUESS (low)
    else
        result = 0;
    SpinLock_Acquire();
    bhkUnaryAction_CopyMembers(this, result, data);
    SpinLock_Release();
    return result;
}

// sub_1410be9e0  name: bhkLiquidAction::CreateCinfo  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x2f of bhkSerializable; the LE vtable of the class has another number of slots; between two known ones equally many are open, and this is the function there)
// sub_1410be9e0: lazy-allocate and populate 0x20-byte param block at self+0x18
bhkSerializable* bhkLiquidAction::GetOrCreateSerializable(bool* outWasEmpty /* src: GUESS (medium) */) {
    SKD_FN(1410be9e0);
    TagScope_1410be9e0 tag(0x31);
    bhkSerializable* existing = this->serializable;  // src: GUESS (medium)
    *outWasEmpty = (existing == nullptr);
    if (!existing) {
        Block20* newBlock = new Block20();  // src: GUESS (medium)
        *(Block20**)&this->serializable = newBlock;
        if (this->referencedObject != nullptr) {
            bhkUnaryAction_CopyCinfo(this, newBlock);
            newBlock->f10 = this->initialStickForce;
            newBlock->f14 = this->stickStrength;
            newBlock->f18 = this->neighborDistance;
            newBlock->f1c = this->neighborStrength;
        }
    }
    return this->serializable;
}

namespace {
// sets the thread's allocation tag for a scope
struct AllocTagScope1410beb10 {
    unsigned int previous;
    explicit AllocTagScope1410beb10(unsigned int tag) : previous(core1_tlsAllocTag) { core1_tlsAllocTag = tag; }
    ~AllocTagScope1410beb10() { core1_tlsAllocTag = previous; }
};
}

// sub_1410beb10  name: bhkLiquidAction::KillCinfo  // src: LE_MAP (by vtable slot, confidence: high: slot 0x2b of bhkSerializable; 4 of 4 other sourced functions in this slot have the name)
// sub_1410beb10: cloned from sub_1410c0570 (same instruction shape; address references re-pointed by shapeclone.py)
// Under alloc-tag 0x31 scope: if flag set, free the object at +0x18 via the MemoryManager heap and clear it.
// body: MUDCRAB (leaves/ScopedScrapFree.cpp)
void bhkLiquidAction::KillCinfo(bool doFree /* src: GUESS (high) */) {
    SKD_FN(1410beb10);
    AllocTagScope1410beb10 tag(0x31);
    if (doFree) {
        void* serializable = this->serializable;
        if (serializable) {
            if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
            MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, 0)->Deallocate((unsigned long long)serializable);
            this->serializable = nullptr;
        }
    }
}

// sub_1410becd0  name: bhkLiquidAction::LoadBinary  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x18 of NiObject; 196 of 201 other sourced functions in this slot have the name)
// Reads the object from a file and turns its four float settings around if the file has the other byte order.
// body: MUDCRAB (unmapped/support/Obj10becd0.cpp)
unsigned int* bhkLiquidAction::LoadBinary_1410becd0(NiStream* ctx /* src: GUESS (low) */) {
    SKD_FN(1410becd0);
    struct LiquidSettings {
        unsigned int unk00[4];          // 00
        unsigned int values[4];         // 10  floats: stick force, stick strength, neighbor distance, neighbor strength  src: COMMUNITY (nif.xml)
    };

    NiStream* stream = ctx;
    void* unused = bhkUnaryAction_LoadBinary(this, stream);
    if (stream->sourceIsLittleEndian == 1)
        return (unsigned int*)unused;
    bool isNull;
    LiquidSettings* settings = (LiquidSettings*)CreateCinfo(&isNull);
    settings->values[0] = _byteswap_ulong(settings->values[0]);
    settings->values[1] = _byteswap_ulong(settings->values[1]);
    settings->values[2] = _byteswap_ulong(settings->values[2]);
    settings->values[3] = _byteswap_ulong(settings->values[3]);
    return settings->unk00;
}

// sub_1410bed30  name: bhkLiquidAction::SaveBinary  // src: FNV_XBOX_PDB (vtable slot 0x1b of bhkLiquidAction, by order between named slots)
// sub_1410bed30: virtual fetch at vtbl+0x178, conditional bswap of 4 dwords, call sub_141090af0, bswap again.
// body: MUDCRAB (unmapped/support/Obj10bed30.cpp)
void bhkLiquidAction::SaveBinary_1410bed30(NiStream* stream /* src: GUESS (medium) */) {
    SKD_FN(1410bed30);
    char flag;  // src: GUESS (low)  -- out-param for the virtual fetch
    unsigned int* fields = (unsigned int*)this->CreateCinfo((bool*)&flag);  // src: GUESS (medium)
    // Byte-swap only when the stream is not in the native-endian mode (flag at +0x20C == 1).
    if (stream->saveLittleEndian != 1) {
        fields[4] = _byteswap_ulong(fields[4]);
        fields[5] = _byteswap_ulong(fields[5]);
        fields[6] = _byteswap_ulong(fields[6]);
        fields[7] = _byteswap_ulong(fields[7]);
    }
    bhkUnaryAction_SaveBinary(this, stream);  // src: GUESS (medium)
    if (stream->saveLittleEndian != 1) {
        fields[4] = _byteswap_ulong(fields[4]);
        fields[5] = _byteswap_ulong(fields[5]);
        fields[6] = _byteswap_ulong(fields[6]);
        fields[7] = _byteswap_ulong(fields[7]);
    }
}

// sub_1410bf2a0  name: bhkLiquidAction::~bhkLiquidAction  // src: FNV_XBOX_PDB (vtable slot 0x0 of bhkLiquidAction, by order between named slots)
// sub_1410bf2a0: call sub_1410bdad0(self); if (flag & 1) sub_1415a743c(self, 0x58); return self.
bhkLiquidAction* bhkLiquidAction::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(1410bf2a0);
    this->Destruct();
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_1410bddf0  name: bhkLiquidAction::SetTargetObject  // src: LE_MAP (?SetTargetObject@bhkLiquidAction@@QAEXPAVNiAVObject@@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.2, gap 3.8)
// Hash-bucket lookup/insert for key a2 into table DAT_1420d2518; tags module TLS word 0x768 with 0x31 for the call.
unsigned long long* bhkLiquidAction::SetTargetObject(unsigned long long key /* src: GUESS (medium) */) {
    SKD_FN(1410bddf0);
    char** tlsBase = (char**)__readgsqword(0x58);  // src: GUESS (low)
    int* tagSlot = (int*)(tlsBase[g_tls_index] + 0x768);  // src: GUESS (medium)
    TagScope_1410bddf0 tag(tagSlot);  // restores the previous tag word on every return path
    QW* ret = (QW*)tlsBase;  // src: GUESS (medium)
    unsigned long long keyBuf[5];  // src: GUESS (medium)
    u64* hashOut = 0;  // src: GUESS (medium)
    QW** bucket = 0;  // src: GUESS (medium)
    QW** slotRef = 0;  // src: GUESS (low)
    Struct_1410bddf0_node* node = 0;  // src: GUESS (medium)
    u64* alloc = 0;  // src: GUESS (medium)

    if (!key) return ret;  // null key: nothing to register
    *(unsigned long long*)&this->targetObject = key;
    ((unsigned long long (*)(void* out, unsigned long long key))BSCRC32_CRC_8Bytes)(&hashOut, key);
    if (g_bhkLiquidAction_pScatterEntry_2) {
        node = &((Struct_1410bddf0_node*)g_bhkLiquidAction_pScatterEntry_2)[((unsigned long long)(g_bhkLiquidAction_int - 1) & (unsigned long long)*(unsigned*)&hashOut)];
        if (node->next) {
            while (node->key != key) {
                node = (Struct_1410bddf0_node*)node->next;
                if ((void*)node == g_bhkLiquidAction_pScatterEntry) goto miss;
            }
            bucket = (QW**)node->bucket;
            if (bucket) goto l14;
        }
    }
miss:
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    alloc = (u64*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 8, 0, 0);
    bucket = (QW**)alloc;
    hashOut = alloc;
    if (alloc) (*alloc) = 0;
    slotRef = bucket;
    keyBuf[0] = (unsigned long long)this->targetObject;
    ret = (QW*)BSTScatterTable_Insert_beea0(g_bhkLiquidAction_SetTargetObject_data, keyBuf, &slotRef, &hashOut);  // src: GUESS (low)
    if (!bucket) return ret;
l14:
    if (*bucket) goto l20;
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    ret = (QW*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x18, 0, 0);  // src: GUESS (low)
    *bucket = ret;
    if (ret) {
        *ret = (QW)ret;
        ret = *bucket;
        (*bucket)[1] = (QW)*bucket;
    }
    if (!*bucket) return ret;
l20:
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    ret = (QW*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x18, 0, 0);  // src: GUESS (low)
    if (ret) {
        ret[2] = (QW)this;
        ret[1] = (QW)*bucket;
        ret[0] = (*bucket)[0];
        ((QW*)(*bucket)[0])[1] = (QW)ret;
        (*bucket)[0] = (QW)ret;
    }
    return ret;  // src: GUESS (low)
}

// sub_1410be870  name: bhkLiquidAction::Create  // src: GUESS (confidence: medium) (allocates 0x58 bytes via MemoryManager, then runs the bhkLiquidAction constructor on the block)
// sub_1410be870: sets TLS tag 0x31, allocates 0x58 bytes via the MM singleton (lazy-init guarded), runs sub_1410bf080 on the result, restores the tag.
// static
bhkLiquidAction* bhkLiquidAction::Create_1410be870() {
    SKD_FN(1410be870);
    TagScope_1410be870 tag((int*)((char*)((char**)__readgsqword(0x58))[(*(unsigned*)&g_tls_index)] + 0x768));  // src: GUESS (medium) RAII guard for the TLS tag
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    bhkLiquidAction* block = (bhkLiquidAction*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x58ULL, 0, false);  // src: GUESS (medium) 0x58-byte allocation
    if (block)
        block = block->Construct();  // src: GUESS (low)
    return block;  // src: GUESS (low)
}

// sub_1410bee10  name: bhkLiquidAction::Create  // src: GUESS (confidence: medium) (allocates 0x58 bytes via MM singleton then calls the bhkLiquidAction constructor, returning the new )
// sub_1410bee10: TLS-tagged allocate of 0x58 bytes via MM singleton, then ctor sub_1410bf080 if non-null.
// static
bhkLiquidAction* bhkLiquidAction::Create_1410bee10() {
    SKD_FN(1410bee10);
    // Per-thread block; the 0x768 slot is tagged for the duration of the allocation.
    ModuleTlsBlock* base = (ModuleTlsBlock*)*(void**)((char*)__readgsqword(0x58) + (unsigned long long)g_tls_index * 8);  // src: GUESS (medium)
    TagScope_1410bee10 tagScope((unsigned*)&base->memContext);  // src: GUESS (medium)
    // One-time init of the MM singleton, guarded by the DAT_14369ac98 state word.
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    bhkLiquidAction* allocation = (bhkLiquidAction*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x58, 0, 0);  // src: GUESS (medium)
    if (allocation)
        allocation = allocation->Construct();  // src: GUESS (low)
    return allocation;  // src: GUESS (low)
}
