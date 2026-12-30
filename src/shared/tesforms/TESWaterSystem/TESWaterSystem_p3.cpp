// TESWaterSystem: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESWaterSystem.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with TESWaterSystem.cpp.
#include "types/TESWaterSystem.h"
#include "engine_slots.h"
#include "types/MemoryManager.h"
#include "types/NiRefObject.h"
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
#include "types/BSStringPool__Entry.h"

namespace {
// Struct_14052d5b0_foundEntry: the fields this code uses; src: SHAPE (10 accesses, class not known)
struct Struct_14052d5b0_foundEntry {
    unsigned char _pad_0[0x4];
    float currentY;                        // 04  src: GUESS (medium)
    float previousX;                        // 08  src: GUESS (medium)
    float previousY;                        // 0C  src: GUESS (medium)
    unsigned char _pad_10[0x4];
    float posY;  // 14  src: GUESS (medium)
};
}
namespace {
// Struct_14052d5b0_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14052d5b0_entry {
    unsigned char _pad_0[0x10];
    long long posX;                    // 10  src: GUESS (low)
    int posZ;                          // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_14052d5b0_entry) == 0x20, "Struct_14052d5b0_entry layout");
}
namespace {
// Struct_14052d5b0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14052d5b0_self {
    unsigned char _pad_0[0xF0];
    unsigned int wadingCount;  // F0  src: GUESS (medium)
};
static_assert(sizeof(Struct_14052d5b0_self) == 0xF4, "Struct_14052d5b0_self layout");
}
namespace {
// Struct_14052d5b0_map: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14052d5b0_map {
    unsigned char _pad_0[0x10];
    void* buckets;                        // 10  src: GUESS (medium)
    unsigned int entryCount;                 // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_14052d5b0_map) == 0x20, "Struct_14052d5b0_map layout");
}
struct PlayerCharacter;
// Opaque_14052d5b0_oldValue: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14052d5b0_oldValue;
namespace {
// Struct_14052d5b0_ref: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14052d5b0_ref {
    unsigned char _pad_0[0x20];
    unsigned char refObjectBase[0x34];  // +20  src: GUESS (low)
    float posX;                        // 54  src: GUESS (low)
    float posY;                        // 58  src: GUESS (low)
    float posZ;                        // 5C  src: GUESS (low)
};
static_assert(sizeof(Struct_14052d5b0_ref) == 0x60, "Struct_14052d5b0_ref layout");
}
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_8ff80(unsigned* handle, char** out);  // 14018ff80
extern "C" bool NiTMapBase_NiTPointerAllocator_BSPointerHandle_WadingWaterData_GetAt(void** self, unsigned* key, long long* out);  // 14052f7b0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void operator_delete_sized(void* p, unsigned long long size);  // 1415a743c
extern "C" PlayerCharacter* DAT_143230778;
extern "C" MemoryManager DAT_14369a810;
extern "C" char DAT_14369ac98[];
extern "C" char DAT_14331c658[];
extern "C" char DAT_14331c65c[];
extern "C" char DAT_14331c458[];
extern "C" char DAT_14331c45c[];
extern "C" char DAT_14331c460[];
namespace {

struct MapNode {
    MapNode* next;
    unsigned key;
    char* value;
};

typedef unsigned (*HashFn)(char*, unsigned*);
typedef bool (*EqFn)(char*, unsigned*, unsigned*);
typedef void (*SetFn)(char*, MapNode*, unsigned*, char*);
typedef void (*ItemFn)(char*, MapNode*);
typedef MapNode* (*NewFn)(char*);

inline char* vt(char* map) { return *(char**)map; }

// NiPointer<TESObjectREFR>-style holder: refcount at ref+0x28, DeleteThis via (ref+0x20)->vtbl[1].
struct RefHolder {
    char* ref;
    ~RefHolder() {
        if (ref) {
            char* rc = (char*)&((Struct_14052d5b0_ref*)ref)->refObjectBase[0];
            long v = _InterlockedExchangeAdd((volatile long*)&((NiRefObject*)rc)->_refCount, -1) - 1;
            if ((v & 0x3ff) == 0) ((NiRefObject*)rc)->DeleteThis();
        }
    }
};

}
namespace {
// Struct_1405297d0_rc: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405297d0_rc {
    long unk00;  // 00
    unsigned char _pad_4[0x4];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405297d0_rc) == 0xC, "Struct_1405297d0_rc layout");
}
namespace {
// Struct_1405297d0_rc2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405297d0_rc2 {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405297d0_rc2) == 0xC, "Struct_1405297d0_rc2 layout");
}
namespace {
// Struct_1405297d0_rc3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405297d0_rc3 {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405297d0_rc3) == 0xC, "Struct_1405297d0_rc3 layout");
}
namespace {
struct Struct_1405297d0_cur;
}
namespace {
// Struct_1405297d0_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405297d0_cur {
    Struct_1405297d0_cur* next;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    int unk10;  // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1405297d0_cur) == 0x18, "Struct_1405297d0_cur layout");
}
extern "C" long long sub_14052e970(void* self);
extern "C" void* BSTSmartPointerArray_dtor_2ea10(void* self);  // 14052ea10
extern "C" long long sub_14052eab0(void* self);
extern "C" void sub_14052eb50(void* holder);
extern "C" void BSTArrayRefs_ReleaseAll(void* array, char a2);  // 14052f4c0
extern "C" void BSTArray_ReleaseRefCountedElements_2f550(void* arr, char a2);  // 14052f550
extern "C" void BSTArray_ReleaseRefCountedElements_2f5e0(void* array, char a2);  // 14052f5e0
extern "C" long long NiTPointerMap_RemoveAll_2f8d0(void* self);  // 14052f8d0
extern "C" void BSAudioManager_ShutdownGlobalEntries(void* p);  // 1405232d0
extern "C" void crt_NiFree(const char* a);  // 140eaca30
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" char DAT_1418e5ee0[];
extern "C" char DAT_1418e5ea0[];
extern "C" unsigned char DAT_1420d6d78;
extern "C" void* DAT_143203fe0;
extern "C" TESWaterSystem* DAT_1421a05e8;

// sub_14052d5b0  name: TESWaterSystem::UpdateActorInWater  // src: LE_MAP (?UpdateActorInWater@TESWaterSystem@@QAEXV?$BSPointerHandle@VActor@@V?$BSUntypedPointerHandle@$0BA@$09@@@@_N@Z, matched within its source file (tools: small pool), confidence: medium: score 16.0, gap 13.1)
// sub_14052d5b0: per-reference 2D position tracker kept in a NiTMap<handle, Entry*> at self+0xd8
// (virtual map: +8 hash, +0x10 keys-equal, +0x18 set-value, +0x20 clear-value, +0x28 new-item,
// +0x30 delete-item; buckets at +0x10 of the map, count at +0x18).
// Resolves the ref handle; when the ref exists and `track` is set, finds or creates the 0x1c-byte
// entry for the handle, stores the ref's position (+0x54..+0x5c) and recomputes the normalised
// current/previous coordinates relative to the anchor at *(0x143230778)+0x54 over a 1024-unit window.
// Otherwise removes the handle's entry from the map and frees it. Releases the ref (NiPointer) on exit.
void TESWaterSystem::UpdateActorInWater(unsigned* handle, bool track) {
    SKD_FN(14052d5b0);
    RefHolder holder;  // src: GUESS (high) (NiPointer release on exit)
    holder.ref = nullptr;
    BSPointerHandleManagerInterface_GetSmartPointer_8ff80(handle, &holder.ref);
    Struct_14052d5b0_ref* ref = (Struct_14052d5b0_ref*)holder.ref;  // src: GUESS (medium) (resolved ref from handle)
    char* map = (char*)&this->wadingWaterData;  // src: GUESS (medium) (NiTMap embedded at this+0xd8)

    if (ref && track) {
        TESObjectREFR* anchor = (TESObjectREFR*)(g_pPlayer);  // src: GUESS (medium) (normalisation anchor)
        float anchorX = anchor->data.location.x;  // src: GUESS (medium) (anchor position X)
        float anchorY = anchor->data.location.y;  // src: GUESS (medium) (anchor position Y)
        float posX = ref->posX;  // src: GUESS (medium) (current ref position X)
        float posY = ref->posY;  // src: GUESS (medium) (current ref position Y)
        float posZ = ref->posZ;  // src: GUESS (medium) (current ref position Z)

        long long foundEntry = 0;  // src: GUESS (low) (out-param of map lookup)
        unsigned refKey = *handle;  // src: GUESS (medium) (map key from handle)
        Struct_14052d5b0_entry* entry;  // src: GUESS (medium) (0x1c-byte tracker entry)
        if (NiTMapBase_NiTPointerAllocator_BSPointerHandle_WadingWaterData_GetAt((void**)map, &refKey, &foundEntry)) {
            entry = (Struct_14052d5b0_entry*)foundEntry;
        } else {
            if (*(int*)MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit((volatile int*)MemoryManager_Instance_uiinitFence);
            entry = (Struct_14052d5b0_entry*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x1c, 0, false);  // src: GUESS (medium) (allocation of entry)
            if (entry) {
                entry->posX = 0;
                entry->posZ = 0;
                ((float*)entry)[0] = *(float*)NiPoint2_ZERO;
                ((Struct_14052d5b0_foundEntry*)entry)->currentY = *(float*)g_PlayerControls_Ctor_float;
                ((Struct_14052d5b0_foundEntry*)entry)->previousX = *(float*)NiPoint2_ZERO;
                ((Struct_14052d5b0_foundEntry*)entry)->previousY = *(float*)g_PlayerControls_Ctor_float;
                *(float*)&entry->posX = *(float*)NiPoint3_ZERO;
                ((Struct_14052d5b0_foundEntry*)entry)->posY = *(float*)g_HighProcessData_ctor_float;
                *(float*)&entry->posZ = *(float*)g_HighProcessData_ctor_float_2;
            } else {
                entry = nullptr;
            }
            *(float*)&entry->posX = posX;
            ((Struct_14052d5b0_foundEntry*)entry)->posY = posY;
            *(float*)&entry->posZ = posZ;

            unsigned handleKey = *handle;  // src: GUESS (medium) (key for insertion)
            unsigned hashKey = handleKey;  // src: GUESS (low) (copy passed to hash)
            unsigned bucket = ((HashFn)((const NiTMapBase_vtbl*)(vt(map)))->KeyToHashIndex)(map, &hashKey);  // src: GUESS (medium) (hash bucket index); class: GUESS (confidence: medium) (read, not recorded)
            MapNode* node = ((MapNode**)this->wadingWaterData.unk10)[bucket];  // src: GUESS (medium) (bucket chain head)
            for (; node; node = node->next) {
                unsigned nodeKey = node->key;  // src: GUESS (low) (chain key copy)
                unsigned probeKey = handleKey;  // src: GUESS (low) (probe key copy)
                if (((EqFn)((const NiTMapBase_vtbl*)(vt(map)))->IsKeysEqual)(map, &probeKey, &nodeKey)) break;  // class: GUESS (confidence: medium) (read, not recorded)
            }
            if (node) {
                node->value = (char*)entry;
            } else {
                MapNode* newNode = ((NewFn)((const NiTMapBase_vtbl*)(vt(map)))->NewItem)(map);  // src: GUESS (medium) (new map node); class: GUESS (confidence: medium) (read, not recorded)
                unsigned setKey = handleKey;  // src: GUESS (low) (key copy for set-value)
                ((SetFn)((const NiTMapBase_vtbl*)(vt(map)))->SetValue)(map, newNode, &setKey, (char*)entry);  // class: GUESS (confidence: medium) (read, not recorded)
                newNode->next = ((MapNode**)this->wadingWaterData.unk10)[bucket];
                ((MapNode**)this->wadingWaterData.unk10)[bucket] = newNode;
                ++((Struct_14052d5b0_self*)this)->wadingCount;
            }
        }

        *(int*)&this->timeSinceLastRipplePlaced = 0;
        float prevX = *(float*)&entry->posX;  // src: GUESS (medium) (previous position X)
        float prevY = ((Struct_14052d5b0_foundEntry*)entry)->posY;  // src: GUESS (medium) (previous position Y)
        *(float*)&entry->posX = posX;
        ((Struct_14052d5b0_foundEntry*)entry)->posY = posY;
        *(float*)&entry->posZ = posZ;
        ((float*)entry)[0] = ((posX - anchorX) - -512.0f) * 0.0009765625f - 0.5f;
        ((Struct_14052d5b0_foundEntry*)entry)->currentY = ((posY - anchorY) - -512.0f) * 0.0009765625f - 0.5f;
        ((Struct_14052d5b0_foundEntry*)entry)->previousX = ((prevX - anchorX) - -512.0f) * 0.0009765625f - 0.5f;
        ((Struct_14052d5b0_foundEntry*)entry)->previousY = ((prevY - anchorY) - -512.0f) * 0.0009765625f - 0.5f;
        return;
    }

    // Remove the handle's entry.
    unsigned handleKey = *handle;  // src: GUESS (medium) (key for removal)
    unsigned hashKey = handleKey;  // src: GUESS (low) (copy passed to hash)
    unsigned bucket = ((HashFn)((const NiTMapBase_vtbl*)(vt(map)))->KeyToHashIndex)(map, &hashKey);  // src: GUESS (medium) (hash bucket index); class: GUESS (confidence: medium) (read, not recorded)
    MapNode* node = ((MapNode**)((Struct_14052d5b0_map*)map)->buckets)[bucket];  // src: GUESS (medium) (bucket chain head)
    for (; node; node = node->next) {
        unsigned nodeKey = node->key;  // src: GUESS (low) (chain key copy)
        unsigned probeKey = handleKey;  // src: GUESS (low) (probe key copy)
        if (((EqFn)((const NiTMapBase_vtbl*)(vt(map)))->IsKeysEqual)(map, &probeKey, &nodeKey)) break;  // class: GUESS (confidence: medium) (read, not recorded)
    }
    if (!node) return;

    Opaque_14052d5b0_oldValue* oldValue = (Opaque_14052d5b0_oldValue*)node->value;  // src: GUESS (medium) (entry pointer to free)
    unsigned removeKey = *handle;  // src: GUESS (medium) (key re-read for unlink)
    unsigned removeHash = removeKey;  // src: GUESS (low) (copy passed to hash)
    unsigned removeBucket = ((HashFn)((const NiTMapBase_vtbl*)(vt(map)))->KeyToHashIndex)(map, &removeHash);  // src: GUESS (medium) (bucket index); class: GUESS (confidence: medium) (read, not recorded)
    MapNode* prev = ((MapNode**)((Struct_14052d5b0_map*)map)->buckets)[removeBucket];  // src: GUESS (medium) (bucket chain head)
    if (prev) {
        MapNode* victim = nullptr;  // src: GUESS (medium) (node to free)
        unsigned prevKey = prev->key;  // src: GUESS (low) (chain key copy)
        unsigned probeKey = removeKey;  // src: GUESS (low) (probe key copy)
        if (((EqFn)((const NiTMapBase_vtbl*)(vt(map)))->IsKeysEqual)(map, &probeKey, &prevKey)) {  // class: GUESS (confidence: medium) (read, not recorded)
            ((MapNode**)((Struct_14052d5b0_map*)map)->buckets)[removeBucket] = prev->next;
            ((ItemFn)((const NiTMapBase_vtbl*)(vt(map)))->ClearValue)(map, prev);  // class: GUESS (confidence: medium) (read, not recorded)
            victim = prev;
        } else {
            MapNode* cur = prev->next;  // src: GUESS (medium) (walks chain)
            while (cur) {
                unsigned curKey = cur->key;  // src: GUESS (low) (chain key copy)
                unsigned probeKey2 = removeKey;  // src: GUESS (low) (probe key copy)
                if (((EqFn)((const NiTMapBase_vtbl*)(vt(map)))->IsKeysEqual)(map, &probeKey2, &curKey)) break;  // class: GUESS (confidence: medium) (read, not recorded)
                prev = cur;
                cur = cur->next;
            }
            if (cur) {
                prev->next = cur->next;
                ((ItemFn)((const NiTMapBase_vtbl*)(vt(map)))->ClearValue)(map, cur);  // class: GUESS (confidence: medium) (read, not recorded)
                victim = cur;
            }
        }
        if (victim) {
            ((ItemFn)((const NiTMapBase_vtbl*)(vt(map)))->DeleteItem)(map, victim);  // class: GUESS (confidence: medium) (read, not recorded)
            --((Struct_14052d5b0_map*)map)->entryCount;
        }
    }
    if (oldValue) operator_delete_sized(oldValue, 0x1c);
}

// sub_1405297d0  name: TESWaterSystem::Reset  // src: GUESS (confidence: low) (full teardown of multiple sub-members, releases refcounts and list, re-inits vtables; BSTArrayRefs::)
// locals: src: GUESS (confidence: medium) (named from their use)
// Teardown/reset of an object at +0x0..+0x130: releases refcounted members, frees a list, re-inits vtables.
__int64 TESWaterSystem::Reset(__int64 a2 /* src: GUESS (low) */) {
    SKD_FN(1405297d0);
    if (*(unsigned char*)&this->enabled) {
        *(unsigned char*)&this->enabled = 0;
        BSWaterShaderProperty_bEnabled = 0;
        BSTArray_ReleaseRefCountedElements_2f550(&this->waterObjects, 1);
        BSTArray_ReleaseRefCountedElements_2f5e0(&this->waterReflections, 1);
        BSTArrayRefs_ReleaseAll(&this->waterDisplacement, 1);
        this->activeWaterGroups = 0;
        *(unsigned char*)&this->enabled = 0;
    }
    volatile Struct_1405297d0_rc* rc = (Struct_1405297d0_rc*)*(volatile long**)&this->defaultDisplacementWaterObject;  // src: GUESS (medium) refcounted member
    if (rc) {
        this->defaultDisplacementWaterObject = nullptr;
        if (_InterlockedExchangeAdd((volatile long*)&rc->refCount, -1) == 1)
            ((NiRefObject*)rc)->DeleteThis();
    }
    BSStringPool__Entry* child = (BSStringPool__Entry*)*(char**)&this->type;  // src: GUESS (low) owned sub-object
    if (child) {
        BSFixedString_Release(child);
        operator_delete_sized(child, 8);
    }
    this->type = 0;
    if (BGSWaterAudio_pInstance) {
        BSAudioManager_ShutdownGlobalEntries(BGSWaterAudio_pInstance);
        BGSWaterAudio_pInstance = 0;
    }
    volatile Struct_1405297d0_rc2* displaceHold = (Struct_1405297d0_rc2*)*(volatile long**)&this->defaultDisplacementWaterObject;  // src: GUESS (medium) refcounted member
    if (displaceHold && _InterlockedExchangeAdd((volatile long*)&displaceHold->refCount, -1) == 1)
        ((NiRefObject*)displaceHold)->DeleteThis();
    Struct_1405297d0_cur* node = (Struct_1405297d0_cur*)*(char**)&this->actorsInWater.head;  // src: GUESS (low) head of singly linked list
    while (node) {
        Struct_1405297d0_cur* cur = node;  // src: GUESS (low) list node being freed
        node = node->next;
        cur->unk10 = 0;
        operator_delete_sized(cur, 0x18);
    }
    this->actorsInWater.numItems = 0;
    this->actorsInWater.head = 0;
    this->actorsInWater.tail = 0;
    this->wadingWaterData.unk00 = NiTPointerMap_6_WadingWaterData_Ptr_vftable;
    NiTPointerMap_RemoveAll_2f8d0(&this->wadingWaterData);
    this->wadingWaterData.unk00 = NiTMapBase_6_WadingWaterData_Ptr_vftable;
    NiTPointerMap_RemoveAll_2f8d0(&this->wadingWaterData);
    crt_NiFree((char*)this->wadingWaterData.unk10);
    volatile Struct_1405297d0_rc3* rootHold = (Struct_1405297d0_rc3*)*(volatile long**)&this->waterRoot;  // src: GUESS (medium) refcounted member
    if (rootHold && _InterlockedExchangeAdd((volatile long*)&rootHold->refCount, -1) == 1)
        ((NiRefObject*)rootHold)->DeleteThis();
    BSTSmartPointerArray_dtor_2ea10(&this->waterNormals);
    sub_14052e970(&this->waterDisplacement);
    sub_14052eb50(&this->waterReflections);
    __int64 result = sub_14052eab0(&this->waterObjects);  // src: GUESS (low) return of final sub-teardown
    TESWaterSystem_pInstance = 0;
    return result;
}
