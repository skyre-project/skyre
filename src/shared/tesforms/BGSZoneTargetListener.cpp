// BGSZoneTargetListener: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSZoneTargetListener.h
#include "polymorphic_object.h"
#include "types/Struct_14068a450.h"
#include "types/MemoryManager.h"
#include "types/BGSZoneTargetListener.h"
#include <windows.h>
#include "types/TargetEntry.h"
#include "types/ZoneEntry.h"
#include "types/TESTrapListener.h"
#include "types/Struct_1403f7290.h"
#include "types/NiRefObject.h"
#include "types/NiAVObject.h"
#include <intrin.h>
#include <stddef.h>
#include <new>
#include "types/CollidableRefRecord.h"
#include "types/Struct_1403f7720.h"
#include "types/Struct_1403f7620.h"
#include "types/ZoneTargetListEntry.h"
#include "skd_ints.h"

namespace {
// Struct_1403f7a90_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403f7a90_entry {
    void* vtbl;                        // 00  src: GUESS (medium)
    int unk08;                          // 08
    unsigned char _pad_C[0x4];
    unsigned long long next;           // 10  src: GUESS (low)
    void* collidable;                        // 18  src: GUESS (low)
    int handle;                          // 20  src: GUESS (medium)
    unsigned char _pad_24[0xC];
    unsigned long long unk30;           // 30
    unsigned long long unk38;           // 38
    unsigned long long unk40;           // 40
    unsigned long long unk48;           // 48
    int unk50;                          // 50
    unsigned char _pad_54[0x4];
};
static_assert(sizeof(Struct_1403f7a90_entry) == 0x58, "Struct_1403f7a90_entry layout");
}

namespace {
// Struct_1403f7090_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403f7090_node {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    void* next;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1403f7090_node) == 0x18, "Struct_1403f7090_node layout");
}
extern "C" char DAT_141863f08[];
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" char DAT_141863ec8[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" char DAT_141863ee8[];
namespace {
// Struct_1403f7290_v33: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403f7290_v33 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1403f7290_v33) == 0x28, "Struct_1403f7290_v33 layout");
}
namespace {
// Struct_1403f7290_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403f7290_unk00 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1403f7290_unk00) == 0x18, "Struct_1403f7290_unk00 layout");
}
namespace {
struct Struct_1403f7290_v32;
}
namespace {
// Struct_1403f7290_v30: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403f7290_v30 {
    unsigned char _pad_0[0x18];
    Struct_1403f7290_v32* unk18;  // 18
    unsigned char _pad_20[0x210];
    unsigned char centerOffset[0x8];  // 230  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1403f7290_v30) == 0x238, "Struct_1403f7290_v30 layout");
}
namespace {
// Struct_1403f7290_v35: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403f7290_v35 {
    unsigned char _pad_0[0x20];
    unsigned int materialId;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_1403f7290_v35) == 0x24, "Struct_1403f7290_v35 layout");
}
namespace {
// Struct_1403f7290_v32: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403f7290_v32 {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_1403f7290_v32) == 0x18, "Struct_1403f7290_v32 layout");
}
namespace {
// Struct_1403f7290_obj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403f7290_obj {
    unsigned char _pad_0[0x20];
    signed char ownerOffset;  // 20  src: GUESS (medium)
    unsigned char _pad_21[0x7];
    unsigned char broadPhaseType;  // 28  src: GUESS (low)
    unsigned char _pad_29[0x7];
};
static_assert(sizeof(Struct_1403f7290_obj) == 0x30, "Struct_1403f7290_obj layout");
}
namespace {
// Struct_1403f7290_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403f7290_entry {
    Struct_1403f7290_unk00* vtbl;      // 00  src: GUESS (medium)
    unsigned int flags;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* next;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    unsigned int targetHandle;  // 20  src: GUESS (medium)
    unsigned char _pad_24[0xC];
    float contactPoint;  // 30  src: GUESS (medium)
    unsigned char _pad_34[0xC];
    float centerOffset;  // 40  src: GUESS (low)
    unsigned char _pad_44[0xC];
    unsigned int materialId;  // 50  src: GUESS (low)
    unsigned char _pad_54[0x4];
};
static_assert(sizeof(Struct_1403f7290_entry) == 0x58, "Struct_1403f7290_entry layout");
}
namespace {
// Struct_1403f7290_v23: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403f7290_v23 {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    void* unk10;                        // 10
    Struct_1403f7290_obj* collidable;        // 18  src: GUESS (medium)
    unsigned char _pad_20[0x8];
    Struct_1403f7290_entry* next;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403f7290_v23) == 0x30, "Struct_1403f7290_v23 layout");
}
extern "C" NiAVObject* TESHavokUtilities_FindCollidableObject(char* p);  // 1402236d0
extern "C" void* TESObjectREFR_FindReferenceFor3D(void* node);  // 1402eece0
extern "C" unsigned* TESObjectREFR_GetHandle_f60c0(char* src, unsigned* out);  // 1402f60c0
extern "C" long long BSPrecisionTimer_GetTimer();  // 140ce43d0
extern "C" void* vtbl_141863f28[];
extern "C" unsigned int DAT_14219e55c;
namespace {

struct RefGuard {
    char* p;
    __forceinline RefGuard(void* raw) {
        char* r = (char*)TESObjectREFR_FindReferenceFor3D(raw);
        p = r;
        if (r)
            _InterlockedIncrement((volatile long*)(r + 0x28));
    }
    __forceinline ~RefGuard() {
        char* r = p;
        if (r) {
            char* base = r + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)(base + 8), -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)base)->DeleteThis();
            }
        }
    }
};

struct alignas(16) TrapTargetEntry {
    void* vftable;
    unsigned int flags;
    unsigned int pad0C;
    void* next;
    char* colObj;
    unsigned int handle;
    unsigned int pad24;
    unsigned long long pad28;
    __m128 vec30;
    __m128 vec40;
    unsigned int val50;
    unsigned int pad54[3];
    long long time60;
    long long pad68;

    static void* operator new(size_t sz) {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0x10, true);
    }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline TrapTargetEntry(unsigned int h, char* col)
        : flags(0),
          next(nullptr),
          colObj(col),
          handle(h),
          vec30(_mm_setzero_ps()),
          vec40(_mm_setzero_ps()),
          val50(0) {
        vftable = vtbl_141863f28;
        time60 = BSPrecisionTimer_GetTimer();
        time60 = BSPrecisionTimer_GetTimer();
    }
};

}
// sub_1403f71f0: destroy-and-free each node in the list at self+8, then clear the head pointer.
namespace {
// Struct_1403f71f0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403f71f0_node {
    char* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    char* next;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1403f71f0_node) == 0x18, "Struct_1403f71f0_node layout");
}
extern "C" void BGSZoneTargetListener_RemoveTargetFromZone_f7720(TESTrapListener* self, void* node, int* val);
// ZoneTargetListEntry in sub_1403f76c0: the class is taken from the objects it is assigned from or passed to; src: GUESS (confidence: medium)
namespace {
// Struct_1403f7670_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403f7670_unk00 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1403f7670_unk00) == 0x10, "Struct_1403f7670_unk00 layout");
}
namespace {
// Struct_1403f7670_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403f7670_node {
    unsigned char _pad_0[0x10];
    void* next;                        // 10  src: GUESS (medium)
    long long key;                    // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403f7670_node) == 0x20, "Struct_1403f7670_node layout");
}
namespace {
// Struct_1403f7670_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of BGSZoneTargetListener at the same offsets
struct Struct_1403f7670_self {
    Struct_1403f7670_unk00* unk00;      // 00
    void* zones;                        // 08
};
static_assert(sizeof(Struct_1403f7670_self) == 0x10, "Struct_1403f7670_self layout");
}
namespace {
// Struct_1403f7720_ownerNextNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403f7720_ownerNextNode {
    unsigned char _pad_0[0x10];
    char* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403f7720_ownerNextNode) == 0x18, "Struct_1403f7720_ownerNextNode layout");
}
namespace {
// Struct_1403f7720_child: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403f7720_child {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    void* ownerListHead;  // 10  src: GUESS (low)
    unsigned char _pad_18[0x10];
    void* targetList;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403f7720_child) == 0x30, "Struct_1403f7720_child layout");
}
namespace {
// Struct_1403f7720_matchEntry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403f7720_matchEntry {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    void* next;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    unsigned int handle;  // 20  src: GUESS (low)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_1403f7720_matchEntry) == 0x28, "Struct_1403f7720_matchEntry layout");
}

// sub_1403f7090  name: BGSZoneTargetListener::~BGSZoneTargetListener  // src: FO4_PDB (BGSZoneTargetListener::~BGSZoneTargetListener, Diaphora partial match (Mnemonics and names, ratio 0.923), agrees with candidate rank 1)
// sub_1403f7090: set BGSZoneTargetListener vtable, destroy linked node list at +8 (slot0 dtor, arg 1), clear head.
void** BGSZoneTargetListener::Destruct() {
    SKD_FN(1403f7090);
    void** result = (void**)BGSZoneTargetListener_vftable;  // src: GUESS (low) (returned value, last dtor result)
    (*(void**)this) = BGSZoneTargetListener_vftable;
    Struct_1403f7090_node* node = (Struct_1403f7090_node*)this->zones;  // src: GUESS (medium) (head of node list at +8)
    if (node) {
        Struct_1403f7090_node* next;  // src: GUESS (medium) (next node at +0x10)
        do {
            next = (Struct_1403f7090_node*)node->next;
            result = (void**)(void*)((PolymorphicObject*)node)->DeletingDtor(1);
            node = next;
        } while (next);
    }
    this->zones = 0;
    return result;
}

// sub_1403f7890  name: BGSZoneTargetListener::`scalar deleting destructor'  // src: LE_MAP (??_GBGSZoneTargetListener@@UAEPAXI@Z, matched by vtable slot 0x0 of BGSZoneTargetListener)
// BGSZoneTargetListener scalar deleting dtor: unlink/delete list nodes, optional free(this,0x10).
BGSZoneTargetListener* BGSZoneTargetListener::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1403f7890);
    (*(void**)this) = BGSZoneTargetListener_vftable;
    Struct_1403f7090_node* node = (Struct_1403f7090_node*)this->zones;  // src: GUESS (medium) (head of the owned node list)
    if (node) {
        do {
            Struct_1403f7090_node* next = (Struct_1403f7090_node*)node->next;  // src: GUESS (medium) (list link at +0x10)
            ((PolymorphicObject*)node)->DeletingDtor(1);
            node = next;
        } while (node);
    }
    this->zones = 0;
    if (flags & 1)
        operator_delete_sized(this, 0x10);
    return this;
}

// sub_1403f7a90  name: BGSZoneTargetListener::CreateTargetEntry  // src: LE_MAP (?CreateTargetEntry@BGSZoneTargetListener@@UAEPAVTargetEntry@@V?$BSPointerHandle@VTESObjectREFR@@V?$BSUntypedPointerHandle@$0BA@$09@@@@PBVhkpCollidable@@@Z, matched by vtable slot 0x2 of BGSZoneTargetListener +1 more)
// Allocates and initializes a 0x60-byte TargetEntry from the MM singleton; returns null on failure.
TargetEntry* BGSZoneTargetListener::CreateTargetEntry(int* srcId /* src: GUESS (low) */, void* data /* src: GUESS (low) */, bool a4 /* src: GUESS (low) */) {
    SKD_FN(1403f7a90);
    // one-time MM singleton init guard
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Struct_1403f7a90_entry* entry = (Struct_1403f7a90_entry*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x60, 0x10, true);  // src: GUESS (medium)
    if (!entry)
        return 0;
    entry->handle = *srcId;
    entry->collidable = data;
    entry->unk08 = 0;
    entry->next = 0;
    entry->unk50 = 0;
    entry->vtbl = TargetEntry_vftable;
    entry->unk30 = 0;
    entry->unk38 = 0;
    entry->unk40 = 0;
    entry->unk48 = 0;
    return (TargetEntry*)(entry);  // src: GUESS (low)
}

// sub_1403f7b30  name: BGSZoneTargetListener::CreateZoneEntry  // src: LE_MAP (?CreateZoneEntry@BGSZoneTargetListener@@UAEPAVZoneEntry@@V?$BSPointerHandle@VTESObjectREFR@@V?$BSUntypedPointerHandle@$0BA@$09@@@@PBVhkpCollidable@@@Z, matched by vtable slot 0x1 of BGSZoneTargetListener)
// Lazy-init MM singleton, allocate 0x30-byte ZoneEntry, init fields and vftable; returns null on alloc failure.
ZoneEntry* BGSZoneTargetListener::CreateZoneEntry(int* priority /* src: GUESS (medium) */, Struct_14068a450* owner /* src: GUESS (low) */) {
    SKD_FN(1403f7b30);
    ZoneEntry* entry;  // src: GUESS (high)
    // one-time init of the MM singleton before first allocation
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    entry = (ZoneEntry*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x30, 0, false);  // src: GUESS (low)
    if (!entry)
        return 0;
    // ZoneEntry is not in the header yet, so fields are written by raw offset
    (*(int*)&entry->refHandle) = *priority;
    (*(int*)&entry->unk08) = 0;
    (*(unsigned long long*)&entry->unk10) = 0;
    (*(unsigned long long*)&entry->targets) = 0;
    entry->collidable = owner;
    (*(void**)entry) = ZoneEntry_vftable;
    return (ZoneEntry*)(entry);  // src: GUESS (low)
}

// sub_1403f7290  name: BGSZoneTargetListener::AddZoneTargetPair  // src: LE_MAP (?AddZoneTargetPair@BGSZoneTargetListener@@QAEPAVZoneEntry@@ABUhkpRootCdPoint@@V?$BSPointerHandle@VTESObjectREFR@@V?$BSUntypedPointerHandle@$0BA@$09@@@@1I_N@Z, LE matcher callgraph_seq candidate, its LE name = the FO4 name (name key); FO4 side agrees: FO4 candidate rank 3)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1403f7290: registers or updates a TrapTargetEntry on a target/attacker pair
void* BGSZoneTargetListener::AddZoneTargetPair(Struct_1403f7290* collisionPoint /* src: GUESS (medium) */, unsigned int* attackerHandle /* src: GUESS (medium) */, unsigned int* targetHandle /* src: GUESS (medium) */, unsigned int flags /* src: GUESS (medium) */, bool a6) {
    SKD_FN(1403f7290);
    TESTrapListener* listener = (TESTrapListener*)this;
    NiAVObject* firstObject = TESHavokUtilities_FindCollidableObject((char*)collisionPoint->collidableA);
    NiAVObject* secondObject = TESHavokUtilities_FindCollidableObject((char*)collisionPoint->collidableB);

    RefGuard firstGuard((void*)firstObject);
    RefGuard secondGuard((void*)secondObject);

    unsigned int h1_out;
    unsigned int h2_out;
    unsigned int firstHandle;
    unsigned int secondHandle;

    if (firstGuard.p) {
        firstHandle = *TESObjectREFR_GetHandle_f60c0(firstGuard.p, &h1_out);
        secondHandle = BSUntypedPointerHandle_16_10_hNull;
    } else {
        secondHandle = BSUntypedPointerHandle_16_10_hNull;
        firstHandle = secondHandle;
    }

    if (secondGuard.p) {
        secondHandle = *TESObjectREFR_GetHandle_f60c0(secondGuard.p, &h2_out);
    }

    unsigned int attackerKey = *attackerHandle;
    char* col1;
    if (firstHandle == attackerKey) {
        col1 = (char*)collisionPoint->collidableA;
    } else if (secondHandle == attackerKey) {
        col1 = (char*)collisionPoint->collidableB;
    } else {
        col1 = nullptr;
    }

    unsigned int v_a4 = *targetHandle;
    char* col2;
    if (firstHandle == v_a4) {
        col2 = (char*)collisionPoint->collidableA;
    } else if (secondHandle == v_a4) {
        col2 = (char*)collisionPoint->collidableB;
    } else {
        col2 = nullptr;
    }

    volatile unsigned int copy_a3 = attackerKey;
    (void)copy_a3;

    Struct_1403f7290_v23* zoneEntry = (Struct_1403f7290_v23*)listener->zones;
    if (zoneEntry) {
        do {
            if ((char*)zoneEntry->collidable == col1)
                break;
            zoneEntry = (Struct_1403f7290_v23*)zoneEntry->unk10;
        } while (zoneEntry);
    }

    if (!zoneEntry) {
        unsigned int tmp_a3 = attackerKey;
        zoneEntry = (Struct_1403f7290_v23*)(char*)listener->CreateZoneEntry((int*)&tmp_a3, (Struct_14068a450*)col1);
        zoneEntry->unk10 = listener->zones;
        *(void**)&listener->zones = zoneEntry;
    }

    bool is_new = false;
    Struct_1403f7290_entry* entry = nullptr;

    if (a6) {
        unsigned int target_h = *targetHandle;
        volatile unsigned int copy_a4 = target_h;
        (void)copy_a4;

        entry = zoneEntry->next;
        if (entry) {
            do {
                if (entry->targetHandle == target_h)
                    break;
                entry = (Struct_1403f7290_entry*)entry->next;
            } while (entry);
        } else {
            entry = nullptr;
        }

        is_new = (entry == nullptr);
        if (!entry) {
            entry = (Struct_1403f7290_entry*)new TrapTargetEntry(target_h, col2);
            entry->flags |= flags;
            entry->next = zoneEntry->next;
            zoneEntry->next = entry;
        }
    } else {
        unsigned int tmp_a4 = *targetHandle;
        entry = (Struct_1403f7290_entry*)(*(char* (**)(char*, unsigned int*, char*, unsigned int, bool*))((void**)zoneEntry->unk00 + 1))(
            (char*)zoneEntry, &tmp_a4, col2, flags, &is_new);
        if (!entry)
            return zoneEntry;
    }

    _mm_storeu_ps(&entry->contactPoint, _mm_loadu_ps((const float*)collisionPoint));

    Struct_1403f7290_obj* obj = zoneEntry->collidable;
    __m128 offset;
    Struct_1403f7290_v30* objectData;
    if (obj->broadPhaseType == 1 && (objectData = (Struct_1403f7290_v30*)((char*)obj + obj->ownerOffset)) != nullptr) {
        offset = _mm_loadu_ps((const float*)&objectData->centerOffset);
        Struct_1403f7290_v32* v32 = objectData->unk18;
        if (v32) {
            Struct_1403f7290_v33* v33 = (Struct_1403f7290_v33*)v32->unk10;
            char* v34 = v33 ? (char*)&v33->unk20 : nullptr;
            if (v34) {
                Struct_1403f7290_v32* v34_deref = (Struct_1403f7290_v32*)*(char**)v34;
                if (v34_deref) {
                    Struct_1403f7290_v35* v35 = (Struct_1403f7290_v35*)v34_deref->unk10;
                    if (v35) {
                        char* v36 = (*(char* (**)(char*))(*(char**)v35 + 0x1A0))((char*)v35);
                        unsigned int idx;
                        if (v36 && (idx = collisionPoint->unk38) != 0xFFFFFFFF) {
                            entry->materialId =
                                (*(unsigned int (**)(char*, unsigned int))(*(char**)v36 + 0x1B0))(v36, idx);
                        } else {
                            entry->materialId = v35->materialId;
                        }
                    }
                }
            }
        }
    } else {
        offset = _mm_setzero_ps();
    }

    _mm_storeu_ps(&entry->centerOffset, offset);
    (*(void (**)(char*, char*, unsigned int))(entry->vtbl)->unk10)((char*)entry, (char*)zoneEntry, is_new);

    return zoneEntry;
}

// sub_1403f71f0  name: BGSZoneTargetListener::EmptyList  // src: FO4_PDB (?EmptyList@BGSZoneTargetListener@@QEAAXXZ, best candidate within its source file (tools: small pool), confidence: medium: score 8.7, 6.2 above the next one)
// sub_1403f71f0: destroy-and-free each node in the list at self+8, then clear the head pointer.
long long BGSZoneTargetListener::EmptyList() {
    SKD_FN(1403f71f0);
    BGSZoneTargetListener* self /* src: GUESS (medium) */ = this;
    Struct_1403f71f0_node* node = (Struct_1403f71f0_node*)self->zones;  // src: GUESS (medium)
    long long lastResult;  // src: GUESS (medium)
    if (node) {
        char* next;  // src: GUESS (high)
        do {
            // Read the link before the call, since the call frees the node.
            next = node->next;
            lastResult = (*(long long (**)(char*, int))(node->vtbl))((char*)node, 1);
            node = (Struct_1403f71f0_node*)next;
        } while (next);
    }
    self->zones = 0;
    return lastResult;  // src: GUESS (low)
}

namespace {
// the first node of the list whose key is the given one, or null when there is none
Struct_1403f7720* FindZoneNode_1403f7620(Struct_1403f7720* node, CollidableRefRecord* key) {
    while (node && node->unk18 != key)
        node = node->next;
    return node;
}
}

// sub_1403f7620  name: BGSZoneTargetListener::RemoveTargetFromZone  // src: FO4_PDB (order: between 1403f7290 and 1403f7890; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 72, here 73)
// sub_1403f7620: find node with key a2 in list at a1+8; on hit, call sub_1403f7720(a1,node,&*a3) and return node, else 0
// body: MUDCRAB (skyrim_shared/forms/TESTrapListener_3f7620.cpp)
long long BGSZoneTargetListener::RemoveTargetFromZone(CollidableRefRecord* key /* src: GUESS (medium) */, int* inValue /* src: GUESS (low) */) {
    SKD_FN(1403f7620);
    TESTrapListener* self /* src: GUESS (medium) */ = (TESTrapListener*)this;
    Struct_1403f7720* node = FindZoneNode_1403f7620((Struct_1403f7720*)self->zones, key);  // src: GUESS (medium) list head at +8
    if (node) {
        int value = *inValue;  // src: GUESS (low) copied so the callee gets a local address
        BGSZoneTargetListener_RemoveTargetFromZone_f7720(self, node, &value);
        return (long long)node;
    }
    return 0;
}

// sub_1403f76c0  name: BGSZoneTargetListener::RemoveZoneEntry  // src: FO4_PDB (order: between 1403f7290 and 1403f7890; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 81, here 80)
// sub_1403f76c0 -- unlink node a2 from the singly linked list headed at *(a1+8) (next link at +0x10)
// and destroy it with its deleting destructor (vtable slot 0, flags = 1).
void BGSZoneTargetListener::RemoveZoneEntry(ZoneTargetListEntry* node /* src: GUESS (high) */) {
    SKD_FN(1403f76c0);  // src: GUESS (confidence: medium) (read off the code: node -> ZoneTargetListEntry)
    if (!node) return;
    ZoneTargetListEntry* head = this->zones;
    ZoneTargetListEntry* next;  // src: GUESS (medium) -- unlinked list head after removal
    if ((char*)node == (char*)head) {
        next = node->next;
    } else {
        next = head;
        ZoneTargetListEntry* p = (ZoneTargetListEntry*)head;  // src: GUESS (medium) -- walks the list looking for predecessor
        if (p) {
            for (;;) {
                char* n = (char*)p->next;  // src: GUESS (medium) -- next node in the chain
                if ((char*)node == n) break;
                p = (ZoneTargetListEntry*)n;
                if (!n) goto done;
            }
            p->next = ((ZoneTargetListEntry*)p->next)->next;
        }
    }
done:
    this->zones = next;  // new list head
    ((PolymorphicObject*)((char*)node))->DeletingDtor(1);
}

// sub_1403f7670  name: BGSZoneTargetListener::AddZone  // src: FO4_PDB (order: between 1403f7290 and 1403f7890; same size, bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 73, here 73)
void* BGSZoneTargetListener::AddZone(int* key /* src: GUESS (medium) */, s64 id /* src: GUESS (medium) */) {
    SKD_FN(1403f7670);
    Struct_1403f7670_self* self /* src: GUESS (medium) */ = (Struct_1403f7670_self*)this;
    int key_value;  // src: GUESS (low)
    // Head of a singly linked list of nodes; search for a node whose id matches.
    Struct_1403f7670_node* node = (Struct_1403f7670_node*)self->zones;  // src: GUESS (medium)
    if (!node) goto L5;
    do {
        if (node->key == id) break;
        node = (Struct_1403f7670_node*)node->next;
    } while (node);
    if (!node) {
    L5:
        // Not found: create a new node via the object's vtable slot 1, then push it onto the list head.
        key_value = *key;
        node = (Struct_1403f7670_node*)(*(void* (**)(void*, int*))(self->unk00)->unk08)(self, &key_value);
        node->next = self->zones;
        self->zones = node;
    }
    return node;  // src: GUESS (low)
}

// sub_1403f7720  name: BGSZoneTargetListener::RemoveTargetFromZone  // src: FO4_PDB (order: between 1403f7290 and 1403f7890; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 135, here 199)
// sub_1403f7720: remove child node from owner's child list by key, release it via vtable, then unlink and release the owner-list node if empty.
long long BGSZoneTargetListener::RemoveTargetFromZone_1403f7720(void* node__p, unsigned int* keyPtr /* src: GUESS (medium) */) {
    SKD_FN(1403f7720);
    Struct_1403f7620* owner /* src: GUESS (low) */ = (Struct_1403f7620*)this;
    Struct_1403f7720_child* node /* src: GUESS (medium) */ = (Struct_1403f7720_child*)node__p;
    Struct_1403f7720_child* child = node;  // src: GUESS (low)
    long long result = *keyPtr;  // src: GUESS (medium)
    if ((unsigned int)result) {
        char* childHead = (char*)child->targetList;  // src: GUESS (medium)
        if (childHead) {
            Struct_1403f7720_matchEntry* matchEntry = (Struct_1403f7720_matchEntry*)child->targetList;  // src: GUESS (medium)
            // find the entry in the child list whose key matches
            while (matchEntry->handle != (unsigned int)result) {
                matchEntry = (Struct_1403f7720_matchEntry*)matchEntry->next;
                if (!matchEntry)
                    goto LABEL_15;
            }
            if ((char*)matchEntry == childHead) {
                childHead = (char*)matchEntry->next;
            } else {
                Struct_1403f7720_matchEntry* prevEntry = (Struct_1403f7720_matchEntry*)child->targetList;  // src: GUESS (medium)
                Struct_1403f7720_matchEntry* nextEntry;  // src: GUESS (medium)
                for (;;) {
                    nextEntry = (Struct_1403f7720_matchEntry*)prevEntry->next;
                    if (matchEntry == nextEntry)
                        break;
                    prevEntry = (Struct_1403f7720_matchEntry*)prevEntry->next;
                    if (!nextEntry)
                        goto LABEL_14;
                }
                // unlink matchEntry from the middle of the list
                prevEntry->next = nextEntry->next;
            }
        LABEL_14:
            child->targetList = childHead;
            // release the detached entry through its vtable
            result = (*(long long (**)(void*, int))(matchEntry->vtbl))(matchEntry, 1);
        }
    LABEL_15:
        if (!child->targetList) {
            char* ownerListHead = (char*)owner->zoneListHead;  // src: GUESS (medium)
            if ((char*)child == ownerListHead) {
                ownerListHead = (char*)child->ownerListHead;
            } else {
                Struct_1403f7720* ownerPrevNode = owner->zoneListHead;  // src: GUESS (medium)
                if (ownerListHead) {
                    Struct_1403f7720_ownerNextNode* ownerNextNode;  // src: GUESS (medium)
                    for (;;) {
                        ownerNextNode = (Struct_1403f7720_ownerNextNode*)ownerPrevNode->next;
                        if ((char*)child == (char*)ownerNextNode)
                            break;
                        ownerPrevNode = ownerPrevNode->next;
                        if (!ownerNextNode)
                            goto LABEL_23;
                    }
                    // unlink child from the owner list
                    *(char**)&ownerPrevNode->next = ownerNextNode->next;
                }
            }
        LABEL_23:
            *(char**)&owner->zoneListHead = ownerListHead;
            // release the owner-list node via its vtable
            return (*(long long (**)(void*, int))(child->vtbl))(child, 1);
        }
    }
    return result;  // src: GUESS (medium)
}
