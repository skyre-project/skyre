// ShaderReferenceEffect: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ShaderReferenceEffect.h
#include "engine_slots.h"
#include "slot_call.h"
#include "ref_release.h"
#include "types/Actor.h"
#include "types/BSHandleRefObject.h"
#include "types/BGSSoundDescriptorForm.h"
#include "types/Struct_140152b50.h"
#include "types/Struct_140667100.h"
#include "types/NiObject.h"
#include "types/TESObjectREFR.h"
#include "types/EffectShaderRuntimeData.h"
#include "types/NiTObjectArray.h"
#include "types/MemoryManager.h"
#include "types/NiRefObject.h"
#include "types/ReferenceEffect.h"
#include <new>
#include "types/ShaderReferenceEffect.h"
#include <intrin.h>
#include "types/ReferenceEffectController.h"
#include "types/NiNode.h"
#include "types/BSAudioManager.h"
#include <stdint.h>
#include "types/TESEffectShader.h"
#include "types/BSParticleShaderCollisionEmitter.h"
#include <math.h>
#include "types/NiAVObject.h"
#include <windows.h>
#include "types/BGSSaveGameBuffer.h"
#include "types/TESForm.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/BSTempEffect.h"
#include "types/BSFadeNode.h"
#include "types/PlayerCharacter.h"
#include <stddef.h>
#include "types/BSShaderProperty.h"
#include "types/TESBoundObject.h"
#include "skd_ints.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "array_functor.h"  // BSTArrayAllocatorFunctorImage: stack image of a BSTArrayAllocatorFunctor
#include "global_names.h"  // global names
#include "types/_nested.h"
namespace {
// Struct_ShaderReferenceEffect_shaderData: the fields this code uses; src: SHAPE (class not known)
struct Struct_ShaderReferenceEffect_shaderData {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
};
}

namespace {
// Struct_Ref_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_Ref_p {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // +20
    unsigned char unk28[0x8];           // 28
};
}

namespace {
// Struct_Mid_node: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_Mid_node {
    unsigned char _pad_0[0x8];
    long long unk08;                    // 08
};
}

namespace {
// Struct_SRE_node: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_SRE_node {
    unsigned char _pad_0[0x8];
    char* unk08;                        // 08
};
}

namespace {
// Struct_1405de900_ptr: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1405de900_ptr {
    unsigned char _pad_0[0x24];
    float lifetime;                        // 24  src: GUESS (low)
};
}

namespace {
// Struct_ShaderReferenceEffect_particleShaders_data_el: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_ShaderReferenceEffect_particleShaders_data_el {
    char* unk00;                        // 00
    char* unk08;                        // 08
};
}

namespace {
// Struct_1405e07b0_arr_el: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_1405e07b0_arr_el {
    char* particleShader;                        // 00  src: GUESS (medium)
    char* emitter;                        // 08  src: GUESS (medium)
};
}

namespace {
// Struct_1405df880_attachedRef_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405df880_attachedRef_2 {
    unsigned char _pad_0[0x20];
    void* handleRefObject;                        // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_1405df880_attachedRef_2) == 0x28, "Struct_1405df880_attachedRef_2 layout");
}

namespace {
// Struct_1405e07b0_f8_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405e07b0_f8_2 {
    unsigned char _pad_0[0x48];
    float rotationRowX;                        // 48  src: GUESS (medium)
    unsigned char _pad_4C[0xC];
    float rotationRowY;                        // 58  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405e07b0_f8_2) == 0x5C, "Struct_1405e07b0_f8_2 layout");
}

namespace {
// Struct_1405e07b0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405e07b0_node {
    unsigned char _pad_0[0x8];
    int unk08;                          // 08
    unsigned char _pad_C[0x14];
    unsigned char unk20[0x8];           // 20  src: SHAPE (embedded object: address only)
    unsigned char unk28[0x8];           // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1405e07b0_node) == 0x30, "Struct_1405e07b0_node layout");
}

namespace {
// Struct_1405e07b0_v23: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405e07b0_v23 {
    unsigned char _pad_0[0x8];
    int refCount;                          // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405e07b0_v23) == 0xC, "Struct_1405e07b0_v23 layout");
}

namespace {
// Struct_1405e07b0_v29: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405e07b0_v29 {
    unsigned char _pad_0[0x8];
    int refCount;                          // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405e07b0_v29) == 0xC, "Struct_1405e07b0_v29 layout");
}

namespace {
// Struct_1405e1440_oldRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405e1440_oldRef {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1405e1440_oldRef) == 0x10, "Struct_1405e1440_oldRef layout");
}

namespace {
// Struct_1405df880_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405df880_data_el {
    unsigned char _pad_0[0x8];
    char* emitter;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405df880_data_el) == 0x10, "Struct_1405df880_data_el layout");
}

namespace {
// Struct_1405de900_data: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405de900_data {
    unsigned char _pad_0[0x8];
    char* emitter;                        // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1405de900_data) == 0x10, "Struct_1405de900_data layout");
}

namespace {
// Struct_1405df6c0_node: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405df6c0_node {
    unsigned char _pad_0[0x10];
    unsigned int formFlags;                 // 10  src: GUESS (low) (field of TESObjectREFR)
};
static_assert(sizeof(Struct_1405df6c0_node) == 0x14, "Struct_1405df6c0_node layout");
}

namespace {
// Struct_1405df880_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405df880_unk20 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];           // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1405df880_unk20) == 0x10, "Struct_1405df880_unk20 layout");
}

namespace {
// Struct_1405dfee0_resolvedRef: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405dfee0_resolvedRef {
    unsigned char _pad_0[0x1A];
    unsigned char formType;                // 1A  src: GUESS (low) (field of TESObjectREFR)
};
static_assert(sizeof(Struct_1405dfee0_resolvedRef) == 0x1B, "Struct_1405dfee0_resolvedRef layout");
}

namespace { struct Struct_1405dfee0_resolvedData; }
namespace {
// Struct_1405dfee0_resolvedActor: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405dfee0_resolvedActor {
    unsigned char _pad_0[0x1F8];
    Struct_1405dfee0_resolvedData* resolvedData;                       // 1F8  src: GUESS (low)
};
static_assert(sizeof(Struct_1405dfee0_resolvedActor) == 0x200, "Struct_1405dfee0_resolvedActor layout");
}

namespace {
// Struct_1405e07b0_r: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405e07b0_r {
    unsigned char _pad_0[0xF4];
    unsigned char flags;                // F4  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405e07b0_r) == 0xF5, "Struct_1405e07b0_r layout");
}

namespace {
// Struct_1405e07b0_f8: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405e07b0_f8 {
    unsigned char _pad_0[0x68];
    unsigned int rotationZz;                 // 68  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405e07b0_f8) == 0x6C, "Struct_1405e07b0_f8 layout");
}

namespace {
// Struct_1405e07b0_p108: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405e07b0_p108 {
    unsigned char _pad_0[0x118];
    void* addonModels;                       // 118  src: GUESS (low)
};
static_assert(sizeof(Struct_1405e07b0_p108) == 0x120, "Struct_1405e07b0_p108 layout");
}

namespace {
// Struct_1405e07b0_addonModels: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405e07b0_addonModels {
    unsigned char _pad_0[0x28];
    unsigned char modelList[0x8];           // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1405e07b0_addonModels) == 0x30, "Struct_1405e07b0_addonModels layout");
}

namespace {
// Struct_1405de900_ref: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405de900_ref {
    unsigned char _pad_0[0x1A];
    unsigned char formType;                // 1A  src: GUESS (low) (field of TESObjectREFR)
};
static_assert(sizeof(Struct_1405de900_ref) == 0x1B, "Struct_1405de900_ref layout");
}

namespace {
// Struct_1405e07b0_v18: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405e07b0_v18 {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x174];         // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int windX;                // 17C  src: GUESS (low)
    unsigned int windY;                // 180  src: GUESS (low)
    unsigned int windZ;                // 184  src: GUESS (low)
};
static_assert(sizeof(Struct_1405e07b0_v18) == 0x188, "Struct_1405e07b0_v18 layout");
}

namespace { struct Struct_1405de900_rtti; }


// Opaque_1405e07b0_elem0: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405e07b0_elem0;

namespace {
// Struct_1405de900_elem2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405de900_elem2 {
    unsigned char _pad_0[0x78];
    float finalVal;                        // 78  src: GUESS (low)
    unsigned char _pad_7C[0x4];
};
static_assert(sizeof(Struct_1405de900_elem2) == 0x80, "Struct_1405de900_elem2 layout");
}

namespace {
// Struct_1405de900_rtti: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405de900_rtti {
    unsigned char _pad_0[0x8];
    Struct_1405de900_rtti* next;       // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405de900_rtti) == 0x10, "Struct_1405de900_rtti layout");
}

namespace {
// Struct_1405def30_effectShaderData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405def30_effectShaderData {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
};
static_assert(sizeof(Struct_1405def30_effectShaderData) == 0x10, "Struct_1405def30_effectShaderData layout");
}

namespace {
// Struct_1405df7a0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405df7a0_obj {
    unsigned char _pad_0[0x10];
    unsigned int formFlags;                 // 10  src: GUESS (low) (field of TESObjectREFR)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1405df7a0_obj) == 0x18, "Struct_1405df7a0_obj layout");
}

namespace {
// Struct_1405dfee0_resolvedData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405dfee0_resolvedData {
    unsigned char _pad_0[0x108];
    unsigned int flags;                // 108  src: GUESS (medium)
    unsigned char _pad_10C[0x4];
};
static_assert(sizeof(Struct_1405dfee0_resolvedData) == 0x110, "Struct_1405dfee0_resolvedData layout");
}



namespace {
// Struct_1405e07b0_v28: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405e07b0_v28 {
    unsigned char _pad_0[0x88];
    unsigned char isWorldSpace;                // 88  src: GUESS (low)
    unsigned char _pad_89[0x7];
};
static_assert(sizeof(Struct_1405e07b0_v28) == 0x90, "Struct_1405e07b0_v28 layout");
}

namespace {
// Struct_1405e1440_shaderObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405e1440_shaderObj {
    unsigned char _pad_0[0x70];
    unsigned long long keywordForm;           // 70  src: GUESS (low)
};
static_assert(sizeof(Struct_1405e1440_shaderObj) == 0x78, "Struct_1405e1440_shaderObj layout");
}

namespace {
// Struct_1405de900_root: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405de900_root {
    unsigned long long unk00;           // 00
    unsigned char _pad_8[0x128];
    float scale;                       // 130  src: GUESS (low)
    unsigned char _pad_134[0x4];
};
static_assert(sizeof(Struct_1405de900_root) == 0x138, "Struct_1405de900_root layout");
}

namespace {
// Struct_1405df880_attachedRef: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405df880_attachedRef {
    void* unk00;                        // 00
    unsigned char _pad_8[0x18];
    void* unk20;                        // 20
    long unk28;                         // 28
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_1405df880_attachedRef) == 0x30, "Struct_1405df880_attachedRef layout");
}

namespace {
// Struct_1405e07b0_cur: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405e07b0_cur {
    void* slotShader;                        // 00  src: GUESS (low)
    void* next;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405e07b0_cur) == 0x10, "Struct_1405e07b0_cur layout");
}

namespace {
// Struct_1405e1440_emitter: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405e1440_emitter {
    unsigned long long unk00;           // 00
    unsigned char _pad_8[0xEC8];
    void* attachRoot;                       // ED0  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405e1440_emitter) == 0xED8, "Struct_1405e1440_emitter layout");
}
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" char DAT_1418fb610[];
namespace {
struct RefPair {
  char* p;  // src: GUESS (low)
  __forceinline RefPair(char* self /* src: GUESS (medium) */) : p(self) {
    BSTArrayHeapAllocator_ctor(self);
    BSTArrayBase_ctor(self + 0x10);
  }
  ~RefPair() {}
};
}
extern "C" void BSTSmartPointerArray_dtor_22980(char* self);  // 140222980
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
extern "C" void BSTArray_Clear_eb2c0(char* self);  // 1403eb2c0
extern "C" void ShaderReferenceEffect_ClearRefPairArray(char* self, bool b);  // 1405e2250
extern "C" void sub_1405e19a0(char* self);
namespace {
__forceinline void relRef(char* off /* src: GUESS (high) */) {
    char* o = *(char**)(off);  // src: GUESS (high) refcounted object at base+off
    if (o && _InterlockedExchangeAdd((volatile long*)&((NiRefObject*)o)->_refCount, -1) == 1)
        ((NiRefObject*)o)->DeleteThis();
}
}
struct Obj140ccb320;
extern "C" __declspec(thread) unsigned tls_memContext;
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(unsigned* handle, char** out);  // 14017ebe0
extern "C" bool BSSoundHandle_Play(int* self);  // 140cc95d0
extern "C" void BSSoundHandle_SetObjectToFollow(int* p, NiNode* q);  // 140cc9bb0
extern "C" unsigned long long BSAudioManager_GetSingleton_ca610();  // 140cca610
namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    __forceinline TagScope(unsigned tag) {
        slot = &tls_memContext;
        old = *slot;
        *slot = tag;
    }
    __forceinline ~TagScope() {
        *slot = old;
    }
};

struct HandleGuard {
    char* p;
    __forceinline HandleGuard() : p(nullptr) {}
    __forceinline ~HandleGuard() {
        if (p) {
            char* base = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)base)->_refCount, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)base)->DeleteThis();
            }
        }
    }
};
}
struct ReferenceEffect;
extern "C" char DAT_1433d3c88[];
extern "C" void TESEffectShader_AnimateEffectShader(TESEffectShader* self, char* dst, float a3, float a4, float time, bool a6);  // 14026c830
extern "C" float TESEffectShader_AnimateEdgeEffectAlpha(float* self, float a2, float a3, float a4, char a5);  // 14026cef0
extern "C" float sub_14026cfd0(void* self);
extern "C" float sub_14026d000(void* self);
extern "C" bool ReferenceEffect_CheckAge(ReferenceEffect* self);  // 1405db6e0
extern "C" float Actor_GetAlphaMult(char* a);  // 1406d45e0
extern "C" void BSShaderUtil_SetMaterialAlpha(char* p, float f, unsigned char c);  // 141514840
namespace {

struct TagScope_1405de900 {
    unsigned* slot;
    unsigned old;
    __forceinline TagScope_1405de900(unsigned tag) {
        slot = &tls_memContext;
        old = *slot;
        *slot = tag;
    }
    __forceinline ~TagScope_1405de900() {
        *slot = old;
    }
};

struct RefGuard {
    char* p;
    __forceinline RefGuard() : p(nullptr) {}
    __forceinline ~RefGuard() {
        if (p) {
            char* rc = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)rc)->_refCount, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }
};

__forceinline float sse_min(float a, float b) {
    return _mm_cvtss_f32(_mm_min_ss(_mm_set_ss(a), _mm_set_ss(b)));
}

__forceinline float sse_max(float a, float b) {
    return _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(a), _mm_set_ss(b)));
}

}
extern "C" unsigned int TESEffectShader_StartEffectShader(TESEffectShader* self, void* root, void* filterObj, unsigned char onlyFlagged);  // 14026c600
extern "C" void TESEffectShader_StopEffectShader(TESEffectShader* self, long long* node, long long* filter);  // 14026c750
extern "C" float* InvertMatrix3x3(void* a1, float* out);  // 1405d8920
extern "C" void ReferenceEffect_GetAimVectorEndpoint(void* a1, void* a2);  // 1405dbc40
extern "C" void NiAVObject_Update(NiAVObject* self, void* arg);  // 140ee0930
extern "C" void BSUtilities_GetRotationZToVectorTranspose(float* param_1, float* param_2);  // 140fddf10
extern "C" float DAT_1420ced98[];
extern "C" void* DAT_1431df300;
extern "C" void* DAT_143230778;
extern "C" char DAT_14331c4c8[];
namespace {

struct NiMatrix3 {
    float entry[3][3];
};

struct NiPoint3 {
    float x, y, z;
};

}
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, char** out);  // 14017ed00
namespace {
struct NodeRef {
  char* node;  // src: GUESS (medium) refcounted node, released on scope exit
  __forceinline ~NodeRef() {
    if (node) {
      unsigned remaining = (unsigned)_InterlockedExchangeAdd((volatile long*)(node + 0x28), -1) - 1;  // src: GUESS (low)
      if ((remaining & 0x3FF) == 0) {
        char* obj = node + 0x20;  // src: GUESS (low) object base inside the node, released via vtbl slot 1
        ((NiRefObject*)obj)->DeleteThis();
      }
    }
  }
};
}
namespace {
struct RefGuard_1405df7a0 {
    char* p;
    __forceinline RefGuard_1405df7a0() : p(nullptr) {}
    __forceinline ~RefGuard_1405df7a0() {
        if (p) {
            char* rcObj = p + 0x20;  // src: GUESS (medium)
            long prev = _InterlockedExchangeAdd((volatile long*)&((NiRefObject*)rcObj)->_refCount, -1);  // src: GUESS (medium)
            if (((prev - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rcObj)->DeleteThis();
            }
        }
    }
};
}
extern "C" void TESEffectShader_StopParticleEmitter(TESEffectShader* self, BSParticleShaderCollisionEmitter* emitter);  // 14026c030
extern "C" ShaderReferenceEffect* ShaderReferenceEffect_ReleaseEffectShaderData(ShaderReferenceEffect* self, unsigned flags);  // 1405e1e20
extern "C" bool BSSoundHandle_Stop(int* self);  // 140cc96a0
extern "C" bool BSSoundHandle_IsValid(int* self);  // 140cc9730
extern "C" bool BSSoundHandle_NonForwardingRelease(int* self);  // 140cc9dd0
extern "C" void NiAVObject_AttachParent(NiAVObject* self, NiNode* newOwner);  // 140ee0ef0
extern "C" unsigned int DAT_143230774;
extern "C" unsigned int DAT_14219e55c;
extern "C" void BGSSaveGameBuffer_SaveFormID_39b00(char* s, unsigned long long other, unsigned flags);  // 140639b00
extern "C" void BGSSaveGameBuffer_SaveDataEndian(char* buf, const void* src, unsigned n, unsigned elementSize, unsigned flags);  // 140639f00
typedef void (*PutWide)(char*, const void*, unsigned, unsigned, unsigned);
typedef void (*PutQword)(char*, unsigned long long, unsigned);
extern "C" char DAT_1420db9f8[];
extern "C" char DAT_1420dba80[];
extern "C" char DAT_1420dbd58[];
extern "C" void ShaderReferenceEffect_ClearTextureRequests(ShaderReferenceEffect* self, char* s);  // 1405e0350
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" void* RTDynamicCast_a97da(void* obj, long kind, void* from, void* to, int flags);  // 1415a97da
extern "C" void TESEffectShader_ResetEffectShaderData(TESEffectShader* a, void* b, NiAVObject* c, void* d, void* e, void* f);  // 14026c270
namespace {
struct RefHold {
  char* p;  // src: GUESS (medium) refcounted object pointer
  ~RefHold() {
    if (p) {
      char* obj = p + 0x20;  // src: GUESS (medium) object held inside the refcount block
      volatile long* refCount = (volatile long*)(p + 0x28);  // src: GUESS (medium)
      if ((((_InterlockedExchangeAdd(refCount, -1)) - 1) & 0x3ff) == 0)
        ((NiRefObject*)obj)->DeleteThis();
    }
  }
};
}
extern "C" void ShaderReferenceEffect_ClearEffectShaderData(int* a1, volatile long* a2, TESEffectShader* a3, void* a4);  // 1405e12f0
extern "C" void TaskQueueInterface_QueueNodeDetach(void* a, BSFadeNode* obj);  // 140667ad0
extern "C" void TaskQueueInterface_QueueClearShaderReferenceEffect(char* self, ShaderReferenceEffect* effect);  // 1406690a0
extern "C" bool TaskQueueInterface_ShouldUseTaskQueue();  // 1406e49e0
extern "C" char* DAT_143242650;
namespace {
struct RefObj {
    Struct_1405df880_unk20* vtbl;
    volatile long refCount;
};

struct Pair90 {
    RefObj* first;
    char* second;
};
}
extern "C" unsigned int _tls_index;
extern "C" void* vtbl_1417e1408[];
extern "C" void* vtbl_1417e16e8[];
extern "C" char DAT_142079514[];
extern "C" char DAT_142079518[];
extern "C" unsigned char DAT_1420cedf4;
extern "C" char DAT_14219e810[];
extern "C" int DAT_14219f1dc;
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
extern "C" unsigned int DAT_14331c600;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" float DAT_141b5bdd0;
extern "C" void __cdecl NiPointer_Release_9adc0(void* a);  // 14019adc0
extern "C" void NiCloningProcess_TableType_NiObject_NiObject_dtor(char* self) noexcept;  // 14020ade0
extern "C" void BSTArrayBase_ClearAndDeallocate(char* self);  // 14020aea0
extern "C" void BSModelDB_ReleaseEntry(char* node);  // 14020c650
extern "C" void* TESEffectShader_CreateEffectShaderData(void* self, BSFadeNode* a2, void* a3, void* a4, void* a5);  // 14026c0f0
extern "C" void __cdecl sub_1403cb1d0(void* a);
extern "C" bool sub_1405e1850(unsigned long long* a1);
extern "C" bool CombinedNodeFilterFunction(void* a1);  // 1405e18b0
extern "C" void TaskQueueInterface_QueueNodeAttach(void* a, char* p1, char* p2, unsigned char b, unsigned char c);  // 140667a80
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, void* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" unsigned char BSTArrayBase_SetAllocSize(unsigned* minp, void* alloc, unsigned cur, unsigned req, int extra);  // 140ce0c10
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" char* MersenneTwister_ctor(char* a);  // 140ce4400
extern "C" unsigned BSRandom_UnsignedInt(void* rng, unsigned n);  // 140ce44e0
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" char* NiObject_Clone_dc920(NiAVObject* self, void* x);  // 140edc920
extern "C" void NiObjectNET_SetName(char* a, char** b);  // 140eeac80
extern "C" void NiTimeController_StartAnimations(char* self);  // 140ef84e0
extern "C" int BSModelDB_Demand_c8fe0(char* param_1, void* param_2, void* param_3);  // 140fc8fe0
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (__cdecl* dtor)(void*));  // 1415a7e5c
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (__cdecl* ctor)(void*), void (__cdecl* dtor)(void*));  // 1415a7fc4
extern "C" void AtExit_SharedRandomGenerator();  // 14173f640
namespace {

struct RefGuard_1405e07b0 {
    char* p;
    __forceinline RefGuard_1405e07b0() : p(nullptr) {}
    __forceinline ~RefGuard_1405e07b0() {
        if (p) {
            char* c = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)c)->_refCount, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)c)->DeleteThis();
            }
        }
    }
};

struct FixedStringTemp {
    char* data;
    __forceinline FixedStringTemp(const char* s) {
        BSFixedString_ctor_b0f90(&data, s);
    }
    __forceinline ~FixedStringTemp() {
        BSFixedString_Release((clib::BSFixedString*)&data);
    }
};

struct AllocFunctor {
    void** vptr;
    void* arr;
    __forceinline AllocFunctor(void* a) : vptr(vtbl_1417e16e8), arr(a) {}
    __forceinline ~AllocFunctor() { vptr = vtbl_1417e1408; }
};

// NiCloningProcess: the hash maps are packed 4-byte (a qword at map+4) and retail passes them at +0x8 / +0x38
// (tables at +0x18 / +0x48, copyType at +0x60); naturally aligned, copyType sat at +0x68 and the maps overlapped
#pragma pack(push, 4)
struct CloneParams {
    uint64_t pad0;
    uint32_t a0;
    uint64_t a1;
    uint32_t a2;
    void* a3;
    uint64_t a4;
    uint64_t a5;
    uint64_t gap30;     // the second map's leading qword
    uint32_t b0;
    uint64_t b1;
    uint32_t b2;
    void* b3;
    uint64_t b4;
    uint64_t b5;
    uint32_t f60;
    uint8_t f64;
    uint8_t pad65[3];
    uint32_t f68;
    uint32_t f6c;
    uint32_t f70;
    uint32_t pad74;
};
#pragma pack(pop)
static_assert(sizeof(CloneParams) == 0x78, "CloneParams layout");
static_assert(offsetof(CloneParams, a3) == 0x18, "CloneParams layout");
static_assert(offsetof(CloneParams, b3) == 0x48, "CloneParams layout");
static_assert(offsetof(CloneParams, f60) == 0x60, "CloneParams layout");

struct DebrisTable {
    char* ptrs[20];
    uint32_t weights[20];
    uint32_t totalWeight;
    uint32_t count;

    __forceinline DebrisTable() {
        EHVectorConstructorIterator(ptrs, 8, 20, sub_1403cb1d0, NiPointer_Release_9adc0);
        totalWeight = 0;
        count = 0;
    }
    __forceinline ~DebrisTable() {
        CRT_EHVectorDestructorIterator(ptrs, 8, 20, NiPointer_Release_9adc0);
    }
};

__forceinline void ReleaseRef(char* p) {
    if (p && _InterlockedExchangeAdd((volatile long*)&((NiRefObject*)p)->_refCount, -1) == 1) {
        ((NiRefObject*)p)->DeleteThis();
    }
}

}
extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long size);  // 14010b9f0
extern "C" void* BGSDefaultObjectManager_ctor(void** self);  // 14031b830
extern "C" char* BSParticleShaderGeometryEmitter_ctor(char* self);  // 1405e1910
extern "C" void sub_141533280(void* self, void* a2);
extern "C" void BSParticleShaderEmitter_InitParticleData(void* self);  // 141534ef0
extern "C" void BSParticleShaderRayEmitter_CollectObjects();  // 141536270
extern "C" void dtor_14173c080();
extern "C" char vtbl_1417fffb8[];
extern "C" char vtbl_1418fb580[];
extern "C" char vtbl_1418fb590[];
extern "C" char vtbl_1418fb5d0[];
extern "C" void* DAT_14219d180;
extern "C" void* DAT_14219d6a0;
extern "C" unsigned char DAT_14219dde0;
extern "C" int DAT_14219deb8;
extern "C" volatile long DAT_14331c620;
extern "C" __declspec(thread) int _Init_thread_epoch;
namespace {

struct RefGuard_1405e1440 {
    char* p;
    __forceinline ~RefGuard_1405e1440() {
        if (p) {
            char* rc = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)(rc + 8), -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }
};

struct RayEmitter {
    char pad[0xef0];
    static void* operator new(size_t s) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, s, 0, false);
    }
    static void operator delete(void*) noexcept {}
    __forceinline RayEmitter(float f) {
        char* p = (char*)this;
        *(void**)p = vtbl_1417fffb8;
        *(unsigned int*)(p + 0x8) = 0;
        _InterlockedIncrement(&NiRefObject_ms_uiObjects);
        *(uint64_t*)(p + 0x10) = 0;
        *(unsigned int*)(p + 0x18) = 2;
        *(unsigned int*)(p + 0x1c) = 0x3f800000;
        *(unsigned int*)(p + 0x20) = 0x3f000000;
        *(unsigned int*)(p + 0x24) = 0x3f800000;
        *(uint64_t*)(p + 0x28) = 0;
        *(uint64_t*)(p + 0xed0) = 0;
        *(void**)p = vtbl_1418fb5d0;
        *(uint64_t*)(p + 0xee0) = 0;
        *(float*)(p + 0xee8) = f;
    }
};

struct GeometryEmitterMM {
    char pad[0xf00];
    static void* operator new(size_t s) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, s, 0, false);
    }
    static void operator delete(void*) noexcept {}
    __forceinline GeometryEmitterMM() {
        BSParticleShaderGeometryEmitter_ctor((char*)this);
    }
};

struct GeometryEmitterHeap {
    char pad[0xf00];
    static void* operator new(size_t s) {
        return MemoryManager_Allocate_0b9f0(s);
    }
    static void operator delete(void*) noexcept {}
    __forceinline GeometryEmitterHeap() {
        BSParticleShaderGeometryEmitter_ctor((char*)this);
    }
};

struct CollisionEmitter {
    char pad[0xf00];
    static void* operator new(size_t s) {
        return MemoryManager_Allocate_0b9f0(s);
    }
    static void operator delete(void*) noexcept {}
};

}
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
namespace {
// Struct_1405de270_SRE_singletonState: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1405de270_SRE_singletonState {
    unsigned char _pad_0[0xF4];
    unsigned char unkF4;                // F4
};
static_assert(sizeof(Struct_1405de270_SRE_singletonState) == 0xF5, "Struct_1405de270_SRE_singletonState layout");
}
extern "C" ReferenceEffect* ReferenceEffect_ctor_db020(void* self, void* a);  // 1405db020
extern "C" void* ReferenceEffect_dtor_db120(void* p);  // 1405db120
extern "C" char vtbl_1418fb610[];
namespace {
struct A {
  char c[0x10];
  A() { ((char* (*)(void* p))BSTArrayHeapAllocator_ctor)(c); }
  ~A() { BSTArrayHeapAllocator_dtor(c); }
};
struct B {
  char c[0x8];
  B() { ((char* (*)(void* p))BSTArrayBase_ctor)(c); }
};
#define DEFPAIR(N, D)   extern "C" void D(void*);   struct N : A {     B b;     N() {}     ~N() { D(this); }   };
DEFPAIR(P0, sub_1405e19a0)
DEFPAIR(P1, BSTSmartPointerArray_dtor_22980)
DEFPAIR(P2, BSTArray_Clear_eb2c0)
DEFPAIR(P3, sub_1405e1b70)
DEFPAIR(P4, BSTSmartPointerArray_dtor_22980)
struct Base {
  char pad[0x48];
  explicit Base(void* a) { ReferenceEffect_ctor_db020(this, a); }
  ~Base() { ReferenceEffect_dtor_db120(this); }
};
struct Mid : Base {
  explicit Mid(void* a) : Base(a) { *(void**)this = vtbl_1418fb610; }
};
struct SRE : Mid {
  P0 p0;
  P1 p1;
  P2 p2;
  P3 p3;
  P4 p4;
  __forceinline explicit SRE(void* src /* src: GUESS (low) */);
};
struct Functor {
  void* vt;
  void* arr;
  explicit Functor(void* p) : vt(((char*)vtbl_1417e16e8)), arr(p) {}
  ~Functor() { vt = ((char*)vtbl_1417e1408); }
};
struct Ref {
  char* p;
  Ref() : p(nullptr) {}
  ~Ref() {
    if (p && (_InterlockedDecrement((volatile long*)&((Struct_Ref_p*)p)->unk28[0]) & 0x3FF) == 0)
      ((NiRefObject*)&((Struct_Ref_p*)p)->unk20[0])->DeleteThis();
  }
};
typedef void* (*VFn)(void*);
typedef void* (*VFn2)(void*, int);
}
namespace {
__forceinline SRE::SRE(void* src /* src: GUESS (low) */) : Mid(src) {
  ShaderReferenceEffect* self = (ShaderReferenceEffect*)this;
  *(int*)&self->soundHandle.soundID = -1;
  *(char*)&self->soundHandle.assumeSuccess = 0;
  *(int*)&self->soundHandle.state = 0;
  *(long long*)&self->particleShaderTexture = 0;
  *(long long*)&self->particlePaletteTexture = 0;
  *(long long*)&self->fillTexture = 0;
  *(long long*)&self->holesTexture = 0;
  *(long long*)&self->paletteTexture = 0;
  *(long long*)&self->lastRootNode = 0;
  *(long long*)&self->wornObject = 0;
  *(long long*)&self->effectShaderData = 0;
  *(long long*)&self->targetRoot = 0;
  *(int*)&self->alphaTimer = 0;
  *(int*)&self->addonAlpha = 0x3F800000;
  *(long long*)&self->addonScale = 0x3F800000;
  *(long long*)&self->flags = 0;
  *(void**)&self->effectData = ((VFn)(*(const ReferenceEffectController_vtbl**)src)->GetHitEffectShader)(src);  // class: GUESS (confidence: medium) (read, not recorded)
  Ref ref;
  ((bool (*)(void* dst, void* ref))BSPointerHandleManagerInterface_GetSmartPointer)((char*)&self->target, &ref.p);
  void** playerSingleton = (*(void***)&g_pPlayer);  // src: GUESS (medium)
  Struct_1405de270_SRE_singletonState* singletonState;                    // src: GUESS (low)
  // flag bit 0 is set only when the handle is the singleton and its state has no 0xF4 bit 0
  if ((void*)ref.p == (void*)playerSingleton &&
      (singletonState = (Struct_1405de270_SRE_singletonState*)(char*)((VFn2)(*(const TESObjectREFR_vtbl**)playerSingleton)->Get3D1)(playerSingleton, 0)) != nullptr &&  // class: GUESS (confidence: medium) (read, not recorded)
      (singletonState->unkF4 & 1) == 0) {
    *(unsigned*)&self->flags |= 1u;
  } else {
    *(unsigned*)&self->flags &= ~1u;
  }
  if (!((bool (*)(void *))(*(const ReferenceEffectController_vtbl**)src)->GetAllowTargetRoot)(src)) *(unsigned*)&self->flags |= 0x80u;  // class: GUESS (confidence: medium) (read, not recorded)
  TESEffectShader* cachedRef = (TESEffectShader*)*(char**)&self->effectData;  // src: GUESS (medium)
  if (cachedRef) {
    char* listHead = *(char**)&cachedRef->data.addonModels;  // src: GUESS (medium)
    if (listHead) {
      long long* node = (long long*)(listHead + 0x28);  // src: GUESS (medium)
      if (node) {
        do {
          if (!((Struct_Mid_node*)node)->unk08 && !node[0]) break;
          void* loaded = nullptr;  // src: GUESS (low)
          unsigned loadOpts[4] = {0, 3, 0x1010001, 0};  // src: GUESS (low)
          void* toRelease;  // src: GUESS (low)
          int loadRc = ((int (*)(const char* path, void* out, const void* opts))BSModelDB_Demand_c8fe0)(((Struct_SRE_node*)node[0])->unk08, &loaded, loadOpts);  // src: GUESS (low)
          bool failed = loadRc != 0;
          if (!failed) {
            Functor appendFn((char*)&self->modelHandles);  // src: GUESS (low)
            unsigned slot = ((unsigned int (*)(void* tbl, void* functor, unsigned int n, unsigned int sz))BSTArrayBase_AddUninitialized)((char*)&self->modelHandles.size, &appendFn, *(unsigned*)&self->modelHandles.capacity, 8);  // src: GUESS (low)
            failed = slot == 0xFFFFFFFFu;
            if (!failed) {
              ((clib::ModelDBHandle*)(*(char**)&self->modelHandles.data))[slot].entry = loaded;
              loaded = nullptr;
            }
          }
          toRelease = loaded;
          node = (long long*)((Struct_Mid_node*)node)->unk08;
          ((void (*)(void* p))BSModelDB_ReleaseEntry)(toRelease);
        } while (node);
      }
    }
  }
}
}
struct NiAVObject;
struct TESEffectShader;
namespace {
// Struct_1405e12f0_resolved: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405e12f0_resolved {
    unsigned char _pad_0[0x10];
    unsigned int formFlags;                 // 10  src: GUESS (low) (field of TESObjectREFR)
    unsigned char _pad_14[0xC];
    unsigned char handleRefObject[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char refCount[0x8];           // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1405e12f0_resolved) == 0x30, "Struct_1405e12f0_resolved layout");
}
struct PlayerCharacter;
// Opaque_1405e12f0_playerItemA: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405e12f0_playerItemA;
// Opaque_1405e12f0_playerItemB: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405e12f0_playerItemB;
namespace {
// Virtual call through the object's vtable at byte offset `off`.
template <class R, class... A>
__forceinline R vcall(void* o, int off, A... a) {  // src: GUESS (medium)
    return ((R(*)(void*, A...))(*(void***)o)[off / 8])(o, a...);
}
// Scope guard: drops one reference on the request; frees it through sub_1405e1e20 when the count reaches zero.
struct Rc {
    volatile long* p;  // src: GUESS (medium)
    void* ctx;  // src: GUESS (medium)
    Rc(volatile long* q, void* c) : p(q), ctx(c) {}
    ~Rc() {
        if (_InterlockedExchangeAdd(p, -1) == 1)
            ((void (*)(void* req, int flag, void* ctx))ShaderReferenceEffect_ReleaseEffectShaderData)((void*)p, 1, ctx);
    }
};
}

// sub_1405de110  name: ShaderReferenceEffect::ShaderReferenceEffect  // src: LE_MAP (??0ShaderReferenceEffect@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// ShaderReferenceEffect ctor: base init, vtable, five ref pairs, field defaults.
char* ShaderReferenceEffect::Construct() {
    SKD_FN(1405de110);
  // byte-offset view of the same object; the raw offsets below match the header layout
  ShaderReferenceEffect* base = this;  // src: GUESS (medium)
  base->Construct_1405dafd0();  // src: GUESS (low)
  *(char**)base = ShaderReferenceEffect_vftable;
  new ((char*)&base->textureRequests) RefPair((char*)&base->textureRequests);
  new ((char*)&base->addonObjects) RefPair((char*)&base->addonObjects);
  new ((char*)&base->modelHandles) RefPair((char*)&base->modelHandles);
  new ((char*)&base->particleShaders) RefPair((char*)&base->particleShaders);
  new ((char*)&base->unk0A8) RefPair((char*)&base->unk0A8);
  this->soundHandle.soundID = -1;
  *(unsigned char*)&this->soundHandle.assumeSuccess = 0;
  this->soundHandle.state = 0;
  this->particleShaderTexture = nullptr;
  this->particlePaletteTexture = nullptr;
  this->fillTexture = nullptr;
  this->holesTexture = nullptr;
  this->paletteTexture = nullptr;
  this->lastRootNode = nullptr;
  this->wornObject = nullptr;
  this->effectData = nullptr;
  this->effectShaderData = nullptr;
  this->targetRoot = nullptr;
  *(int*)&base->alphaTimer = 0;
  *(int*)&base->addonAlpha = 0x3F800000;
  *(long long*)&base->addonScale = 0x3F800000;
  *(long long*)&base->flags = 0;
  return (char*)base;  // src: GUESS (low)
}

// sub_1405de540  name: ShaderReferenceEffect::~ShaderReferenceEffect  // src: GUESS (confidence: medium) (sets vptr, detaches, releases refcounted members, destroys members, tail-calls base dtor sub_1405db1)
void** ShaderReferenceEffect::Destruct() {
    SKD_FN(1405de540);
    // reset vptr to ShaderReferenceEffect before tearing down members
    *(void**)this = ShaderReferenceEffect_vftable;
    this->ReferenceEffect::Detach();
    relRef((char*)&this->targetRoot);
    relRef((char*)&this->lastRootNode);
    relRef((char*)&this->paletteTexture);
    relRef((char*)&this->holesTexture);
    relRef((char*)&this->fillTexture);
    relRef((char*)&this->particlePaletteTexture);
    relRef((char*)&this->particleShaderTexture);
    BSTSmartPointerArray_dtor_22980((char*)&this->unk0A8);
    ShaderReferenceEffect_ClearRefPairArray((char*)&this->particleShaders, true);
    BSTArrayBase_dtor_e0ca0(&this->particleShaders.size);
    BSTArrayHeapAllocator_dtor(&this->particleShaders);
    BSTArray_Clear_eb2c0((char*)&this->modelHandles);
    BSTSmartPointerArray_dtor_22980((char*)&this->addonObjects);
    sub_1405e19a0((char*)&this->textureRequests);
    // tail-call base dtor
    return (void**)this->ReferenceEffect::Destruct();
}

// sub_1405de6b0  name: ShaderReferenceEffect::Init  // src: COMMONLIB (vtable slot 0x36: void Init() override)
// sub_1405de6b0: updates object state and initializes sub-objects under TLS tag 0x5F
unsigned int ShaderReferenceEffect::Init_1405de6b0() {
    SKD_FN(1405de6b0);
    TagScope tag(0x5F);

    ReferenceEffectController* ctrl = this->controller;  // src: GUESS (medium) controller
    if (ctrl) {
        this->age = ctrl->GetElapsedTime();
        ReferenceEffectController* ctrlForFinish = this->controller;  // src: GUESS (medium) controller reloaded
        this->finished = ctrlForFinish->GetEffectPersists() == 0;
        ReferenceEffectController* ctrlForFlag = this->controller;  // src: GUESS (medium) controller reloaded
        if (ctrlForFlag->GetNoInitialFlare()) {
            *(uint32_t*)&this->alphaTimer = 0x42C80000;
        }
    }

    bool res = false;
    HandleGuard hg;
    BSPointerHandleManagerInterface_GetSmartPointer(&this->target, &hg.p);
    TESObjectREFR* targetObj = (TESObjectREFR*)hg.p;  // src: GUESS (medium) resolved handle target
    if (targetObj) {
        TESEffectShader* effectData = this->effectData;
        if (effectData) {
            res = true;
            if (effectData->data.ambientSound &&
                ((targetObj->formFlags >> 14) & 1) == 0 &&
                targetObj->Get3D2())
            {
                BGSSoundDescriptorForm* shaderObj = this->effectData->data.ambientSound;  // src: GUESS (low) shader sub-object
                BSAudioManager* audioManager = (BSAudioManager*)BSAudioManager_GetSingleton_ca610();  // src: GUESS (medium) BSAudioManager::GetSingleton
                audioManager->GetSoundHandle((int*)&this->soundHandle, &static_cast<BSISoundDescriptor&>(*shaderObj), 0x10);
                NiNode* followObj = (NiNode*)targetObj->Get3D2();  // src: GUESS (low) follow target
                BSSoundHandle_SetObjectToFollow((int*)&this->soundHandle, followObj);
                BSSoundHandle_Play((int*)&this->soundHandle);
            }

            ReferenceEffectController* ctrlCheck = this->controller;  // src: GUESS (low) controller check
            if (!ctrlCheck || ctrlCheck->GetDoParticles()) {
                TESEffectShader* effectNow = this->effectData;  // src: GUESS (low) effect data
                if (((effectNow->data.flags >> 3) & 1) == 0) {
                    this->RequestTexture((TESTexture*)&effectNow->particleShaderTexture, &this->particleShaderTexture);
                    this->RequestTexture((TESTexture*)&this->effectData->particlePaletteTexture, &this->particlePaletteTexture);
                }
            }

            TESEffectShader* effectLate = this->effectData;  // src: GUESS (low) effect data
            if ((*(uint8_t*)&effectLate->data.flags & 1) == 0) {
                this->RequestTexture((TESTexture*)&effectLate->fillTexture, &this->fillTexture);
                this->RequestTexture((TESTexture*)&this->effectData->holesTexture, &this->holesTexture);
                this->RequestTexture((TESTexture*)&this->effectData->membranePaletteTexture, &this->paletteTexture);
            }
        }
    }

    return (unsigned int)(bool)(res);
}

// sub_1405de900  name: ShaderReferenceEffect::Update  // src: COMMONLIB (vtable slot 0x28: bool Update(float a_arg1) override)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1405de900: ShaderReferenceEffect::Update
unsigned int ShaderReferenceEffect::Update_1405de900(float dt /* src: GUESS (medium) */) {
    SKD_FN(1405de900);
    TagScope_1405de900 tag(0x5F);
    bool res = true;
    unsigned int idx = 0;

    RefGuard guard;
    BSPointerHandleManagerInterface_GetSmartPointer(&this->target, &guard.p);
    Struct_1405de900_ref* ref = (Struct_1405de900_ref*)guard.p;

    bool hasRoot = false;
    if (ref && ((TESObjectREFR*)ref)->Get3D2()) {
        hasRoot = true;
    } else {
        ReferenceEffectController* controller = this->controller;
        if (controller && controller->GetAttachRoot()) {
            hasRoot = true;
        }
    }

    if (!ref || !hasRoot) {
        return (unsigned int)(bool)(false);
    }

    if (this->CheckTextures()) {
        this->effectShaderAge = dt + this->effectShaderAge;
        res = (unsigned char)this->ReferenceEffect::Update_1405db4e0(dt) != 0;
        if (res) {
            this->alphaTimer = dt + this->alphaTimer;
            bool finished = ReferenceEffect_CheckAge(this) || this->controller == nullptr;
            this->finished = finished;

            uint32_t flags = this->flags;
            if ((flags >> 6) & 1) {
                this->Resume();
                return (unsigned int)(bool)(res);
            }
            if (this->controller == nullptr && ((flags >> 7) & 1)) {
                return (unsigned int)(bool)(false);
            }

            this->UpdatePosition();
            if (((this->flags >> 5) & 1) == 0) {
                Actor* actor = (Actor*)((ref->formType == 0x3E) ? (char*)ref : nullptr);
                float scale = 1.0f;
                if (actor) {
                    Struct_1405de900_root* root = (Struct_1405de900_root*)((TESObjectREFR*)actor)->Get3D2();  // src: GUESS (confidence: medium) (read off the code: vcall NiAVObject*)
                    float rawScale;
                    if (root) {
                        Struct_1405de900_rtti* rtti = (Struct_1405de900_rtti*)((NiObject*)root)->GetRTTI();
                        while (rtti && (char*)rtti != BSFadeNode_ms_RTTI) {
                            rtti = rtti->next;
                        }
                        if (rtti) {
                            rawScale = root->scale;
                        } else {
                            rawScale = actor->GetAlpha();
                        }
                    } else {
                        rawScale = actor->GetAlpha();
                    }

                    float bound = Actor_GetAlphaMult((char*)actor);
                    if (bound > 1.9f) {
                        bound += -2.0f;
                    }
                    if (bound > 0.0f) {
                        rawScale /= bound;
                    }
                    scale = sse_min(sse_max(rawScale, 0.0f), 1.0f);
                }

                bool timeDone = !(sub_14026cfd0(this->effectData) > this->age);

                if (this->particleShaders.size != 0 && this->lastRootNode != nullptr) {
                    float accum = 0.0f;
                    uint32_t count = this->particleShaders.size;
                    if (count != 0) {
                        char** ptr = &((Struct_1405de900_data*)this->particleShaders.data)->emitter;
                        for (uint32_t j = count; j != 0; --j, ptr += 2) {
                            if (*ptr) {
                                accum += (((Struct_1405de900_ptr*)(*ptr))->lifetime) * 78.0f;
                            }
                        }
                    }

                    char isFinishing = (this->finished && timeDone) ? 1 : 0;
                    float rem = TESEffectShader_AnimateEdgeEffectAlpha((float*)this->effectData, accum, dt, this->alphaTimer, isFinishing);
                    bool allDone = finished;
                    if (rem > 0.0f) {
                        allDone = false;
                    }

                    for (uint32_t i = 0; i < this->particleShaders.size; ++i) {
                        float step = sse_min(rem, 78.0f);
                        rem -= step;
                        BSParticleShaderCollisionEmitter* item = (BSParticleShaderCollisionEmitter*)(((Struct_ShaderReferenceEffect_particleShaders_data_el*)this->particleShaders.data)[(size_t)i].unk08);
                        if (item) {
                            item->maxParticleRatio = step * 0.012820513f;
                            item->alpha = scale;
                            item->UpdateParticles(dt);
                            if (item->particleCount > 0) {
                                allDone = false;
                            }
                        }
                    }
                    finished = allDone && timeDone;
                }

                if (this->effectShaderData != nullptr && this->pushCount == 0) {
                    float t12c = this->effectShaderAge;
                    bool isFadeComplete = this->finished && (t12c >= sub_14026d000(this->effectData));
                    TESEffectShader_AnimateEffectShader(this->effectData, (char*)this->effectShaderData, dt, this->alphaTimer, t12c, isFadeComplete);

                    EffectShaderRuntimeData* shaderState = (EffectShaderRuntimeData*)this->effectShaderData;
                    shaderState->fillAlpha *= scale;
                    shaderState = (EffectShaderRuntimeData*)this->effectShaderData;
                    shaderState->edgeAlpha *= scale;
                    shaderState = (EffectShaderRuntimeData*)this->effectShaderData;
                    if (shaderState->edgeFadeAlpha > 0.0f || shaderState->unk50 > 0.0f || !timeDone) {
                        finished = false;
                    }
                }

                uint32_t addonCount = this->addonObjects.size;
                if (addonCount != 0) {
                    bool wasFinished = this->finished;
                    TESEffectShader* shaderForm = this->effectData;
                    float fadeTime = wasFinished ? -shaderForm->data.addonModelsFadeOutTime : shaderForm->data.addonModelsFadeInTime;
                    float step1 = (fabsf(fadeTime) <= 0.0001f) ? 1.0f : (dt / fadeTime);
                    float addonAlphaNew = sse_max(sse_min(step1 + this->addonAlpha, 1.0f), 0.0f);  // src: GUESS (confidence: medium)
                    this->addonAlpha = addonAlphaNew;
                    if (addonAlphaNew > 0.0f) {
                        finished = false;
                    }

                    float scaleTime = wasFinished ? -shaderForm->data.addonModelsScaleOutTime : shaderForm->data.addonModelsScaleInTime;
                    float step2 = (fabsf(scaleTime) <= 0.0001f) ? 1.0f : (dt / scaleTime);
                    float addonScaleNew = sse_max(sse_min(step2 + this->addonScale, 1.0f), 0.0f);  // src: GUESS (confidence: medium)
                    this->addonScale = addonScaleNew;

                    float baseVal = sse_max(wasFinished ? shaderForm->data.addonModelsScaleEnd : shaderForm->data.addonModelsScaleStart, 0.01f);
                    float finalVal = fabsf((1.0f - baseVal) * addonScaleNew + baseVal);

                    if (addonCount != 0) {
                        do {
                            NiObject* elem = (NiObject*)((char**)this->addonObjects.data)[(size_t)idx];
                            NiAVObject* sub = elem->AsNode();
                            BSShaderUtil_SetMaterialAlpha((char*)sub, this->addonAlpha, 0);
                            Struct_1405de900_elem2* elem2 = (Struct_1405de900_elem2*)((char**)this->addonObjects.data)[(size_t)idx];
                            elem2->finalVal = finalVal;
                            ++idx;
                        } while (idx < this->addonObjects.size);
                    }
                }

                if (this->finished && finished) {
                    res = false;
                }
            }
        }
    }

    return (unsigned int)(bool)(res);
}

namespace update_position {

// ShaderReferenceEffect::flags; src: GUESS (medium)
const unsigned int kIsInThirdPerson = 1, kUnk4 = 4, kRootChanged = 0x20;

struct ReferencePointer {
    TESObjectREFR* p;
    __forceinline ReferencePointer() : p(nullptr) {}
    __forceinline ~ReferencePointer() {
        if (p)
            refs::Release(static_cast<BSHandleRefObject*>(p));
    }
};

struct Type {                       // NiRTTI
    const char* name;
    const Type* base;
};

__forceinline bool IsPlayer(const TESObjectREFR* reference) { return reference && (const void*)reference == TESObjectREFR_pPlayerRefr; }

__forceinline void MoveToRoot(ShaderReferenceEffect* effect, TESObjectREFR* target, NiAVObject* root) {
    NiAVObject* const old = (NiAVObject*)effect->targetRoot;
    if (!*(const bool*)&effect->finished && old && effect->effectData && effect->effectShaderData && !effect->pushCount) {
        TESEffectShader_StopEffectShader((TESEffectShader*)effect->effectData, (long long*)old, (long long*)effect->effectShaderData);
        TESEffectShader_StartEffectShader((TESEffectShader*)effect->effectData, root, (void*)effect->effectShaderData, 0);
    }
    effect->flags &= ~kUnk4;
    if (old != root && effect->targetRoot) {
        effect->flags |= kRootChanged;
        if (IsPlayer(target) && target->Is3rdPersonVisible())
            effect->flags |= kIsInThirdPerson;
        else
            effect->flags &= ~kIsInThirdPerson;
    }
    refs::Assign((NiRefObject*&)effect->targetRoot, (NiRefObject*)root);
}

// That of the model, if the effect turns with it
__forceinline NiMatrix3 StartRotation(ShaderReferenceEffect* effect) {
    ReferenceEffectController* const controller = effect->controller;
    if (controller && controller->GetUseRootWorldRotate() && effect->controller->GetAttachRoot())
        return *(const NiMatrix3*)&((NiAVObject*)effect->GetAttachRoot())->world.rotate;
    return *(const NiMatrix3*)NiMatrix3_IDENTITY;        // none
}

__forceinline NiNode* WantedParent(ShaderReferenceEffect* effect, bool isInFirstPerson) {
    if (effect->controller)
        return (NiNode*)effect->controller->GetAttachRoot();
    if (isInFirstPerson)
        return (NiNode*)((TESObjectREFR*)g_pPlayer)->Get3D1(true);
    return effect->lastRootNode->parent;
}

__forceinline NiNode* AsNodeOrParent(NiNode* object) {
    for (const Type* type = (const Type*)((NiObject*)object)->GetRTTI(); type; type = type->base)
        if ((const char*)type == NiNode_ms_RTTI)     // NiNode
            return object;
    return object->parent;
}

__forceinline void AimAt(TESObjectREFR* from, TESObjectREFR* to, NiMatrix3& rotation) {
    NiPoint3 start = {0.0f, 0.0f, 0.0f};
    NiPoint3 end = {0.0f, 0.0f, 0.0f};
    ReferenceEffect_GetAimVectorEndpoint(from, &start);
    ReferenceEffect_GetAimVectorEndpoint(to, &end);
    NiPoint3 direction = {end.x - start.x, end.y - start.y, end.z - start.z};
    BSUtilities_GetRotationZToVectorTranspose(&direction.x, &rotation.entry[0][0]);
}

// From the world to the space of `parent`
__forceinline void ToLocal(NiNode* parent, const NiPoint3& placeInWorld, NiMatrix3& rotation, NiPoint3& place) {
    float buffer[9];
    const float* inverse = InvertMatrix3x3(&parent->world, buffer);
    const NiMatrix3 world = rotation;
    for (int row = 0; row < 3; ++row)
        for (int column = 0; column < 3; ++column)
            rotation.entry[row][column] = (world.entry[0][column] * inverse[row * 3] + world.entry[1][column] * inverse[row * 3 + 1]) +
                world.entry[2][column] * inverse[row * 3 + 2];
    const NiPoint3& origin = *(const NiPoint3*)&parent->world.translate;
    const float x = placeInWorld.x - origin.x, y = placeInWorld.y - origin.y, z = placeInWorld.z - origin.z;
    float buffer2[9];
    inverse = InvertMatrix3x3(&parent->world, buffer2);
    place.x = (x * inverse[0] + y * inverse[1]) + z * inverse[2];
    place.y = (x * inverse[3] + y * inverse[4]) + z * inverse[5];
    place.z = (x * inverse[6] + y * inverse[7]) + z * inverse[8];
}

}  // namespace update_position

// sub_1405def30  name: ShaderReferenceEffect::UpdatePosition  // src: COMMONLIB (vtable slot 0x3b: void UpdatePosition() override)
// The glow of an effect (a shield of fire, for example) follows the one it is on. If the model it is on has been exchanged, the effect moves to the new one;
// what hangs on it of its own is placed and turned like the model, or aimed at somebody.
// locals: src: GUESS (confidence: high) (named from their use)
void ShaderReferenceEffect::UpdatePosition() {
    SKD_FN(1405def30);
    using namespace update_position;
    ReferencePointer target;
    BSPointerHandleManagerInterface_GetSmartPointer(&this->target, (char**)&target.p);
    const bool isInFirstPerson = IsPlayer(target.p) && !target.p->Is3rdPersonVisible();
    NiAVObject* const root = (NiAVObject*)this->GetAttachRoot();
    if ((NiAVObject*)this->targetRoot != root || this->flags & kUnk4) MoveToRoot(this, target.p, root);

    const bool isInParentCell = this->controller && this->controller->GetShaderUseParentCell();
    if (this->lastRootNode && root && !(this->flags & kRootChanged)) {
        NiMatrix3 rotation = StartRotation(this);
        NiNode* const wanted = WantedParent(this, isInFirstPerson);
        NiPoint3 place = *(const NiPoint3*)&root->world.translate;
        ReferencePointer aim;
        BSPointerHandleManagerInterface_GetSmartPointer(&this->aimAtTarget, (char**)&aim.p);
        if (aim.p) AimAt(target.p, aim.p, rotation);
        NiNode* const parent = wanted && (isInFirstPerson || !isInParentCell) ? AsNodeOrParent(wanted) : nullptr;
        if (parent) {
            if (parent != this->lastRootNode->parent) parent->AttachChild(this->lastRootNode, true);
            ToLocal(this->lastRootNode->parent, *(const NiPoint3*)&root->world.translate, rotation, place);
            void* update = nullptr;
            NiAVObject_Update(this->lastRootNode, &update);
        }
        *(NiPoint3*)&this->lastRootNode->local.translate = place;
        *(NiMatrix3*)&this->lastRootNode->local.rotate = rotation;
    }
    if (isInParentCell) this->UpdateParentCell(isInFirstPerson ? nullptr : this->lastRootNode);
}

// sub_1405df6c0  name: ShaderReferenceEffect::Suspend  // src: COMMONLIB (vtable slot 0x37: void Suspend() override)
// sub_1405df6c0: set flag 0x40 in this+0x130 once; if callbacks at +0x108/+0x110 exist, look up node, notify, and release node's refcount (RAII).
int ShaderReferenceEffect::Suspend_1405df6c0() {
    SKD_FN(1405df6c0);
  unsigned flags = this->flags;  // src: GUESS (high) copy of the effect flags member
  unsigned result = flags >> 6;  // src: GUESS (medium) low byte is the return value
  if ((flags & 0x40) == 0) {
    this->flags = flags | 0x40;  // mark suspended once
    if (this->effectData) {
      if (this->effectShaderData) {
        unsigned handle = this->target;
        char* out = 0;  // src: GUESS (medium) filled by the handle lookup
        NodeRef g;  // src: GUESS (medium) RAII guard that releases the looked-up node
        *(unsigned char*)&result = BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&handle, &out);
        g.node = out;
        if (g.node && (((Struct_1405df6c0_node*)g.node)->formFlags & 0x820) == 0) {
          NiAVObject* attachRoot = (*(const ShaderReferenceEffect_vtbl**)(this))->GetAttachRoot(this);  // src: GUESS (medium) root passed as filter
          TESEffectShader_StopEffectShader(this->effectData, (long long*)attachRoot, (long long*)this->effectShaderData);
        }
      }
    }
  }
  return (char)result;
}

// sub_1405df7a0  name: ShaderReferenceEffect::Resume  // src: COMMONLIB (vtable slot 0x38: void Resume() override)
// Clears bit 6 at +0x130 and calls sub_14026c600 if +0x108, +0x110 and resolved handle +0x38 are active.
void ShaderReferenceEffect::Resume() {
    SKD_FN(1405df7a0);
    unsigned flags = this->flags;  // src: GUESS (medium)
    if (((flags >> 6) & 1) != 0) {
        // clear the pending-resume bit before re-attaching
        this->flags = flags & ~0x40u;
        if (this->effectData != nullptr && this->effectShaderData != nullptr) {
            unsigned handle = this->target;  // src: GUESS (medium)
            RefGuard_1405df7a0 ref;  // src: GUESS (medium)
            BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&handle, &ref.p);
            Struct_1405df7a0_obj* obj = (Struct_1405df7a0_obj*)ref.p;  // src: GUESS (low)
            if (obj && (obj->formFlags & 0x820) == 0) {
                NiAVObject* attachRoot = (*(const ShaderReferenceEffect_vtbl**)(this))->GetAttachRoot(this);  // src: GUESS (medium)
                TESEffectShader_StartEffectShader(this->effectData, attachRoot, this->effectShaderData, 0);
            }
        }
    }
}

// sub_1405df880  name: ShaderReferenceEffect::ClearTarget  // src: COMMONLIB (vtable slot 0x39: void ClearTarget() override)
// Teardown/reset of object state: releases refcounted members at +0x110, +0x90 array, +0xF8, resets +0x38 stamp.
void ShaderReferenceEffect::ClearTarget() {
    SKD_FN(1405df880);
  // Sound handle at +0xC0: stop and release it if still valid.
  if (BSSoundHandle_IsValid((int*)&this->soundHandle)) {
    BSSoundHandle_Stop((int*)&this->soundHandle);
    BSSoundHandle_NonForwardingRelease((int*)&this->soundHandle);
  }
  if (this->target == hPlayer) {
    if (((TESObjectREFR*)g_pPlayer)->Get3D1(true))
      TESEffectShader_StopEffectShader(this->effectData, (long long*)((TESObjectREFR*)g_pPlayer)->Get3D1(true), (long long*)this->effectShaderData);  // class: GUESS (confidence: medium) (read, not recorded)
    if (((TESObjectREFR*)g_pPlayer)->Get3D1(false))
      TESEffectShader_StopEffectShader(this->effectData, (long long*)((TESObjectREFR*)g_pPlayer)->Get3D1(false), (long long*)this->effectShaderData);  // class: GUESS (confidence: medium) (read, not recorded)
  } else {
    TESObjectREFR* attachedRefOut = 0;  // src: GUESS (low) (out-param of handle lookup)
    BSPointerHandleManagerInterface_GetSmartPointer(&this->target, (char**)&attachedRefOut);
    TESObjectREFR* attachedRef = attachedRefOut;  // src: GUESS (low) (holds looked-up ref)
    if (attachedRef) {
      BSFadeNode* root = (BSFadeNode*)attachedRef->Get3D2();  // src: GUESS (low) (3D root) [retyped root -> BSFadeNode: GUESS (confidence: medium), read off the code]
      if (!root)
        root = (BSFadeNode*)this->GetAttachRoot();
      if (root)
        TESEffectShader_StopEffectShader(this->effectData, (long long*)root, (long long*)this->effectShaderData);
    }
    if (attachedRef) {
      long oldCount = _InterlockedExchangeAdd((long*)&attachedRef->_refCount, -1);  // src: GUESS (medium) (refcount decrement)
      if (((oldCount - 1) & 0x3FF) == 0)
        ((BSHandleRefObject*)&(((Struct_1405df880_attachedRef_2*)attachedRef)->handleRefObject))->DeleteThis();
    }
  }
  {
    volatile long* rc = (volatile long*)this->effectShaderData;  // src: GUESS (medium) (refcount)
    if (_InterlockedExchangeAdd(rc, -1) == 1) {
      ShaderReferenceEffect* q = (ShaderReferenceEffect*)(this->effectShaderData);  // src: GUESS (medium) (object to free)
      if (q)
        ShaderReferenceEffect_ReleaseEffectShaderData(q, 1);
    }
  }
  this->effectShaderData = 0;
  if (this->lastRootNode) {
    for (unsigned i = 0; i < this->particleShaders.size; ++i) {  // src: GUESS (medium) (loop index)
      NiRefObject* shader = (NiRefObject*)((Struct_1405df880_data_el*)this->particleShaders.data)[(size_t)i].emitter;  // src: GUESS (medium) (array entry)
      if (shader) {
        ((Struct_1405df880_data_el*)this->particleShaders.data)[(size_t)i].emitter = nullptr;
        if (_InterlockedExchangeAdd((volatile long*)&shader->_refCount, -1) == 1)
          shader->DeleteThis();
      }
      TESEffectShader_StopParticleEmitter(this->effectData, (BSParticleShaderCollisionEmitter*)((Struct_1405df880_data_el*)this->particleShaders.data)[(size_t)i].emitter);
    }
  }
  ShaderReferenceEffect_ClearRefPairArray((char*)&this->particleShaders, true);
  {
    NiAVObject* rootChild = this->lastRootNode;  // src: GUESS (low) (node pointer)
    if (rootChild)
      NiAVObject_AttachParent(rootChild, nullptr);
  }
  {
    NiAVObject* rootNode = this->lastRootNode;  // src: GUESS (medium) (refcounted root)
    if (rootNode) {
      this->lastRootNode = 0;
      if (_InterlockedExchangeAdd((volatile long*)&rootNode->_refCount, -1) == 1)
        rootNode->DeleteThis();
    }
  }
  unsigned int targetId = BSUntypedPointerHandle_16_10_hNull;  // src: GUESS (low) (reset stamp value)
  this->target = targetId;
  return;  // src: GUESS (low)
}

// sub_1405dfac0  name: ShaderReferenceEffect::GetAttachRoot  // src: COMMONLIB (vtable slot 0x3c: NiAVObject* GetAttachRoot() override)
// sub_1405dfac0: query child at +0x30 via vtbl+0x78; if zero, return 0 or tail-call sub_1405dbb40 based on flag bit 7 of +0x130.
long long ShaderReferenceEffect::GetAttachRoot() {
    SKD_FN(1405dfac0);
    ReferenceEffectController* controller = this->controller;  // src: GUESS (high)
    long long childRoot;  // src: GUESS (medium)
    s64 rootResult;  // src: GUESS (medium)
    if (controller) {
        childRoot = (long long)controller->GetAttachRoot();
        rootResult = childRoot;
        if (childRoot)
            return childRoot;  // src: GUESS (low)
    } else {
        rootResult = 0;
    }
    // bit 7 of flags suppresses the fallback to the base implementation
    if (((this->flags) >> 7) & 1)
        return rootResult;  // src: GUESS (low)
    return this->ReferenceEffect::GetAttachRoot();
}

// sub_1405dfb20  name: ShaderReferenceEffect::SaveGame  // src: COMMONLIB (vtable slot 0x2d: void SaveGame(BGSSaveGameBuffer* a_buf) override)
// sub_1405dfb20: serializes fields of object at a1 into stream a2 (fixed-size 4-byte fields plus two 8-byte fields).
void ShaderReferenceEffect::SaveGame(BGSSaveGameBuffer* apSaveGameBuffer /* name src: FO4_PDB */) {
    SKD_FN(1405dfb20);
    unsigned zero = 0;  // src: GUESS (medium) (constant 0 passed as last argument)
    this->ReferenceEffect::SaveGame(apSaveGameBuffer);
    ((PutWide)BGSSaveGameBuffer_SaveDataEndian)((char*)apSaveGameBuffer, &this->alphaTimer, 4, 4, zero);
    ((PutWide)BGSSaveGameBuffer_SaveDataEndian)((char*)apSaveGameBuffer, &this->addonAlpha, 4, 4, zero);
    ((PutWide)BGSSaveGameBuffer_SaveDataEndian)((char*)apSaveGameBuffer, &this->addonScale, 4, 4, zero);
    ((PutWide)BGSSaveGameBuffer_SaveDataEndian)((char*)apSaveGameBuffer, &this->effectShaderAge, 4, 4, zero);
    ((PutWide)BGSSaveGameBuffer_SaveDataEndian)((char*)apSaveGameBuffer, &this->flags, 4, 4, zero);
    ((PutQword)BGSSaveGameBuffer_SaveFormID_39b00)((char*)apSaveGameBuffer, (unsigned long long)this->wornObject, 0);
    ((PutQword)BGSSaveGameBuffer_SaveFormID_39b00)((char*)apSaveGameBuffer, (unsigned long long)this->effectData, 0);
    ((PutWide)BGSSaveGameBuffer_SaveDataEndian)((char*)apSaveGameBuffer, &this->pushCount, 4, 4, zero);
}

// sub_1405dfc20  name: ShaderReferenceEffect::LoadGame  // src: COMMONLIB (vtable slot 0x2e: void LoadGame(BGSLoadGameBuffer* a_buf) override)
// Reads RTTI-cast object fields from the stream s into self (+0x100..+0x134).
void ShaderReferenceEffect::LoadGame(BGSLoadGameBuffer* buf) {
    SKD_FN(1405dfc20);
    ShaderReferenceEffect_ClearTextureRequests(this, (char*)buf);
    this->LoadGame_1405db910(buf);
    buf->LoadDataEndian(&this->alphaTimer, 4);
    buf->LoadDataEndian(&this->addonAlpha, 4);
    buf->LoadDataEndian(&this->addonScale, 4);
    buf->LoadDataEndian(&this->effectShaderAge, 4);
    buf->LoadDataEndian(&this->flags, 4);
    this->flags &= 0xFFFFFFE7u;

    unsigned formID = 0;  // src: GUESS (medium)
    buf->ReadTag3((int*)&formID);
    TESForm* form = TESForm_GetFormByNumericID(formID);  // src: GUESS (medium)
    // RTTI cast of the looked-up form to the wornObject type
    this->wornObject = (TESBoundObject*)RTDynamicCast_a97da(form, 0, TESForm_TypeDescriptor, TESBoundObject_TypeDescriptor, 0);

    formID = 0;
    buf->ReadTag3((int*)&formID);
    TESForm* effectForm = TESForm_GetFormByNumericID(formID);  // src: GUESS (medium)
    // RTTI cast of the looked-up form to the effectData type
    this->effectData = (TESEffectShader*)RTDynamicCast_a97da(effectForm, 0, TESForm_TypeDescriptor, TESEffectShader_TypeDescriptor, 0);

    buf->LoadDataEndian(&this->pushCount, 4);
}

// sub_1405dfdd0  name: ShaderReferenceEffect::Pop  // src: COMMONLIB (vtable slot 0x35: void Pop() override)
// sub_1405dfdd0: decrement counter at +0x134; when it hits zero and guards pass, run sub_14026c270 then sub_14026c600.
__int64 ShaderReferenceEffect::Pop_1405dfdd0() {
    SKD_FN(1405dfdd0);
    __int64 retval = this->pushCount;  // src: GUESS (medium) return value, mirrors pushCount
    if ((unsigned)retval) {
        retval = (unsigned)(retval - 1);
        this->pushCount = retval;
        if (!(unsigned)retval) {
            if (this->effectShaderData) {
                retval = (__int64)(*(const ShaderReferenceEffect_vtbl**)(this))->GetAttachRoot(this);  // src: GUESS (medium) slot 0x3C, GetAttachRoot
                if (retval) {
                    retval = this->flags >> 6;
                    if (!(((*(unsigned char*)&this->flags) >> 6) & 1)) {
                        NiSourceTexture* paletteTex = this->paletteTexture;  // src: GUESS (medium) saved before reset
                        NiSourceTexture* fillTex = this->fillTexture;  // src: GUESS (medium) saved before reset
                        NiSourceTexture* holesTex = this->holesTexture;  // src: GUESS (medium) saved before reset
                        *(unsigned*)&this->effectShaderAge = 0;
                        NiAVObject* attachRootBefore = (*(const ShaderReferenceEffect_vtbl**)(this))->GetAttachRoot(this);  // src: GUESS (low) first root lookup
                        TESEffectShader_ResetEffectShaderData(this->effectData, this->effectShaderData, attachRootBefore, fillTex, holesTex, paletteTex);
                        NiAVObject* attachRootAfter = (*(const ShaderReferenceEffect_vtbl**)(this))->GetAttachRoot(this);  // src: GUESS (low) second root lookup
                        return ((__int64 (*)(TESEffectShader* a, void* b, void* c, int d))TESEffectShader_StartEffectShader)(this->effectData, attachRootAfter, this->effectShaderData, 0);
                    }
                }
            }
        }
    }
    return retval;  // src: GUESS (low)
}

// sub_1405dfee0  name: ShaderReferenceEffect::GetStackableMatch  // src: COMMONLIB (vtable slot 0x33: bool GetStackableMatch(BSTempEffect* a_effect) const override)
// sub_1405dfee0: bool predicate on (this, other); resolves a handle via sub_14017ed00 and releases the refcounted result.
bool ShaderReferenceEffect::GetStackableMatch(BSTempEffect* effect /* src: GUESS (high) */) {
    SKD_FN(1405dfee0);
  if (!effect || (char*)effect == (char*)this)
    return false;
  if (((int (*)(void*))(*(const BSTempEffect_vtbl**)(effect))->GetType)(effect) != 0xA)
    return false;
  // Runtime type is ShaderReferenceEffect (GetType == 0xA), so its fields are reachable.
  ShaderReferenceEffect* shaderRef = (ShaderReferenceEffect*)effect;  // src: GUESS (medium) cast after type check
  TESEffectShader* effectData = shaderRef->effectData;  // src: GUESS (low)
  bool shaderFlagClear = effectData && (*(unsigned char*)&effectData->data.flags & 1) == 0;  // src: GUESS (low)
  if ((shaderRef->flags & 0x80) != 0 || !shaderFlagClear || this->target != shaderRef->target)
    return false;
  bool result = true;  // src: GUESS (high) return value
  unsigned handle = this->target;  // src: GUESS (medium) handle passed to resolver
  Struct_1405dfee0_resolvedRef* resolvedRef = 0;  // src: GUESS (medium) out-param of sub_14017ed00
  BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&handle, (char**)&resolvedRef);
  RefHold holder;  // src: GUESS (low) RAII release of resolvedRef
  holder.p = (char*)resolvedRef;
  Struct_1405dfee0_resolvedActor* resolvedActor = 0;  // src: GUESS (low)
  Struct_1405dfee0_resolvedData* resolvedData = 0;  // src: GUESS (low)
  if (resolvedRef && resolvedRef->formType == 0x3e)
    resolvedActor = (Struct_1405dfee0_resolvedActor*)resolvedRef;
  if (resolvedActor)
    resolvedData = resolvedActor->resolvedData;
  if (resolvedData)
    result = (resolvedData->flags & 0x20000000) == 0;
  return result;
}

// sub_1405e0000  name: ShaderReferenceEffect::DetachImpl  // src: COMMONLIB (vtable slot 0x3e: void DetachImpl() override)
// Reconstructed ShaderReferenceEffect cleanup (sub_1405e0000)
bool ShaderReferenceEffect::DetachImpl_1405e0000() {
    SKD_FN(1405e0000);
    this->ClearTextureRequests();

    // release the target root reference before anything else is torn down
    NiAVObject* oldTargetRoot = this->targetRoot;  // src: GUESS (high)
    if (oldTargetRoot) {
        this->targetRoot = nullptr;
        if (_InterlockedExchangeAdd((volatile long*)&oldTargetRoot->_refCount, -1) == 1) {
            oldTargetRoot->DeleteThis();
        }
    }

    if (((this->flags >> 4) & 1) != 0) {
        bool isDeferred = TaskQueueInterface_ShouldUseTaskQueue();  // src: GUESS (medium)
        volatile long* shaderData = (volatile long*)this->effectShaderData;  // src: GUESS (medium)
        if (shaderData) {
            if (!isDeferred) {
                int targetHandle = this->target;  // src: GUESS (medium)
                TESEffectShader* effectData = this->effectData;  // src: GUESS (medium)
                NiAVObject* attachRoot = (*(const ShaderReferenceEffect_vtbl**)(this))->GetAttachRoot(this);  // src: GUESS (medium)
                ShaderReferenceEffect_ClearEffectShaderData(&targetHandle, shaderData, effectData, attachRoot);
            } else {
                TaskQueueInterface_QueueClearShaderReferenceEffect(TaskQueueInterface_pInstance, this);
                this->effectShaderData = nullptr;
            }
        }

        for (uint32_t i = 0; i < this->particleShaders.size; ++i) {  // src: GUESS (medium)
            Pair90* pairs = (Pair90*)this->particleShaders.data;  // src: GUESS (medium)
            RefObj* firstRef = pairs[i].first;  // src: GUESS (medium)
            if (firstRef) {
                pairs[i].first = nullptr;
                if (_InterlockedExchangeAdd(&firstRef->refCount, -1) == 1) {
                    ((NiRefObject*)firstRef)->DeleteThis();
                }
            }
            TESEffectShader_StopParticleEmitter(this->effectData, (BSParticleShaderCollisionEmitter*)((Pair90*)this->particleShaders.data)[i].second);
        }

        if (this->addonObjects.size > 0) {
            uint32_t j = 0;
            do {
                NiAVObject* addonObj = this->addonObjects.items[j];  // src: GUESS (low)
                NiNode* addonParent = addonObj->parent;  // src: GUESS (low)
                if (addonParent) {
                    if (!isDeferred) {
                        ((void (*)(void*, void*))(*(const NiNode_vtbl**)addonParent)->DetachChild2)(addonParent, addonObj);
                    } else {
                        TaskQueueInterface_QueueNodeDetach(TaskQueueInterface_pInstance, (BSFadeNode*)addonObj);
                    }
                }
                ++j;
            } while (j < this->addonObjects.size);
        }

        ShaderReferenceEffect_ClearRefPairArray((char*)&this->particleShaders, true);

        BSFadeNode* lastRoot = (BSFadeNode*)(this->lastRootNode);  // src: GUESS (medium)
        if (lastRoot) {
            if (!isDeferred) {
                NiAVObject_AttachParent(lastRoot, nullptr);
            } else {
                TaskQueueInterface_QueueNodeDetach(TaskQueueInterface_pInstance, lastRoot);
            }
        }

        NiAVObject* lastRootRef = this->lastRootNode;  // src: GUESS (medium)
        if (lastRootRef) {
            this->lastRootNode = nullptr;
            if (_InterlockedExchangeAdd((volatile long*)&lastRootRef->_refCount, -1) == 1) {
                lastRootRef->DeleteThis();
            }
        }

        this->flags &= ~0x10u;
    }

    // the sound handle lives at 0xC0 inside the effect
    int* soundHandle = (int*)&this->soundHandle;  // src: GUESS (high)
    bool isValid = BSSoundHandle_IsValid(soundHandle);  // src: GUESS (medium)
    if (isValid) {
        BSSoundHandle_Stop(soundHandle);
        return BSSoundHandle_NonForwardingRelease(soundHandle);
    }
    return isValid;  // src: GUESS (low)
}

// sub_1405e07b0  name: ShaderReferenceEffect::StartParticleShaders  // src: LE_MAP (?StartParticleShaders@ShaderReferenceEffect@@AAEXXZ, matched by unique string "ParticleShader Geometry")
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1405e07b0: initializes particle shader geometry, emitter batches, and debris models
void ShaderReferenceEffect::StartParticleShaders() {
    SKD_FN(1405e07b0);
    ShaderReferenceEffect* self = this;
    BSFadeNode* attachRoot = (BSFadeNode*)((ReferenceEffect*)self)->GetAttachRoot();
    ReferenceEffectController* refController = self->controller;
    bool isRootActor = refController ? refController->GetIsRootActor() : false;
    bool useNodeFilter = isRootActor;

    RefGuard_1405e07b0 refGuard;
    BSPointerHandleManagerInterface_GetSmartPointer(&self->target, &refGuard.p);
    TESForm* targetForm = (TESForm*)refGuard.p;
    if (targetForm) {
        char* targetActor = (targetForm->formType == 0x3E) ? (char*)targetForm : nullptr;
        if (targetActor && !isRootActor) {
            useNodeFilter = (self->controller == nullptr);
        }
    }

    PlayerCharacter* player = (PlayerCharacter*)(*(char**)&g_pPlayer);
    if ((char*)targetForm == ((char*)player) && ((TESObjectREFR*)player)->Get3D1(0)) {
        Struct_1405e07b0_r* r = (Struct_1405e07b0_r*)(char *)((TESObjectREFR*)g_pPlayer)->Get3D1(false);
        if ((r->flags & 1) == 0) {
            self->flags |= 1u;
        } else {
            self->flags &= ~1u;
        }
    }

    ReferenceEffectController* particleController = self->controller;
    if ((!particleController || particleController->GetDoParticles()) &&
        (((self->effectData->data.flags) >> 3) & 1) == 0) {
        if (!self->lastRootNode) {
            if (MemoryManager_Instance_uiinitFence != 2) {
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            }
            NiNode* mem = (NiNode*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x128, 0, false);
            NiNode* node = (NiNode*)(mem ? (char*)mem->Ctor(0) : nullptr);
            NiAVObject* old = self->lastRootNode;
            if ((char*)old != (char*)node) {
                if (node) {
                    _InterlockedIncrement((volatile long*)(int*)&node->_refCount);
                }
                self->lastRootNode = node;
                ReleaseRef((char*)old);
            }
            {
                FixedStringTemp fs("ParticleShader Geometry");
                NiObjectNET_SetName((char*)self->lastRootNode, &fs.data);
            }
            Struct_1405e07b0_f8* particleNode = (Struct_1405e07b0_f8*)self->lastRootNode;
            _mm_storeu_ps(&((Struct_1405e07b0_f8_2*)particleNode)->rotationRowX, _mm_loadu_ps(&NiMatrix3_IDENTITY[0]));
            _mm_storeu_ps(&((Struct_1405e07b0_f8_2*)particleNode)->rotationRowY, _mm_loadu_ps(&NiMatrix3_IDENTITY[4]));
            particleNode->rotationZz = *(uint32_t*)&NiMatrix3_IDENTITY[8];
        }

        ReferenceEffectController* localSpaceController = self->controller;
        bool usesLocalSpace = localSpaceController && localSpaceController->GetParticlesUseLocalSpace();

        if (self->particleShaders.size == 0) {
            TESEffectShader* shaderForm = self->effectData;
            __m128 particleEstimate = _mm_load_ss(&shaderForm->data.particleShaderFullParticleBirthRatio);
            particleEstimate = _mm_max_ss(particleEstimate, _mm_load_ss(&shaderForm->data.particleShaderPersistantParticleCount));
            int totalParticles = _mm_cvtt_ss2si(particleEstimate);

            BSTArrayAllocatorFunctorImage rawFunc = {vtbl_1417e16e8, (char*)&self->particleShaders};
            BSTArrayBase_SetAllocSize(&self->particleShaders.size, &rawFunc, self->particleShaders.capacity, totalParticles / 0x4E, 0x10);

            if (totalParticles > 0) {
                unsigned char notV14 = !usesLocalSpace;
                for (int i = 0; i < totalParticles; i += 0x4E) {
                    Struct_1405e07b0_v18* particleShader = (Struct_1405e07b0_v18*)self->effectData->PrepareParticleShader(self->particleShaderTexture, self->particlePaletteTexture, notV14);
                    if (particleShader) {
                        _InterlockedIncrement((volatile long*)&particleShader->refCount);
                    }
                    ReferenceEffectController* windController = self->controller;
                    if (windController) {
                        float* windPoint = (float*)windController->GetWindPoint();
                        if (NiPoint3_ZERO != windPoint[0] || g_HighProcessData_ctor_float != windPoint[1] || g_HighProcessData_ctor_float_2 != windPoint[2]) {
                            ReferenceEffectController* windSourceController = self->controller;
                            uint32_t* windPointBits = (uint32_t*)windSourceController->GetWindPoint();
                            particleShader->windX = windPointBits[0];
                            particleShader->windY = windPointBits[1];
                            particleShader->windZ = windPointBits[2];
                        }
                    }
                    char* pendingShader = (char*)particleShader;
                    if (particleShader) {
                        _InterlockedIncrement((volatile long*)&particleShader->refCount);
                    }
                    unsigned idx;
                    {
                        AllocFunctor af((char*)&self->particleShaders);
                        idx = BSTArrayBase_AddUninitialized(&self->particleShaders.size, &af, self->particleShaders.capacity, 0x10);
                    }
                    if (idx != 0xFFFFFFFF) {
                        Struct_1405e07b0_v23* slotShader = (Struct_1405e07b0_v23*)pendingShader;
                        if (slotShader) {
                            _InterlockedIncrement((volatile long*)&slotShader->refCount);
                        }
                        Struct_1405e07b0_cur* slot = &((Struct_1405e07b0_cur*)self->particleShaders.data)[idx];
                        slot->slotShader = slotShader;
                        if (slotShader) {
                            _InterlockedIncrement((volatile long*)&slotShader->refCount);
                        }
                        slot->next = nullptr;
                        ReleaseRef((char*)slotShader);
                    }
                    ReleaseRef(pendingShader);
                    ReleaseRef((char*)particleShader);
                }
            }
        }

        for (unsigned j = 0; j < self->particleShaders.size; ++j) {
            char* shaderEntries = (char*)self->particleShaders.data;
            Struct_1405e07b0_v28* shaderProperty = (Struct_1405e07b0_v28*)((Struct_ShaderReferenceEffect_particleShaders_data_el*)shaderEntries)[j].unk00;
            if (usesLocalSpace) {
                shaderProperty->isWorldSpace = 0;
                shaderEntries = (char*)self->particleShaders.data;
            }
            Struct_1405e07b0_v29* particleBatch = (Struct_1405e07b0_v29*)self->CreateEmitter((BSShaderProperty*)shaderProperty);
            char* oldEmitter = ((Struct_ShaderReferenceEffect_particleShaders_data_el*)shaderEntries)[j].unk08;
            if (oldEmitter != (char*)particleBatch) {
                if (particleBatch) {
                    _InterlockedIncrement((volatile long*)&particleBatch->refCount);
                }
                ((Struct_ShaderReferenceEffect_particleShaders_data_el*)shaderEntries)[j].unk08 = (char*)particleBatch;
                ReleaseRef(oldEmitter);
            }
        }
        ((ReferenceEffect*)self)->UpdatePosition();
    } else {
        uint32_t count = self->particleShaders.size;
        if (count && self->lastRootNode) {
            char** arr = (char**)&self->particleShaders;
            for (unsigned i = 0; i < self->particleShaders.size; ++i) {
                Opaque_1405e07b0_elem0* elem0 = (Opaque_1405e07b0_elem0*)((Struct_1405e07b0_arr_el*)(*arr))[i].particleShader;
                if (elem0) {
                    ((Struct_1405e07b0_arr_el*)(*arr))[i].particleShader = nullptr;
                    ReleaseRef((char*)elem0);
                }
                TESEffectShader_StopParticleEmitter(self->effectData, (BSParticleShaderCollisionEmitter*)((Struct_1405e07b0_arr_el*)(*arr))[i].emitter);
            }
            ShaderReferenceEffect_ClearRefPairArray((char*)&self->particleShaders, true);
            char* particleNode = (char*)self->lastRootNode;
            if (particleNode) {
                NiAVObject_AttachParent((NiAVObject*)particleNode, nullptr);
            }
            particleNode = (char*)self->lastRootNode;
            if (particleNode) {
                self->lastRootNode = nullptr;
                ReleaseRef(particleNode);
            }
        }
    }

    TESEffectShader* effectForm = self->effectData;
    if ((*(uint8_t*)&effectForm->data.flags & 1) == 0) {
        void* shaderInstance = self->effectShaderData;
        if (!shaderInstance) {
            shaderInstance = TESEffectShader_CreateEffectShaderData(effectForm, attachRoot, self->fillTexture, self->holesTexture, self->paletteTexture);
            *(void**)&self->effectShaderData = shaderInstance;
            effectForm = self->effectData;
        }
        if (useNodeFilter) {
            void* fn = (void*)sub_1405e1850;
            if (((effectForm->data.flags >> 10) & 1) != 0) {
                fn = (void*)CombinedNodeFilterFunction;
            }
            ((Struct_ShaderReferenceEffect_shaderData*)shaderInstance)->unk08 = fn;
            shaderInstance = self->effectShaderData;
            effectForm = self->effectData;
        }
        TESEffectShader_StartEffectShader(effectForm, attachRoot, shaderInstance, 0);
    }

    if (self->addonObjects.size == 0) {
        Struct_1405e07b0_p108* shaderForm = (Struct_1405e07b0_p108*)self->effectData;
        if (shaderForm && shaderForm->addonModels && self->particleShaders.size > 0) {
            char* debrisTargets = ((Struct_1405de900_data*)self->particleShaders.data)->emitter;
            if (debrisTargets && ((unsigned int (*)(char *))(*(ParticleShaderTargets_vtbl**)debrisTargets)->GetCount)(debrisTargets)) {  // class: GUESS (confidence: low) (read, not recorded)
                DebrisTable table;
                Struct_1405e07b0_cur* cur = (Struct_1405e07b0_cur*)((Struct_1405e07b0_addonModels*)self->effectData->data.addonModels)->modelList;
                char** handleCursor = (char**)self->modelHandles.data;
                if (handleCursor) {
                    uint32_t n = self->modelHandles.size;
                    if (n) {
                        for (uint64_t k = n; k != 0; --k, ++handleCursor) {
                            BSModelDB_ReleaseEntry(*handleCursor);
                        }
                    }
                    BSTArrayHeapAllocator_Deallocate(&self->modelHandles);
                    self->modelHandles.size = 0;
                }

                while (cur) {
                    if (!cur->next && !cur->slotShader) {
                        break;
                    }
                    char* loaded = nullptr;
                    uint32_t loadArgs[3] = { 0, 3, 0x01010001 };
                    Struct_1405def30_effectShaderData* entry = (Struct_1405def30_effectShaderData*)cur->slotShader;
                    if (BSModelDB_Demand_c8fe0((char*)entry->unk08, &loaded, loadArgs) == 0) {
                        char* held = loaded;
                        loaded = nullptr;
                        int w = *(signed char*)cur->slotShader;
                        if (table.count < 20) {
                            table.totalWeight += w;
                            table.weights[table.count] = w;
                            uint32_t idx = table.count;
                            char* prev = table.ptrs[idx];
                            if (held != prev) {
                                char* tmp = held;
                                held = nullptr;
                                table.ptrs[idx] = tmp;
                                BSModelDB_ReleaseEntry(prev);
                            }
                            table.count++;
                        }
                        BSModelDB_ReleaseEntry(held);

                        unsigned idx2;
                        {
                            AllocFunctor af((char*)&self->modelHandles);
                            idx2 = BSTArrayBase_AddUninitialized(&self->modelHandles.size, &af, self->modelHandles.capacity, 8);
                        }
                        if (idx2 != 0xFFFFFFFF) {
                            ((char**)self->modelHandles.data)[idx2] = loaded;
                            loaded = nullptr;
                        }
                    }
                    Struct_140152b50* toFree = (Struct_140152b50*)loaded;
                    cur = (Struct_1405e07b0_cur*)cur->next;
                    BSModelDB_ReleaseEntry((char*)toFree);
                }

                char* addonTargets = ((Struct_1405de900_data*)self->particleShaders.data)->emitter;
                if (addonTargets && ((unsigned int (*)(char *))(*(ParticleShaderTargets_vtbl**)addonTargets)->GetCount)(addonTargets)) {  // class: GUESS (confidence: low) (read, not recorded)
                    unsigned targetIndex = 0;
                    do {
                        char* targetNode = ((char * (*)(char *, unsigned int))(*(ParticleShaderTargets_vtbl**)addonTargets)->GetAt)(addonTargets, targetIndex);  // class: GUESS (confidence: low) (read, not recorded)
                        if (((NiObject*)targetNode)->AsNode()) {  // class: GUESS (confidence: medium) (read, not recorded)
                            uint32_t tw = table.totalWeight;
                            ModuleTlsBlock* tlsBase = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[_tls_index];
                            int epoch = tlsBase->initThreadEpoch;
                            if (ImageSpaceEffectTemporalAA_Render_guard > epoch) {
                                crt_Init_thread_header(&ImageSpaceEffectTemporalAA_Render_guard);
                                if (ImageSpaceEffectTemporalAA_Render_guard == -1) {
                                    MersenneTwister_ctor(g_MersenneTwister);
                                    crt_atexit(AtExit_SharedRandomGenerator);
                                    crt_Init_thread_footer(&ImageSpaceEffectTemporalAA_Render_guard);
                                }
                            }
                            unsigned r = BSRandom_UnsignedInt(g_MersenneTwister, tw);
                            unsigned k = 0;
                            Struct_140152b50* chosen = nullptr;
                            if (table.count) {
                                while (true) {
                                    unsigned w = table.weights[k];
                                    if (r < w) {
                                        chosen = (Struct_140152b50*)table.ptrs[k];
                                        table.ptrs[k] = nullptr;
                                        break;
                                    }
                                    r -= w;
                                    if (++k >= table.count) {
                                        BSModelDB_ReleaseEntry(nullptr);
                                        break;
                                    }
                                }
                            } else {
                                BSModelDB_ReleaseEntry(nullptr);
                            }
                            BSModelDB_ReleaseEntry(nullptr);

                            if (chosen) {
                                NiAVObject* chosenModel = (NiAVObject*)chosen->resource;
                                if (chosenModel) {
                                    CloneParams cp;
                                    cp.a1 = 0;
                                    cp.a2 = 0;
                                    cp.a3 = g_TESBoundObject_Clone3D_77e20_data_2;
                                    cp.a5 = 0;   // entries (retail [rbp-0x18] = cp+0x28); +0x20 is not written
                                    cp.b1 = 0;
                                    cp.b2 = 0;
                                    cp.b3 = g_TESBoundObject_Clone3D_77e20_data;
                                    cp.b5 = 0;   // retail [rbp+0x18] = cp+0x58
                                    cp.f60 = g_TES_ctor_int_3;
                                    cp.f64 = g_TESBoundObject_Clone3D_77e20_flag;
                                    cp.f70 = 0x3F800000;
                                    cp.f6c = 0x3F800000;
                                    cp.f68 = 0x3F800000;

                                    NiAVObject* clonedModel = (NiAVObject*)NiObject_Clone_dc920(chosenModel, &cp);
                                    if (TaskQueueInterface_ShouldUseTaskQueue()) {
                                        Struct_140667100* taskQueue = (Struct_140667100*)(*(void**)&TaskQueueInterface_pInstance);
                                        char* parentNode = (char *)((NiObject*)targetNode)->AsNode();  // class: GUESS (confidence: medium) (read, not recorded)
                                        TaskQueueInterface_QueueNodeAttach(taskQueue, (char*)clonedModel, parentNode, 1, 0);
                                    } else {
                                        char* parentNode = (char *)((NiObject*)targetNode)->AsNode();  // class: GUESS (confidence: medium) (read, not recorded)
                                        ((NiNode*)parentNode)->AttachChild(clonedModel, 1);
                                    }
                                    *(uint32_t*)&self->addonAlpha = 0;
                                    __m128 initialScale = _mm_load_ss((const float*)((char*)self->effectData + offsetof(TESEffectShader, data.addonModelsScaleStart)));
                                    initialScale = _mm_max_ss(initialScale, _mm_load_ss(&kFloat_0p01_copy3));
                                    float fval = _mm_cvtss_f32(initialScale);
                                    self->addonScale = fval;
                                    clonedModel->local.scale = fval;
                                    NiTimeController_StartAnimations((char*)clonedModel);

                                    unsigned idx3;
                                    {
                                        AllocFunctor af((char*)&self->addonObjects);
                                        idx3 = BSTArrayBase_AddUninitialized(&self->addonObjects.size, &af, self->addonObjects.capacity, 8);
                                    }
                                    if (idx3 != 0xFFFFFFFF) {
                                        ((char**)self->addonObjects.data)[idx3] = (char*)clonedModel;
                                        _InterlockedIncrement((volatile long*)&clonedModel->_refCount);
                                    }
                                    BSTArrayBase_ClearAndDeallocate((char*)&cp.b0);
                                    NiCloningProcess_TableType_NiObject_NiObject_dtor((char*)&cp.a0);
                                }
                            }
                            BSModelDB_ReleaseEntry((char*)chosen);
                        }
                        ++targetIndex;
                    } while (targetIndex < ((unsigned int (*)(char *))(*(ParticleShaderTargets_vtbl**)addonTargets)->GetCount)(addonTargets));  // class: GUESS (confidence: low) (read, not recorded)
                }
            }
        }
    }
}

// sub_1405e1440  name: ShaderReferenceEffect::CreateEmitter  // src: LE_MAP (?CreateEmitter@ShaderReferenceEffect@@AAEPAVBSParticleShaderObjectEmitter@@AAVBSParticleShaderProperty@@@Z, matched within its source file (tools: small pool), confidence: medium: score 16.0, gap 13.6)
// sub_1405e1440: creates and initializes a BSParticleShaderEmitter subclass (Ray, Geometry, or Collision)
BSParticleShaderObjectEmitter* ShaderReferenceEffect::CreateEmitter(BSShaderProperty* dest /* src: GUESS (low) */) {
    SKD_FN(1405e1440);
    Struct_1405e1440_emitter* emitter = nullptr; // src: GUESS (medium) BSParticleShaderEmitter being built
    NiAVObject* attachRoot = (*(const ShaderReferenceEffect_vtbl**)(this))->GetAttachRoot(this); // src: GUESS (medium) attach root of the effect
    ReferenceEffectController* controller = this->controller;
    if (controller && controller->GetUseParticleAttachExtent()) {
        ReferenceEffectController* ctrl = this->controller; // src: GUESS (low) controller re-read for the call
        float f = ctrl->GetParticleAttachExtent();
        emitter = (Struct_1405e1440_emitter*)new RayEmitter(f);
    } else {
        RefGuard_1405e1440 guard{nullptr};
        BSPointerHandleManagerInterface_GetSmartPointer(&this->target, &guard.p);
        TESObjectREFR* refObj = (TESObjectREFR*)guard.p; // src: GUESS (low) object resolved from the target handle
        if (refObj) {
            ReferenceEffectController* refController = this->controller; // src: GUESS (low) controller of the resolved ref
            bool ctrlCheck = refController ? refController->GetIsRootActor() : false;  // src: GUESS (low)
            TESBoundObject* baseForm = refObj->data.objectReference; // src: GUESS (low) base object of the ref
            bool typeCheck = baseForm ? (baseForm->formType == 0x18) : false;  // src: GUESS (low)
            if (ctrlCheck || typeCheck) {
                if (this->target == hPlayer && (*(unsigned char*)&this->flags & 1) == 0) {
                    goto label_30;
                }
                Struct_1405dfee0_resolvedActor* typed = (Struct_1405dfee0_resolvedActor*)((refObj->formType == 0x3e) ? (char*)refObj : nullptr); // src: GUESS (low) typed ref candidate
                Struct_1405e1440_shaderObj* shaderObj = (Struct_1405e1440_shaderObj*)(typed ? typed->resolvedData : nullptr); // src: GUESS (low) shader object at +0x1f8
                if (!shaderObj) {
                    goto label_35;
                }
                if (Papyrus_ObjectReference_Say_guard > _Init_thread_epoch) {
                    crt_Init_thread_header(&Papyrus_ObjectReference_Say_guard);
                    if (Papyrus_ObjectReference_Say_guard == -1) {
                        BGSDefaultObjectManager_ctor(&g_BGSDefaultObjectManager);
                        crt_atexit(dtor_14173c080);
                        crt_Init_thread_footer(&Papyrus_ObjectReference_Say_guard);
                    }
                }
                if (g_ShaderReferenceEffect_CreateEmitter_flag && g_ShaderReferenceEffect_CreateEmitter_ptr &&
                    (*(bool (**)(char*, void*))((uintptr_t)shaderObj->keywordForm + 0x20))((char*)&shaderObj->keywordForm, g_ShaderReferenceEffect_CreateEmitter_ptr)) {
                label_30:
                    emitter = (Struct_1405e1440_emitter*)new GeometryEmitterMM();
                } else {
                label_35:
                    BSParticleShaderCollisionEmitter* emitterMem = (BSParticleShaderCollisionEmitter*)MemoryManager_Allocate_0b9f0(0xf00); // src: GUESS (medium) raw emitter allocation
                    void* volatile spill = emitterMem;
                    (void)spill;
                    if (emitterMem) {
                        *(void**)emitterMem = vtbl_1417fffb8;
                        emitterMem->_refCount = 0;
                        _InterlockedIncrement(&NiRefObject_ms_uiObjects);
                        emitterMem->property = 0;
                        *(unsigned int*)&emitterMem->emitterType = 1;
                        *(unsigned int*)&emitterMem->alpha = 0x3f800000;
                        *(unsigned int*)&emitterMem->generateReminder = 0x3f000000;
                        *(unsigned int*)&emitterMem->maxParticleRatio = 0x3f800000;
                        emitterMem->textureAnims = 0;
                        emitterMem->targetRoot = 0;
                        *(void**)emitterMem = vtbl_1418fb590;
                        NiTObjectArray* emitterSub = (NiTObjectArray*)&emitterMem->objects; // src: GUESS (low) embedded sub-object at +0xee0
                        spill = emitterSub;
                        *(unsigned int*)&emitterSub->_capacity = 0;
                        *(unsigned int*)&emitterSub->_size = 0x10000;
                        emitterSub->_data = 0;
                        *(void**)emitterSub = vtbl_1418fb580;
                        emitter = (Struct_1405e1440_emitter*)emitterMem;
                    }
                }
            } else if (attachRoot->AsGeometry()) {
                emitter = (Struct_1405e1440_emitter*)new GeometryEmitterHeap();
            }
        }
    }
    if (emitter) {
        TESEffectShader* effectShader = this->effectData;  // src: GUESS (low)
        (*(void (**)(char*, char*, unsigned int, uint64_t, bool (*)(void*)))((uintptr_t)emitter->unk00 + 0x20))(
            (char*)emitter, (char*)attachRoot, *(unsigned short*)&effectShader->data.sceneGraphEmitDepthLimit, 0, CombinedNodeFilterFunction);
        Struct_1405e1440_oldRef* oldRef = (Struct_1405e1440_oldRef*)emitter->attachRoot; // src: GUESS (medium) previously held ref
        if ((char*)oldRef != (char*)attachRoot) {
            if (attachRoot)
                _InterlockedIncrement((volatile long*)&attachRoot->_refCount);
            emitter->attachRoot = attachRoot;
            if (oldRef && _InterlockedExchangeAdd((volatile long*)&oldRef->refCount, -1) == 1) {
                ((NiRefObject*)oldRef)->DeleteThis();
            }
        }
        sub_141533280(dest, emitter);
        BSParticleShaderEmitter_InitParticleData(emitter);
    }
    return (BSParticleShaderObjectEmitter*)emitter;
}

// sub_1405e2100  name: ShaderReferenceEffect::~ShaderReferenceEffect  // src: COMMONLIB (vtable slot 0x0: ~ShaderReferenceEffect() override)
// sub_1405e2100: calls sub_1405de540((ShaderReferenceEffect*)self); if (flag & 1) sub_1415a743c(self, 0x138); returns self
ShaderReferenceEffect* ShaderReferenceEffect::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(1405e2100);
    this->Destruct();
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x138u);
    return this;
}

// sub_1405de270  name: ShaderReferenceEffect::ShaderReferenceEffect  // src: LE_MAP (??0ShaderReferenceEffect@@QAE@AAVReferenceEffectController@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1405de270 -- ShaderReferenceEffect constructor: base ctor, vtable, five (array,table) pairs at +0x48..+0xA8,
// default scalar fields, caches a->vfn[0x68]() at +0x108, resolves a handle via sub_14017ebe0 (sets flag bit 0
// when it is the player-ish singleton with no flag 0xF4&1; bit 7 when a->vfn[0xE0]() is false), then walks the
// intrusive list hanging off +0x118 of the cached object, loading each entry via sub_140fc8fe0 and appending the
// result to the array at +0x78.
ShaderReferenceEffect* ShaderReferenceEffect::Construct_1405de270(void** src /* src: GUESS (low) */) {
    SKD_FN(1405de270);
  new ((char*)this) SRE(src);
  return this;
}

// sub_1405dfab0  name: ShaderReferenceEffect::Get3D  // src: COMMONLIB (vtable slot 0x29)
NiAVObject* ShaderReferenceEffect::Get3D() {
    SKD_FN(1405dfab0);
    return this->lastRootNode;
}

// sub_1405dfd80  name: ShaderReferenceEffect::QueuedClear  // src: FO4_PDB (ShaderReferenceEffect::QueuedClear, exact hash of the masked bytes, unique on both sides)
void ShaderReferenceEffect::QueuedClear() {
    SKD_FN(1405dfd80);
  unsigned int key = this->_refCount;  // src: GUESS (medium) refCount used as lookup key
  // The three 8-byte reads are passed as raw bits (0x10 is the float lifetime, 0x20 the float age).
  ((void (*)(void* key, void* a, TESEffectShader* b, NiAVObject* c))ShaderReferenceEffect_ClearEffectShaderData)(&key, (void*)*(unsigned long long*)&this->lifetime, (TESEffectShader*)this->cell,
                (NiAVObject*)*(unsigned long long*)&this->age);
}

// sub_1405e0500  name: ShaderReferenceEffect::RequestTextures  // src: LE_MAP (?RequestTextures@ShaderReferenceEffect@@AAEXXZ, best candidate within its source file (tools: small pool), confidence: medium: score 8.8, 3.2 above the next one)
// sub_1405e0500: conditionally (re)initialises slots of the object at +0x108 via sub_1405e03e0.
void ShaderReferenceEffect::RequestTextures() {
    SKD_FN(1405e0500);
    ReferenceEffectController* controller = this->controller;
    if (!controller || controller->GetDoParticles()) {
        TESEffectShader* effectDataFirst = this->effectData;  // src: GUESS (medium) raw TESEffectShader bytes, offsets used directly
        if (((effectDataFirst->data.flags) >> 3 & 1) == 0) {
            this->RequestTexture((TESTexture*)&effectDataFirst->particleShaderTexture, &this->particleShaderTexture);
            this->RequestTexture((TESTexture*)&this->effectData->particlePaletteTexture, &this->particlePaletteTexture);
        }
    }
    // The second group is gated by a separate flag bit on the same effect data.
    TESEffectShader* effectDataSecond = this->effectData;  // src: GUESS (medium) raw TESEffectShader bytes, offsets used directly
    if ((*(unsigned char*)&effectDataSecond->data.flags & 1) == 0) {
        this->RequestTexture((TESTexture*)&effectDataSecond->fillTexture, &this->fillTexture);
        this->RequestTexture((TESTexture*)&this->effectData->holesTexture, &this->holesTexture);
        this->RequestTexture((TESTexture*)&this->effectData->membranePaletteTexture, &this->paletteTexture);
    }
}

// sub_1405e12f0  name: ShaderReferenceEffect::ClearEffectShaderData  // src: FO4_PDB (ShaderReferenceEffect::ClearEffectShaderData, Diaphora partial match (Local affinity, ratio 0.712), agrees with candidate rank 1)
// sub_1405e12f0 -- given a ref-counted request a2 and an output list a3, queue the lookup results for form a1:
// the player-type form queues both vslot-0x378 results, otherwise resolves a1 via sub_14017ebe0 and queues its
// vslot-0x380 result (or the fallback a4). Releases the request ref on exit.
// static
void ShaderReferenceEffect::ClearEffectShaderData(int* form /* src: GUESS (high) */, volatile long* req /* src: GUESS (high) */, TESEffectShader* list /* src: GUESS (high) */, BSFadeNode* fallback /* src: GUESS (medium) */) {
    SKD_FN(1405e12f0);
    if (req) {
        Rc rc(req, form);  // src: GUESS (medium) releases the request ref on every exit path
        if (list) {
            if (*form == (*(int*)&hPlayer) && (*(PlayerCharacter**)&g_pPlayer)) {
                Opaque_1405e12f0_playerItemA* playerItemA = (Opaque_1405e12f0_playerItemA*)CallSlot<void*>(&PlayerCharacter_vtbl::Get3D1, (*(PlayerCharacter**)&g_pPlayer), (char)1);  // src: GUESS (medium); class: GUESS (confidence: medium) (read, not recorded)
                if (playerItemA)
                    ((void (*)(TESEffectShader* list, void* item, void* req))TESEffectShader_StopEffectShader)(list, playerItemA, (void*)req);
                Opaque_1405e12f0_playerItemB* playerItemB = (Opaque_1405e12f0_playerItemB*)CallSlot<void*>(&PlayerCharacter_vtbl::Get3D1, (*(PlayerCharacter**)&g_pPlayer), 0);  // src: GUESS (medium); class: GUESS (confidence: medium) (read, not recorded)
                if (playerItemB)
                    ((void (*)(TESEffectShader* list, void* item, void* req))TESEffectShader_StopEffectShader)(list, playerItemB, (void*)req);
            } else if (*form != (*(int*)&BSUntypedPointerHandle_16_10_hNull)) {
                Struct_1405e12f0_resolved* resolved = 0;  // src: GUESS (medium)
                ((void (*)(void* form, void* outRef))BSPointerHandleManagerInterface_GetSmartPointer)(form, &resolved);
                if (resolved) {
                    void* item = CallSlot<void*>(&TESObjectREFR_vtbl::Get3D2, resolved);  // src: GUESS (medium); class: GUESS (confidence: medium) (read, not recorded)
                    // Fall back to the caller-supplied node only when the object lacks flag 0x800 at +0x10.
                    if (item || ((resolved->formFlags & 0x800) == 0 && (item = fallback) != 0))
                        ((void (*)(TESEffectShader* list, void* item, void* req))TESEffectShader_StopEffectShader)(list, item, (void*)req);
                }
                if (resolved && (_InterlockedDecrement((volatile long*)&resolved->refCount) & 0x3FF) == 0)
                    CallSlot<void>(&BSHandleRefObject_vtbl::DeleteThis, &resolved->handleRefObject);
            }
        }
    }
}

// sub_1405e2320  name: ShaderReferenceEffect::IsInterfaceEffect  // src: COMMONLIB (vtable slot 0x30)
bool ShaderReferenceEffect::IsInterfaceEffect() {
    SKD_FN(1405e2320);
    return ((this->flags >> 1) & 1) != 0;
}
