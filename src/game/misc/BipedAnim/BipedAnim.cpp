// BipedAnim: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BipedAnim.h
#include "types/NiRefObject.h"
#include "types/BipedAnim.h"
#include "types/TESObjectREFR.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "spin_lock_raii_guard.h"
#include "field_vcall_ref_extra_handle.h"
#include "types/FixedStrings.h"
#include "skd_ints.h"
#include "types/NiNode.h"
#include "slot_call.h"
#include "polymorphic_object.h"
#include "types/NiAVObject.h"
#include "types/TESModel.h"
#include <malloc.h>
#include <new>
#include "types/TESModelTextureSwap.h"
#include "tag_scope_static_init.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "global_names.h"  // global names
#include "types/QueuedCharacter.h"
#include "types/Struct_140195980.h"

namespace {
// Struct_14021b950_objects_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14021b950_objects_el {
    unsigned char unk00[0x78];          // 00
};
}

namespace {
// Struct_14021c5f0_biped_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14021c5f0_biped_el {
    unsigned char _pad_0[0x38];
    unsigned char modelHandle[0x40];          // 38  src: GUESS (low)
};
}

namespace {
// Struct_14021b950_owner: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14021b950_owner {
    unsigned char _pad_0[0x1A];
    char formType;                         // 1A  src: GUESS (medium)
};
static_assert(sizeof(Struct_14021b950_owner) == 0x1B, "Struct_14021b950_owner layout");
}

// Opaque_140217c10_owner__p: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140217c10_owner__p;
struct Obj;
extern "C" void BIPOBJECT_Clear(void* p);  // 1402178d0
extern "C" void __cdecl sub_14021e940(void* p);
extern "C" void __cdecl BipedAnim_ReleaseResources(void* p);  // 14021ece0
extern "C" FixedStrings* FixedStrings_GetSingleton(void);  // 1401544f0
extern "C" unsigned* CreateRefHandle(unsigned* outHandle, TESObjectREFR* refr);  // 14017e640
extern "C" unsigned long long BSUtilities_GetObjectByName(Obj* obj, void* key, bool fallback);  // 140fddac0
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (__cdecl* ctor)(void*), void (__cdecl* dtor)(void*));  // 1415a7fc4
extern "C" int DAT_14219e55c;
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
#define CALL_EH(stmt) try { stmt; } catch (...) { throw; }
extern "C" SpinLock DAT_1421a3f68;
extern "C" char DAT_1431df320;
extern "C" void BSPointerHandleManagerInterface_GetSmartPointer(void*, void*);  // 14017ebe0
extern "C" int TESObjectREFR_GetRaceShieldBipedObject(void*);  // 1402e5ba0
namespace {
struct Handle {
  char* p;
  ~Handle() {
    char* recPtr = p;  // src: GUESS (medium) record pointer held by the handle
    if (recPtr) {
      char* refHolder = recPtr + 0x20;  // src: GUESS (medium) ref-counted holder inside the record
      long refsAfter = _InterlockedExchangeAdd((volatile long*)&((NiRefObject*)refHolder)->_refCount, -1);  // src: GUESS (medium) refcount after release
      if (((refsAfter - 1) & 0x3ff) == 0) ((NiRefObject*)refHolder)->DeleteThis();
    }
  }
};
}
extern "C" void operator_delete_sized(void* p, size_t sz);  // 1415a743c
namespace {
struct Struct_14021c5f0_o;
}
namespace {
// Struct_14021c5f0_h: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14021c5f0_h {
    unsigned char _pad_0[0x28];
    Struct_14021c5f0_o* unk28;                        // 28
};
}
// Opaque_14021c5f0_geom: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14021c5f0_geom;
namespace {
// Struct_14021c5f0_o: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14021c5f0_o {
    unsigned char _pad_0[0x8];
    int unk08;                          // 08
    unsigned char _pad_C[0x4];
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
extern "C" void NiObjectNET_AddExtraData_eac90(void*, void*, void*);  // 140eeac90
extern "C" void BSFadeNode_SetLODMultType(void*, int);  // 1414e6a10
extern "C" void BipedAnim_AttachEquipmentNode(void*, void*, void*, void*, int);  // 14021f3b0
extern "C" void BSTArrayBase_ClearAndDeallocate(void*);  // 14020aea0
extern "C" void NiCloningProcess_TableType_NiObject_NiObject_dtor(void*);  // 14020ade0
namespace {
struct TagScope_14021c5f0 {
  unsigned old;
  __forceinline TagScope_14021c5f0(unsigned v) { old = core1_tlsAllocTag; core1_tlsAllocTag = v; }
  __forceinline ~TagScope_14021c5f0() { core1_tlsAllocTag = old; }
};
}
namespace {
struct Ref {
  void** vt;
  volatile long rc;
};
}
namespace {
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
}
namespace {
struct ModelHandle {
  Struct_14021c5f0_h* h;
  __forceinline ModelHandle() : h(0) {}
  __forceinline ~ModelHandle() { BSModelDB_ReleaseEntry(h); }
};
}
namespace {
struct ModelArgs {
  unsigned a, b;
  unsigned flags;
};
}
namespace {
struct Map1 {
  unsigned pad0;
  unsigned cap, freeCnt, good;
  void* sentinel;
  void* alloc;
  void* entries;
  __forceinline Map1() : cap(0), freeCnt(0), good(0), sentinel(g_TESBoundObject_Clone3D_77e20_data_2), entries(0) {}
  __forceinline ~Map1() { NiCloningProcess_TableType_NiObject_NiObject_dtor(this); }
};
}
namespace {
struct Map2 {
  unsigned pad0;
  unsigned cap, freeCnt, good;
  void* sentinel;
  void* alloc;
  void* entries;
  __forceinline Map2() : cap(0), freeCnt(0), good(0), sentinel(g_TESBoundObject_Clone3D_77e20_data), entries(0) {}
  __forceinline ~Map2() { BSTArrayBase_ClearAndDeallocate(this); }
};
}
namespace {
// NiCloningProcess as retail lays it out: the maps are passed at +0x8 / +0x38 (tables at +0x18 / +0x48), copyType
// at +0x60, scale at +0x68 -- without the leading / middle qwords copyType sat at +0x50
struct CloningProcess {
  unsigned long long unk0;
  Map1 cloneMap;
  unsigned long long gap30;   // the second map's leading qword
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
}
namespace {
struct Mat3 {
  float m[9];
};
}
struct BipedAnim;
extern "C" void BipedAnim_RemovePart_18000(BipedAnim* self, void* partData, char clear, int param_4);  // 140218000
struct QueuedCharacter;
namespace {
// Struct_14021bd50_obj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14021bd50_obj {
    unsigned char _pad_0[0x1A];
    unsigned char formType;                // 1A  src: GUESS (medium)
};
static_assert(sizeof(Struct_14021bd50_obj) == 0x1B, "Struct_14021bd50_obj layout");
}
extern "C" long long DAT_14219e5e8;
extern "C" void ModelLoader_GetOrCreateCollection(void*, void*, void*, unsigned int, QueuedCharacter*, int);  // 140195980

// sub_140217c10  name: BipedAnim::BipedAnim  // src: LE_MAP (??0BipedAnim@@QAE@PAVTESObjectREFR@@PAVNiNode@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Constructs a 0x2770-byte state block: two 0x2A-entry record arrays, status word at +0x2770, handle at +8.
BipedAnim* BipedAnim::Construct(TESObjectREFR* ref /* src: GUESS (medium) */, Opaque_140217c10_owner__p* owner__p) {
    SKD_FN(140217c10);
    Obj* owner /* src: GUESS (low) */ = (Obj*)owner__p;
    char* cursor;  // src: GUESS (medium) walks the record array
    u64 remaining;  // src: GUESS (high) loop counter, starts at 0x2A
    unsigned handle;  // src: GUESS (medium) out-param of sub_14017e640
    int status;  // src: GUESS (medium) value stored at +0x2770
    FixedStrings* key;  // src: GUESS (medium) singleton passed to sub_140fddac0
    *(int*)this = 0;
    this->root = nullptr;
    cursor = (char*)this->objects;
    remaining = 0x2A;
    EHVectorConstructorIterator(this->objects, 0x78, 0x2A, sub_14021e940, BipedAnim_ReleaseResources);  // src: GUESS (low)
    EHVectorConstructorIterator(this->bufferedObjects, 0x78, 0x2A, sub_14021e940, BipedAnim_ReleaseResources);  // src: GUESS (low)
    this->actorRef = 0;
    do {
        BIPOBJECT_Clear(cursor + 0x13B0);
        BIPOBJECT_Clear(cursor);
        cursor += 0x78;
        --remaining;
    } while (remaining);
    // Ref with no valid handle bits falls back to the default status word.
    if (!ref || (ref->_refCount & 0x3FF) != 0) {
        CreateRefHandle(&handle, ref);
        status = handle;
    } else {
        status = BSUntypedPointerHandle_16_10_hNull;
    }
    this->actorRef = status;
    if (owner) {
        key = FixedStrings_GetSingleton();
        *(unsigned long long*)&this->root = BSUtilities_GetObjectByName(owner, key, true);  // src: GUESS (low)
    }
    return this;  // src: GUESS (low)
}

// sub_140217d30  name: BipedAnim::~BipedAnim  // src: LE_MAP (??1BipedAnim@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: both programs; CommonLib: BipedAnim::Dtor)
// sub_140217d30 -- destructor body: run sub_140217e30(this) then destroy two arrays of 0x2a
// 0x78-byte elements (this+0x13c0, this+0x10) with the CRT eh vector destructor iterator.
void BipedAnim::Destruct() {
    SKD_FN(140217d30);
    CALL_EH(this->RemoveAllParts());
    CALL_EH(CRT_EHVectorDestructorIterator((char*)this->bufferedObjects, 0x78, 0x2a, BipedAnim_ReleaseResources));
    CALL_EH(CRT_EHVectorDestructorIterator((char*)this->objects, 0x78, 0x2a, BipedAnim_ReleaseResources));
}

// sub_140217e30  name: BipedAnim::RemoveAllParts  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140217e30 -- under the global recursive spin lock DAT_1421a3f68, refresh all 0x2a
// 0x78-byte slots of the second bank (self+0x13c0) via sub_140218000(self, slot, true, 0),
// and - unless DAT_1431df320 is set - the matching slots of the first bank (self+0x10).
void BipedAnim::RemoveAllParts() {
    SKD_FN(140217e30);
  SpinGuard guard(&g_BipedAnim_RemoveAllParts_data);  // src: GUESS (medium) RAII lock holder
  char* slot = (char*)this->bufferedObjects;  // src: GUESS (medium) current second-bank slot
  for (s64 remaining = 0x2a; remaining; --remaining) {  // src: GUESS (high) slot count
    if (!bSkipRemovePart) this->RemovePart((long long*)(slot - 0x13b0), true, 0);  // first-bank counterpart
    this->RemovePart((long long*)slot, true, 0);
    slot += 0x78;
  }
}

// sub_14021b950  name: BipedAnim::GetShieldObject  // src: COMMONLIB (CommonLibSSE-po3)
// sub_14021b950 -- look up a record handle through sub_14017ebe0(this+0x2770, &h); map it with sub_1402e5ba0 to an index into the
// 0x78-byte slot array at this+0x10 and return the slot only when its owner (+0, byte +0x1a) has type 0x1a; releases the handle.
long long* BipedAnim::GetShieldObject() {
    SKD_FN(14021b950);
  long long* shield = 0;  // src: GUESS (medium) returned shield slot
  Handle handle;  // src: GUESS (medium) record handle filled by sub_14017ebe0
  handle.p = 0;
  BSPointerHandleManagerInterface_GetSmartPointer(&this->actorRef, &handle);
  long long* slot = shield;
  if (handle.p != 0) {
    int slotIndex = TESObjectREFR_GetRaceShieldBipedObject(handle.p);  // src: GUESS (medium) index into the slot array, -1 if none
    if (slotIndex != -1) {
      slot = (long long*)&((Struct_14021b950_objects_el*)(&this->objects[0]))[(long long)slotIndex];
      Struct_14021b950_owner* owner = (Struct_14021b950_owner*)*slot;  // src: GUESS (medium) owner of the slot
      if (owner == 0 || owner->formType != 0x1a) goto skip;
    }
  }
  shield = slot;
skip:
  return shield;  // src: GUESS (low)
}

// sub_14021fcf0  name: BipedAnim::Release  // src: GUESS (confidence: medium) (atomic decrement on refcount at offset 0; on last ref calls RemoveAllParts, destroys two arrays, fre)
// sub_14021fcf0 -- release: dec refcount at [p]; on last ref run teardown, destroy the two 0x2a-element
// 0x78-byte arrays (at +0x10 and +0x13c0) and free the 0x2778-byte block.
void BipedAnim::Release() {
    SKD_FN(14021fcf0);
  if (this) {
    if (_InterlockedExchangeAdd((long*)this, -1) == 1) {
      this->RemoveAllParts();
      CRT_EHVectorDestructorIterator(this->bufferedObjects, 0x78, 0x2a, BipedAnim_ReleaseResources);
      CRT_EHVectorDestructorIterator(this->objects, 0x78, 0x2a, BipedAnim_ReleaseResources);
      operator_delete_sized(this, 0x2778);
    }
  }
}

// sub_14021c5f0  name: BipedAnim::LoadAndAttachAddOn  // src: LE_MAP (?LoadAndAttachAddOn@BipedAnim@@SAPAVNiAVObject@@PAVTESModel@@W4BIPED_OBJECT@@PAVTESObjectREFR@@AAV?$BSTSmartPointer@VBipedAnim@@UBSTSmartPointerIntrusiveRefCount@@@@PAV2@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// static
NiAVObject* BipedAnim::LoadAndAttachAddOn(TESModel* self, int slot /* src: GUESS (medium) */, TESObjectREFR* actor /* src: GUESS (medium) */, void** biped /* src: GUESS (medium) */, void** root /* src: GUESS (medium) */) {
    SKD_FN(14021c5f0);
  TagScope_14021c5f0 ts(0x3a);
  if (!self || !actor) return 0;
  const char* path = CallSlot<const char*>(&TESModel_vtbl::GetModel, self);  // src: GUESS (medium)
  if (!path || !*path) return 0;
  if (!root) {
    root = (void**)actor->Get3D2();
    if (!root) return 0;
  }
  NiAVObject* clone = 0;  // src: GUESS (high)
  Ptr obj;  // src: GUESS (medium)
  ModelArgs args;  // src: GUESS (high)
  args.a = 3;
  args.b = 3;
  args.flags = 0x1010001;
  ModelHandle h;  // src: GUESS (medium)
  if (BSModelDB_Demand_c8fe0(path, &h, &args) == 0) {
    CloningProcess cp;  // src: GUESS (high)
    Struct_14021c5f0_o* o = (h.h)->unk28;
    if (o) {
      _InterlockedIncrement(&((Ref*)o)->rc);
      obj.p = (Ref*)o;
    }
    if (slot != -1) sub_14021f110((char*)&((Struct_14021c5f0_biped_el*)(*biped))[(long long)slot].modelHandle[0], &h);
    if (!BSUtilities_HasMorpherController(obj.p)) clone = (NiAVObject*)NiObject_Clone_dc920(obj.p, &cp);
    TESModelTextureSwap* adj = (TESModelTextureSwap*)(CallSlot<void*>(&TESModel_vtbl::GetAsModelTextureSwap, self));  // src: GUESS (medium)
    if (adj) TESModelTextureSwap_SwapTextures(adj, clone);
    BipedAnim_AddAddonNodes(obj.p, clone, slot, actor, biped);
    TESObjectREFR_AddMasterParticleAddonNodes(clone);
    Ptr ptrA(clone->GetExtraData((long long*)&((FixedStrings* (*)())FixedStrings_GetSingleton)()->dvpg));  // src: GUESS (low)
    Ptr ptrB(clone->GetExtraData((long long*)BSBehaviorGraphExtraData_TagS));  // src: GUESS (low)
    Ptr ptrC(clone->GetExtraData((long long*)BSXFlags_TagS));  // src: GUESS (low)
    clone->RemoveAllExtraData();
    if (ptrA.p) {
      NiObjectNET_AddExtraData_eac90(clone, &((FixedStrings* (*)())FixedStrings_GetSingleton)()->dvpg, ptrA.p);
      ptrA.reset();
    }
    if (ptrB.p) NiObjectNET_AddExtraData_eac90(clone, BSBehaviorGraphExtraData_TagS, ptrB.p);
    if (ptrC.p) NiObjectNET_AddExtraData_eac90(clone, BSXFlags_TagS, ptrC.p);
    if (clone) {
      Opaque_14021c5f0_geom* geom = (Opaque_14021c5f0_geom*)CallSlot<void*>(&NiObject_vtbl::AsFadeNode, clone);  // src: GUESS (medium)
      if (geom) BSFadeNode_SetLODMultType(geom, 7);
      clone->local.translate.x = NiPoint3_ZERO[0];
      clone->local.translate.y = NiPoint3_ZERO[1];
      clone->local.translate.z = NiPoint3_ZERO[2];
      *(Mat3*)&clone->local.rotate.entry[0][0] = *(Mat3*)NiMatrix3_IDENTITY;
      clone->local.scale = 1.0f;
      BipedAnim_AttachEquipmentNode(root, clone, obj.p, biped, slot);
      if (CallSlot<void*>(&NiObject_vtbl::AsNode, clone) && !clone->parent)
        ((NiNode*)root)->AttachChild(clone, true);
    }
  }
  return clone;
}

// sub_14021aff0  name: BipedAnim::TriggerDeferredSubsystemUpdate  // src: GUESS (confidence: low) (guarded by global flag DAT_1431df320; forwards this and this+0x1348 to sub_140218000 with fixed args)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14021aff0: conditionally forwards (this, this + 0x1348, 1, 0) to sub_140218000 when DAT_1431df320 is 0.
void BipedAnim::TriggerDeferredSubsystemUpdate() {
    SKD_FN(14021aff0);
    long long biped = (long long)this;
    if (!bSkipRemovePart)
        BipedAnim_RemovePart_18000((BipedAnim*)biped, (long long*)(biped + 0x1348), 1, 0);
}

// sub_14021bd50  name: BipedAnim::QueueHelmetLoad  // src: LE_MAP (?QueueHelmetLoad@BipedAnim@@QAEXW4IO_TASK_PRIORITY@@PAVQueuedFile@@AAV?$NiPointer@VQueuedHelmet@@@@W4BIPED_OBJECT@@@Z, best candidate within its source file (tools: small pool), confidence: low: score 6.8, 2.8 above the next one)
void BipedAnim::QueueHelmetLoad(unsigned priority /* src: GUESS (low) */, QueuedCharacter* queuedFile /* src: GUESS (low) */, s64* guardFlag /* src: GUESS (low) */, int index /* src: GUESS (medium) */) {
    SKD_FN(14021bd50);
    char* self /* src: GUESS (medium) */ = (char*)this;
  // bail out if the guard flag at *guardFlag is already set
  if (*guardFlag)
    return;
  // table entry is 0x78 bytes; +0x20 holds a handle, +0x10 holds an object
  long long handle = *(long long*)(self + 0x78 * (long long)index + 0x20);  // src: GUESS (medium)
  if (!handle)
    return;
  Struct_14021bd50_obj* obj = (Struct_14021bd50_obj*)*(long long*)(self + 0x78 * (long long)index + 0x10);  // src: GUESS (medium)
  if (!obj)
    return;
  // object type byte at +0x1a must be 0x1a and the handle must be valid
  if (obj->formType != 0x1a || handle == -1)
    return;
  BipedAnim* ref = (BipedAnim*)self;  // src: GUESS (medium)
  if (self)
    _InterlockedIncrement((volatile long*)self);
  ((void (*)(long long, long long*, long long*, unsigned, void*, int))ModelLoader_GetOrCreateCollection)(
      ModelLoader_pInstance, (long long*)&ref, guardFlag, priority, queuedFile, index);
  ref->Release();
}
