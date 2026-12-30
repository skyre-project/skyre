// TESForm: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESForm.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with TESForm.cpp.
#include "types/TES.h"
#include "ref_release.h"
#include "types/Struct_1401e6d60.h"
#include "mem_tag_scope_core_tls.h"
#include "types/TESForm.h"
#include "types/_enums.h"
#include <windows.h>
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
#include <intrin.h>
#include "types/Projectile.h"
#include "global_names.h"  // global names
#include <stdint.h>
#include "types/TESFullName.h"
#include "types/MemoryManager.h"
#include "types/TESDataHandler.h"
#include "types/BGSExplosion.h"
#include <stddef.h>
#include "skd_ints.h"
#include "ni_point_copy.h"

namespace {
// Struct_1401e3350_entries: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401e3350_entries {
    unsigned char _pad_0[0x8];
    unsigned char payload[0x8];  // +08  src: GUESS (low)
    long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401e3350_entries) == 0x18, "Struct_1401e3350_entries layout");
}

namespace {
// Struct_1401e35d0_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401e35d0_this {
    unsigned char _pad_0[0x20];
    unsigned char fullName[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1401e35d0_this) == 0x28, "Struct_1401e35d0_this layout");
}
extern "C" {
extern char vtbl_1417f9f80[];  // TESForm::vftable
extern char vtbl_1417df548[];  // BaseFormComponent::vftable
extern int DAT_1421a3804;
extern long long DAT_1421a3808;
extern long long DAT_1421a3c60;
void BSTHashMap_unsigned_int_TESForm_dtor(void*);
void BSTScatterTableKernel_NoOpFunctor_e7cd0(void*, void*);
void BSTHashMap_BSFixedString_TESForm_dtor(void*);
void BSFixedString_Release(void*);
void operator_delete_sized(void*, unsigned);  // sized operator delete
}
extern "C" unsigned char DAT_1421a3800;
extern "C" void* DAT_1421a3810[];
extern "C" char DAT_1417eaaa0[];
struct BGSPerkRankArray;
extern "C" void* crt_memset(void* dst, int c, unsigned long long n);  // 1415a97f8
extern "C" void* FormComponentCollection_ctor(void* self);  // 1401dbb40
extern "C" void FormComponentCollection_dtor(void* body /* src: GUESS (low) */);  // 1401dbb70
extern "C" BGSPerkRankArray* FormComponentCollection_InitFormComponentArray(void** slots, TESForm* form);  // 1401dbb80
extern "C" void FormComponentCollection_InitializeDataAllComponents(void* body /* src: GUESS (low) */);  // 1401dc0a0
extern "C" void TESFullName_InitializeDataComponent(void* nameComponent /* src: GUESS (medium) */);  // 1401e81f0
struct G {
    void* p;
    ~G() { FormComponentCollection_dtor(p); }
};
extern "C" void TESFullName_ClearDataComponent();  // 1401e82c0
extern "C" void FormComponentCollection_ClearDataAllComponents(void* p);  // 1401dc0e0
extern "C" char DAT_141b58020[];
namespace {
struct Scratch {
    char d[0x130];
    Scratch() { FormComponentCollection_ctor(d); }
    ~Scratch() { ((void (*)(void*))&FormComponentCollection_dtor)(d); }
};
}
// Opaque_1401e51a0_unused: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401e51a0_unused;
namespace {
// Struct_1401e51a0_nn: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401e51a0_nn {
    void* next;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401e51a0_nn) == 0x8, "Struct_1401e51a0_nn layout");
}
namespace {
// Struct_1401e51a0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401e51a0_node {
    void* next;                        // 00  src: GUESS (medium)
    void* key;                        // 08  src: GUESS (medium)
    void* clone;                        // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1401e51a0_node) == 0x18, "Struct_1401e51a0_node layout");
}
namespace {
// Struct_1401e51a0_map: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401e51a0_map {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    void* buckets;                        // 10  src: GUESS (medium)
    unsigned int count;                 // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1401e51a0_map) == 0x20, "Struct_1401e51a0_map layout");
}
namespace {
// Struct_1401e51a0_vt: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401e51a0_vt {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    void* unk10;                        // 10
    void* unk18;                        // 18
    unsigned char _pad_20[0x8];
    void* unk28;  // 28
};
static_assert(sizeof(Struct_1401e51a0_vt) == 0x30, "Struct_1401e51a0_vt layout");
}
extern "C" TESForm* TESDataHandler_CreateFormOfType(unsigned type);  // 1401c20f0
extern "C" int crt_memmove_s_0c1d0(void* dest, unsigned long long destSize, const void* src, unsigned long long count);  // 14010c1d0
extern "C" void crt_memcpy_s_0c240(void* dst, unsigned long long dstSize, const void* src, unsigned long long n);  // 14010c240
namespace {
struct BSStr {
    char* d;
    unsigned short len;
    unsigned short cap;
    ~BSStr() {
        if (d)
            MMFree(d);
    }
};
typedef unsigned (*HashFn)(void*, void*);
typedef bool (*EqFn)(void*, void*, void*);
typedef void (*SetNodeFn)(void*, void*, void*, void*);
typedef void** (*AllocFn)(void*);
}
namespace {
// Struct_1401d36e0_ref: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401d36e0_ref {
    unsigned char _pad_0[0xB8];
    unsigned char unkB8[0x8];  // B8  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1401d36e0_ref) == 0xC0, "Struct_1401d36e0_ref layout");
}
namespace {
// Struct_1401d36e0_st: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401d36e0_st {
    unsigned char _pad_0[0x4];
    unsigned int unk04;                 // 04
    void* unk08;                        // 08
    void* unk10;                        // 10
    unsigned int unk18;                 // 18
    unsigned char _pad_1C[0x4];
    char* unk20;  // 20
};
static_assert(sizeof(Struct_1401d36e0_st) == 0x28, "Struct_1401d36e0_st layout");
}
namespace {
// Struct_1401d36e0_n0_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401d36e0_n0_2 {
    unsigned char _pad_0[0x7C];
    unsigned char unk7C[0x4];  // 7C  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1401d36e0_n0_2) == 0x80, "Struct_1401d36e0_n0_2 layout");
}
namespace {
// Struct_1401d36e0_array: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401d36e0_array {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];           // 10  src: SHAPE (embedded object: address only)
    void* unk18;                        // 18
};
static_assert(sizeof(Struct_1401d36e0_array) == 0x20, "Struct_1401d36e0_array layout");
}
namespace {
// Struct_1401d36e0_ex: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401d36e0_ex {
    unsigned char _pad_0[0x128];
    unsigned int unk128;  // 128
    unsigned char _pad_12C[0x8C];
    void* unk1B8;  // 1B8
};
static_assert(sizeof(Struct_1401d36e0_ex) == 0x1C0, "Struct_1401d36e0_ex layout");
}
namespace {
// Struct_1401d36e0_pCombatManager: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401d36e0_pCombatManager {
    unsigned char _pad_0[0x28];
    void* unk28;  // 28
};
static_assert(sizeof(Struct_1401d36e0_pCombatManager) == 0x30, "Struct_1401d36e0_pCombatManager layout");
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
static_assert(sizeof(Struct_1401d36e0_a) == 0x8, "Struct_1401d36e0_a layout");
}
namespace {
// Struct_1401d36e0_n0: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401d36e0_n0 {
    unsigned char _pad_0[0xA0];
    float unkA0;                        // A0
    float unkA4;                        // A4
    float unkA8;                        // A8
    unsigned char _pad_AC[0x4];
};
static_assert(sizeof(Struct_1401d36e0_n0) == 0xB0, "Struct_1401d36e0_n0 layout");
}
namespace {
// Struct_1401d36e0_b: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401d36e0_b {
    unsigned char _pad_0[0xF4];
    unsigned int unkF4;  // F4
    unsigned char _pad_F8[0x38];
    unsigned int unk130;  // 130
    unsigned char _pad_134[0x4];
};
static_assert(sizeof(Struct_1401d36e0_b) == 0x138, "Struct_1401d36e0_b layout");
}
namespace {
// Struct_1401d36e0_dd2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401d36e0_dd2 {
    unsigned int unk00;                 // 00
    unsigned char unk04;                // 04
    unsigned char _pad_5[0x3];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_1401d36e0_dd2) == 0x10, "Struct_1401d36e0_dd2 layout");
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
struct ObjHold {  // intrusive refcount at +8, deleter = vtbl slot 1
    char* p;
    __forceinline ObjHold(char* o) : p(o) {
        if (p) _InterlockedIncrement((volatile long*)(p + 8));
    }
    __forceinline ~ObjHold() {
        if (p) refs::Release((NiRefObject*)p);
    }
};
struct SP {  // smart pointer: count at p+0x28 (low 10 bits), releaser = slot 1 of the sub-object at p+0x20
    char* p;
    __forceinline SP() : p(0) {}
    __forceinline void release() {
        if (p) {
            char* o = p + 0x20;
            refs::Release((BSHandleRefObject*)o);
        }
    }
    __forceinline ~SP() { release(); }
};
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
typedef char* (*GetFn)(void*);
typedef void (*SetFn)(void*, unsigned);
__forceinline char* V380(void* o) { return ((GetFn)(*(const TESObjectREFR_vtbl**)o)->Get3D2)(o); }  // class: GUESS (confidence: medium) (read, not recorded)
__forceinline char* StageAt(Struct_140205ff0* data, unsigned count, unsigned i) {
    return (data && i < count) ? ((char**)*(void**)&data->unk08)[i] : 0;
}
}
namespace {
// Struct_1401d93c0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401d93c0_self {
    unsigned char _pad_0[0x88];
    unsigned char openCloseForm[0x28];          // 88  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char containerOpenClose[0x8];           // B0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1401d93c0_self) == 0xB8, "Struct_1401d93c0_self layout");
}
namespace {
// Struct_140640050_entry_unk10: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140640050_entry::unk10; class not known)
struct Struct_140640050_entry_unk10 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140640050_entry_unk10) == 0x28, "Struct_140640050_entry_unk10 layout");
}
namespace {
// Struct_140640050_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140640050_entry {
    unsigned char _pad_0[0x10];
    Struct_140640050_entry_unk10* baseEffect;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140640050_entry) == 0x18, "Struct_140640050_entry layout");
}
extern "C" TESDataHandler* DAT_14219ded8;
extern "C" void* EnchantmentItem_ctor_4daa0(void* object /* src: GUESS (medium) */);  // 14014daa0
extern "C" TESForm* BGSDefaultObjectManager_GetDefaultObject(int index /* src: GUESS (medium) */);  // 140154440
extern "C" void BGSCreatedObjectManager_SetEffectItemData(TESForm* parent /* src: GUESS (medium) */, char* child /* src: GUESS (medium) */);  // 14063f930
namespace {
struct AllocatedObj {
    char pad[0xC0];
    static void* operator new(size_t sz) {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        }
        return ((void* (*)(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}
    AllocatedObj() {
        EnchantmentItem_ctor_4daa0(this);
    }
};
}
struct IAllocatorFunctor;
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" char DAT_1417efb40[];
namespace {
struct AllocFunctor {
    void* vt;
    void* owner;
    ~AllocFunctor() {}
};
}
extern "C" bool FindByFixedStringKey(void* self, void* key, void* out);  // 1401e7bf0
extern "C" void BSReadWriteLock_LockForRead(void* lock);  // 140ce3250
extern "C" void BSReadWriteLock_UnlockForRead(void* p);  // 140ce3510
extern "C" char DAT_1421a3ca0[];
namespace {
// Scoped read lock on the form table (BSReadWriteLock::LockForRead / UnlockForRead).
struct LockGuard {
    void* p;
    explicit LockGuard(void* l) : p(l) { BSReadWriteLock_LockForRead(p); }
    ~LockGuard() { BSReadWriteLock_UnlockForRead(p); }
};
}

// sub_1401e3350  name: TESForm::~TESForm  // src: GUESS (confidence: high) (Sets TESForm vtable, runs base cleanup, and the callers are subclass destructors)
// sub_1401e3350 -- TESForm::~TESForm() body (non-deleting): sets TESForm vtbl, runs the base cleanup
//   sub_1401e5d60(this, 1) under an allocation-tag scope (TLS +0x768 := 0x65); decrements the live-form
//   counter DAT_1421a3804 and, when it hits zero, tears down the two global singletons:
//     DAT_1421a3808 (0x30-byte object, dtor sub_1401e7540(+8)) and
//     DAT_1421a3c60 (0x30-byte object with an inline array @+0x28, count @+0xc, 0x18-byte entries:
//        per entry if [+0x10] then sub_1401e7cd0(e, e+8); [+0x10]=0; sub_140eb1100(e); then MM free of the array;
//        sub_1401e7600(obj+8)); both freed via sized operator delete (0x30).
//   Finally restores the tag and installs the BaseFormComponent vtbl.
void* TESForm::Destruct() {
    SKD_FN(1401e3350);
    (*(void**)this) = vtbl_1417f9f80;
    {
        TagScope7 scope(0x65);  // src: GUESS (low)
        this->RemoveFromDataStructures(1);
        g_TESForm_int = g_TESForm_int + -1;
        if (g_TESForm_int == 0) {
            tls_memContext = 0x65;
            long long singletonA = TESForm_pAllForms;  // src: GUESS (medium)
            if (singletonA != 0) {
                BSTHashMap_unsigned_int_TESForm_dtor((void*)(singletonA + 8));
                operator_delete_sized((void*)singletonA, 0x30);
                TESForm_pAllForms = 0;
            }
            Struct_1401e6d60* singletonB = (Struct_1401e6d60*)TESForm_pAllFormsByEditorID;  // src: GUESS (medium)
            if (singletonB != 0) {
                Struct_1401e3350_entries* entries = (Struct_1401e3350_entries*)singletonB->entries;  // src: GUESS (low)
                if (entries != 0) {
                    int count = singletonB->unk0C;  // src: GUESS (low)
                    if (count != 0) {
                        do {
                            --count;
                            if (entries->next != 0) {
                                BSTScatterTableKernel_NoOpFunctor_e7cd0(entries, (void*)&entries->payload[0]);
                                entries->next = 0;
                                BSFixedString_Release(entries);
                            }
                            ++entries;
                        } while (count != 0);
                        entries = (Struct_1401e3350_entries*)singletonB->entries;
                    }
                    MMFree(entries);
                    singletonB->entries = 0;
                }
                singletonB->unk0C = 0;
                singletonB->unk10 = 0;
                BSTHashMap_BSFixedString_TESForm_dtor((void*)((long long)singletonB + 8));
                operator_delete_sized(singletonB, 0x30);
                TESForm_pAllFormsByEditorID = 0;
            }
        }
    }
    (*(void**)this) = vtbl_1417df548;
    return (*(void**)this);
}

// sub_1401e3540  name: TESForm::GetFormTypeName  // src: GUESS (confidence: medium) (indexes a per-formType handler table by the form type byte, calls a virtual returning a string, fall)
// Lazy-init table lookup: returns vfunc[0x10](obj) for the entry at index obj->[0x1a], else "UNKNOWN".
const char* TESForm::GetFormTypeName() {
    SKD_FN(1401e3540);
    unsigned char formType = this->formType;  // src: GUESS (high) table index is the form type byte
    if (!bFormFactoriesInitialized) {
        crt_memset(pFormFactoriesA, 0, 0x450);
        bFormFactoriesInitialized = 1;
    }
    if (formType < 0x8a) {
        void* entry = pFormFactoriesA[formType];  // src: GUESS (medium) table entry object
        if (entry)
            return (*(const char* (**)(void*))(*(char**)entry + 0x10))(entry);
    }
    return str_UNKNOWN;
}

// sub_1401e35d0  name: TESForm::InitializeDataAllComponents  // src: FO4_PDB (order: between 1401e35c0 and 1401e36b0; bytes alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 197, here 205)
// sub_1401e35d0: dispatches on byte a1+0x1A; default path builds a 39-qword scratch object and runs three helpers.
void TESForm::InitializeDataAllComponents() {
    SKD_FN(1401e35d0);
    unsigned long long scratch[39];  // src: GUESS (medium) 39-qword work buffer, released by G's destructor
    switch (this->formType) {
    case FormType::kScript:
    case FormType::kReference:
    case FormType::kActorCharacter:
    case FormType::kProjectileMissile:
    case FormType::kProjectileArrow:
    case FormType::kProjectileGrenade:
    case FormType::kProjectileBeam:
    case FormType::kProjectileFlame:
    case FormType::kProjectileCone:
    case FormType::kProjectileBarrier:
    case FormType::kPlacedHazard:
    case FormType::kLand:
    case FormType::kNavMesh:
    case FormType::kPackage:
        return;
    case FormType::kCell:
        // TESFullName::InitializeDataComponent on the embedded name component at +0x20
        TESFullName_InitializeDataComponent(((Struct_1401e35d0_this*)this)->fullName);
        break;
    default:
        G g;
        g.p = scratch;  // src: GUESS (medium) guard owning the scratch buffer
        FormComponentCollection_ctor(scratch);
        FormComponentCollection_InitFormComponentArray((void**)scratch, this);
        FormComponentCollection_InitializeDataAllComponents(scratch);
        break;
    }
}

// sub_1401e36e0  name: TESForm::ClearDataAllComponents  // src: FO4_PDB (order: between 1401e36c0 and 1401e51a0; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 273, here 225)
// Resets every component of the form (name, model, keywords, ...) to its default. References and cells, which have
// no such components, only lose their editor ID; a cell also loses its name.
void TESForm::ClearDataAllComponents() {
    SKD_FN(1401e36e0);
    switch ((unsigned char)formType) {
    case FormType::kCell:
        ((void (*)(void*))&TESFullName_ClearDataComponent)(((Struct_1401e35d0_this*)this)->fullName);  // TESFullName::ClearDataComponent
        break;
    case FormType::kScript:
    case FormType::kReference:
    case FormType::kActorCharacter:
    case FormType::kProjectileMissile:
    case FormType::kProjectileArrow:
    case FormType::kProjectileGrenade:
    case FormType::kProjectileBeam:
    case FormType::kProjectileFlame:
    case FormType::kProjectileCone:
    case FormType::kProjectileBarrier:
    case FormType::kPlacedHazard:
    case FormType::kLand:
    case FormType::kNavMesh:
    case FormType::kPackage:
        break;
    default:
        Scratch components;  // the form itself and its components, 38 pointers that may be null
        FormComponentCollection_InitFormComponentArray((void**)components.d, this);
        FormComponentCollection_ClearDataAllComponents(components.d);
        return;
    }
    SetFormEditorID(str_Empty_19);
}

// sub_1401e71b0  name: TESFormUtils::IsSpellForm  // src: FO4_PDB (?IsSpellForm@TESFormUtils@@YA_NPEAVTESForm@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.8, 2.2 above the next one)
// sub_1401e71b0 -- true when `form` is non-null and its form-type byte (+0x1a) is 0x16 or 0x17.
bool TESForm::IsMagicItem() {
    SKD_FN(1401e71b0);
    if (!this)
        return false;
    return (unsigned char)(this->formType - 0x16) <= 1;
}

// sub_1401e51a0  name: TESForm::CreateDuplicateForm  // src: COMMONLIB (vtable slot 0x9: virtual TESForm* CreateDuplicateForm(bool a_createEditorID, NiTPointerMap<TESForm*, TESForm*>* a_copyMap))
// sub_1401e51a0 -- clone helper: create a fresh form of the same FormType as `form` (sub_1401c20f0(form[0x1a])),
// copy `form` into it (vfunc 0x178 on the new form), bracketing the copy with two SetEditorID-style calls
// (vfunc 0x198 on `form`: first with the empty string, then with the contents of a temporary 1-byte BSString that was
// set to the empty string). If `map` (a hash map object with vtbl {hash@1, equal@2, setNode@3, alloc@5}, buckets at
// +0x10 and entry count at +0x18) is given, the (form -> clone) association is stored in it (existing entry is
// overwritten). Returns the clone (null when the factory returns null).
TESForm* TESForm::CreateDuplicateForm_1401e51a0(void* unused__p, void* map__p) {
    SKD_FN(1401e51a0);
    Opaque_1401e51a0_unused* unused /* src: GUESS (high) */ = (Opaque_1401e51a0_unused*)unused__p;
    Struct_1401e51a0_map* map /* src: GUESS (medium) */ = (Struct_1401e51a0_map*)map__p;
    TESForm* clone = TESDataHandler_CreateFormOfType(this->formType);  // src: GUESS (high)
    if (!clone)
        return clone;
    {
        // temporary empty BSString used as the bracketing SetFormEditorID argument
        BSStr s;  // src: GUESS (medium)
        s.len = 0;
        s.d = (char*)MMAlloc(1);
        s.cap = s.d != 0;
        unsigned lim = 1;  // src: GUESS (low)
        if ((unsigned)s.cap < lim)
            lim = s.cap;
        unsigned n = lim - 1;  // src: GUESS (low)
        if (lim != 0)
            n = 0;
        const char* src = str_Empty_19;  // src: GUESS (medium)
        if (s.d) {
            if (s.cap != 0) {
                bool done = false;  // src: GUESS (low)
                if (s.d > src) {
                    if (s.d <= src + n) {
                        crt_memmove_s_0c1d0(s.d, s.cap, src, n);
                        done = true;
                    }
                }
                if (!done && s.d != src)
                    crt_memcpy_s_0c240(s.d, s.cap, src, n);
                s.d[n] = 0;
                s.len = (n > 0xffff) ? (unsigned short)0xffff : (unsigned short)n;
            } else {
                s.len = 0;
            }
        }
        this->SetFormEditorID(str_Empty_19);
        clone->Copy(this);
        const char* nm = str_Empty_19;  // src: GUESS (medium)
        if (s.d)
            nm = s.d;
        this->SetFormEditorID(nm);
    }
    if (map) {
        Struct_1401e51a0_vt* vt = (Struct_1401e51a0_vt*)map->unk00;  // src: GUESS (medium)
        unsigned long long off = (unsigned long long)((HashFn)vt->unk08)(map, this) * 8;  // src: GUESS (medium)
        Struct_1401e51a0_node* node = (Struct_1401e51a0_node*)*(void***)((char*)map->buckets + off);  // src: GUESS (medium)
        while (node) {
            if (((EqFn)vt->unk10)(map, this, node->key)) {
                node->clone = clone;
                return clone;
            }
            node = (Struct_1401e51a0_node*)node->next;
        }
        Struct_1401e51a0_nn* nn = (Struct_1401e51a0_nn*)((AllocFn)vt->unk28)(map);  // src: GUESS (medium)
        ((SetNodeFn)vt->unk18)(map, nn, this, clone);
        nn->next = *(void**)((char*)map->buckets + off);
        *(void**)((char*)map->buckets + off) = nn;
        ++map->count;
    }
    return clone;
}

// sub_1401d93c0  name: BGSOpenCloseForm::GetAsOpenCloseForm  // src: LE_MAP (matched by reading the code, confidence: high: returns the open-close part of activator, door or container form; LE map and FO4 PDB name)
// sub_1401d93c0: for form types 0x18/0x1D return the sub-object at +0x88, for 0x1C the one at +0xB0, else null.
char* TESForm::GetAsOpenCloseForm() {
    SKD_FN(1401d93c0);
    if (this) {
        switch (this->formType) {
        case FormType::kActivator:
        case FormType::kDoor:
            return (char*)((Struct_1401d93c0_self*)this)->openCloseForm;
        case FormType::kContainer:
            return (char*)((Struct_1401d93c0_self*)this)->containerOpenClose;
        }
    }
    return 0;
}

// sub_1401e5f90  name: TESForm::SetInPlaceableWater  // src: FO4_PDB (?SetInPlaceableWater@TESForm@@QEAAX_N@Z, matched within its source file (tools: small pool), confidence: medium: score 12.1, gap 5.5)
// sub_1401e5f90: set/clear flag bit 0x40 in the dword at +0x10 to match a2; if it changed, notify via vfunc +0x50(this, 1).
void TESForm::SetInPlaceableWater(unsigned char set /* src: GUESS (medium) */) {
    SKD_FN(1401e5f90);
    uint32_t flags = this->formFlags;  // src: GUESS (medium)
    if (((flags >> 6) & 1) != set) {
        uint32_t newFlags = set ? (flags | 0x40) : (flags & ~0x40u);  // src: GUESS (medium)
        this->formFlags = newFlags;
        // vtbl slot 0x0A (0x50) is AddChange; notifies that the form changed
        this->AddChange(1);
    }
}

// sub_1401e6150  name: TESForm::SetPlayerKnows  // src: COMMONLIB (CommonLibSSE-po3)
// sub_1401e6150: sets or clears bit 6 (0x40) of dword at +0x10 and notifies vfunc +0x50 on change
void TESForm::SetPlayerKnows(bool enable) {
    SKD_FN(1401e6150);
    uint32_t flags = this->formFlags;  // src: GUESS (medium)
    if (static_cast<bool>((flags >> 6) & 1) != enable) {
        uint32_t newFlags = enable ? (flags | 0x40u) : (flags & ~0x40u);  // src: GUESS (medium)
        this->formFlags = newFlags;
        // vtable slot 0x50 (slot 10) is notified when the bit actually changes
        this->AddChange(1);
    }
}

// sub_1401e62f0  name: TESForm::SetFormFlag100000  // src: GUESS (confidence: low) (sets or clears only bit 0x100000 in formFlags; no semantic name visible)
// sub_1401e62f0 -- TESForm flags (+0x10): set/clear bit 0x14.
void TESForm::SetFormFlag100000(bool on) {
    SKD_FN(1401e62f0);
    uint32_t flags = this->formFlags;  // src: GUESS (medium)
    if (on)
        flags |= 0x100000u;
    else
        flags &= ~0x100000u;
    this->formFlags = flags;
}

// sub_1401e6480  name: TESForm::SetDisabled  // src: FO4_PDB (?SetDisabled@TESForm@@QEAAX_N@Z, matched within its source file (tools: small pool), confidence: medium: score 12.0, gap 3.3)
// sub_1401e6480: update bit 11 of flags at +0x10 and notify via vfunc +0x50 on change
void TESForm::SetDisabled(bool enable /* src: GUESS (high) */) {
    SKD_FN(1401e6480);
    uint32_t flags = this->formFlags;  // src: GUESS (high)
    if ((bool)((flags >> 11) & 1) != enable) {
        if (enable)
            flags |= 0x800u;
        else
            flags &= ~0x800u;
        this->formFlags = flags;
        this->AddChange(1);  // notifies the change; flag 1 is the generic change bit
    }
}

// sub_1402e4920  name: TESObjectREFR::SetTargeted  // src: FO4_PDB (TESObjectREFR::SetTargeted, confidence: high; stands at the same place in 3 paired functions; 6 neighbours of the same source file paired; size 1.33; callees same 0, other 0)
// sub_1402e4920 -- TESForm flags (+0x10): set/clear bit 0x12.
void TESForm::SetFlag40000(bool on) {
    SKD_FN(1402e4920);
    unsigned flags = this->formFlags;  // src: GUESS (medium) working copy of formFlags
    if (on)
        flags |= 0x40000u;
    else
        flags &= ~0x40000u;
    this->formFlags = flags;
}

// sub_1403b0090  name: TESForm::SetFlagBit19  // src: GUESS (confidence: low) (sets or clears mask 0x80000 on a form flags dword; flag meaning unknown)
// sub_1403b0090: set or clear bit 19 of the flags dword at +0x10
void TESForm::SetFlagBit19(bool enable /* src: GUESS (high) */) {
    SKD_FN(1403b0090);
    uint32_t flags = this->formFlags;  // src: GUESS (medium)
    if (enable)
        this->formFlags = flags | 0x80000u;
    else
        this->formFlags = flags & ~0x80000u;
}

// sub_140640050  name: MagicItemCreationHelpers::CreateNewEnchantment  // src: GUESS (confidence: medium) (builds 0xC0 enchantment from effect array, sibling of CreateNewPotion; passed to FindOrCreateCreatedObject for weapon and armor)
// Allocates and initializes a 0xC0 quest/scene object, registering it with the parent and global manager.
TESForm* TESForm::CreateNewEnchantment(bool useAlt /* src: GUESS (low) */) {
    SKD_FN(140640050);
    BGSExplosion* obj = (BGSExplosion*)((new AllocatedObj()));  // src: GUESS (high) new AllocatedObj result
    TESForm* form = BGSDefaultObjectManager_GetDefaultObject(((unsigned int)useAlt ^ 1u) + 0xC6);  // src: GUESS (medium) looked-up form by index
    if (form) {
        (*(void (**)(char*, void*))(*(uintptr_t*)obj + 0x178))((char*)obj, form);
    } else {
        // slots 0x2a0/0x2b0 store the whole edx dword (+0x98 / +0xa0): pass the bool zero-extended (retail movzx ebx,bl; mov edx,ebx)
        (*(void (**)(char*, unsigned int))(*(uintptr_t*)obj + 0x2A0))((char*)obj, (unsigned int)(unsigned char)useAlt);
        (*(void (**)(char*, unsigned int))(*(uintptr_t*)obj + 0x2B0))((char*)obj, (unsigned int)(unsigned char)useAlt);
    }
    if (this->formFlags != 0) {
        BGSCreatedObjectManager_SetEffectItemData(this, (char*)obj);  // src: GUESS (low)
    }
    TESFullName* subObj = &static_cast<TESFullName&>(*obj);  // src: GUESS (medium) embedded sub-object at +0x30
    if (((uint32_t (*)(char*))(*(TESFullName_vtbl**)subObj)->GetFullNameLength)((char*)subObj) == 0) {
        if (*(uint32_t*)&static_cast<TESEnchantableForm&>(*obj) > 0) {
            Struct_140640050_entry* entry = (Struct_140640050_entry*)*(char**)obj->addons;  // src: GUESS (low) first entry of list at +0x58
            if (entry) {
                char* innerObj = (char*)&entry->baseEffect->unk20;  // src: GUESS (low) inner object at entry+0x10
                const char* name = (*(const char* (**)(char*))(*(uintptr_t*)innerObj + 0x28))(innerObj);  // src: GUESS (medium) name getter result
                subObj->SetFullName(name);
            }
        }
    }
    g_pTESDataHandler->AddFormToDataHandler(obj);  // src: GUESS (low)
    return obj;  // src: GUESS (low)
}

// sub_1406bce30  name: TESForm::AddItem  // src: GUESS (confidence: low) (reserves a slot via ReserveSlot, stores 8-byte value at data[idx], returns idx or -1)
// sub_1406bce30: scrap-array slot allocate (sub_140ce0a20) and store *a2 at data[idx]; returns idx or -1.
unsigned TESForm::AddItem_1406bce30(u64* value /* src: GUESS (low) */) {
    SKD_FN(1406bce30);
    unsigned idx;  // src: GUESS (medium)
    try {
        AllocFunctor alloc;  // src: GUESS (medium)
        alloc.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
        alloc.owner = this;
        idx = BSTArrayBase_AddUninitialized((unsigned*)&this->inGameFormFlags, (IAllocatorFunctor*)&alloc, this->formFlags, 8);  // src: GUESS (low)
    } catch (...) {
        throw;
    }
    // -1 means the allocation failed; nothing is stored in that case
    if (idx != 0xFFFFFFFFu)
        ((unsigned long long*)this->sourceFiles.array)[idx] = *value;
    return idx;  // src: GUESS (low)
}

// sub_1401e5ee0  name: TESForm::SetNeedToChangeProcess  // src: LE_MAP (matched by reading the code, confidence: high: sets formFlags 0x20000, used by the process change list; same place in LE map's flag setter order)
void TESForm::SetNeedToChangeProcess(bool enable /* src: GUESS (medium) */) {
    SKD_FN(1401e5ee0);
    void* self = (void*)this;
    uint32_t* flags = reinterpret_cast<uint32_t*>((uint32_t*)&((TESForm*)self)->formFlags);  // src: GUESS (medium)
    if (enable) {
        *flags |= 0x20000u;
    } else {
        *flags &= ~0x20000u;
    }
}

// sub_1401e6450  name: TESForm::SetPersistentFlag  // src: FO4_PDB (TESForm::SetPersistentFlag, confidence: high; stands at the same place in 2 paired functions; 6 neighbours of the same source file paired; size 1.33; callees same 0, other 0)
// sub_1401e6450 -- TESForm: set or clear formFlags bit 10 (0x400).
unsigned TESForm::SetPersistentFlag(bool set) {
    SKD_FN(1401e6450);
    unsigned clearedFlags = this->formFlags & 0xFFFFFBFFu;  // src: GUESS (medium)
    unsigned newFlags = this->formFlags | 0x400;  // src: GUESS (medium)
    if (!set)
        newFlags = clearedFlags;
    this->formFlags = newFlags;
    return clearedFlags;  // src: GUESS (low)
}

// sub_1401e64f0  name: TESForm::SetFlag0x2000  // src: GUESS (confidence: low) (sets or clears bit 0x2000 at +0x10 by a bool; owning class unknown)
// sub_1401e64f0: sets or clears bit 13 (0x2000) of the 32-bit flags field at +0x10
void TESForm::SetFlag0x2000(bool set) {
    SKD_FN(1401e64f0);
    TESObjectREFR* self = (TESObjectREFR*)this;
    uint32_t* flags = &self->formFlags;
    if (set)
        *flags |= 0x2000u;
    else
        *flags &= ~0x2000u;
}

// sub_1401e6050  name: TESForm::SetMaster  // src: FO4_PDB (TESForm::SetMaster; confidence: medium; stands at the same place in 1 paired function; size 1.33)
// locals: src: GUESS (confidence: medium) (named from their use)
unsigned int TESForm::SetMaster(char* b) {
    SKD_FN(1401e6050);
    char* a = (char*)this;
    unsigned int oldFlags = *(unsigned int*)(a + 0x10);
    *(unsigned int*)(a + 0x10) = (((unsigned char)(unsigned long long)(b) == 0) ? (unsigned int)(oldFlags & 0xfffffffeu) : (unsigned int)(oldFlags | 0x1u));
    return (unsigned int)(oldFlags & 0xfffffffeu);
}
