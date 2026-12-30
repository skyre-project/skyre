// WeaponObject: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/WeaponObject.h
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/MemoryManager.h"
#include "types/WeaponObject.h"
#include "types/bhkBlendCollisionObject.h"
#include <windows.h>
#include <intrin.h>
#include "types/NiNode.h"
#include <stdint.h>
#include "types/bhkNiCollisionObject.h"
#include "types/NiAVObject.h"
#include "types/bhkWorld.h"
#include "bhk_convert.h"
#include "bhk_ragdoll_nodes.h"
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" unsigned int DAT_14369a278;
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" char DAT_141a82a78[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" bhkBlendCollisionObject* bhkBlendCollisionObject_ctor_8cd10(bhkBlendCollisionObject* self);  // 14108cd10
// bhkBlendCollisionObject::CopyFrom
namespace {
struct TagScope {
    int* slot;
    int old;
    TagScope(int* s, int v) : slot(s), old(*s) { *s = v; }
    ~TagScope() { *slot = old; }
};
}
extern "C" char vtbl_141a82a78[];
struct NiAVObject;
extern "C" __declspec(thread) unsigned tls_memContext;
extern "C" char bhkWorld_RemoveObjects(NiAVObject* self, unsigned char b, unsigned char force);  // 14104ca70
extern "C" void bhkBlendCollisionObject_dtor_8cdb0(void* a);  // 14108cdb0
namespace {
struct TagScope_14107fb20 {
    unsigned* slot;
    unsigned old;
    __forceinline TagScope_14107fb20(unsigned tag) {
        unsigned* p = &tls_memContext;
        slot = p;
        old = *p;
        *p = tag;
    }
    __forceinline ~TagScope_14107fb20() {
        *slot = old;
    }
};
}
extern "C" void WeaponObject_Init(void* self, int a2, void* a3, NiNode* a4, long long source, char a6);  // 1410809a0
extern "C" void operator_delete_sized(void* aw1, unsigned long long size);  // 1415a743c
namespace {
struct Base {
    ~Base() {
        bhkBlendCollisionObject_dtor_8cdb0(this);
    }
};

struct WeaponObject_141080ce0 : Base {
    void* vtbl;   // +0x00 (Base is empty; the vtable pointer was missing, so unk10 sat at +0x8)
    void* unk8;
    void* unk10;  // +0x10 (retail: mov rcx,[rdi+0x10])

    __forceinline ~WeaponObject_141080ce0() {
        *reinterpret_cast<void**>(this) = vtbl_141a82a78;
        unsigned int* slot = &tls_memContext;
        unsigned int old = *slot;
        // Temporarily set the TLS tag while the held object is released.
        *slot = 0x45;
        if (unk10)
            bhkWorld_RemoveObjects((NiAVObject*)unk10, 1, 1);
        *slot = old;
    }
};
static_assert(__builtin_offsetof(WeaponObject_141080ce0, unk10) == 0x10, "WeaponObject_141080ce0 layout");
}
struct NiUpdateData;
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);  // 140eb0f90
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void NiAVObject_Update(NiAVObject* self, NiUpdateData* arg);  // 140ee0930
namespace {
struct TmpStr {
  char* p;
  ~TmpStr() { BSFixedString_Release(this); }
};
}
namespace {
struct Pair {
  float f;
  int i;
};
}
struct NiNode;
struct Opaque_14107fd40_ctx;
struct Obj;
extern "C" char DAT_143337678[];
extern "C" char* DAT_1433377e0;
extern "C" int DAT_1433377e8;
extern "C" __declspec(thread) int _Init_thread_epoch;
extern "C" NiNode* BSUtilities_GetObjectByName(void* obj, void* key, bool fallback);  // 140fddac0
extern "C" void WeaponObject_Constrain(unsigned char isAttached, int collisionGroup, void* node, void* above, char isKeyframed);  // 1410800b0
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" void BSFixedString_Release_On_b4ec0();  // 1417b4ec0
// 1417b4ec0
namespace {
struct InitGuard {
    int* g;  // src: GUESS (low)
    __forceinline ~InitGuard() {
        if (g) crt_Init_thread_footer(g);
    }
};

// walks NiNode::parent until a node whose collision object casts to the target RTTI is found
__forceinline NiNode* FindStopNode(NiNode* start /* src: GUESS (medium) */, void* limit /* src: GUESS (medium) */) {
    NiNode* cur = start ? start->parent : nullptr;  // src: GUESS (medium)
    while (cur) {
        NiCollisionObject* obj = cur->collisionObject;  // src: GUESS (medium)
        if (obj) {
            typedef void* (__fastcall *VFunc98)(void*);
            void* r1 = (*(VFunc98*)(*(char**)obj + 0x98))(obj);  // src: GUESS (low)
            if (!r1) break;
            NiCollisionObject* obj2 = cur->collisionObject;  // src: GUESS (low)
            void* r2 = (*(VFunc98*)(*(char**)obj2 + 0x98))(obj2);  // src: GUESS (low)
            void* sub = *(void**)((char*)r2 + 0x20);  // src: GUESS (low)
            if (sub) {
                typedef void* (__fastcall *VFunc10)(void*);
                void* rtti = (*(VFunc10*)(*(char**)sub + 0x10))(sub);  // src: GUESS (low)
                bool match = false;  // src: GUESS (low)
                while (rtti) {
                    if (rtti == (void*)bhkRigidBody_ms_RTTI) {
                        match = true;
                        break;
                    }
                    rtti = *(void**)((char*)rtti + 8);
                }
                void* casted = match ? sub : nullptr;  // src: GUESS (low)
                if (casted) break;
            }
        }
        if (cur == limit) break;
        cur = cur->parent;
    }
    return (cur != limit) ? cur : nullptr;
}
}
using ragdoll::SceneNode;
namespace {
struct CollisionObject {  // bhkCollisionObject  src: SHAPE
    unsigned char _pad_0[0x10];
    SceneNode* sceneObject;  // 10  src: COMMONLIB
};
#define SLOTS8(n) virtual void vf##n##0(); virtual void vf##n##1(); virtual void vf##n##2(); virtual void vf##n##3(); \
                  virtual void vf##n##4(); virtual void vf##n##5(); virtual void vf##n##6(); virtual void vf##n##7();
struct RigidBody {  // bhkRigidBody  src: SHAPE
    SLOTS8(0) SLOTS8(1) SLOTS8(2) SLOTS8(3) SLOTS8(4) SLOTS8(5)
    virtual void slot48();
    virtual void slot49();
    virtual void slot50();
    virtual void slot51();
    virtual void slot52();
    virtual void slot53();
    virtual void slot54();
    virtual void SetPositionAndRotation(const __m128* position, const __m128* rotation);  // 1B8  src: GUESS (high)
    virtual void slot56();
    virtual void slot57();
    virtual void GetTransform(clib::hkTransformf* transform);                             // 1D0  src: GUESS (high)
};
struct RuntimeType {  // NiRTTI
    const char* name;
    const RuntimeType* base;
};
struct NiObjectView {
    virtual void vf0();
    virtual void vf1();
    virtual const RuntimeType* GetRTTI();  // 10
};
#undef SLOTS8

template <class T> __forceinline T* DynamicCast(const RuntimeType* wanted, T* object) {
    if (object)
        for (const RuntimeType* type = ((NiObjectView*)object)->GetRTTI(); type; type = type->base)
            if (type == wanted)
                return object;
    return nullptr;
}
}
extern "C" CollisionObject* NiNode_FindCollisionObject(SceneNode* node);  // 141052030
extern "C" RigidBody* bhkCollisionObject_func(CollisionObject* object);  // 1402fa190
extern "C" const RuntimeType DAT_143337690;
extern "C" void GetTransformRecursive(void* node, void* above, void* transform);  // 141080c30
extern "C" float* NiTransform_times(void* a, void* result, void* b);  // 1403059a0
extern "C" void NiQuaternion_FromRotation(void* quaternion, const void* rotation);  // 140ef9250

// sub_14107fa10  name: WeaponObject::CreateClone  // src: LE_MAP (by vtable slot, confidence: high: slot 0x17 of NiObject; 214 of 214 other sourced functions in this slot have the name)
// sub_14107fa10: TLS-tagged allocate+construct WeaponObject (0x48 bytes), then sub_14108ca00(a1, obj, a2); returns obj.
void* WeaponObject::WeaponObject::CreateClone(NiCloningProcess* initParam /* src: GUESS (low) */) {
    SKD_FN(14107fa10);
    ModuleTlsBlock* threadLocals = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (medium)
    TagScope tag((int*)&threadLocals->memContext, 0x45);  // src: GUESS (low) (TLS slot tag, restored on scope exit)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    void* weapon = MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x48, 0, false);  // src: GUESS (medium)
    if (weapon) {
        bhkBlendCollisionObject_ctor_8cd10((bhkBlendCollisionObject*)weapon);  // constructs the object in place
        *(void**)weapon = WeaponObject_vftable;  // vtable pointer
    } else {
        weapon = 0;
    }
    this->CopyFrom((bhkBlendCollisionObject*)weapon, initParam);  // copies source into new object
    return weapon;  // src: GUESS (low)
}

// sub_14107faf0  name: ConstructDerivedObject  // src: GUESS (confidence: low) (calls a base initializer on self, then writes a vtable pointer and returns self)
WeaponObject* WeaponObject::sub_14107faf0() {
    SKD_FN(14107faf0);
    char* self = (char*)this;
  bhkBlendCollisionObject_ctor_8cd10((bhkBlendCollisionObject*)self);
  *(void**)self = WeaponObject_vftable;
  return (WeaponObject*)self;
}

// sub_14107fb20  name: WeaponObject::~WeaponObject  // src: GUESS (confidence: high) (resets vtable first, frees child at +0x10 under a TLS tag, then chains to base dtor sub_14108cdb0)
// sub_14107fb20: WeaponObject destructor
void WeaponObject::Destruct() {
    SKD_FN(14107fb20);
    *(void**)this = vtbl_141a82a78;
    {
        // Tag allocations made while the child object is torn down.
        TagScope_14107fb20 scope(0x45);
        NiNode* child = (NiNode*)this->sceneObject;  // src: GUESS (medium)
        if (child) {
            bhkWorld_RemoveObjects(child, 1, 1);
        }
    }
    bhkBlendCollisionObject_dtor_8cdb0(this);
}

// sub_14107fba0  name: WeaponObject::WeaponObject  // src: LE_MAP (??0WeaponObject@@QAE@VCFilter@@PAVNiAVObject@@1PAVbhkCollisionObject@@_N@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.2, 9.2 above the next one)
// sub_14107fba0: WeaponObject-style ctor; calls base ctor, sets vtable, forwards args to init sub_1410809a0.
bhkBlendCollisionObject* WeaponObject::Construct(int initArg /* src: GUESS (low) */, void* geometryRef /* src: GUESS (low) */, NiNode* sceneNode /* src: GUESS (low) */, long long source /* src: GUESS (low) */, char arg6 /* src: GUESS (low) */) {
    SKD_FN(14107fba0);
    bhkBlendCollisionObject* self /* src: GUESS (high) */ = this;
    try {
        // base ctor first, then install this class's vtable
        self->Construct_14108cd10();
        (*(void**)self) = WeaponObject_vftable;
        WeaponObject_Init(self, initArg, geometryRef, sceneNode, source, arg6);
    } catch (...) {
        throw;
    }
    return self;
}

// sub_141080ce0  name: WeaponObject::~WeaponObject  // src: GUESS (confidence: high) (calls the inlined dtor, which resets the vtable and releases unk10, then frees self when flags&1)
// sub_141080ce0: WeaponObject scalar deleting destructor
WeaponObject* WeaponObject::DeletingDtor(unsigned int flags) {
    SKD_FN(141080ce0);
    WeaponObject_141080ce0* self = (WeaponObject_141080ce0*)this;
    self->WeaponObject_141080ce0::~WeaponObject_141080ce0();
    if (flags & 1)
        operator_delete_sized(self, 0x48);  // retail: mov edx,0x48 (sized delete)
    return (WeaponObject*)self;
}

// sub_1410808b0  name: WeaponObject::UpdateChain  // src: LE_MAP (?UpdateChain@WeaponObject@@SAXPAVNiAVObject@@PAVbhkWorld@@@Z, matched by unique string "Chain01")
// static
__int64 WeaponObject::UpdateChain(NiAVObject* self) {
    SKD_FN(1410808b0);
  __int64 result = (__int64)self->AsNode();  // vtbl slot 003 AsNode
  NiNode* root = (NiNode*)result;  // src: GUESS (medium)
  if (result) {
    void* chainName;  // src: GUESS (medium)
    NiAVObject* chainNode;  // src: GUESS (medium)
    {
      TmpStr tmp;
      chainName = BSFixedString_ctor_b0f90(&tmp.p, "Chain01");
      chainNode = root->GetObjectByName(chainName);  // vtbl slot 02A GetObjectByName
    }
    if (chainNode) {
      Pair updateArg;  // src: GUESS (low)
      updateArg.f = 0.0f;
      updateArg.i = 0;
      unsigned int childIndex = 0;  // src: GUESS (medium)
      NiAVObject_Update(self, (NiUpdateData*)&updateArg);
      NiNode* parentNode = chainNode->parent;  // src: GUESS (medium)
      if (parentNode) {
        if (parentNode->children.freeIdx) {
          do {
            NiAVObject* child = (NiAVObject*)*(char**)((char*)parentNode->children.data + 8 * childIndex);  // src: GUESS (medium)
            if (child) {
              NiCollisionObject* collision = child->collisionObject;  // src: GUESS (medium)
              if (collision) {
                // +0x160 is a virtual slot past the header's listed range (slot 0x2C)
                ((bhkNiCollisionObject*)collision)->NitohkTransform();
                bhkWorld::SetMotion(child, 1, 0, 1, 1);
              }
            }
            childIndex = childIndex + 1;
            result = parentNode->children.freeIdx;
          } while ((unsigned int)childIndex < (unsigned int)result);
        }
      }
    }
  }
  return result;
}

// sub_14107fd40  name: WeaponObject::UpdateConstraints  // src: LE_MAP (?UpdateConstraints@WeaponObject@@QAEX_NVCFilter@@PAVNiAVObject@@20@Z, matched within its source file (tools: small pool), confidence: medium: score 14.8, gap 8.5)
// sub_14107fd40: ancestor node search and update for weapon/backpack nodes
void WeaponObject::UpdateConstraints(unsigned char mode /* src: GUESS (low) */, int index /* src: GUESS (low) */, void* stopLimit__p, NiNode* node /* src: GUESS (medium) */, char flag /* src: GUESS (low) */) {
    SKD_FN(14107fd40);
    Opaque_14107fd40_ctx* ctx /* src: GUESS (low) */ = (Opaque_14107fd40_ctx*)this;
    Obj* stopLimit /* src: GUESS (medium) */ = (Obj*)stopLimit__p;
    (void)ctx;
    NiNode* parentNode = node->parent;  // src: GUESS (low)
    NiNode* stopNode /* src: GUESS (medium) */ = FindStopNode(parentNode, stopLimit);
    if (parentNode && stopNode) {
        WeaponObject_Constrain(mode, index, parentNode, stopNode, flag);  // src: GUESS (low)
    }

    // one-time lazy init of the "Backpack" name, guarded by a TLS-compared counter
    if (WeaponObject_UpdateConstraints_guard > _Init_thread_epoch) {
        crt_Init_thread_header(&WeaponObject_UpdateConstraints_guard);
        if (WeaponObject_UpdateConstraints_guard == -1) {
            InitGuard guard{&WeaponObject_UpdateConstraints_guard};  // src: GUESS (low)
            BSFixedString_ctor_b0f90(&g_strBackpack, "Backpack");
            crt_atexit(BSFixedString_Release_On_b4ec0);
        }
    }

    NiNode* ancestorNode /* src: GUESS (medium) */ = BSUtilities_GetObjectByName(stopLimit, &g_strBackpack, false);
    NiNode* ancestorStop /* src: GUESS (medium) */ = FindStopNode(ancestorNode, stopLimit);
    if (ancestorNode && ancestorStop) {
        WeaponObject_Constrain(mode, index, ancestorNode, ancestorStop, flag);
    }
}

// sub_1410805a0  name: WeaponObject::UpdateRigidBodyTransforms  // src: LE_MAP (?UpdateRigidBodyTransforms@WeaponObject@@SAXPAVNiAVObject@@0@Z, matched within its source file (tools: small pool), confidence: medium: score 13.2, gap 13.2)
// Puts the body of one node where the node belongs, going by where the body of a node above it is.
// static
void WeaponObject::UpdateRigidBodyTransforms(void* node__p, void* above__p) {
    SKD_FN(1410805a0);
    SceneNode* node = (SceneNode*)node__p;
    SceneNode* above = (SceneNode*)above__p;
    CollisionObject* collision = node ? NiNode_FindCollisionObject(node) : nullptr;
    SceneNode* moved = collision ? collision->sceneObject : nullptr;
    RigidBody* body = collision ? bhkCollisionObject_func(collision) : nullptr;
    CollisionObject* aboveCollision = above ? DynamicCast(&fBS2HkScaleSC, *(CollisionObject**)((char*)above + 0x40)) : nullptr;
    RigidBody* aboveBody = aboveCollision ? bhkCollisionObject_func(aboveCollision) : nullptr;
    if (!body || !aboveBody || !moved || !above || !above->parent)
        return;
    clib::hkTransformf bodyTransform;
    aboveBody->GetTransform(&bodyTransform);
    const clib::NiTransform world = bhkconvert::ToGame(bodyTransform, above->worldScale);
    clib::NiTransform inside, wanted;
    inside.translate = { 0.0f, 0.0f, 0.0f };
    GetTransformRecursive(moved, above, &inside);
    NiTransform_times((void*)&world, &wanted, &inside);
    ni_math::Quaternion turn;
    NiQuaternion_FromRotation(&turn, &wanted.rotate);
    const __m128 position = bhkconvert::ToHavok(wanted.translate);
    const __m128 rotation = bhkconvert::ToHavok(turn);
    body->SetPositionAndRotation(&position, &rotation);
}
