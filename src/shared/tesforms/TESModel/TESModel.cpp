// TESModel: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESModel.h
#include "types/NiNode.h"
#include "slot_call.h"
#include "types/NiObject.h"
#include "types/MemoryManager.h"
#include "polymorphic_object.h"
#include "types/NiRefObject.h"
#include "types/Struct_14020ca20.h"
#include "types/TESModelDB__TESQueuedHandles.h"
#include "types/NiAVObject.h"
#include "types/TESModel.h"
#include "types/QueuedFile.h"
#include "types/BGSTextureSet.h"
#include "types/TESForm.h"
#include "types/BaseFormComponent.h"
#include <stdint.h>
#include <intrin.h>
#include "types/TESFile.h"
#include <malloc.h>
#include "types/BGSAddonNode.h"
#include "types/QueuedReference.h"
#include <new>
#include "types/TESModelTextureSwap.h"
#include "tag_scope_static_init.h"
#include "types/TESObjectREFR.h"
#include <stddef.h>
#include "types/NiObjectNET.h"
#include "types/FixedStrings.h"
#include "skd_ints.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include <windows.h>
#include "global_names.h"  // global names
#include "mem_tag_scope_core_tls.h"
#include <string.h>
#include "types/PlayerCharacter.h"
#include "types/TESSound.h"
#include "types/Struct_14021b950.h"
#include "types/Struct_1401944d0.h"
#include "types/Struct_140559d00.h"
#include "types/TESBipedModelForm.h"
#include "types/ExtraMissingRefIDs.h"
#include "types/ExtraDataList.h"
#include "types/TESWeather.h"
#include "types/BGSSaveFormBuffer.h"  // sigunify retype: slot parameter type
#include "types/BGSLoadFormBuffer.h"
#include "types/IMovementState.h"
#include "types/BGSKeywordForm.h"
#include "types/MagicItem.h"
#include "types/TESFullName.h"
#include "types/Character.h"
#include "types/InventoryEntryData.h"
#include "types/LinkedRefListNode.h"
#include "types/MuzzleFlashEntry.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/InventoryChanges.h"
#include "types/_enums.h"
#include "types/TESIdleForm.h"
#include "types/ScrapHeap.h"
#include "types/TESObjectACTI.h"
#include "field_vcall_fixed_strings_ref.h"
#include "types/TESWorldSpace.h"
#include "types/TESObjectCELL.h"
#include "types/TES.h"
#include "types/BSFadeNode.h"
#include "types/BSSceneGraph.h"
#include "types/BGSRefAlias.h"
#include "types/TESQuest.h"
#include "types/ExtraReservedMarkers.h"
#include "types/Struct_1401820a0.h"
#include "types/Actor.h"
#include "types/Struct_1406e66a0.h"
#include "types/ConsoleLog.h"
#include "types/TESFurniture.h"
#include <math.h>
#include "types/TESFaction.h"
#include "types/AIProcess.h"
#include "types/MagicTarget.h"
#include "types/EffectSetting.h"
#include "types/SpellItem.h"
#include "types/BGSKeyword.h"
#include "types/BGSPerk.h"
#include "types/TESObjectWEAP.h"
#include "types/Projectile.h"
#include "types/TESObjectMISC.h"
#include "types/BaseExtraList.h"
#include "types/TESBoundObject.h"
#include "types/BGSSaveLoadGame.h"
#include "types/SceneGraph.h"
#include "types/BSScript__ObjectBindPolicy.h"
#include "types/_nested.h"
#include "types/BSAutoQueuedResourceCollection.h"
#include "types/Struct_1401eb7e0.h"

namespace {
// Struct_1401ea8e0_a0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1401ea8e0_a0 {
    unsigned char _pad_0[0x20];
    int unk20;  // 20
};
}

namespace {
// Struct_1401eb7e0_oldObj: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1401eb7e0_oldObj {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_1401d1510_unk28_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401d1510_unk28_el {
    void* unk00;  // 00
    unsigned char _pad_8[0x10];
};
static_assert(sizeof(Struct_1401d1510_unk28_el) == 0x18, "Struct_1401d1510_unk28_el layout");
}

namespace {
struct Struct_14021c5f0_o;
}
namespace {
// Struct_14021c5f0_h: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14021c5f0_h {
    unsigned char _pad_0[0x28];
    Struct_14021c5f0_o* unk28;  // 28
};
static_assert(sizeof(Struct_14021c5f0_h) == 0x30, "Struct_14021c5f0_h layout");
}

// Opaque_1401eacb0_model: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401eacb0_model;

// Opaque_1401eade0_buf: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401eade0_buf;

// Opaque_14021c5f0_geom: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14021c5f0_geom;

namespace {
// Struct_14021c5f0_o: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14021c5f0_o {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_14021c5f0_o) == 0x10, "Struct_14021c5f0_o layout");
}

namespace {
// Struct_1401d1510_owner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401d1510_owner {
    unsigned char _pad_0[0x28];
    Struct_1401d1510_unk28_el* alternateTextures;   // 28  src: GUESS (low) (field of TESModelTextureSwap)
    unsigned int count;                 // 30  src: GUESS (low)
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_1401d1510_owner) == 0x38, "Struct_1401d1510_owner layout");
}
extern "C" void BGSTextureSet_QueueTextureSet(BGSTextureSet*, unsigned, QueuedFile*, int);  // 14032dad0
extern "C" void sub_1401d1510(TESModel* obj, QueuedFile* src);
extern "C" int BSModelDB_Request(const char* name, void* a, void* b, unsigned c);  // 140fc8e80
extern "C" {
extern __declspec(thread) int _Init_thread_epoch;
void __cdecl _Init_thread_header(int* guard);
void __cdecl _Init_thread_footer(int* guard);
void __cdecl _Init_thread_abort(int* guard);
int atexit(void(__cdecl*)(void));
void dtor_141741290(void);
void* InputEvent_QUserEvent_7eed0(void);
void BSFixedString_ctor_b1040(void*, void*);
void BSFixedString_assign_b11e0(void*, void*);
extern char DAT_1421a3cb0[];
extern int DAT_1421a3cb8;
extern char vtbl_1417faf50[];
}
namespace {
struct TagScope {
    unsigned saved;
    TagScope(unsigned t) : saved(core1_tlsAllocTag) { core1_tlsAllocTag = t; }
    ~TagScope() { core1_tlsAllocTag = saved; }
};
}
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void operator_delete_array_sized(void* block, unsigned long long size);  // 1415a7f50
extern "C" void EmptyFunction_ec230(void*);  // 1401ec230
extern "C" char DAT_1420db9a8[];
extern "C" char DAT_1420dbb20[];
struct BSStringPool__Entry;
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da
extern "C" u64* BSFixedString_write(u64* self, const char* str);  // 140eb1120
extern "C" unsigned int DAT_14369a278;
namespace {
struct TagScope_1401ead10 {
    unsigned int* p;
    unsigned int old;
    TagScope_1401ead10(unsigned int* pp, unsigned int v) : p(pp) {
        old = *p;
        *p = v;
    }
    ~TagScope_1401ead10() { *p = old; }
};
}
extern "C" void TESFile_GetChunkData(void*, void*);  // 1401cdf30
extern "C" void TESModel_LoadModelChildDataChunkIntoArrays_eaf50(void*, void*, void*, void*, TESFile*);  // 1401eaf50
struct Holder;
extern "C" void* TESModelDB_TESQueuedHandles_dtor_528e0(void* self, char flags);  // 1401528e0
extern "C" BGSAddonNode* TESDataHandler_GetAddonNode(Holder* self, unsigned int index);  // 1401ba9d0
extern "C" void TESModelDB_TESQueuedHandles_AddRequest(void* self, void* obj, void* x);  // 1401d1790
extern "C" unsigned long long TESModel_QueueTextures(char* self, char* slot, int a3);  // 1401eb7e0
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" void QueuedFile_QueueMe(char* self);  // 140fc7a60
extern "C" void* BSQueuedResourceCollectionBase_ctor_c8380(char* self, unsigned char prio, void* arg);  // 140fc8380
extern "C" Holder* DAT_14219ded8;
extern "C" char vtbl_1417e2c48[];
extern "C" char vtbl_1417e2ce8[];
extern "C" char vtbl_1417e2dc8[];
extern "C" char vtbl_1417e2e68[];
extern "C" char vtbl_1417f41d0[];
extern "C" char vtbl_1417fafa0[];
struct MemoryManager;
namespace {

struct QueuedBase {
    void* vftable;
    volatile long refCount;
    char pad0C[0x2C];
    void* vftable38;
    char pad40[0x18];

    __forceinline QueuedBase(unsigned char prio, void* arg) {
        BSQueuedResourceCollectionBase_ctor_c8380((char*)this, prio, arg);
    }
    __forceinline ~QueuedBase() {
        TESModelDB_TESQueuedHandles_dtor_528e0(this, 0);
    }
};

struct Sub58 {
    unsigned int field0;
    char pad04[0x24];
    char sub28[8];

    __forceinline Sub58() {
        field0 = 0x80000000u;
        BSTArrayBase_ctor(sub28);
    }
};

struct TESQueuedHandles : QueuedBase {
    Sub58 member58;

    static void* operator new(size_t sz) {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline TESQueuedHandles(unsigned char prio, void* arg)
        : QueuedBase(prio, arg) {
        vftable = vtbl_1417e2c48;
        vftable38 = vtbl_1417e2ce8;
        new (&member58) Sub58();
        vftable = vtbl_1417e2dc8;
        vftable38 = vtbl_1417e2e68;
    }
};

struct AutoQueuedTex {
    void* vftable;
    char* handles;
    void* owner;
    unsigned int prio;
    unsigned int pad1C;

    __forceinline AutoQueuedTex(void* a2, unsigned int p)
        : vftable(vtbl_1417fafa0), handles(nullptr), owner(a2), prio(p) {}

    __forceinline ~AutoQueuedTex() {
        char* h = handles;
        if (h) {
            QueuedFile_QueueMe(h);
            if (_InterlockedExchangeAdd((volatile long*)&((QueuedFile*)h)->refCount, -1) == 1) {
                char* c = handles;
                ((PolymorphicObject*)c)->DeletingDtor(1);
            }
        }
    }
};

struct AutoQueuedModel {
    void* vftable;
    char* handles;
    void* owner;
    unsigned int prio;
    unsigned int pad1C;

    __forceinline AutoQueuedModel(void* a2, unsigned int p)
        : vftable(vtbl_1417f41d0), handles(nullptr), owner(a2), prio(p) {}

    __forceinline ~AutoQueuedModel() {
        char* h = handles;
        if (h) {
            QueuedFile_QueueMe(h);
            if (_InterlockedExchangeAdd((volatile long*)&((QueuedFile*)h)->refCount, -1) == 1) {
                char* c = handles;
                ((PolymorphicObject*)c)->DeletingDtor(1);
            }
        }
    }
};

}
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" void operator_delete_sized(__int64 aw1);  // 1415a743c
extern "C" char vtbl_1417df548[];
extern "C" char vtbl_1417faf50[];
namespace {
struct TagScope_1401ec350 {
    unsigned* slot;
    unsigned old;
    __forceinline TagScope_1401ec350(unsigned tag) {
        slot = &core1_tlsAllocTag;
        old = *slot;
        *slot = tag;
    }
    __forceinline ~TagScope_1401ec350() { *slot = old; }
};

struct VecElem {
    void* p;
    ~VecElem() { EmptyFunction_ec230(this); }
    static void operator delete[](void* ptr, size_t) noexcept {
        ((void (*)(__int64 aw1))operator_delete_array_sized)((__int64)ptr);
    }
};

struct BaseComp {
    void* vt;
    __forceinline ~BaseComp() { vt = vtbl_1417df548; }
};

struct StrMember {
    char* s;
    __forceinline ~StrMember() { BSFixedString_Release((clib::BSFixedString*)&s); }
};

struct TESModelObj : BaseComp {
    StrMember model;
    VecElem* arr10;
    void* arr18;
    uint16_t cnt20;
    uint8_t cnt22;
    uint8_t pad23[5];

    __forceinline ~TESModelObj() {
        vt = vtbl_1417faf50;
        TagScope_1401ec350 tag(0x65);
        VecElem* a = arr10;
        if (a)
            delete[] a;
        arr10 = nullptr;
        cnt20 = 0;
        void* p18 = arr18;
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        MemoryManager_Instance_cbuffer.Deallocate(p18, false);
        arr18 = nullptr;
        cnt22 = 0;
    }

    static void operator delete(void* ptr, size_t) noexcept {
        operator_delete_sized((__int64)ptr);
    }
};
}
extern "C" void* MemoryManager_Allocate_0ba30(unsigned long long size);  // 14010ba30
// BSFixedString::Release
namespace {
struct Ent {
    unsigned long long value;
    unsigned key;
    long long name;
    __forceinline Ent() {
        key = 0xFFFFFFFFu;
        value = 0;
        name = 0;
    }
    __forceinline ~Ent() { BSFixedString_Release((clib::BSFixedString*)&name); }
    static void* operator new[](size_t n) { return MemoryManager_Allocate_0ba30(n); }
    static void operator delete[](void* p, size_t n) { operator_delete_array_sized(p, n); }
};
}
extern "C" char DAT_142079518[];
extern "C" char DAT_142079514[];
extern "C" unsigned DAT_14331c600;
extern "C" unsigned char DAT_1420cedf4;
extern "C" float DAT_14331c458[3];
extern "C" float DAT_1420ced98[9];
extern "C" char DAT_14332e2b0[];
extern "C" char DAT_143327878[];
extern "C" int BSModelDB_Demand_c8fe0(const char*, void*, void*);  // 140fc8fe0
extern "C" void BSModelDB_ReleaseEntry(void*);  // 14020c650
extern "C" void sub_14021f110(void*, void*);
extern "C" bool BSUtilities_HasMorpherController(void*);  // 140fde7a0
extern "C" char* NiObject_Clone_dc920(void*, void*);  // 140edc920
extern "C" void TESModelTextureSwap_SwapTextures(TESModelTextureSwap*, void*);  // 1401ed800
extern "C" void BipedAnim_AddAddonNodes(void*, void*, int, void*, void*);  // 14021ca40
extern "C" void TESObjectREFR_AddMasterParticleAddonNodes(void*);  // 1402e5e10
extern "C" FixedStrings* FixedStrings_GetSingleton();  // 1401544f0
extern "C" void NiObjectNET_AddExtraData_eac90(void*, void*, void*);  // 140eeac90
extern "C" void BSFadeNode_SetLODMultType(void*, int);  // 1414e6a10
extern "C" void BipedAnim_AttachEquipmentNode(void*, void*, void*, void*, int);  // 14021f3b0
extern "C" void BSTArrayBase_ClearAndDeallocate(void*);  // 14020aea0
extern "C" void NiCloningProcess_TableType_NiObject_NiObject_dtor(void*);  // 14020ade0
namespace {
struct TagScope_14021c5f0 {
    unsigned old;
    __forceinline TagScope_14021c5f0(unsigned v) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = v;
    }
    __forceinline ~TagScope_14021c5f0() { core1_tlsAllocTag = old; }
};
struct Ref {
    void** vt;
    volatile long rc;
};
struct Ptr {
    Ref* p;
    __forceinline Ptr() : p(0) {}
    __forceinline explicit Ptr(void* o) : p((Ref*)o) {
        if (p) _InterlockedIncrement(&p->rc);
    }
    __forceinline void reset() {
        Ref* o = p;
        p = 0;
        if (_InterlockedExchangeAdd(&o->rc, -1) == 1) ((NiRefObject*)o)->DeleteThis();
    }
    __forceinline ~Ptr() {
        Ref* o = p;
        if (o && _InterlockedExchangeAdd(&o->rc, -1) == 1) ((NiRefObject*)o)->DeleteThis();
    }
};
struct ModelHandle {
    Struct_14021c5f0_h* h;
    __forceinline ModelHandle() : h(0) {}
    __forceinline ~ModelHandle() { BSModelDB_ReleaseEntry(h); }
};
struct ModelArgs {
    unsigned a, b;
    unsigned flags;
};
struct Map1 {
    unsigned pad0;
    unsigned cap, freeCnt, good;
    void* sentinel;
    void* alloc;
    void* entries;
    __forceinline Map1() : cap(0), freeCnt(0), good(0), sentinel(g_TESBoundObject_Clone3D_77e20_data_2), entries(0) {}
    __forceinline ~Map1() { NiCloningProcess_TableType_NiObject_NiObject_dtor(this); }
};
struct Map2 {
    unsigned pad0;
    unsigned cap, freeCnt, good;
    void* sentinel;
    void* alloc;
    void* entries;
    __forceinline Map2() : cap(0), freeCnt(0), good(0), sentinel(g_TESBoundObject_Clone3D_77e20_data), entries(0) {}
    __forceinline ~Map2() { BSTArrayBase_ClearAndDeallocate(this); }
};
// NiCloningProcess as retail lays it out: the maps are passed at +0x8 / +0x38 (tables at +0x18 / +0x48), copyType
// at +0x60, scale at +0x68 -- without the leading / middle qwords copyType sat at +0x50
struct CloningProcess {
    unsigned long long unk0;
    Map1 cloneMap;
    unsigned long long gap30;  // the second map's leading qword
    Map2 processMap;
    unsigned copyType;
    unsigned char appendChar;
    float scale[3];
    void* extra;
    __forceinline CloningProcess() {
        copyType = g_TES_ctor_int_3;
        appendChar = g_TESBoundObject_Clone3D_77e20_flag;
        scale[2] = 1.0f;
        scale[1] = 1.0f;
        scale[0] = 1.0f;
        extra = 0;
    }
};
static_assert(offsetof(CloningProcess, processMap) == 0x38, "CloningProcess layout");
static_assert(offsetof(CloningProcess, copyType) == 0x60, "CloningProcess layout");
static_assert(offsetof(CloningProcess, scale) == 0x68, "CloningProcess layout");
struct Mat3 {
    float m[9];
};
}
namespace {
// Struct_1401d92f0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401d92f0_self {
    unsigned char _pad_0[0x10];
    unsigned long long unk10;  // 10
};
static_assert(sizeof(Struct_1401d92f0_self) == 0x18, "Struct_1401d92f0_self layout");
}
typedef unsigned long long u64;

// 1415a743c
struct E8;
struct W4;
namespace {
// Struct_1401eb370_found: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401eb370_found {
    unsigned char _pad_0[0x8];
    unsigned char model[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of TESModel)
};
}
extern "C" char DAT_1420db9f8[];
extern "C" long long BSFixedString_length(char* const* self);  // 140eb1380
extern "C" char* TESBipedModelForm_GetWorldTESModel_df810(TESForm* form, TESObjectREFR* ref);  // 1401df810
extern "C" char DAT_1420de278[];
extern "C" char desc_1420db9f8[];
extern "C" char desc_1420dbb20[];
extern "C" char desc_1420de278[];
extern "C" char DAT_141b58020[];
extern "C" const char* TESNPC_GetModel(void*);  // 1403be2a0
namespace {
// Struct_1401eb7e0_slot: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401eb7e0_slot {
    unsigned char _pad_0[0x10];
    unsigned long long parent;          // 10  // src: FO4_PDB (confidence: medium) (BSAutoQueuedResourceCollection<BSTextureDB::QueuedHandles>::pParent)
    unsigned int priority;              // 18  // src: FO4_PDB (confidence: medium) (BSAutoQueuedResourceCollection<BSTextureDB::QueuedHandles>::ePriority)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1401eb7e0_slot) == 0x20, "Struct_1401eb7e0_slot layout");
}
namespace {
// Struct_1401eb7e0_newObj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401eb7e0_newObj {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1401eb7e0_newObj) == 0x10, "Struct_1401eb7e0_newObj layout");
}
// Opaque_1401eb7e0_mem: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401eb7e0_mem;
struct BSTextureDB__QueuedHandles;
struct QueuedFile;
extern "C" BSTextureDB__QueuedHandles* BSTextureDB_QueuedHandles_ctor(BSTextureDB__QueuedHandles*, void*, QueuedFile*);  // 140fd6790
extern "C" void BSTextureDB_QueuedHandles_AddRequest_d6a60(void* obj, void* p, int zero, int a3, bool flag);  // 140fd6a60

// sub_1401d1510  name: TESModelDB::QueueTextureSet  // src: GUESS (confidence: medium) (queues every BGSTextureSet of the model's texture swap for a QueuedFile; model requests call it first)
// sub_1401d1510 -- if obj: r=vslot6(obj); if r: b=(src->+0x10 >> 16)&0xff; for i < r->+0x30: e=r->+0x28[i] (stride 0x18), if e: sub_14032dad0(e,b,src,0).
void TESModel::sub_1401d1510(QueuedFile* src /* src: GUESS (medium) */) {
    SKD_FN(1401d1510);
    if (this == nullptr) return;
    Struct_1401d1510_owner* owner = (Struct_1401d1510_owner*)this->GetAsModelTextureSwap();  // src: GUESS (medium) virtual slot 6 returns the owning sub-object
    if (owner == 0) return;
    unsigned char flagByte = (src->priority) >> 0x10;  // src: GUESS (low) bits 16-23 of src+0x10
    unsigned int index = 0;  // src: GUESS (high) loop counter
    unsigned int count = owner->count;  // src: GUESS (medium) entry count
    if (count != 0) {
        do {
            BGSTextureSet* entry = (BGSTextureSet*)(owner->alternateTextures[(unsigned long long)index].unk00);  // src: GUESS (medium) entry array, stride 0x18
            if (entry != 0) BGSTextureSet_QueueTextureSet(entry, flagByte, src, 0);
            index = index + 1;
            count = owner->count;
        } while (index < count);
    }
}

// sub_1401ea8e0  name: TESModel::TESModel  // src: FO4_PDB (TESModel::TESModel, confidence: high; stands at the same place in 13 paired functions; 3 neighbours of the same source file paired; size 4.46; callees same 0, other 3)
// sub_1401ea8e0 -- TESModel constructor: vtable, model-path BSFixedString (+8) from the global
// empty string, then under allocation tag 0x65 assign it from a function-local-static default
// (DAT_1421a3cb0, guard DAT_1421a3cb8) and zero the remaining fields.
// (Retail EH map: state0 base cleanup sub_140146400, state1 path string dtor sub_1401c69f0,
// state2 tag-scope restore, state3 _Init_thread_abort; an equivalent derived-class model scored
// lower here because the ctor `this` home slot differs, so the flat form is kept.)
TESModel* TESModel::Construct() {
    SKD_FN(1401ea8e0);
    ((void**)this)[0] = vtbl_1417faf50;
    BSFixedString_ctor_b1040(&this->model, InputEvent_QUserEvent_7eed0());
    TagScope g(0x65);  // src: GUESS (low) (RAII allocation-tag scope guard)
    if (BSFixedString_QEmptyString_guard > _Init_thread_epoch) {
        _Init_thread_header(&BSFixedString_QEmptyString_guard);
        if (BSFixedString_QEmptyString_guard == -1) {
            BSFixedString_ctor_b1040(BSFixedString_QEmptyString_empty, InputEvent_QUserEvent_7eed0());
            atexit(dtor_141741290);
            _Init_thread_footer(&BSFixedString_QEmptyString_guard);
        }
    }
    BSFixedString_assign_b11e0(&this->model, BSFixedString_QEmptyString_empty);
    this->textures = 0;
    this->addons = 0;
    ((Struct_1401ea8e0_a0*)((void**)this))->unk20 = 0;
    return this;
}

// sub_1401eabc0  name: TESModel::ClearDataComponent  // src: COMMONLIB (vtable slot 0x2: void ClearDataComponent() override)
// sub_1401eabc0: clears a1's object vector (+0x10, count-prefixed array of 8-byte elements) and buffer slot (+0x18),
// with the allocation tag set to 0x65 for the body.
void TESModel::ClearDataComponent() {
    SKD_FN(1401eabc0);
    // Save the caller's allocation tag and set the tag used for the body.
    unsigned savedTag = core1_tlsAllocTag;  // src: GUESS (medium)
    core1_tlsAllocTag = 0x65;
    char* textureBuf = (char*)this->textures;  // src: GUESS (medium)
    if (textureBuf) {
        // Count header sits 8 bytes before the element buffer.
        unsigned long long* textureHdr = (unsigned long long*)(textureBuf - 8);  // src: GUESS (medium)
        CRT_EHVectorDestructorIterator(textureBuf, 8, *textureHdr, EmptyFunction_ec230);
        operator_delete_array_sized(textureHdr, 8 * (*textureHdr) + 8);
    }
    this->textures = nullptr;
    this->numTextures = 0;
    char* addonBuf = (char*)this->addons;  // src: GUESS (medium)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MemoryManager_Instance_cbuffer.Deallocate(addonBuf, false);
    this->addons = nullptr;
    // numAddons (uint16 at 0x22) is cleared with a single byte store; kept as-is to match the code.
    *(char*)&this->numAddons = 0;
    core1_tlsAllocTag = savedTag;
}

// sub_1401eacb0  name: TESModel::CopyComponent  // src: COMMONLIB (vtable slot 0x3: void CopyComponent(BaseFormComponent* a_rhs) override)
void* TESModel::CopyComponent_1401eacb0(BaseFormComponent* rhs) {
    SKD_FN(1401eacb0);
    TESModel* castForm = (TESModel*)RTDynamicCast_a97da(rhs, 0, BaseFormComponent_TypeDescriptor, TESModel_TypeDescriptor, 0);  // src: GUESS (medium)
    if (castForm) {
        Opaque_1401eacb0_model* model = (Opaque_1401eacb0_model*)((void* (*)(void*))(*(const TESForm_vtbl**)(castForm))->InitializeData)(castForm);  // src: GUESS (medium)
        return this->SetModel((const char*)model);
    }
    return castForm;
}

// sub_1401ead10  name: TESModel::SetModel  // src: COMMONLIB (vtable slot 0x5: virtual void SetModel(const char* a_model))
// sub_1401ead10: set TLS tag word (+0x768) to 0x65 around sub_140eb1120(self+8, str), restoring after.
uint64_t* TESModel::SetModel(const char* apModel /* name src: FO4_PDB */) {
    SKD_FN(1401ead10);
    unsigned int tlsIndex = g_tls_index;  // src: GUESS (medium) (TLS slot index global)
    ModuleTlsBlock* tlsBlock = *(ModuleTlsBlock**)((char*)__readgsqword(0x58) + (uint64_t)tlsIndex * 8);  // src: GUESS (medium) (current thread's TLS block)
    TagScope_1401ead10 tagScope(&tlsBlock->memContext, 0x65);  // src: GUESS (medium)
    return BSFixedString_write((uint64_t*)&this->model, apModel);
}

// sub_1401eade0  name: TESModel::LoadModelChunk  // src: FO4_PDB (order: between 1401ead70 and 1401eaf50; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 226, here 272)
// sub_1401eade0 -- TESModel::LoadModelChunk(record) dispatch on the sub-record tag: 'MODD'/'MODS' read one
// byte into +0x23; 'MODL'/'PNAM' read the field into a stack buffer sized by the record
// (rec+0x2a0, rounded up to 16) and hand it to the virtual setter (vtbl+0x28); 'MODT' loads the
// texture hash block via sub_1401eaf50.
void TESModel::LoadModelChunk(TESFile* rec /* src: GUESS (medium) (record being loaded) */) {
    SKD_FN(1401eade0);
    if (rec != nullptr && this != nullptr) {
        // GetCurrentSubRecordType
        int tag = rec->GetCurrentSubRecordType();  // src: GUESS (high)
        if (tag == 0x44444f4d || tag == 0x44534f4d) {
            char b;  // src: GUESS (medium) (one byte read for MODD/MODS)
            rec->ReadData(&b, 1);
            ((char*)&this->numAddons)[1] = b;
            return;
        }
        if (tag == 0x4c444f4d || tag == 0x4d414e50) {
            // round chunk size up to 16 for the stack buffer
            u64 n = rec->actualChunkSize;  // src: GUESS (medium) (chunk size)
            u64 sz = n + 0xf;  // src: GUESS (medium) (aligned buffer size)
            if (!(sz > n)) sz = 0xffffffffffffff0ULL;
            sz &= ~0xfULL;
            Opaque_1401eade0_buf* buf = (Opaque_1401eade0_buf*)_alloca(sz);  // src: GUESS (medium) (stack read buffer)
            TESFile_GetChunkData(rec, buf);
            this->SetModel((const char*)buf);
            return;
        }
        if (tag == 0x54444f4d) {
            TESModel_LoadModelChildDataChunkIntoArrays_eaf50((long long*)&this->textures, (long long*)&this->numTextures, (long long*)&this->addons, (char*)&this->numAddons, rec);
        }
    }
}

// sub_1401eb580  name: TESModel::QueueChildData  // src: LE_MAP (?QueueChildData@TESModel@@QBEXPAVQueuedFile@@W4NITEXTURE_READ_LEVEL@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1401eb580: queue texture and model resource handles for an object
void TESModel::QueueChildData(QueuedReference* ref /* src: GUESS (medium) */, int arg /* src: GUESS (low) */) {
    SKD_FN(1401eb580);
    TESModel* const self_ = this;
    if (!ref)
        return;

    // priority is taken from the high 16 bits of taskKey
    unsigned int texPrio = (unsigned char)(ref->taskKey >> 16);  // src: GUESS (medium)
    AutoQueuedTex texCol((char*)ref, texPrio);
    TESModel_QueueTextures((char*)this, (char*)&texCol, arg);

    if (*(unsigned char*)&this->numAddons) {
        unsigned int mdlPrio = (unsigned char)(ref->taskKey >> 16);  // src: GUESS (medium)
        AutoQueuedModel mdlCol((char*)ref, mdlPrio);
        TESModelDB__TESQueuedHandles* curHandles = nullptr;

        int params[4];
        params[0] = 1;
        params[1] = arg;
        params[2] = 0x1010001;

        unsigned int i = 0;
        if (*(unsigned char*)&this->numAddons) {
            do {
                unsigned int* ids = (unsigned int*)self_->addons;
                BGSAddonNode* entry = TESDataHandler_GetAddonNode(g_pTESDataHandler, ids[i]);
                if (entry && (((char)entry->data.flags & 2) == 0)) {
                    TESModelTextureSwap* subObj = &static_cast<TESModelTextureSwap&>(*entry);
                    TESModel_QueueTextures((char*)subObj, (char*)&texCol, arg);
                    if (!curHandles) {
                        TESQueuedHandles* q = new TESQueuedHandles((unsigned char)mdlPrio, (char*)ref);
                        if (q) {
                            _InterlockedIncrement(&q->refCount);
                            curHandles = (TESModelDB__TESQueuedHandles*)q;
                            mdlCol.handles = (char*)q;
                        }
                    }
                    TESModelDB_TESQueuedHandles_AddRequest(curHandles, subObj, params);
                }
                ++i;
            } while (i < *(unsigned char*)&this->numAddons);
        }
    }
}

// sub_1401ec350  name: TESModel::~TESModel  // src: COMMONLIB (vtable slot 0x0: ~TESModel() override)
// locals: src: GUESS (confidence: high) (named from their use)
// sub_1401ec350: TESModel scalar deleting destructor
void* TESModel::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(1401ec350);
    TESModelObj* model = (TESModelObj*)this;
    model->TESModelObj::~TESModelObj();
    if (deleteFlags & 1)
        TESModelObj::operator delete(model, sizeof(TESModelObj));
    return model;
}

// sub_1401ed4e0  name: TESModelTextureSwap::AddTexSwap  // src: LE_MAP (?AddTexSwap@TESModelTextureSwap@@QAEXPBDHPAVBGSTextureSet@@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.4, gap 7.4)
// sub_1401ed4e0 -- registry insert/update: under alloc tag 0x65, if name and value are non-null:
// when `key` != -1 and an existing entry (24-byte {u64 value; u32 key; BSFixedString name} array at
// reg+0x28, count u32 at reg+0x30) already has that key, overwrite its value; otherwise grow the
// array by one (new array, copy old entries incl. name handles, destroy the old array), set the
// new tail entry's name from the string, its key and value, and bump the count.
void TESModel::AddOrUpdateSubstitution(const char* name /* src: GUESS (medium) */, int key /* src: GUESS (medium) */, unsigned long long value /* src: GUESS (medium) */) {
    SKD_FN(1401ed4e0);
    TESModelTextureSwap* self /* src: GUESS (medium) */ = (TESModelTextureSwap*)this;
    TagScopeP tag(0x65);  // src: GUESS (low)
    if (name && value) {
        Ent* found = 0;  // src: GUESS (medium)
        if (key != -1) {
            unsigned count = self->numAlternateTextures;  // src: GUESS (medium)
            if (count) {
                Ent* entries = (Ent*)self->alternateTextures;  // src: GUESS (medium)
                unsigned i = 0;  // src: GUESS (low)
                do {
                    Ent* entry = &entries[i];  // src: GUESS (low)
                    if ((int)entry->key == key) {
                        found = entry;
                        i = count;
                    }
                    ++i;
                } while (i < count);
            }
        }
        if (found) {
            found->value = value;
        } else {
            u64 newCount = self->numAlternateTextures + 1ull;  // src: GUESS (medium)
            Ent* grown = new Ent[newCount];  // src: GUESS (medium)
            unsigned oldCount = self->numAlternateTextures;  // src: GUESS (medium)
            Ent* prev = (Ent*)self->alternateTextures;  // src: GUESS (medium)
            for (unsigned i = 0; i < oldCount; ++i) {  // src: GUESS (low)
                grown[i].value = prev[i].value;
                grown[i].key = prev[i].key;
                BSFixedString_assign_b11e0(&grown[i].name, &prev[i].name);
                oldCount = self->numAlternateTextures;
            }
            BSFixedString_write((u64*)&grown[oldCount].name, name);
            grown[self->numAlternateTextures].key = key;
            grown[self->numAlternateTextures].value = value;
            ++self->numAlternateTextures;
            if (prev)
                delete[] prev;
            self->alternateTextures = grown;
        }
    }
}

// sub_1401eaf00  name: TESModel::LoadModelChildDataChunk  // src: FO4_PDB (order: between 1401ead70 and 1401eaf50; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 73, here 43)
// static
long long TESModel::LoadModelChildDataChunk(TESModelTextureSwap* self_1401eaf00, TESFile* file /* src: GUESS (medium) */) {
    SKD_FN(1401eaf00);
    TESModel* self /* src: GUESS (low) */ = self_1401eaf00;
    if (self)
        return ((long long (*)(E8** a1, unsigned short* a2, W4** a3, unsigned char* a4, TESFile* file))TESModel_LoadModelChildDataChunkIntoArrays_eaf50)((E8**)&self->textures, &self->numTextures, (W4**)&self->addons, (unsigned char*)&self->numAddons, file);
    return (long long)file;  // src: GUESS (low) the file, unchanged, when there is no model
}

// sub_1401eb370  name: TESModel::GetModelLength  // src: FO4_PDB (TESModel::GetModelLength, Diaphora partial match (Local affinity, ratio 0.874), agrees with candidate rank 1)
// static
long long TESModel::GetModelLength(TESForm* self) {
    SKD_FN(1401eb370);
    Struct_1401eb370_found* found = (Struct_1401eb370_found*)RTDynamicCast_a97da(self, 0, (void*)TESForm_TypeDescriptor, (void*)TESModel_TypeDescriptor, 0);  // src: GUESS (medium)
    if (found)
        return BSFixedString_length((char* const*)&found->model);
    TESObjectREFR* castResult = (TESObjectREFR*)RTDynamicCast_a97da(self, 0, (void*)TESForm_TypeDescriptor, (void*)TESObjectREFR_TypeDescriptor, 0);  // src: GUESS (low)
    found = (Struct_1401eb370_found*)TESBipedModelForm_GetWorldTESModel_df810(self, castResult);
    if (!found)
        return (long long)found;
    return BSFixedString_length((char* const*)&found->model);
}

// sub_1401eb3f0  name: TESModel::GetModel  // src: FO4_PDB (TESModel::GetModel, Diaphora partial match (Same rare KOKA hash, ratio 0.837), agrees with candidate rank 1)
// static
const char* TESModel::GetModel(TESForm* self_1401eb3f0) {
    SKD_FN(1401eb3f0);
    TESObjectACTI* self = (TESObjectACTI*)self_1401eb3f0;
    if (!self) return str_Empty_19;
    char* model = (char*)RTDynamicCast_a97da(self, 0, desc_1420db9f8, desc_1420dbb20, 0);  // src: GUESS (medium) (RTTI cast result)
    if (!model) {
        TESObjectREFR* typeInfo = (TESObjectREFR*)RTDynamicCast_a97da(self, 0, desc_1420db9f8, desc_1420de278, 0);  // src: GUESS (low) (RTTI cast result for ref)
        model = TESBipedModelForm_GetWorldTESModel_df810(self, typeInfo);
        if (!model) {
            if (self->formType != 0x2b) return str_Empty_19;
            return TESNPC_GetModel(self);
        }
    }
    return ((const char* (*)(void*))(*(const TESModel_vtbl**)model)->GetModel)(model);  // class: RECORDED (receiver seen in the original game)
}

// sub_140146780  name: TESModel::GetModel  // src: LE_MAP (by vtable slot, confidence: high: slot 0x4 of TESModel; the LE vtable of the class has the same number of slots and this function there)
char* TESModel::GetModel_140146780() {
    SKD_FN(140146780);
    return this->model.data;
}

// sub_1401eb7e0  name: TESModel::QueueTextures  // src: LE_MAP (?QueueTextures@TESModel@@QBEXAAV?$BSAutoQueuedResourceCollection@VQueuedHandles@BSTextureDB@@@@W4NITEXTURE_READ_LEVEL@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
unsigned long long TESModel::QueueTextures(BSAutoQueuedResourceCollection* slot /* src: GUESS (medium) */, int readLevel /* src: GUESS (low) */) {
    SKD_FN(1401eb7e0);
    unsigned long long count = this->numTextures;  // src: GUESS (medium)  // 16-bit element count at +0x20
    if ((unsigned short)count) {
        unsigned index = 0;  // src: GUESS (medium)
        do {
            if (!(slot->queuedHandles)) {
                // lazily initialise the MM allocator once
                if (MemoryManager_Instance_uiinitFence != 2)
                    MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                Opaque_1401eb7e0_mem* mem = (Opaque_1401eb7e0_mem*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x88, 0, false);  // src: GUESS (medium)
                void* newObj;  // src: GUESS (medium)
                if (mem)
                    newObj = ((void* (*)(void*, unsigned, void*))BSTextureDB_QueuedHandles_ctor)(mem, (((Struct_1401eb7e0_slot*)slot)->priority), (void*)((((Struct_1401eb7e0_slot*)slot)->parent)));
                else
                    newObj = 0;
                char* oldObj = (char*)((slot->queuedHandles));  // src: GUESS (medium)
                if (newObj != oldObj) {
                    if (newObj)
                        _InterlockedIncrement((volatile long*)((Struct_1401eb7e0_newObj*)newObj)->refCount);
                    (slot->queuedHandles) = newObj;
                    if (oldObj) {
                        if (_InterlockedExchangeAdd((volatile long*)&((Struct_1401eb7e0_oldObj*)oldObj)->refCount[0], -1) == 1)
                            ((PolymorphicObject*)oldObj)->DeletingDtor(1);
                    }
                }
            }
            BSTextureDB_QueuedHandles_AddRequest_d6a60((slot->queuedHandles), (void**)this->textures + index++, 0, readLevel, false);  // swapfixA: qword array (retail RAX+RCX*8)
            count = this->numTextures;
        } while (index < (unsigned)count);
    }
    return count;  // src: GUESS (low)
}
