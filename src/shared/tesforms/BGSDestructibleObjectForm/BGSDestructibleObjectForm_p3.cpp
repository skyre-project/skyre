// BGSDestructibleObjectForm: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSDestructibleObjectForm.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with BGSDestructibleObjectForm.cpp.
#include "types/BGSDestructibleObjectForm.h"
#include "ref_release.h"
#include "types/NiObject.h"
#include "types/ActorValueOwner.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/TESForm.h"
#include <windows.h>
#include <intrin.h>
#include <stddef.h>
#include "mem_tag_scope_core_tls.h"
#include "field_vcall_fixed_strings_ref.h"
#include <stdint.h>
#include <string.h>
#include <math.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
#include "types/TES.h"
#include "types/Struct_1401e6d60.h"
#include "types/_enums.h"
#include "types/Struct_140864710.h"
#include "types/Struct_140261290.h"
#include "types/Struct_140205ff0.h"
#include "types/Struct_1401d36e0.h"
#include "types/ScriptEventSourceHolder.h"
#include "types/BGSDebris.h"
#include "types/NiAVObject.h"
#include "types/TESObjectCELL.h"
#include "types/BSFadeNode.h"
#include "types/NiNode.h"
#include "types/TESObjectREFR.h"
#include "types/Projectile.h"
#include "types/TESFullName.h"
#include "types/MemoryManager.h"
#include "types/TESDataHandler.h"
#include "types/BGSExplosion.h"
#include "ni_point_copy.h"
#include "types/Struct_1401d3420.h"
#include "types/TESBoundObject.h"
#include "types/DestructibleObjectData.h"

namespace {
// Struct_p_p_13: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_p_p_13 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
    unsigned char _pad_10[0x10];
    unsigned char unk20[0x8];  // 20
};
}

namespace {
// Struct_1401d36e0_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1401d36e0_p {
    unsigned char _pad_0[0x28];
    unsigned char refCount[0x8];  // 28  src: GUESS (medium)
};
}
// Opaque_1401d35c0_target: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401d35c0_target;
namespace {
// Struct_1401d35c0_fileArray: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401d35c0_fileArray {
    unsigned char _pad_0[0x4];
    unsigned char count;  // 04  src: GUESS (low)
    unsigned char _pad_5[0x3];
    void* entries;  // 08  src: GUESS (low)
};
}
namespace {
// Struct_1401d36e0_ref: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401d36e0_ref {
    unsigned char _pad_0[0xB8];
    unsigned char actorValueOwner[0x8];  // B8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
}
namespace {
// Struct_1401d36e0_st: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401d36e0_st {
    unsigned char _pad_0[0x1];
    signed char healthPercent;  // +01  src: GUESS (medium)
    signed char flags;  // +02  src: GUESS (medium)
    unsigned char _pad_3[0x1];
    unsigned int count;                 // 04  src: GUESS (low)
    void* debris;                        // 08  src: GUESS (low)
    void* expl;                        // 10  src: GUESS (low)
    unsigned int debrisCount;                 // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
    char* model;  // 20  src: GUESS (low)
};
}
namespace {
// Struct_1401d36e0_n0_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401d36e0_n0_2 {
    unsigned char _pad_0[0x7C];
    unsigned char worldRotation[0x4];  // 7C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
}
namespace {
// Struct_1401d36e0_array: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401d36e0_array {
    unsigned char _pad_0[0x10];
    unsigned char refCount[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* unk18;                        // 18
};
}
namespace {
// Struct_1401d36e0_ex: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401d36e0_ex {
    unsigned char _pad_0[0x128];
    unsigned int sourceHandle;  // 128  src: GUESS (medium)
    unsigned char _pad_12C[0x8C];
    void* unk1B8;  // 1B8
};
}
namespace {
// Struct_1401d36e0_pCombatManager: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401d36e0_pCombatManager {
    unsigned char _pad_0[0x28];
    void* threatMap;  // 28  src: GUESS (medium)
};
}
struct TES;
// Opaque_1401d36e0_debris: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401d36e0_debris;
// Opaque_1401d36e0_model: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401d36e0_model;
// Opaque_1401d36e0_q: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401d36e0_q;
namespace {
// Struct_1401d36e0_a: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401d36e0_a {
    void* unk00;  // 00
};
}
namespace {
// Struct_1401d36e0_n0: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401d36e0_n0 {
    unsigned char _pad_0[0xA0];
    float worldX;                        // A0  src: GUESS (medium)
    float worldY;                        // A4  src: GUESS (medium)
    float worldZ;                        // A8  src: GUESS (medium)
    unsigned char _pad_AC[0x4];
};
}
namespace {
// Struct_1401d36e0_b: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401d36e0_b {
    unsigned char _pad_0[0xF4];
    unsigned int flags;  // F4  src: GUESS (medium)
    unsigned char _pad_F8[0x38];
    unsigned int currentFade;  // 130  src: GUESS (low)
    unsigned char _pad_134[0x4];
};
}
namespace {
// Struct_1401d36e0_dd2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401d36e0_dd2 {
    unsigned int maxHealth;                 // 00  src: GUESS (medium)
    unsigned char stageCount;                // 04  src: GUESS (medium)
    unsigned char _pad_5[0x3];
    void* stages;  // 08  src: GUESS (medium)
};
}
extern "C" __declspec(thread) unsigned tls_threadSpecificFlags;
extern "C" unsigned long long BGSDestructibleObjectForm_GetMaxHealth(TESForm* self, char* obj);  // 1401d3690
extern "C" float ExtraDataList_GetObjectHealth(void* list);  // 140170dc0
extern "C" void ExtraDataList_SetObjectHealth(void* list, float v);  // 140170df0
extern "C" float FloatCeil(float v);  // 1401d6a60
extern "C" void TESForm_SetDestroyed(TESObjectREFR* ref, bool b);  // 1401e6520
extern "C" void BGSDestructibleObjectForm_FindModelSwapNodes(TESForm* self, void* node, void* outArr);  // 1401d4fe0
extern "C" char sub_1402f5930(void* ref);
extern "C" void TESObjectREFR_SetUnderwater(TESObjectREFR* ref, bool b);  // 1402f5950
extern "C" void TESObjectREFR_TrySet3D(TESObjectREFR* ref, void*, bool b);  // 14017fcd0
extern "C" void ExtraDataList_SetModelSwap(void* list, void* model, void* base);  // 14016fab0
extern "C" void ExtraDataList_RemoveSavedHavokData(void* list);  // 1401701b0
extern "C" void bhkWorld_Activate(BSFadeNode* node, int a, bool b, int c);  // 14104cd50
extern "C" void sub_1402eedb0(void* ref, float* rot);
extern "C" float* NiMatrix3_times(float* a, float* out, float* b);  // 1401d6580
extern "C" void TESObjectREFR_SetLocationOnReference(TESObjectREFR* ref, float* pos);  // 1402f0ef0
extern "C" void ReleaseInnerObjectRef(void* self);  // 1401d5c00
extern "C" NiNode* TESObjectREFR_Get3D2(TESObjectREFR* ref);  // 1402ebce0
extern "C" void BGSDestructibleObjectForm_UpdateDamageStageNodes(void* p, unsigned v);  // 1401d4ae0
extern "C" void* Destructible_QDestructibleObjects();  // 1401d6d50
extern "C" void NiTMapBase_SetAt(void* g, void* p, unsigned v);  // 1401d70d0
extern "C" void NiTMapBase_RemoveAt(void* g, void* p);  // 1401d6fb0
extern "C" void Script_AddPendingDisabledReference(void* ref, int a);  // 140345830
extern "C" int BGSDestructibleObjectForm_SpawnDebrisAtDebrisNodes(TESForm* self, void* node, BGSDebris* expl, unsigned stageId, TESObjectREFR* ref, unsigned count);  // 1401d4880
extern "C" void BGSDebris_SpawnDebris(void* expl, TESObjectCELL* base, float* pos, unsigned count, float f);  // 14025ed00
extern "C" int BGSDestructibleObjectForm_SpawnExplosionsAtBlastNodes(TESForm* self, void* node, void* debris, unsigned stageId, void* ref);  // 1401d45b0
extern "C" float BSRandom_Float(float lo, float hi);  // 1401d6e40
extern "C" void BSPointerHandleManagerInterface_GetSmartPointer_7ed00(void* idPtr, void* outSmartPtr);  // 14017ed00
extern "C" Struct_1401d36e0* Explosion_SpawnExplosion(void* spawnInfo);  // 1407e42b0
extern "C" float BGSExplosion_GetOuterRadius(void* p);  // 140261290
extern "C" float sub_1401d5de0(TESForm* self, unsigned char pct, float a, float b, void** outNode);
extern "C" void CombatThreatMap_AddThreat_64710(void* p, TESObjectREFR* ref, Struct_140864710* node, float f);
extern "C" void CombatThreatMap_RemoveThreat(void* p, TESForm* ref);  // 140864490
extern "C" void BSTEventSource_SendEvent_d6b10(void* list, void* entry);  // 1401d6b10
extern "C" void BSTArrayHeapAllocator_ctor(void*);  // 140ce0cb0
extern "C" void BSTArrayBase_ctor(void*);  // 140ce0970
extern "C" void BSTArrayHeapAllocator_Deallocate(void*);  // 140ce0ed0
extern "C" void BSTArrayBase_dtor_e0ca0(void*);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_dtor(void*);  // 140ce0f30
extern "C" TES* DAT_1432303b8;
extern "C" char* DAT_143254a78;
extern "C" char DAT_14219f618[];
extern "C" float DAT_1420a45f8;
extern "C" float DAT_1420a4610;
extern "C" float DAT_1420a4fb8;
extern "C" float DAT_1420a4fd0;
extern "C" float DAT_1420a4fe8;
namespace {
struct HeapArr {  // BSTArray<T*, heap allocator>: {data, capacity; size@+0x10}
    void* data;
    unsigned cap;
    unsigned pad;
    unsigned size;
    __forceinline HeapArr() {
        BSTArrayHeapAllocator_ctor(this);
        BSTArrayBase_ctor(&size);
    }
    __forceinline ~HeapArr() {
        if (data) {
            BSTArrayHeapAllocator_Deallocate(this);
            size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&size);
        BSTArrayHeapAllocator_dtor(this);
    }
};
}
namespace {
struct ObjHold {  // intrusive refcount at +8, deleter = vtbl slot 1
    char* p;
    __forceinline ObjHold(char* o) : p(o) {
        if (p) _InterlockedIncrement((volatile long*)&((Struct_p_p_13*)p)->unk08[0]);
    }
    __forceinline ~ObjHold() {
        if (p) refs::ReleaseAt((NiRefObject*&)p);
    }
};
}
namespace {
struct SP {  // smart pointer: count at p+0x28 (low 10 bits), releaser = slot 1 of the sub-object at p+0x20
    char* p;
    __forceinline SP() : p(0) {}
    __forceinline void release() {
        if (p) {
            char* o = (char*)&((Struct_p_p_13*)p)->unk20[0];
            refs::Release((BSHandleRefObject*)o);
        }
    }
    __forceinline ~SP() { release(); }
};
}
namespace {
struct SpawnInfo {  // 0x74 bytes handed to sub_1407e42b0
    void* debris;
    void* cell;
    void* owner;
    void* owner2;
    float zero[8];
    float x, y, z;
    float rot[9];
    float one;
};
}
namespace {
typedef char* (*GetFn)(void*);
}
namespace {
typedef void (*SetFn)(void*, unsigned);
}
namespace {
__forceinline char* V380(void* o) { return ((GetFn)(*(const TESObjectREFR_vtbl**)o)->Get3D2)(o); }  // class: GUESS (confidence: medium) (read, not recorded)
}
namespace {
__forceinline char* StageAt(Struct_140205ff0* data, unsigned count, unsigned i) {
    return (data && i < count) ? ((char**)*(void**)&data->unk08)[i] : 0;
}
}
#pragma optimize("t", on)
struct BGSDestructibleObjectForm;
// Opaque_1401d31e0_oldItems: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401d31e0_oldItems;
extern "C" void* BGSDestructibleObjectForm_AllocateStages(BGSDestructibleObjectForm* self, unsigned char count);  // 1401d2fc0
namespace {
struct Guard {
    ~Guard() {}
};

struct SubObj {
    char pad0[4];
    uint8_t count;
    char pad5[3];
    char** items;
};

struct MainObj {
    void* unk0;
    SubObj* sub;
};
}
namespace {
// Struct_1401d56a0_rec_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401d56a0_rec_2 {
    unsigned char _pad_0[0x4C];
    unsigned int typeByte;  // 4C  src: GUESS (low)
};
static_assert(sizeof(Struct_1401d56a0_rec_2) == 0x50, "Struct_1401d56a0_rec_2 layout");
}
// sub_1401d56a0 (SkyrimSE.exe 1.7.104.0): recursive scan: match list at p1->+0x40 for &DAT_143337690, then p1->+0x40->+0x20 for &DAT_143337678 and test type byte (&0x7f == 0x13) -> set flag |=1 at p1+0xf4 and return 1; else recurse over children
namespace {
struct Struct_1401d56a0_rec;
}
namespace {
// Struct_1401d56a0_match: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401d56a0_match {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    Struct_1401d56a0_rec* worldObject;  // 10  src: GUESS (low)
    unsigned char _pad_18[0x8];
    void* body;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401d56a0_match) == 0x28, "Struct_1401d56a0_match layout");
}
namespace {
// Struct_1401d56a0_refr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401d56a0_refr {
    void* unk00;  // 00
    unsigned char _pad_8[0x38];
    void* dataObj;  // 40  src: GUESS (low)
    unsigned char _pad_48[0xAC];
    unsigned int flags;  // F4  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401d56a0_refr) == 0xF8, "Struct_1401d56a0_refr layout");
}
namespace {
// Struct_1401d56a0_root: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401d56a0_root {
    unsigned char _pad_0[0x118];
    void* children;  // 118  src: GUESS (medium)
    unsigned char _pad_120[0x2];
    unsigned short childCount;  // 122  src: GUESS (medium)
    unsigned char _pad_124[0x4];
};
static_assert(sizeof(Struct_1401d56a0_root) == 0x128, "Struct_1401d56a0_root layout");
}
extern "C" char DAT_143337690[];
extern "C" char DAT_143337678[];
extern "C" unsigned char BGSDestructibleObjectForm_HideSmallDebris(Struct_1401d56a0_refr* refr);
struct BGSExplosion;
namespace {
struct Struct_1401d5ec0_found;
}
namespace {
// Struct_1401d5ec0_found: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401d5ec0_found {
    unsigned char _pad_0[0xCC];
    float damage;  // CC  src: GUESS (low)
};
static_assert(sizeof(Struct_1401d5ec0_found) == 0xD0, "Struct_1401d5ec0_found layout");
}
namespace {
// Struct_1401d5ec0_outEntry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401d5ec0_outEntry {
    Struct_1401d5ec0_found* explosion;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401d5ec0_outEntry) == 0x8, "Struct_1401d5ec0_outEntry layout");
}
namespace {
// Struct_1401d5ec0_entries: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of DestructibleObjectData at the same offsets
struct Struct_1401d5ec0_entries {
    int health;                          // 00
    unsigned char numStages;                // 04
    unsigned char _pad_5[0x3];
    void* stagesArray;  // 08
};
static_assert(sizeof(Struct_1401d5ec0_entries) == 0x10, "Struct_1401d5ec0_entries layout");
}
namespace {
// Struct_1401d5ec0_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401d5ec0_entry {
    unsigned char _pad_0[0x1];
    unsigned char entryLevel;  // 01  src: GUESS (low)
    unsigned char _pad_2[0x2];
    int weight;                          // 04  src: GUESS (low)
    void* entryForm;                        // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1401d5ec0_entry) == 0x10, "Struct_1401d5ec0_entry layout");
}
// DestructibleObjectData in sub_1401d63b0: the class is taken from the objects it is assigned from or passed to; src: GUESS (confidence: medium)
namespace {
// Struct_1401d63b0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401d63b0_node {
    unsigned char _pad_0[0x8];
    DestructibleObjectData* data;  // 08  // src: FO4_PDB (confidence: medium) (BGSDestructibleObjectForm::pData)
};
static_assert(sizeof(Struct_1401d63b0_node) == 0x10, "Struct_1401d63b0_node layout");
}

// sub_1401d35c0  name: BGSDestructibleObjectForm::GetModelSwapIndex  // src: FO4_PDB (BGSDestructibleObjectForm::GetModelSwapIndex, obj order: same position between paired neighbours, sim 0.87)
// static
long long BGSDestructibleObjectForm::GetModelSwapIndex(TESForm* self, void* target__p) {
    SKD_FN(1401d35c0);
    Opaque_1401d35c0_target* target /* src: GUESS (low) */ = (Opaque_1401d35c0_target*)target__p;
    TESForm* form = self->GetModelComponent();  // src: GUESS (medium) lookup result, the form being searched
    if (!form) return 0xFFFFFFFFLL;
    Struct_1401d35c0_fileArray* fileArray = (Struct_1401d35c0_fileArray*)*(char**)&form->sourceFiles.array;  // src: GUESS (medium) array held in sourceFiles
    if (!fileArray) return 0xFFFFFFFFLL;
    unsigned int idx = 0;  // src: GUESS (high) loop index
    unsigned int count = fileArray->count;  // src: GUESS (medium) entry count, byte at +0x4
    if (!count) return 0xFFFFFFFFLL;
    char** entries = (char**)fileArray->entries;  // src: GUESS (medium) entry pointer table at +0x8
    do {
        // each entry keeps the matching pointer at +0x20
        if (*(void**)(entries[idx] + 0x20) == target) return idx;
        idx++;
    } while (idx < count);
    return 0xFFFFFFFFLL;
}

// sub_1401d3620  name: BGSDestructibleObjectForm::GetModelSwap  // src: FO4_PDB (BGSDestructibleObjectForm::GetModelSwap, exact hash of the masked bytes, unique on both sides)
// static
long long BGSDestructibleObjectForm::GetModelSwap(TESForm* self, int fileIndex /* src: GUESS (low) */) {
    SKD_FN(1401d3620);
    s64 index = fileIndex;  // src: GUESS (medium) sign-extended copy of the int argument
    TESForm* form = self->GetModelComponent();  // src: GUESS (medium) looked-up entry
    if (form && (int)index != -1) {
        Struct_1401d35c0_fileArray* fileArray = (Struct_1401d35c0_fileArray*)*(char**)&form->sourceFiles.array;  // src: GUESS (low) array base inside sourceFiles
        if (fileArray && (int)index < (int)fileArray->count)
            return *(long long*)(((char**)fileArray->entries)[index] + 0x20);
    }
    return 0;
}

// sub_1401d36e0  name: BGSDestructibleObjectForm::DamageObject  // src: FO4_PDB (order: between 1401d3620 and 1401d5580; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 4714, here 3784)
// locals: src: GUESS (confidence: low) (named from their use)
void BGSDestructibleObjectForm::DamageObject(TESObjectREFR* ref, float dmg, bool noChain) {
    SKD_FN(1401d36e0);
    TESForm* self = (TESForm*)this;
    TagScope7 tag(0x59);
    if (self->sourceFiles.array != nullptr && ref != 0 && dmg > 0.0f && (ref->formFlags & 0x820) == 0 && V380(ref) != 0) {
        unsigned maxHealth = BGSDestructibleObjectForm_GetMaxHealth(self, (char*)ref);
        float health = ExtraDataList_GetObjectHealth(&ref->extraList);
        float maxF = (float)(long long)maxHealth;
        if (health == -1.0f)
            health = maxF;
        if (health != 0.0f) {
            unsigned char curPct = (unsigned char)(int)FloatCeil((health / maxF) * 100.0f);
            float newHealth = health - dmg;
            if ((char)ref->formType == 0x3e) {
                char* av = (char*)((Struct_1401d36e0_ref*)ref)->actorValueOwner;
                newHealth = ((float (*)(void*, int))(*(const ActorValueOwner_vtbl**)av)->GetActorValue)(av, 0x18);  // class: GUESS (confidence: medium) (read, not recorded)
            }
            float newHealthClamped = newHealth > 0.0f ? newHealth : 0.0f;
            unsigned char newPct = (unsigned char)(int)FloatCeil((100.0f / maxF) * newHealthClamped);
            if (newPct == 0)
                newPct = (newHealthClamped > 0.0f) ? 1 : 0;

            NiAVObject* obj = (NiAVObject*)V380(ref);
            ObjHold hold((char*)obj);

            unsigned stA = 0, stB = 0, c3c = 0, c40 = 0, c44 = 0, c48 = 0;
            unsigned lastStage = 0;  // r14d
            Opaque_1401d36e0_model* model = 0;  // rsi
            Struct_140205ff0* data = (Struct_140205ff0*)self->sourceFiles.array;
            unsigned count = data->unk04;
            if (count != 0) {
                unsigned idx = 1;
                for (;;) {
                    Struct_1401d36e0_st* st = (Struct_1401d36e0_st*)StageAt(data, count, idx - 1);
                    unsigned char thr = st->healthPercent;
                    bool brk = false;
                    if (thr < curPct) {
                        if (thr >= newPct) {
                            unsigned stageLevel = (unsigned char)((char*)st)[0];
                            if (!(unsigned char)stageLevel)
                                stageLevel = lastStage;
                            lastStage = stageLevel;
                            c40 = stageLevel;
                            if (st->model)
                                model = (Opaque_1401d36e0_model*)st->model;
                            c48 = st->count;
                            stB = idx;
                            char* next = StageAt(data, count, idx);
                            if ((st->flags & 1) != 0 || (!noChain && next != 0 && (next[2] & 8) != 0)) {
                                newHealthClamped = (float)(unsigned long long)(unsigned)((unsigned)thr * maxHealth) * 0.0099999998f;
                                newPct = thr;
                                c40 = stageLevel;
                                brk = true;
                            }
                        }
                    } else if (newPct < thr) {
                        stA = idx;
                        c44 = st->count;
                        unsigned stageCandidate = (unsigned char)((char*)st)[0];
                        if (!(unsigned char)stageCandidate)
                            stageCandidate = c3c;
                        c3c = stageCandidate;
                    }
                    if (brk)
                        break;
                    if (idx++ >= count)
                        break;
                }
            }
            {
                char* next = StageAt(data, count, stA);
                if (!noChain && next != 0 && (next[2] & 8) != 0) {
                    stB = stA;
                    newHealthClamped = health;
                    newPct = curPct;
                }
            }
            if (!(newHealthClamped > 0.0f))
                TESForm_SetDestroyed(ref, true);
            ExtraDataList_SetObjectHealth(&ref->extraList, newHealthClamped);
            ((SetFn)(*(const TESObjectREFR_vtbl**)ref)->AddChange)(ref, 0x80000000u);  // class: GUESS (confidence: medium) (read, not recorded)

            if (stB > stA) {
                if ((ref->formFlags & 0x800) == 0) {
                    if (model != 0) {
                        HeapArr arr1;
                        float px = 0.0f, py = 0.0f, pz = 0.0f;
                        float rotA[9];
                        BGSDestructibleObjectForm_FindModelSwapNodes(self, V380(ref), &arr1);
                        if (arr1.size != 0) {
                            Struct_1401d36e0_n0* swapNodeOld = (Struct_1401d36e0_n0*)*(char**)arr1.data;
                            for (int i = 0; i < 9; ++i)
                                rotA[i] = ((float*)(((Struct_1401d36e0_n0_2*)swapNodeOld)->worldRotation))[i];
                            px = swapNodeOld->worldX;
                            py = swapNodeOld->worldY;
                            pz = swapNodeOld->worldZ;
                        }
                        bool held = false;
                        if (((Struct_1401d36e0_array*)self->sourceFiles.array)->unk18 != 0) {
                            _InterlockedIncrement((volatile long*)((Struct_1401d36e0_array*)self->sourceFiles.array)->refCount);
                            held = true;
                        }
                        char had = sub_1402f5930(ref);
                        bool wasClear = (tls_threadSpecificFlags & 1) == 0;
                        tls_threadSpecificFlags |= 1;
                        TESObjectREFR_TrySet3D(ref, 0, true);
                        if (had)
                            TESObjectREFR_SetUnderwater(ref, true);
                        if (wasClear)
                            tls_threadSpecificFlags &= 0xfffffffeu;
                        else
                            tls_threadSpecificFlags |= 1;
                        ExtraDataList_SetModelSwap(&ref->extraList, model, ref->data.objectReference);
                        ((SetFn)(*(const TESObjectREFR_vtbl**)ref)->AddChange)(ref, 0x80000000u);  // class: GUESS (confidence: medium) (read, not recorded)
                        ExtraDataList_RemoveSavedHavokData(&ref->extraList);
                        g_tes->AttachModel(ref, (TESObjectCELL*)*(void**)&ref->parentCell, 0, 0, 0);
                        if (V380(ref) != 0) {
                            BSFadeNode* node3d = (BSFadeNode*)V380(ref);
                            if (node3d) {
                                Struct_1401d36e0_a* a = (Struct_1401d36e0_a*)((GetFn)(*(const BSFadeNode_vtbl**)node3d)->AsNode)(node3d);  // class: GUESS (confidence: medium) (read, not recorded)
                                if (a) {
                                    Struct_1401d36e0_b* b = (Struct_1401d36e0_b*)((GetFn)(*(const NiObject_vtbl**)a)->AsFadeNode)(a);  // class: GUESS (confidence: medium) (read, not recorded)
                                    if (b) {
                                        b->currentFade = 0x3f800000;
                                        b->flags |= 0x4000;
                                    }
                                }
                            }
                            if (arr1.size != 0) {
                                HeapArr arr2;
                                BGSDestructibleObjectForm_FindModelSwapNodes(self, node3d, &arr2);
                                if (arr2.size != 0) {
                                    Struct_1401d36e0_n0* swapNodeNew = (Struct_1401d36e0_n0*)*(char**)arr2.data;
                                    float m[9];
                                    for (int i = 0; i < 9; ++i)
                                        m[i] = ((float*)(((Struct_1401d36e0_n0_2*)swapNodeNew)->worldRotation))[i];
                                    float bt[9];  // transpose of the new node's rotation
                                    bt[0] = m[0];
                                    bt[1] = m[3];
                                    bt[2] = m[6];
                                    bt[3] = m[1];
                                    bt[4] = m[4];
                                    bt[5] = m[7];
                                    bt[6] = m[2];
                                    bt[7] = m[5];
                                    bt[8] = m[8];
                                    float aCopy[9];
                                    for (int i = 0; i < 9; ++i)
                                        aCopy[i] = rotA[i];
                                    float refRot[10];
                                    float rotProductA[16];
                                    float rotProductB[10];
                                    ref->GetOrientation((Struct_1402da3d0*)refRot);
                                    float* r = NiMatrix3_times(aCopy, rotProductA, bt);
                                    NiMatrix3_times(r, rotProductB, refRot);
                                    sub_1402eedb0(ref, rotProductB);
                                    ((void (*)(void*, bool))(*(const TESObjectREFR_vtbl**)ref)->Update3DPosition)(ref, true);  // class: GUESS (confidence: medium) (read, not recorded)
                                    float p[3];
                                    p[0] = (px - swapNodeNew->worldX) + ref->data.location.x;
                                    p[1] = (py - swapNodeNew->worldY) + ref->data.location.y;
                                    p[2] = (pz - swapNodeNew->worldZ) + ref->data.location.z;
                                    TESObjectREFR_SetLocationOnReference(ref, p);
                                    ((void (*)(void*, bool))(*(const TESObjectREFR_vtbl**)ref)->Update3DPosition)(ref, true);  // class: GUESS (confidence: medium) (read, not recorded)
                                }
                            }
                            bhkWorld_Activate(node3d, 1, true, 0);
                        }
                        if (held)
                            ReleaseInnerObjectRef(self);
                    } else if (lastStage > c3c) {
                        BGSDestructibleObjectForm_UpdateDamageStageNodes(TESObjectREFR_Get3D2(ref), lastStage);
                        ref->UpdateAddonNodeSounds(0);
                    }
                }
                if (c48 != 0 && newHealthClamped > 0.0f) {
                    unsigned tmp;
                    void* p = ref->GetHandle(&tmp);
                    NiTMapBase_SetAt(Destructible_QDestructibleObjects(), p, c48);
                    c44 = c48;
                } else {
                    unsigned tmp;
                    void* p = ref->GetHandle(&tmp);
                    NiTMapBase_RemoveAt(Destructible_QDestructibleObjects(), p);
                }
            }

            // apply the effects of every stage in [stA, stB)
            for (unsigned i = stA; i < stB; ++i) {
                Struct_140205ff0* dd = (Struct_140205ff0*)self->sourceFiles.array;
                Struct_1401d36e0_st* st = (Struct_1401d36e0_st*)StageAt(dd, dd ? dd->unk04 : 0, i);
                if (lastStage == 0 && c3c != 0)
                    lastStage = c3c;
                if ((st->flags & 2) != 0) {
                    Projectile* ex = (Projectile*)((GetFn)(*(const TESObjectREFR_vtbl**)ref)->AsProjectile)(ref);  // class: GUESS (confidence: medium) (read, not recorded)
                    if (ex) {
                        ex->Kill();
                    } else {
                        Script_AddPendingDisabledReference(ref, 0);
                        ref->TESObjectREFR::SetDelete(true);
                    }
                }
                if ((st->flags & 4) != 0)
                    TESForm_SetDestroyed(ref, true);
                BGSDebris* expl = (BGSDebris*)st->expl;
                if (expl && st->debrisCount != 0 &&
                    BGSDestructibleObjectForm_SpawnDebrisAtDebrisNodes(self, obj, expl, lastStage, ref, st->debrisCount) == 0) {
                    PointCopy pos = ref->data.location;
                    TESObjectCELL* base = (TESObjectCELL*)(*(void**)&ref->parentCell);
                    float f = ref->GetScale();
                    BGSDebris_SpawnDebris(st->expl, base, &pos.x, st->debrisCount, f);
                }
                Opaque_1401d36e0_debris* debris = (Opaque_1401d36e0_debris*)st->debris;
                if (debris && BGSDestructibleObjectForm_SpawnExplosionsAtBlastNodes(self, obj, debris, lastStage, ref) == 0) {
                    float rot[9];
                    ref->GetOrientation((Struct_1402da3d0*)rot);
                    float boundCenterX = obj->worldBound.center.x;
                    float boundCenterY = obj->worldBound.center.y;
                    float boundCenterZ = obj->worldBound.center.z;
                    float range = obj->worldBound.radius;
                    float randomX = BSRandom_Float(-1.0f, 1.0f);
                    float randomY = BSRandom_Float(-1.0f, 1.0f);
                    float randomZ = BSRandom_Float(-1.0f, 0.0f);
                    float zz = range * randomZ + boundCenterZ;
                    float yy = range * randomY + boundCenterY;
                    float xx = range * randomX + boundCenterX;
                    char* ex = ((GetFn)(*(const TESObjectREFR_vtbl**)ref)->AsProjectile)(ref);  // class: GUESS (confidence: medium) (read, not recorded)
                    if (ex) {
                        unsigned id = ((Struct_1401d36e0_ex*)ex)->sourceHandle;
                        SP sp;
                        BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&id, &sp.p);
                        SpawnInfo s;
                        s.owner2 = 0;
                        for (int k = 0; k < 8; ++k) s.zero[k] = 0.0f;
                        s.one = 1.0f;
                        s.debris = debris;
                        s.owner = sp.p;
                        s.cell = ref->parentCell;
                        s.x = xx;
                        s.y = yy;
                        s.z = zz;
                        for (int k = 0; k < 9; ++k) s.rot[k] = rot[k];
                        Struct_1401d36e0* res = Explosion_SpawnExplosion(&s);
                        if (res) {
                            Opaque_1401d36e0_q* q = (Opaque_1401d36e0_q*)((Struct_1401d36e0_ex*)ex)->unk1B8;
                            if (q)
                                res->unk118 = q;
                        }
                    } else {
                        SpawnInfo s;
                        for (int k = 0; k < 8; ++k) s.zero[k] = 0.0f;
                        s.one = 1.0f;
                        s.debris = debris;
                        s.owner = ref;
                        s.owner2 = ref;
                        s.cell = ref->parentCell;
                        s.x = xx;
                        s.y = yy;
                        s.z = zz;
                        for (int k = 0; k < 9; ++k) s.rot[k] = rot[k];
                        Explosion_SpawnExplosion(&s);
                    }
                }
                lastStage = c40;
            }

            if (newHealthClamped == 0.0f)
                ReleaseInnerObjectRef(self);

            // pick the follow-up effect / queued stage
            Struct_140864710* node = 0;
            float sc = -1.0f;
            Struct_1401d36e0_dd2* damageStageList = 0;
            bool found = false;
            if (c44 != 0) {
                float thrLo = fDangerousObjectExplosionDamage;
                float thrHi = fDangerousObjectExplosionRadius;
                sc = 0.0f;
                damageStageList = (Struct_1401d36e0_dd2*)self->sourceFiles.array;
                unsigned char nm = newPct;
                float acc = (float)(int)nm * (float)(unsigned long long)damageStageList->maxHealth * 0.0099999998f;
                unsigned prevCnt = 0;
                unsigned si = 0;
                if (damageStageList->stageCount != 0) {
                    for (;;) {
                        Struct_1401d36e0_st* st = (Struct_1401d36e0_st*)((char**)damageStageList->stages)[si];
                        unsigned char thr = st->healthPercent;
                        if (thr < nm) {
                            if (prevCnt == 0)
                                break;
                            float cur = (float)(unsigned long long)damageStageList->maxHealth * (float)(int)thr * 0.0099999998f;
                            acc = (acc - cur) / (float)(unsigned long long)prevCnt;
                            sc = sc + acc;
                            acc = cur;
                            Struct_140261290* cand = (Struct_140261290*)*(char**)&st->debris;
                            if (cand) {
                                if (BGSExplosion_GetOuterRadius(cand) >= thrHi && cand->damage >= thrLo) {
                                    node = (Struct_140864710*)cand;
                                    found = true;
                                    break;
                                }
                                nm = newPct;
                            }
                        }
                        prevCnt = st->count;
                        ++si;
                        damageStageList = (Struct_1401d36e0_dd2*)self->sourceFiles.array;
                        if (si >= damageStageList->stageCount)
                            break;
                    }
                }
                if (!found)
                    sc = -1.0f;
            }
            bool queueNode = false;
            if (found) {
                if (sc > fCombatThreatTimedExplosionLength)
                    sc = -1.0f;
                else if (sc != -1.0f)
                    queueNode = true;
            }
            if (queueNode) {
                CombatThreatMap_AddThreat_64710(((Struct_1401d36e0_pCombatManager*)pCombatManager)->threatMap, ref, node, sc);
            } else {
                Struct_140864710* outNode = node;
                float r = sub_1401d5de0(self, newPct, fDangerousObjectExplosionRadius, fDangerousObjectExplosionDamage, (void**)&outNode);
                if (r != -1.0f && (newHealthClamped - r) < fCombatThreatDangerousObjectHealth)
                    sc = fCombatThreatExplosiveObjectThreatTime;
                if (sc != -1.0f)
                    CombatThreatMap_AddThreat_64710(((Struct_1401d36e0_pCombatManager*)pCombatManager)->threatMap, ref, outNode, sc);
                else
                    CombatThreatMap_RemoveThreat(((Struct_1401d36e0_pCombatManager*)pCombatManager)->threatMap, ref);
            }

            if (stB > stA) {
                unsigned tmp;
                SP sp;
                BSPointerHandleManagerInterface_GetSmartPointer_7ed00(ref->GetHandle(&tmp), &sp.p);
                ScriptEventSourceHolder::GetSingleton();
                struct Entry {
                    char* p;
                    unsigned a;
                    unsigned b;
                } e;
                e.p = sp.p;
                if (e.p)
                    _InterlockedIncrement((volatile long*)&((Struct_1401d36e0_p*)e.p)->refCount[0]);
                e.a = stA;
                e.b = stB;
                BSTEventSource_SendEvent_d6b10(g_BGSDestructibleObjectForm_DamageObject_data, &e);
                SP tmpSp;
                tmpSp.p = e.p;
                tmpSp.release();
                tmpSp.p = 0;
            }
        }
    }
}

// sub_1401d2750  name: BGSDestructibleObjectForm::InitializeDataComponent  // src: FO4_PDB (order: between 1401d26b0 and 1401d2760; same size, bytes nearly identical, no other candidate close, 2 direct neighbours paired; FO4 size 9, here 9)
void BGSDestructibleObjectForm::InitializeDataComponent() {
    SKD_FN(1401d2750);
    this->data = nullptr;
}

// sub_1401d31e0  name: BGSDestructibleObjectForm::AddStage  // src: FO4_PDB (order: between 1401d2af0 and 1401d32f0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 256, here 259)
// sub_1401d31e0: sorted array insertion with MemoryManager free
void* BGSDestructibleObjectForm::AddStage(char* entry /* src: GUESS (medium) */) {
    SKD_FN(1401d31e0);
    MainObj* obj /* src: GUESS (medium) */ = (MainObj*)this;
    Guard g;
    uint8_t newCount = obj->sub->count + 1;  // src: GUESS (high)
    char** newItems = (char**)BGSDestructibleObjectForm_AllocateStages((BGSDestructibleObjectForm*)obj, newCount);  // src: GUESS (medium)
    uint32_t outIdx = 0;  // src: GUESS (high)
    bool inserted = false;  // src: GUESS (high)
    uint32_t inIdx = 0;  // src: GUESS (high)
    SubObj* sub = obj->sub;  // src: GUESS (high)
    if (sub->count > 0) {
        do {
            if ((uint8_t)entry[1] > (uint8_t)sub->items[inIdx][1] && !inserted) {
                newItems[outIdx] = entry;
                ++outIdx;
                inserted = true;
                sub = obj->sub;
            }
            newItems[outIdx] = sub->items[inIdx];
            ++outIdx;
            ++inIdx;
            sub = obj->sub;
        } while (inIdx < sub->count);
    }
    if (!inserted) {
        newItems[outIdx] = entry;
        sub = obj->sub;
    }
    Opaque_1401d31e0_oldItems* oldItems = (Opaque_1401d31e0_oldItems*)sub->items;  // src: GUESS (medium)
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2) {
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    }
    MemoryManager_Instance_cbuffer.Deallocate(oldItems, false);
    obj->sub->count = newCount;
    SubObj* res = obj->sub;  // src: GUESS (medium)
    res->items = newItems;
    return res;
}

// sub_1401d3420  name: BGSDestructibleObjectForm::IsDestructible  // src: FO4_PDB (BGSDestructibleObjectForm::IsDestructible, Diaphora partial match (Local affinity, ratio 0.733), agrees with candidate rank 1)
// sub_1401d3420 -- true when sub_1401d3490(this) yields an object whose sub-object (+8) has a nonzero byte at +4.
// static
bool BGSDestructibleObjectForm::IsDestructible(TESBoundObject* self) {
    SKD_FN(1401d3420);
    TESForm* holder = self->GetModelComponent();  // src: GUESS (low) (returned object, only its shape is known)
    if (holder != 0) {
        Struct_1401d3420* sub = (Struct_1401d3420*)holder->sourceFiles.array;  // src: GUESS (low) (sub-object at +8)
        if (sub != 0 && sub->unk04 > 0) return true;
    }
    return false;
}

// sub_1401d3460  name: BGSDestructibleObjectForm::GetObjectHealth  // src: FO4_PDB (BGSDestructibleObjectForm::GetObjectHealth, exact hash of the masked bytes, unique on both sides)
// sub_1401d3460 (SkyrimSE.exe 1.7.104.0): l = f(); if (l && l->+8) return **(l->+8); else 0
// static
unsigned int BGSDestructibleObjectForm::GetObjectHealth(TESForm* apForm /* name src: FO4_PDB */) {
    SKD_FN(1401d3460);
    TESForm* form = apForm->GetModelComponent();  // src: GUESS (medium) (result of sub_1401d3490, a form lookup)
    if (form != 0) {
        unsigned int* head = (unsigned int*)form->sourceFiles.array;  // src: GUESS (medium) (pointer read from sourceFiles array slot)
        if (head != 0) return *head;
    }
    return 0;
}

// sub_1401d56a0  name: BGSDestructibleObjectForm::HideSmallDebris  // src: LE_MAP (?HideSmallDebris@BGSDestructibleObjectForm@@SA_NPAVNiAVObject@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// static
unsigned char BGSDestructibleObjectForm::HideSmallDebris(void* refr__p) {
    SKD_FN(1401d56a0);
    Struct_1401d56a0_refr* refr /* src: GUESS (medium) */ = (Struct_1401d56a0_refr*)refr__p;
    typedef void* (*fn_t)(void*);  // src: GUESS (low)
    unsigned char result = 0;  // src: GUESS (medium)
    if (refr == 0) return 0;
    void** dataObj = (void**)refr->dataObj;  // src: GUESS (medium) (+0x40 field)
    if (dataObj != 0) {
        bool found = false;  // src: GUESS (high)
        for (void** iter = (void**)((fn_t)(*(void***)dataObj)[2])(dataObj); iter != 0; iter = (void**)iter[1]) {  // src: GUESS (medium)
            if ((char*)iter == fBS2HkScaleSC) {
                found = true;
                break;
            }
        }
        Struct_1401d56a0_match* match = (Struct_1401d56a0_match*)(found ? dataObj : 0);  // src: GUESS (medium)
        if (match != 0 && (dataObj = (void**)match->body) != 0) {
            found = false;
            for (void** iter = (void**)((fn_t)(*(void***)dataObj)[2])(dataObj); iter != 0; iter = (void**)iter[1]) {
                if ((char*)iter == bhkRigidBody_ms_RTTI) {
                    found = true;
                    break;
                }
            }
            match = (Struct_1401d56a0_match*)(found ? dataObj : 0);
            if (match != 0) {
                Struct_1401d56a0_rec_2* rec = (Struct_1401d56a0_rec_2*)match->worldObject;  // src: GUESS (medium)
                unsigned char typeByte = 0;  // src: GUESS (medium)
                if (rec != 0 && (char*)rec != (char*)-0x20) typeByte = rec->typeByte;
                if ((typeByte & 0x7f) == 0x13) {
                    refr->flags = refr->flags | 1;
                    return 1;
                }
            }
        }
    }
    Struct_1401d56a0_root* root = (Struct_1401d56a0_root*)((fn_t)((void**)refr->unk00)[3])(refr);  // src: GUESS (medium)
    if (root == 0 || root->childCount == 0) {
        result = 0;
    } else {
        unsigned long long remaining = root->childCount;  // src: GUESS (medium)
        u64 offset = 0;  // src: GUESS (medium)
        do {
            // recurse into each child of root's child array
            unsigned char childHit = BGSDestructibleObjectForm_HideSmallDebris((Struct_1401d56a0_refr*)(*(void***)((char*)root->children + offset)));  // src: GUESS (medium)
            offset += 8;
            if (childHit != 0) result = 1;
            remaining--;
        } while (remaining != 0);
    }
    return result;
}

// sub_1401d5ec0  name: BGSDestructibleObjectForm::CalculateDangerousExplosionTerminalTime  // src: FO4_PDB (?CalculateDangerousExplosionTerminalTime@BGSDestructibleObjectForm@@QEAAMEMMPEAPEAVBGSExplosion@@PEA_N@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.8, 2.4 above the next one)
// sub_1401d5ec0: weighted-interpolation scan over an entry array; returns accumulated float or -1.0f.
float BGSDestructibleObjectForm::CalculateDangerousExplosionTerminalTime(unsigned char level /* src: GUESS (low) */, float threshold /* src: GUESS (low) */, float limit /* src: GUESS (low) */, void* outEntry__p) {
    SKD_FN(1401d5ec0);
    BGSDestructibleObjectForm* self /* src: GUESS (high) */ = this;
    Struct_1401d5ec0_outEntry* outEntry /* src: GUESS (medium) */ = (Struct_1401d5ec0_outEntry*)outEntry__p;
    int levelInt = level;  // src: GUESS (medium)
    Struct_1401d5ec0_entries* entries = (Struct_1401d5ec0_entries*)self->data;  // src: GUESS (medium)
    float accum = 0.0f;  // src: GUESS (medium)
    int prevWeight = 0;  // src: GUESS (medium)
    unsigned int index = 0;  // src: GUESS (medium)
    Struct_1401d5ec0_found* found = 0;  // src: GUESS (medium)
    float prevValue = (float)((float)entries->health * (float)levelInt) * 0.0099999998f;  // src: GUESS (medium)
    if (entries->numStages) {
        for (;;) {
            Struct_1401d5ec0_entry* entry = (Struct_1401d5ec0_entry*)((char**)entries->stagesArray)[(size_t)index];  // src: GUESS (medium)
            unsigned char entryLevel = entry->entryLevel;  // src: GUESS (medium)
            if (entryLevel < (unsigned char)levelInt) {
                if (!prevWeight)
                    return -1.0f;
                int entryLevelInt = entryLevel;  // src: GUESS (medium)
                BGSExplosion* entryForm = (BGSExplosion*)entry->entryForm;  // src: GUESS (medium)
                accum = accum + (prevValue - (float)((float)((float)entries->health * (float)entryLevelInt) * 0.0099999998f)) / (float)prevWeight;
                prevValue = (float)((float)entries->health * (float)entryLevelInt) * 0.0099999998f;
                if (entryForm) {
                    if (((float (*)(BGSExplosion* p))BGSExplosion_GetOuterRadius)(entryForm) >= threshold) {
                        found = (Struct_1401d5ec0_found*)entry->entryForm;
                        if (limit <= found->damage)
                            break;
                    }
                }
            }
            entries = (Struct_1401d5ec0_entries*)self->data;
            ++index;
            prevWeight = entry->weight;
            if (index >= entries->numStages)
                return -1.0f;
        }
        if (outEntry)
            outEntry->explosion = found;
        return accum;  // src: GUESS (low)
    }
    return -1.0f;
}

// sub_1401d63b0  name: BGSDestructibleObjectForm::ClearStages  // src: FO4_PDB (?ClearStages@BGSDestructibleObjectForm@@IEAAXXZ, matched within its source file (tools: small pool), confidence: medium: score 10.7, gap 5.6)
// sub_1401d63b0: clear node flag, release node's payload via MM free, zero node link, return node.
long long BGSDestructibleObjectForm::ClearStages() {
    SKD_FN(1401d63b0);
    Struct_1401d63b0_node* node /* src: GUESS (medium) */ = (Struct_1401d63b0_node*)this;
    DestructibleObjectData* record;  // src: GUESS (low) node->link target, cleared and returned
    long long allocation;  // src: GUESS (medium) payload pointer passed to MM free
    try {
        record = node->data;
        if (record) {
            // clear the record's flag byte before releasing its payload
            record->numStages = 0;
            allocation = (long long)node->data->stagesArray;  // src: GUESS (confidence: low) (read off the code: member DestructibleObjectData)
            // one-time init of the memory manager guard before freeing
            if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
            // MemoryManager::Deallocate(payload, unaligned)
            MemoryManager_Instance_cbuffer.Deallocate((void*)allocation, false);
            record = node->data;
            // unlink the payload from the record
            record->stagesArray = 0;
        }
    } catch (...) {
        throw;
    }
    return (long long)record;  // src: GUESS (low)
}
