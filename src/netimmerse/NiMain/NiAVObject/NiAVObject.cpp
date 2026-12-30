// NiAVObject: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiAVObject.h
#include "engine_views.h"
#include "ref_release.h"
#include "types/NiLight.h"
#include "types/NiCamera.h"
#include "types/BSLight.h"
#include "types/BSMultiBoundRoom.h"
#include "types/BSPortalSharedNode.h"
#include "types/MemoryManager.h"
#include "types/BSHandleRefObject.h"
#include "types/BSCullingProcess.h"
#include "types/hkpWorldObject.h"
#include "types/hkpCollidable.h"
#include "types/BSNavmeshReferenceObstacleArray.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/Struct_1404cf2c0.h"
#include "types/bhkSerializable.h"
#include "types/NiExtraData.h"
#include "types/BSTriShape.h"
#include "types/hkpConstraintInstance.h"
#include "types/TESObjectREFR.h"
#include "types/bhkConstraint.h"
#include "types/NiTimeController.h"
#include "types/Struct_141558fd0.h"
#include "types/Struct_14152f7e0.h"
#include "types/NiBinaryStream.h"
#include "types/NiUpdateData.h"
#include "types/NiRefObject.h"
#include "types/BSNavmeshObstacleData.h"
#include "types/bhkNiCollisionObject.h"
#include "types/NiAVObject.h"
#include "types/BSGeometry.h"
#include "types/NiNode.h"
#include "types/NiObjectNET.h"
#include "types/NiMultiTargetTransformController.h"
#include "types/TESObjectCELL.h"
#include <windows.h>
#include <intrin.h>
#include "types/bhkRefObject.h"
#include "types/bhkCollisionObject.h"
#include "types/BGSCollisionLayer.h"
#include "types/NiCollisionObject.h"
#include "types/BSFadeNode.h"
#include "types/bhkRigidBody.h"
#include <stdint.h>
#include "types/bhkWorldObject.h"
#include <emmintrin.h>
#include "types/NiStream.h"
#include "field_vcall_ref_extra_handle.h"
#include "field_vcall_fixed_strings_ref.h"
#include <stddef.h>
#include <new>
#include "types/ScrapHeap.h"
#include "types/ShadowSceneNode.h"
#include <stdlib.h>
#include "types/NiObject.h"
#include "types/BSShaderMaterial.h"
#include "types/BSShaderProperty.h"
#include <xmmintrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_1401900a0_RefCount_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1401900a0_RefCount_p {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];           // 08
};
static_assert(sizeof(Struct_1401900a0_RefCount_p) == 0x10, "Struct_1401900a0_RefCount_p layout");
}

namespace {
// Struct_1404cf2c0_refObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404cf2c0_refObj {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x18];          // 08  src: SHAPE (embedded object: address only)
    unsigned char unk20[0x8];           // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1404cf2c0_refObj) == 0x28, "Struct_1404cf2c0_refObj layout");
}

namespace {
// Struct_140ee0680_nw: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ee0680_nw {
    unsigned char _pad_0[0x8];
    int _refCount;                          // 08  src: GUESS (low) (field of NiCollisionObject)
};
static_assert(sizeof(Struct_140ee0680_nw) == 0xC, "Struct_140ee0680_nw layout");
}

namespace {
// Struct_1410527f0_v24: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410527f0_v24 {
    unsigned char _pad_0[0x60];
    float unk60;                        // 60
    unsigned char _pad_64[0x3C];
    float unkA0;                        // A0
};
static_assert(sizeof(Struct_1410527f0_v24) == 0xA4, "Struct_1410527f0_v24 layout");
}

namespace {
// Struct_1410527f0_v30: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410527f0_v30 {
    unsigned char _pad_0[0x60];
    float unk60;                        // 60
    unsigned char _pad_64[0x3C];
    float unkA0;                        // A0
};
static_assert(sizeof(Struct_1410527f0_v30) == 0xA4, "Struct_1410527f0_v30 layout");
}

namespace {
// Struct_1402f7090_refObj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402f7090_refObj {
    unsigned char _pad_0[0x10];
    void* unk10;                        // 10
};
static_assert(sizeof(Struct_1402f7090_refObj) == 0x18, "Struct_1402f7090_refObj layout");
}

namespace {
// Struct_1402f7700_referenced: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402f7700_referenced {
    unsigned char _pad_0[0x4C];
    unsigned int filterInfo;                 // 4C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402f7700_referenced) == 0x50, "Struct_1402f7700_referenced layout");
}

namespace {
// Struct_1402f7700_query: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402f7700_query {
    unsigned char _pad_0[0x8];
    void* foundRefObject;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402f7700_query) == 0x10, "Struct_1402f7700_query layout");
}

namespace {
// Struct_1404051e0_target: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404051e0_target {
    unsigned char _pad_0[0x160];
    unsigned char motionType;               // 160  src: GUESS (low)
};
static_assert(sizeof(Struct_1404051e0_target) == 0x161, "Struct_1404051e0_target layout");
}

namespace {
// Struct_1404cf2c0_job: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404cf2c0_job {
    unsigned char _pad_0[0x99];
    unsigned char unk99;                // 99
};
static_assert(sizeof(Struct_1404cf2c0_job) == 0x9A, "Struct_1404cf2c0_job layout");
}

namespace {
// Struct_14104d300_flagsRec: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14104d300_flagsRec {
    unsigned char _pad_0[0x18];
    unsigned char unk18;                // 18
};
static_assert(sizeof(Struct_14104d300_flagsRec) == 0x19, "Struct_14104d300_flagsRec layout");
}

namespace {
// Struct_141051e40_refPtr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141051e40_refPtr {
    unsigned char _pad_0[0x4C];
    int refFlags;                          // 4C  src: GUESS (low)
};
static_assert(sizeof(Struct_141051e40_refPtr) == 0x50, "Struct_141051e40_refPtr layout");
}

namespace {
// Struct_1410527f0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410527f0_unk00 {
    unsigned char _pad_0[0x1A0];
    unsigned char unk1A0[0x8];          // 1A0  src: SHAPE (embedded object: address only)
    unsigned char unk1A8[0x8];          // 1A8  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1410527f0_unk00) == 0x1B0, "Struct_1410527f0_unk00 layout");
}

namespace {
// Struct_1410527f0_data: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410527f0_data {
    unsigned char _pad_0[0x54];
    float unk54;                        // 54
};
static_assert(sizeof(Struct_1410527f0_data) == 0x58, "Struct_1410527f0_data layout");
}

namespace {
// Struct_1410527f0_vftable: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410527f0_vftable {
    unsigned char _pad_0[0x138];
    unsigned char unk138[0x8];          // 138  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1410527f0_vftable) == 0x140, "Struct_1410527f0_vftable layout");
}

namespace {
// Struct_141052e20_v27: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141052e20_v27 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];           // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141052e20_v27) == 0x10, "Struct_141052e20_v27 layout");
}

namespace {
// Struct_1404cf2c0_rtti: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404cf2c0_rtti {
    unsigned char _pad_0[0x8];
    Struct_1404cf2c0_rtti* unk08;                        // 08
};
static_assert(sizeof(Struct_1404cf2c0_rtti) == 0x10, "Struct_1404cf2c0_rtti layout");
}

namespace {
// Struct_1404d08b0_rtti: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404d08b0_rtti {
    unsigned char _pad_0[0x8];
    Struct_1404d08b0_rtti* unk08;                        // 08
};
static_assert(sizeof(Struct_1404d08b0_rtti) == 0x10, "Struct_1404d08b0_rtti layout");
}

namespace {
// Struct_1410527f0_bodyA: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410527f0_bodyA {
    unsigned char _pad_0[0x10];
    void* unk10;                        // 10
};
static_assert(sizeof(Struct_1410527f0_bodyA) == 0x18, "Struct_1410527f0_bodyA layout");
}

namespace {
// Struct_1410527f0_bodyB: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410527f0_bodyB {
    unsigned char _pad_0[0x10];
    void* unk10;                        // 10
};
static_assert(sizeof(Struct_1410527f0_bodyB) == 0x18, "Struct_1410527f0_bodyB layout");
}

namespace {
// Struct_1410527f0_rtti: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410527f0_rtti {
    unsigned char _pad_0[0x8];
    Struct_1410527f0_rtti* unk08;                        // 08
};
static_assert(sizeof(Struct_1410527f0_rtti) == 0x10, "Struct_1410527f0_rtti layout");
}

namespace { struct Struct_1406b8cb0_root; struct Struct_141052e20_v10; }

// Opaque_1401900a0_runtimeType: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401900a0_runtimeType;

// Opaque_1402f7090_p: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402f7090_p;

// Opaque_140404ff0_children: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140404ff0_children;

// Opaque_140ee0f70_baseResult: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ee0f70_baseResult;

// Opaque_14104d300_handler: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14104d300_handler;

// Opaque_1410527f0_v45: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1410527f0_v45;

// Opaque_141052e20_v27: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141052e20_v27;

// Opaque_141052e20_v29: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141052e20_v29;

// Opaque_141052e20_v30: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141052e20_v30;

namespace {
// Struct_1402d55d0_tlsBlock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402d55d0_tlsBlock {
    unsigned char _pad_0[0x768];
    unsigned int memContext;                // 768  // src: LE_MAP (etMemContextS)
    unsigned char _pad_76C[0x4];
};
static_assert(sizeof(Struct_1402d55d0_tlsBlock) == 0x770, "Struct_1402d55d0_tlsBlock layout");
}

namespace {
// Struct_1406b8be0_flagged: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406b8be0_flagged {
    unsigned char _pad_0[0x18];
    unsigned short flags;               // 18  src: GUESS (low) (field of bhkNiCollisionObject)
    unsigned char _pad_1A[0x6];
};
static_assert(sizeof(Struct_1406b8be0_flagged) == 0x20, "Struct_1406b8be0_flagged layout");
}

namespace {
// Struct_1406b8cb0_root: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406b8cb0_root {
    unsigned char _pad_0[0x8];
    Struct_1406b8cb0_root* next;       // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406b8cb0_root) == 0x10, "Struct_1406b8cb0_root layout");
}

namespace {
// Struct_1410527f0_v25: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410527f0_v25 {
    unsigned char _pad_0[0x18];
    void* unk18;                        // 18
};
static_assert(sizeof(Struct_1410527f0_v25) == 0x20, "Struct_1410527f0_v25 layout");
}






namespace {
// Struct_1410527f0_v44: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410527f0_v44 {
    unsigned char _pad_0[0x430];
    void* unk430;                       // 430
};
static_assert(sizeof(Struct_1410527f0_v44) == 0x438, "Struct_1410527f0_v44 layout");
}

namespace {
// Struct_141052e20_v10: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141052e20_v10 {
    unsigned char _pad_0[0x8];
    Struct_141052e20_v10* unk08;        // 08
};
static_assert(sizeof(Struct_141052e20_v10) == 0x10, "Struct_141052e20_v10 layout");
}

namespace {
// Struct_141052e20_v15: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141052e20_v15 {
    void* unk00;                        // 00
};
static_assert(sizeof(Struct_141052e20_v15) == 0x8, "Struct_141052e20_v15 layout");
}






namespace {
// Struct_141519b70_v9: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141519b70_v9 {
    unsigned char _pad_0[0x128];
    void* unk128;                       // 128
};
static_assert(sizeof(Struct_141519b70_v9) == 0x130, "Struct_141519b70_v9 layout");
}

namespace {
// Struct_1402241a0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402241a0_node {
    unsigned char _pad_0[0x118];
    void* children;                       // 118  src: GUESS (low)
    unsigned char _pad_120[0x2];
    unsigned short childCount;              // 122  src: GUESS (low)
    unsigned char _pad_124[0x4];
};
static_assert(sizeof(Struct_1402241a0_node) == 0x128, "Struct_1402241a0_node layout");
}

namespace {
// Struct_140ee0a60_child: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ee0a60_child {
    void* unk00;                        // 00
    unsigned char _pad_8[0x38];
    void* next;                        // 40  src: GUESS (low) (field of NiTimeController)
};
static_assert(sizeof(Struct_140ee0a60_child) == 0x48, "Struct_140ee0a60_child layout");
}

namespace {
// Struct_1410527f0_v17: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410527f0_v17 {
    unsigned char _pad_0[0x10];
    void* unk10;                        // 10
    void* unk18;                        // 18
};
static_assert(sizeof(Struct_1410527f0_v17) == 0x20, "Struct_1410527f0_v17 layout");
}


namespace {
// Struct_140eec1a0_composed: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140eec1a0_composed {
    long long unk00;                    // 00
    long long unk08;                    // 08
    unsigned int unk10;                 // 10
    unsigned int unk14;                 // 14
    unsigned int unk18;                 // 18
    unsigned int unk1C;                 // 1C
    unsigned int unk20;                 // 20
    unsigned int unk24;                 // 24
    unsigned int unk28;                 // 28
    unsigned int unk2C;                 // 2C
    unsigned int unk30;                 // 30
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_140eec1a0_composed) == 0x38, "Struct_140eec1a0_composed layout");
}

namespace {
// Struct_140eec1a0_parentPtr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140eec1a0_parentPtr {
    unsigned char _pad_0[0x8C];
    unsigned int unk8C;                 // 8C
    unsigned int unk90;                 // 90
    unsigned int unk94;                 // 94
    unsigned int unk98;                 // 98
    unsigned int unk9C;                 // 9C
    unsigned int unkA0;                 // A0
    unsigned int unkA4;                 // A4
    unsigned int unkA8;                 // A8
    unsigned int unkAC;                 // AC
};
static_assert(sizeof(Struct_140eec1a0_parentPtr) == 0xB0, "Struct_140eec1a0_parentPtr layout");
}

namespace {
// Struct_1410527f0_constraint: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410527f0_constraint {
    void* unk00;                        // 00
    unsigned char _pad_8[0x8];
    void* unk10;                        // 10
    void* unk18;                        // 18
};
static_assert(sizeof(Struct_1410527f0_constraint) == 0x20, "Struct_1410527f0_constraint layout");
}

namespace {
// Struct_141052e20_ext: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141052e20_ext {
    unsigned long long unk00;           // 00
    unsigned char _pad_8[0x8];
    Struct_1410527f0_v17* unk10;           // 10
    Struct_141052e20_v15* unk18;                        // 18
};
static_assert(sizeof(Struct_141052e20_ext) == 0x20, "Struct_141052e20_ext layout");
}
extern "C" char DAT_143337690[];
namespace {
__forceinline bool Derives(RttiLink* link /* src: GUESS (medium) */) {
    while (link != 0) {
        if ((char*)link == fBS2HkScaleSC) return true;
        link = link->base;
    }
    return false;
}
}
extern "C" void BGSDecalManager_RemoveAllDecalsFrom3D(void*, BSGeometry*);  // 1401ffc40
extern "C" void* DAT_1421a3df8;
extern "C" char DAT_14331d780[];
extern "C" void* FindFirstNiTimeControllerRecurse(NiAVObject* self);  // 1402241a0
extern "C" __declspec(dllimport) int _stricmp(const char* a, const char* b);
extern "C" char str_141803838[];
extern "C" char DAT_1420b6148;
extern "C" char DAT_1420b6130;
extern "C" unsigned long long NiAVObject_UpdateEditorMarkerVisibility(void** object, void* context);  // 140226790
typedef void* P;
struct IAllocatorFunctor;
extern "C" void BSRecursiveLock_Lock(unsigned* lock, unsigned spins);  // 1401b4d80
extern "C" P TESObjectREFR_FindReferenceFor3D(P node);  // 1402eece0
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" long DAT_1431df180;
extern "C" long DAT_1431df184;
extern "C" long long DAT_1431df148;
extern "C" void* DAT_1431df138;
extern "C" unsigned DAT_1431df140;
extern "C" unsigned DAT_14369a278;
extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1417e1408[];
namespace {
struct AllocF { void* vt; void** arr; };
}
struct Node1402fa190;
extern "C" void* bhkCollisionObject_func(bhkCollisionObject* self);  // 1402fa190
extern "C" void NiQuaternion_ToRotation(float* self, float* rotation);  // 1402fbdf0
extern "C" void TESHavokUtilities_RemoveHavokFromSceneGraph(void** self);  // 140404ff0
extern "C" BGSCollisionLayer* BGSCollisionLayer_LookupByFormID(unsigned int formID);  // 14031aa90
extern "C" void** BSTSmartPointer_bhkRigidBody_assign(void* slot, bhkRigidBody* newObj);  // 1404d31c0
extern "C" bool NavMeshObstacleManager_UpdateObstacleData(BSNavmeshObstacleData* self);  // 1404cf4a0
extern "C" void BSTArrayBase_PushBackAddRef(char* dst, void** slot);  // 1404d3ad0
extern "C" char NavMeshObstacleManager_AddObstaclesFor3DRecursive(NiAVObject*, char** a2, unsigned char a3);  // 1404cf2c0
extern "C" char NavMeshObstacleManager_FindFirstObstacleFor3D(BSFadeNode*, void* out /* src: GUESS (medium) */);  // 1404d08b0
extern "C" unsigned long long ClearNodeFlagRecursive_b8be0(char* root /* src: GUESS (low) */, void* ctx /* src: GUESS (low) */);  // 1406b8be0
extern "C" void* hkStringPtr_ctor_a77f0(void* self, void* a);  // 140aa77f0
extern "C" char DAT_143337678[];
extern "C" unsigned int sub_1406b8cb0(void* obj /* src: GUESS (high) */, void* ctx /* src: GUESS (low) */);
struct RefObj {
    void** vt;
    volatile long rc;
    unsigned char _pad_C[0x4];
    void* unk10;                        // 10
};
extern "C" void ReadNiPoint3(void*, NiStream*);  // 140edbfb0
extern "C" void NiMatrix3_LoadBinary(void*, NiStream*);  // 140edfae0
extern "C" void NiStream_ReadMultipleLinkIDs(NiStream*);  // 140ee51a0
extern "C" void NiStream_ReadLinkID(NiStream*);  // 140ee50f0
extern "C" char* NiStream_GetObjectFromLinkID(void*);  // 140ee5390
extern "C" void NiPoint3_SaveBinary(void*, NiStream*);  // 140edc070
extern "C" void NiMatrix3_SaveBinary(void*, NiStream*);  // 140edfb70
extern "C" char vtbl_141a45ff8[];
extern "C" void NiObjectNET_dtor_eabc0(void*);  // 140eeabc0
namespace {
struct BaseDtor {
  void* s;  // src: GUESS (medium)
  __forceinline ~BaseDtor() { NiObjectNET_dtor_eabc0(s); }
};
// Drops one reference on a refcounted object; destroys it when the count reaches zero.
__forceinline void Release(char* refObj /* src: GUESS (medium) */) {
  if (_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)refObj)->_refCount, -1) == 1) ((NiRefObject*)refObj)->DeleteThis();
}
}
extern "C" void NiTransform_MakeIdentity(void* p);  // 140ef5b60
extern "C" float DAT_14331c4b8, DAT_14331c4bc, DAT_14331c4c0, DAT_14331c4c4;
#define EHC(x) try { x; } catch (...) { throw; }
extern "C" void operator_delete_sized(void* p /* src: GUESS (low) */, unsigned long long bytes);  // 1415a743c
namespace {
struct BaseGuard {
    void* s;  // src: GUESS (medium) object whose base dtor runs on scope exit
    __forceinline BaseGuard(void* p /* src: GUESS (medium) */) : s(p) {}
    __forceinline ~BaseGuard() { NiObjectNET_dtor_eabc0(s); }
};
struct PtrGuard {
    void** slot;  // src: GUESS (medium) address of the NiPointer member
    __forceinline PtrGuard(void** p /* src: GUESS (medium) */) : slot(p) {}
    __forceinline ~PtrGuard()
    {
        unsigned char* obj = (unsigned char*)*slot;  // src: GUESS (medium) NiPointer target at member +0x40
        if (obj) refs::Release((NiRefObject*)obj);
    }
};
}
namespace {
struct Xf {
  float f[13];
};
}
extern "C" clib::NiTransform* NiTransform_times(const clib::NiTransform* parent, clib::NiTransform* out, const clib::NiTransform* child);  // 1403059a0
extern "C" bool NiTransform_IsIdentity(const clib::NiTransform* transform);  // 140ef5c60
extern "C" unsigned DAT_1433363f4;
extern "C" int  BSFixedString_length(void*);  // 140eb1380
extern "C" void* NiObjectNET_GetExtraData(void*, void*);  // 140eeae90
extern "C" char BSBoneMap_GetBone(void*, void*, unsigned long long*);  // 140ff3b30
extern "C" unsigned long long BSFlattenedBoneTree_GetOrCreateBoneNode_f4c60(void*, void*, bool);  // 140ef4c60
extern "C" char DAT_14332e3e0[];
extern "C" char DAT_14331d718[];
struct Obj { void** vt; };
extern "C" long long BSstristr(char* s, char* lit);  // 140226a70
extern "C" char DAT_141803838[];
extern "C" char DAT_141803860[];
extern "C" char DAT_141802330[];
extern "C" char DAT_141802320[];
extern "C" void* DAT_1420d16d8;
extern "C" void* NiObjectNET_GetTypedExtraData(NiNode* self);  // 140fd2f90
extern "C" void bhkWorld_DoObjectRec(void*, void*, void*);  // 14104d720
namespace {
struct Ev {
    long long q;
    unsigned char b;
    int type;
    int value;
    int pad;
    unsigned extra;
    long long pad2[1];
    int pad3, pad4;
};
}
extern "C" void* DAT_1420d1710;
extern "C" void* PTR_FUN_1420d1738;
extern "C" void bhkWorldObject_EnableCollision(Node1402fa190* node /* src: GUESS (medium) */, unsigned char flag /* src: GUESS (low) */);  // 141048340
extern "C" void sub_141051e40(NiAVObject* self, unsigned char flag);
namespace {
struct Node1402fa190_1410527f0 {
    Struct_1410527f0_vftable* vftable;
    char pad08[0x20];
    void** data;
    char pad30[0x8];
    unsigned int count;
};

struct IAllocatorFunctor_1410527f0 {
    void* vftable;
    void* alloc;
};

struct ScrapArray {
    void* unk00;
    void* data;
    unsigned int cap;
    unsigned int pad14;
    unsigned int size;
    unsigned int pad1C;
};
}
extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long size);  // 14010b9f0
extern "C" unsigned long long hkpMalleableConstraintData_getWrappedConstraintData(char* a);  // 140b79bc0
extern "C" void hkpResponseModifier_disableConstraint(hkpConstraintInstance* ctx, void** obj);  // 140b87470
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void* /*unused*/, void*** obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(ScrapArray* arr);  // 140ce11f0
extern "C" void bhkRigidBody_AddLinkedObject(char* self, char* obj);  // 141059220
extern "C" void** bhkRefObject_ctor(void** self);  // 141082510
extern "C" void hkConstraintCinfo_SetData(char* a, char* b);  // 141091250
extern "C" void bhkConstraint_Init(void** self, char* p);  // 141092200
extern "C" void hkStiffSpringConstraintCinfo_CreateData(void* self);  // 1410babd0
extern "C" void hkVector4_setTransformedPos_a71c0(__m128* out, void* mat, __m128* pt);  // 140aa71c0
extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1417efb40[];
extern "C" char vtbl_141864f48[];
extern "C" char vtbl_141864f78[];
extern "C" char vtbl_141a7d958[];
extern "C" char vtbl_141a7d988[];
extern "C" float DAT_141b5bdc4;
extern "C" volatile long DAT_143337a68;
extern "C" char DAT_143337a70[];
extern "C" volatile long DAT_1433389f8;
extern "C" unsigned int bhkUtilFunctions_ReplaceConstraints(NiAVObject*, int kind /* src: GUESS (low) */);  // 1410527f0

namespace {
struct Node1402fa190_141052e20 {
    char pad0[0x28];
    void** items;
    void* pad30;
    unsigned int count;
};

struct ScrapArray_141052e20 {
    void* allocator;
    void** data;
    unsigned int capacity;
    unsigned int pad14;
};

struct IAllocatorFunctor_141052e20 {
    void* vftable;
    void* allocator;
};
}
extern "C" unsigned long long* hkpResponseModifier_enableConstraint(void* instance, void* constraintOwner);  // 140b87570
extern "C" void bhkRigidBody_RemoveActCon(char* self, long long value);  // 141059170
extern "C" void bhkUtilFunctions_RemoveSpringConstraints(NiAVObject*);  // 141052e20
namespace {
struct ArrayBaseGuard {
    unsigned int size;
    unsigned int pad;
    __forceinline ArrayBaseGuard() {
        BSTArrayBase_ctor((char*)this);
    }
    __forceinline ~ArrayBaseGuard() {
        BSTArrayBase_dtor_e0ca0(this);   // retail passes the size block (BSTArrayBase dtor, a bare ret)
    }
};

struct ScrapAllocGuard {
    ScrapArray_141052e20 alloc;
    __forceinline ScrapAllocGuard() {
        alloc.allocator = nullptr;
        alloc.data = nullptr;
        alloc.capacity = 0;
    }
    __forceinline ~ScrapAllocGuard() {
        if (alloc.data) {
            BSScrapArrayAllocator_Deallocate((ScrapArray*)&alloc);
        }
    }
};

// ONE BSScrapArray (retail rsp0-0x50): {ScrapHeap, data, capacity} +0, size +0x18 (retail passes array+0x18 to
// 0970/09f0/0a20); the size guard was a separate local
struct ScrapArrayFull {
    ScrapAllocGuard scrap;
    ArrayBaseGuard  arrBase;
};
static_assert(sizeof(ScrapArrayFull) == 0x20, "BSScrapArray");

struct FunctorGuard {
    IAllocatorFunctor_141052e20 func;
    __forceinline FunctorGuard(ScrapArray_141052e20* a) {
        func.vftable = vtbl_1417efb40;
        func.allocator = a;
    }
    __forceinline ~FunctorGuard() {
        func.vftable = vtbl_1417e1408;
    }
};
}
extern "C" void ApplyCollisionFilterRecursive(void* self, void* rec);  // 141054930
namespace {
struct UB {
  unsigned int id;     // src: GUESS (low)
  unsigned char flags; // src: GUESS (low)
};
}
extern "C" void sub_14105c290(void* a, void* p);
extern "C" void NiAVObject_CloneAndAttachConstraints(void* obj, unsigned char v);  // 141059e80
extern "C" char DAT_143327818[];
struct MemoryManager;
extern "C" char DAT_14332e278[];
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);  // 140cdd7e0
extern "C" long long BSPortalGraphEntry_GetVisibilityFromMap(long long, long long*);  // 140fd9900
extern "C" bool BSLight_BoundWithinLightRadius(void*, void*, long long, float);  // 1415768e0
extern "C" void BSLight_ComputeLuminance(void*, void*);  // 141577060
extern "C" void ShadowSceneNode_UpdateQueuedObjectLighting_0ee90(long long*, ShadowSceneNode*, char, long long*, long long*);  // 14150ee90
extern "C" int ShadowSceneNode_CompareLightPriority(const void*, const void*);  // 141512370
extern "C" void sub_141518220(void* self /* src: GUESS (medium) */, void* msg /* src: GUESS (medium) */);
extern "C" void BSLightingShaderProperty_SetRefractionRecurse(NiObject* self, unsigned char a2, float a3, unsigned char a4);  // 141519b70
extern "C" void BSShaderProperty_SetFlags(BSShaderProperty* self, int bit, unsigned char on);  // 1414e7ef0
extern "C" char DAT_1433d49d8[];
extern "C" unsigned long long NiCamera_WorldPtToScreenPtNoClip(long long self, float* worldPoint, float* screenX, float* screenY, float* depth, float minAbsW);  // 140ef0fb0
extern "C" void NiPoint3_Unitize(float* p);  // 1402b6540
extern "C" unsigned int DAT_143435c30;
extern "C" char DAT_143435c34[];
extern "C" unsigned int DAT_143435c3c;
extern "C" long long DAT_143435c48;
extern "C" BSLight* const* DAT_143435c50;
extern "C" unsigned int DAT_143435c60;
extern "C" float DAT_143435c70;
extern "C" float DAT_143435c74;
extern "C" float DAT_143435c78;
extern "C" float DAT_143435c8c;
extern "C" char DAT_143435cb0[];
extern "C" float DAT_1420d6ed0;
extern "C" unsigned long long NiAVObject_TraverseGeometry(BSFadeNode* self, void* rec);  // 141534830
namespace {
struct Blob34 { unsigned char b[0x34]; };
struct Rec33ef0 {
 float v[3];
 Blob34 m;
 void* self;
};
}
typedef void (*Fn1)(void*);
// Opaque_140ee0970_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ee0970_a2;
namespace {
}
namespace {
// Struct_140ee1080_node: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ee1080_node {
    unsigned char _pad_0[0x11];
    unsigned char flags[0x7];           // 11  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140ee1080_node) == 0x18, "Struct_140ee1080_node layout");
}
extern "C" bool NiTransform_IsDifferent(void*, void*);  // 140ef5bc0

// sub_1401900a0  name: bhkCollisionObject::GetbhkCollisionObject  // src: LE_MAP (?GetbhkCollisionObject@bhkCollisionObject@@SAPAV1@PAVNiAVObject@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.2, 3.7 above the next one)
// sub_1401900a0 -- return the attached object (+0x40) if its runtime-type chain (vtbl+0x10 gives the
// first RTTI link, next at +8) contains the descriptor DAT_143337690; otherwise null.
bhkNiCollisionObject* NiAVObject::GetBhkCollisionObject() {
    SKD_FN(1401900a0);
    void** collision = (void**)this->collisionObject;  // src: GUESS (medium) attached collision object (+0x40)
    if (collision == 0) return nullptr;
    typedef char* (*Fn)(void*);
    Opaque_1401900a0_runtimeType* runtimeType = (Opaque_1401900a0_runtimeType*)(char *)((NiObject*)collision)->GetRTTI();  // src: GUESS (medium) first RTTI link from vtbl slot 2; class: RECORDED (receiver seen in the original game)
    return (bhkNiCollisionObject*)(Derives((RttiLink*)runtimeType) ? collision : 0);
}

// sub_14021e870  name: BSVisit::TraverseScenegraphGeometries<`anonymous namespace'::RemoveDecalsFunctor>  // src: LE_MAP (??$TraverseScenegraphGeometries@VRemoveDecalsFunctor@?A0xab9ca015@@@BSVisit@@YA?AW4BSVisitControl@0@PAVNiAVObject@@AAVRemoveDecalsFunctor@?A0xab9ca015@@@Z, matched within its source file (tools: small pool), confidence: high: second source: both programs; CommonLib: NiAVObject::RemoveDecals)
// sub_14021e870 -- recursive walk of a node tree until a child reports 1
unsigned NiAVObject::RemoveDecals(void* arg) {
    SKD_FN(14021e870);
  unsigned r = 0;  // src: GUESS (medium) (walk result, 1 means stop)
  if (this) {
    BSGeometry* geom = this->AsGeometry();  // src: GUESS (high) (AsGeometry slot 007)
    if (geom) {
      BGSDecalManager_RemoveAllDecalsFrom3D(BGSDecalManager_pInstance, geom);
    } else {
      NiNode* node = this->AsNode();  // src: GUESS (high) (AsNode slot 003)
      if (node) {
        unsigned short childCount = node->children.freeIdx;  // src: GUESS (medium) (child count)
        unsigned i = 0;  // src: GUESS (medium) (child loop index)
        if (childCount != 0) {
          unsigned long long k = 0;  // src: GUESS (medium) (byte offset into child array)
          do {
            if (r == 1) return r;
            r = ((NiAVObject*)*(void**)(k + (char*)node->children.data))->RemoveDecals(arg);
            ++i;
            k += 8;
          } while (i < childCount);
        }
      }
    }
  }
  return r;
}

// sub_1402241a0  name: FindFirstNiTimeControllerRecurse  // src: FO4_PDB (FindFirstNiTimeControllerRecurse, exact hash of the masked bytes, unique on both sides)
// sub_1402241a0 -- r = sub_140eeb7a0(p, &DAT_14331d780); if none, walk children (vt[3], arr +0x118,
// count u16 +0x122) recursively, stopping at the first non-null result.
void* NiAVObject::FindMultiTargetControllerRecursive() {
    SKD_FN(1402241a0);
    NiMultiTargetTransformController* found = this->GetController(NiTimeController_ms_RTTI);  // src: GUESS (medium)
    if (found == nullptr) {
        // vt[3] (AsNode slot) yields the child container; it is not typed here
        Struct_1402241a0_node* node = (Struct_1402241a0_node*)this->AsNode();  // src: GUESS (medium)
        if (node != nullptr && node->childCount != 0) {
            unsigned int index = 0;  // src: GUESS (medium)
            do {
                if (found != nullptr) {
                    return found;  // src: GUESS (low)
                }
                void** children = (void**)node->children;  // src: GUESS (medium)
                if (children[index] != nullptr) {
                    found = (NiMultiTargetTransformController*)FindFirstNiTimeControllerRecurse((NiAVObject*)children[index]);  // src: GUESS (low)
                }
                index++;
            } while (index < node->childCount);
        }
    }
    return found;  // src: GUESS (low)
}

// sub_140226790  name: NiAVObject::UpdateEditorMarkerVisibility  // src: GUESS (confidence: medium) (matches children named "EditorMarker", toggles a hidden flag bit or calls a parent vtable slot, then)
// sub_140226790 -- if name == "EditorMarker" (stricmp): call vtbl[0x1c0] on p1[6] (or flip bit0 of p1+0xf4 per
// globals) and mark acc=2 (skip children). Otherwise recurse over children like sub_140226510.
unsigned long long NiAVObject::UpdateEditorMarkerVisibility(void* context /* src: GUESS (low) */) {
    SKD_FN(140226790);
    NiAVObject* const self = this;  // src: GUESS (high)
    if (this == nullptr) {
        return 0;
    }
    unsigned long long result = 0;  // src: GUESS (medium) (0 = continue, 2 = skip children)
    if (self->name.data != nullptr && _stricmp(self->name.data, str_EditorMarker) == 0) {
        if (bLoadMarkers_Display == 0) {
            void** o = (void**)self->parent;  // src: GUESS (medium)
            if (o != nullptr) {
                ((NiNode*)o)->DetachChild2(this);  // class: GUESS (confidence: medium) (read, not recorded)
            }
        } else {
            unsigned int newFlags = self->flags & 0xfffffffeu;  // src: GUESS (medium) (bit0 = hidden/marker flag)
            if (bShowMarkers_Display == 0) {
                newFlags = self->flags | 1u;
            }
            self->flags = newFlags;
        }
        result = 2;
    }
    if ((unsigned int)result != 2) {
        NiNode* node = self->AsNode();  // src: GUESS (medium) (node with children list)
        if (node != nullptr) {
            unsigned short childCount = node->children.freeIdx;  // src: GUESS (medium)
            if (childCount != 0) {
                unsigned int childIndex = 0;  // src: GUESS (high)
                do {
                    if ((unsigned int)result == 1) {
                        return result;
                    }
                    void** children = (void**)node->children.data;  // src: GUESS (medium)
                    result = NiAVObject_UpdateEditorMarkerVisibility((void**)children[childIndex], context);
                    childIndex++;
                } while (childIndex < childCount);
            }
        }
        return result;
    }
    return 0;
}

// sub_1402d55d0  name: `anonymous namespace'::QueueParticleUpdate  // src: LE_MAP (?QueueParticleUpdate@?A0x95e86e86@@YAXPAVNiAVObject@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 12.1, 2.9 above the next one)
// sub_1402d55d0: TLS-guarded ref-tracked array add/remove with deferred release of a1 (refcount at +8).
int NiAVObject::QueueParticleUpdate() {
    SKD_FN(1402d55d0);
    try {
    BSRecursiveLock_Lock((unsigned*)&g_ProcessDeferredDispatch_lock, 0);
    ModuleTlsBlock** tlsSlots = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (low)
    Struct_1402d55d0_tlsBlock* tlsBlock = (Struct_1402d55d0_tlsBlock*)tlsSlots[g_tls_index];  // src: GUESS (medium) (per-thread block from TLS index)
    unsigned savedTls = tlsBlock->memContext;  // src: GUESS (low) (per-thread guard word)
    tlsBlock->memContext = savedTls;
    unsigned count = g_ClearFormCaches_BSTArrayBase;  // src: GUESS (medium) (array element count)
    unsigned result = 0;  // src: GUESS (low) (return value, becomes thread id / result)
    if (count < 0xC8) {
        if (this) {
            _InterlockedIncrement((volatile long*)&this->_refCount);
            savedTls = tlsBlock->memContext;
            count = g_ClearFormCaches_BSTArrayBase;
        }
        tlsBlock->memContext = savedTls;
        unsigned foundIdx = 0xFFFFFFFF;  // src: GUESS (medium) (index of this in array, or -1)
        unsigned idx = 0;  // src: GUESS (medium) (scan index)
        if (count) {
            void** arr = (void**)g_QueueParticleUpdate_data;  // src: GUESS (medium) (array of tracked pointers)
            while (foundIdx == 0xFFFFFFFF) {
                foundIdx = idx;
                if (arr[idx] != (void*)this) foundIdx = 0xFFFFFFFF;
                idx++;
                if (idx >= count) {
                    if (foundIdx != 0xFFFFFFFF) break;
                    goto L11;
                }
            }
        } else {
L11:
            AllocF f;  // src: GUESS (medium) (allocator functor for array growth)
            f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
            f.arr = &g_QueueParticleUpdate_data;
            unsigned newIdx = BSTArrayBase_AddUninitialized((unsigned*)&g_ClearFormCaches_BSTArrayBase, (IAllocatorFunctor*)&f, g_QueueParticleUpdate_int, 8);  // src: GUESS (medium) (slot returned by grow/alloc)
            f.vt = BSTArrayBase_IAllocatorFunctor_vftable;
            if (newIdx != 0xFFFFFFFF) {
                void** arr = (void**)g_QueueParticleUpdate_data;
                arr[newIdx] = this;
                if (this) _InterlockedIncrement((volatile long*)&this->_refCount);
                arr[newIdx] = this;
            }
        }
        if (this && _InterlockedExchangeAdd((volatile long*)&this->_refCount, -1) == 1)
            this->DeleteThis();
    }
    _mm_lfence();
    result = GetCurrentThreadId();
    if (g_ProcessDeferredDispatch_lock == (long)result) {
        if (g_ProcessDeferredDispatch_int == 1) {
            g_ProcessDeferredDispatch_lock = 0;
            _mm_mfence();
            result = _InterlockedCompareExchange(&g_ProcessDeferredDispatch_int, 0, 1);
        } else {
            _InterlockedDecrement(&g_ProcessDeferredDispatch_int);
        }
    }
    // flag bit 22 gates the deferred release of an associated node
    if (this && ((this->flags >> 0x16) & 1)) {
        BSFadeNode* fadeNode = this->AsFadeNode();  // src: GUESS (medium) (AsFadeNode slot)
        result = (unsigned)(unsigned long long)fadeNode;
        if (fadeNode) {
            P v = TESObjectREFR_FindReferenceFor3D(this);
            TESObjectREFR* node = (TESObjectREFR*)v;  // src: GUESS (medium) (node returned by FindReferenceFor3D)
            if (node) {
                _InterlockedIncrement((volatile long*)&node->_refCount);
                TESObjectCELL* c = node->parentCell;  // src: GUESS (low) (pending release handle)
                if (c) {
                    c->TestObjectAgainstMultibounds(node, 1, 0);
                    this->flags &= ~0x400000u;
                }
            }
            if (node && (_InterlockedDecrement((volatile long*)&node->_refCount) & 0x3FF) == 0)
                ((BSHandleRefObject*)&(*(void**)&static_cast<BSHandleRefObject&>(*node)))->DeleteThis();
        }
    }
    return result;
    } catch (...) {
        throw;
    }
}

// sub_1402f7090  name: AnimationUtils::SetBipTransform  // src: FO4_PDB (?SetBipTransform@AnimationUtils@@YAXPEAVNiAVObject@@0AEAVNiPoint3@@_N@Z, best candidate within its source file (tools: small pool), confidence: low: score 7.0, 6.8 above the next one)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_1402f7090: updates a transform/state record from a node's matrix (or a2 fallback) and optionally notifies via vtable +0x180.
void NiAVObject::sub_1402f7090(NiAVObject* nodeRef /* src: GUESS (medium) */, float* outDelta /* src: GUESS (medium) */, char notify /* src: GUESS (medium) */) {
    SKD_FN(1402f7090);
    if (this && nodeRef) {
        void** nodeObj = (void**)nodeRef->GetBhkCollisionObject();  // src: GUESS (medium)
        if (nodeObj) {
            // bhkCollisionObject::func
            bhkRigidBody* collObj = (bhkRigidBody*)bhkCollisionObject_func((bhkCollisionObject*)nodeObj);  // src: GUESS (medium)
            Struct_1402f7090_refObj* refObj;  // src: GUESS (medium)
            if (collObj && (refObj = (Struct_1402f7090_refObj*)*(char**)&collObj->referencedObject) != 0 && refObj->unk10) {
                float quatIn[4];  // src: GUESS (low)
                unsigned char scratch[16];  // src: GUESS (low)
                float matBuf[9];    // 3x3 matrix: sub_1402fbdf0 writes +0x20 (src: GUESS (low))
                int matFlags;
                Opaque_1402f7090_p* p = (Opaque_1402f7090_p*)collObj->GetPosition(quatIn);
                __m128 posVec = _mm_loadu_ps((float*)p);
                float posX = _mm_cvtss_f32(posVec);
                float posY = _mm_cvtss_f32(_mm_shuffle_ps(posVec, posVec, 0x55));
                float posZ = _mm_cvtss_f32(_mm_shuffle_ps(posVec, posVec, 0xAA));
                float unusedPosZ = posZ;
                float scaledZ = posZ * 69.991249f;
                float scaledX = posX * 69.991249f;
                float scaledY = posY * 69.991249f;
                float* rotVec = (float*)collObj->GetRotation(scratch);  // src: GUESS (low)
                quatIn[1] = rotVec[0];
                quatIn[2] = rotVec[1];
                quatIn[3] = rotVec[2];
                quatIn[0] = rotVec[3];
                NiQuaternion_ToRotation(quatIn, matBuf);  // src: GUESS (low)
                matFlags = *(int*)&matBuf[4];
                (void)unusedPosZ;
                __m128 rotBlockHi = _mm_loadu_ps(&matBuf[4]);  // src: GUESS (low)
                __m128 rotBlockLo = _mm_loadu_ps(&matBuf[0]);  // src: GUESS (low)
                float deltaZ = scaledZ;
                float deltaY = scaledY;
                float deltaX = scaledX;
                int matFlagBits = matFlags;
                if (notify) deltaZ = *(float*)((char*)this + 0x74);
                outDelta[0] = deltaX;
                outDelta[1] = deltaY;
                outDelta[2] = deltaZ;
                outDelta[0] = deltaX - *(float*)((char*)this + 0x6C);
                outDelta[1] = deltaY - *(float*)((char*)this + 0x70);
                outDelta[2] = deltaZ - *(float*)((char*)this + 0x74);
                *(float*)((char*)this + 0x6C) = deltaX;
                *(float*)((char*)this + 0x70) = deltaY;
                *(float*)((char*)this + 0x74) = deltaZ;
                _mm_storeu_ps((float*)((char*)this + 0x48), rotBlockLo);
                _mm_storeu_ps((float*)((char*)this + 0x58), rotBlockHi);
                *(int*)((char*)this + 0x68) = matFlagBits;
                if (notify) {
                    this->UpdateWorldLoc();
                    long long vtablePtr = *((long long*)this);
                    float notifyPayload[2];
                    notifyPayload[0] = 0.0f;
                    *(int*)&notifyPayload[1] = 0;
                    (*(void (**)(void*, void*))(*(char**)vtablePtr + 0x180))(this, notifyPayload);
                }
            } else {
                __m128 rotBlockLo = _mm_loadu_ps((float*)((long long)nodeRef + 0x7C));
                __m128 rotBlockHi = _mm_loadu_ps((float*)((long long)nodeRef + 0x8C));
                int matFlagBits = *(int*)((long long)nodeRef + 0x9C);
                float deltaX = *(float*)((long long)nodeRef + 0xA0);
                float deltaY = *(float*)((long long)nodeRef + 0xA4);
                float deltaZ = *(float*)((long long)nodeRef + 0xA8);
                if (notify) deltaZ = *(float*)((char*)this + 0x74);
                outDelta[0] = deltaX;
                outDelta[1] = deltaY;
                outDelta[2] = deltaZ;
                outDelta[0] = deltaX - *(float*)((char*)this + 0x6C);
                outDelta[1] = deltaY - *(float*)((char*)this + 0x70);
                outDelta[2] = deltaZ - *(float*)((char*)this + 0x74);
                *(float*)((char*)this + 0x6C) = deltaX;
                *(float*)((char*)this + 0x70) = deltaY;
                *(float*)((char*)this + 0x74) = deltaZ;
                _mm_storeu_ps((float*)((char*)this + 0x48), rotBlockLo);
                _mm_storeu_ps((float*)((char*)this + 0x58), rotBlockHi);
                *(int*)((char*)this + 0x68) = matFlagBits;
                if (notify) {
                    this->UpdateWorldLoc();
                    long long vtablePtr = *((long long*)this);
                    float notifyPayload[2];
                    notifyPayload[0] = 0.0f;
                    *(int*)&notifyPayload[1] = 0;
                    (*(void (**)(void*, void*))(*(char**)vtablePtr + 0x180))(this, notifyPayload);
                }
            }
        }
    }
}

// sub_1402f7700  name: NiAVObject::FindCollisionObjectByLayer  // src: GUESS (confidence: medium) (recurses child array, matches 5-bit field at bits 8..12 against query[0], stores hit in query+2)
// sub_1402f7700 -- recursive finder: if p1 has a node whose type field (bits 8..12 of the +0x4c word of its
// +0x10 object, via sub_1402fa190) matches p2[0], store the node in p2[2..3] and mark found; then recurse
// into the children (vtbl[3] -> array +0x118, count word +0x122) until found.
unsigned long long NiAVObject::FindCollisionObjectByLayer(unsigned int* query /* src: GUESS (low) */) {
    SKD_FN(1402f7700);
    if (!this)
        return 0;

    unsigned int found = 0;  // src: GUESS (medium) -- set once the matching node is stored
    bhkNiCollisionObject* collObj = this->GetBhkCollisionObject();  // src: GUESS (medium)
    if (collObj) {
        bhkRefObject* refObj = (bhkRefObject*)bhkCollisionObject_func((bhkCollisionObject*)collObj);  // src: GUESS (medium)
        if (refObj) {
            hkReferencedObject* referenced = refObj->referencedObject;  // src: GUESS (low)
            unsigned int nodeWord = 0;  // src: GUESS (medium) -- +0x4c word of the referenced object
            if (referenced)
                nodeWord = ((Struct_1402f7700_referenced*)referenced)->filterInfo;
            if (((nodeWord >> 8) & 0x1f) == query[0]) {
                ((Struct_1402f7700_query*)query)->foundRefObject = refObj;
                found = 1;
            }
        }
    }

    unsigned long long ret = found;  // src: GUESS (medium) -- return value, updated by the recursion
    Struct_1402241a0_node* parent = (Struct_1402241a0_node*)(char *)this->AsNode();  // src: GUESS (low) -- child container
    if (parent) {
        unsigned short childCount = parent->childCount;  // src: GUESS (high) -- count word
        if (childCount) {
            unsigned int idx = 0;  // src: GUESS (high) -- loop index
            do {
                if (found == 1) {
                    ret = found;
                    break;
                }
                NiAVObject* child = (NiAVObject*)((char**)parent->children)[(size_t)idx];  // src: GUESS (medium) -- current child node
                ret = child->FindCollisionObjectByLayer(query);
                found = ret;
                idx++;
            } while (idx < childCount);
        }
    }
    return ret;
}

// sub_140404ff0  name: TESHavokUtilities::RemoveHavokFromSceneGraph  // src: LE_MAP (?RemoveHavokFromSceneGraph@TESHavokUtilities@@YAXPAVNiAVObject@@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.1, gap 3.0)
// sub_140404ff0 -- if self: p=self[8]; if p: self[8]=0; if InterlockedExchangeAdd(p+8,-1)==1: vslot1 release(p); p=self[8]; if p && p[2]!=self: vslot 0x128(p,self). Then l=vslot 0x18(self); if l && u16[0x122]: recurse over self[0x23][i].
void NiAVObject::RemoveHavokFromSceneGraph() {
    SKD_FN(140404ff0);
  if (this != nullptr) {
    NiCollisionObject* refObj = (NiCollisionObject*)this->collisionObject;  // src: GUESS (medium) refcounted object held in self+0x40
    if (refObj != 0) {
      this->collisionObject = 0;
      // drop our reference; the last holder releases the object via vslot 1
      long prevRefCount = _InterlockedExchangeAdd((volatile long*)&refObj->_refCount, -1);  // src: GUESS (medium) refcount at +8
      if (prevRefCount == 1) {
        refObj->DeleteThis();
      }
      refObj = (NiCollisionObject*)this->collisionObject;
      if (refObj != 0 && (void*)refObj->sceneObject != (void*)this) {
        refObj->SetSceneGraphObject(this);
      }
    }
    Opaque_140404ff0_children* children = (Opaque_140404ff0_children*)this->AsNode();  // src: GUESS (low) list returned by vslot 0x18
    if (children != 0 && ((NiNode*)this)->children.freeIdx != 0) {
      unsigned int index = 0;  // src: GUESS (medium) loop index
      do {
        ::TESHavokUtilities_RemoveHavokFromSceneGraph(((void***)((NiNode*)this)->children.data)[index]);
        index = index + 1;
      } while (index < ((NiNode*)this)->children.freeIdx);
    }
  }
}

// sub_1404051e0  name: NiAVObject::HasActiveCollisionInTree  // src: GUESS (confidence: medium) (recurses over child array at +0x118/+0x122, tests collision object's referenced body state at +0x160)
// sub_1404051e0: recursive search over a child-node tree; returns 1 if a node has a non-4/5 state at +0x160.
char NiAVObject::HasActiveCollisionInTree() {
    SKD_FN(1404051e0);
    if (!this)
        return 0;
    bhkNiCollisionObject* collisionObj = this->GetBhkCollisionObject(); // src: GUESS (medium)
    if (collisionObj) {
        bhkRefObject* refObj = (bhkRefObject*)bhkCollisionObject_func((bhkCollisionObject*)collisionObj); // src: GUESS (medium)
        if (refObj) {
            hkReferencedObject* target = refObj->referencedObject; // src: GUESS (low)
            if (target) {
                // state byte at +0x160: 4 and 5 are skipped
                if (((Struct_1404051e0_target*)target)->motionType != 4 && ((Struct_1404051e0_target*)target)->motionType != 5)
                    return 1;
            }
        }
    }
    NiNode* asNode = this->AsNode(); // src: GUESS (medium)
    if (!asNode)
        return 0;
    unsigned int index = 0; // src: GUESS (high)
    if (index >= asNode->children.freeIdx)
        return 0;
    char found; // src: GUESS (high)
    do {
        found = ((NiAVObject*)*(char**)((char*)asNode->children.data + 8 * index))->HasActiveCollisionInTree();  // src: GUESS (low)
        if (found)
            break;
        index = index + 1;
    } while (index < asNode->children.freeIdx);
    return found;  // src: GUESS (low)
}

// sub_140405a50  name: NiAVObject::GetCollisionObject  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140405a50: zero a u64 local, pass its address to sub_140405d70(p1, &t), return t.
bhkNiCollisionObject* NiAVObject::GetCollisionObject() {
    SKD_FN(140405a50);
  bhkNiCollisionObject* collisionObj = 0;  // src: GUESS (medium) out-param filled by sub_140405d70
  this->FindCollisionObjectRecursive((void**)&collisionObj);
  return collisionObj;
}

// sub_140665ae0  name: NiAVObject::FindCollisionObject  // src: GUESS (confidence: medium) (DFS over NiNode children, reads the collision object via vfunc and returns the first hit)
// sub_140665ae0 -- depth-first search: *out = (obj->+0x40 sub-object)->vfunc+0x90() (or 0); then recurse into the
// children of obj->vfunc+0x18() ([+0x118] array, count u16 at +0x122) until a result of 1 is found. Returns 0/1.
int NiAVObject::FindCollisionObject(void** out /* src: GUESS (medium) */) {
    SKD_FN(140665ae0);
    if (!this) return 0;
    NiCollisionObject* sub = this->collisionObject;
    bhkNiCollisionObject* hit;  // src: GUESS (low)
    if (sub)
        hit = sub->AsBhkNiCollisionObject();
    else
        hit = 0;
    *out = hit;
    int found = (hit != 0);  // src: GUESS (medium)
    NiNode* node = this->AsNode();  // src: GUESS (medium)
    if (!node) return found;
    // child array (+0x118) and count (+0x122) are read raw; the header does not model them here
    unsigned childCount = node->children.freeIdx;  // src: GUESS (medium)
    if (childCount) {
        unsigned idx = 0;  // src: GUESS (medium)
        NiAVObject** childArr;  // src: GUESS (low)
        do {
            if (found == 1) return found;
            childArr = node->children.data;
            found = childArr[idx]->FindCollisionObject(out);  // src: GUESS (low)
            ++idx;
        } while (idx < childCount);
    }
    return found;  // src: GUESS (low)
}

// sub_1406b8be0  name: ClearNodeFlagRecursive  // src: GUESS (confidence: medium) (clears bit 0x400 on the +0x40 sub-object, then recurses over child array at node+0x118 with count at)
// sub_1406b8be0 -- recursive flag clear: the sub-object at p1+0x40 (vt[18]) gets bit 10 (0x0400) cleared in its
// +0x18 word; children are then walked recursively (early out on 1). Partial: transcribed from the decompiled
// control flow.
unsigned long long NiAVObject::ClearNodeFlagRecursive(void* ctx /* src: GUESS (low) */) {
    SKD_FN(1406b8be0);
  unsigned long long ret = 0;
  if (this == 0) return 0;
  NiCollisionObject* subObj = this->collisionObject;  // src: GUESS (low)
  if (subObj != 0) {
    Struct_1406b8be0_flagged* flagged = (Struct_1406b8be0_flagged*)subObj->AsBhkNiCollisionObject();  // src: GUESS (low)
    // clear flag bit 0x400 in the returned object's flags word
    if (flagged != 0) flagged->flags = flagged->flags & 0xfbff;
  }
  Struct_1402241a0_node* node = (Struct_1402241a0_node*)this->AsNode();  // src: GUESS (low)
  if (node != 0) {
    unsigned short n = node->childCount;  // src: GUESS (low)
    if (n != 0) {
      unsigned int i = 0;
      unsigned long long off = 0;
      do {
        // stop walking once a child reports 1
        if ((unsigned int)ret == 1) return ret;
        NiAVObject* child = (NiAVObject*)*(void**)((char*)node->children + off);  // src: GUESS (low)
        ret = ::ClearNodeFlagRecursive_b8be0((char*)child, ctx);
        off += 8;
        ++i;
      } while (i < n);
    }
  }
  return ret;
}

// sub_1406b8cb0  name: NiAVObject::SetHavokBodyNamesRecursive  // src: GUESS (confidence: low) (walks collision body, checks world root against a global, assigns name via hkStringPtr, recurses chi)
// sub_1406b8cb0: optional registration on a1->[0x40] chain, then recursive walk over children at +0x118 (count word at +0x122).
unsigned int NiAVObject::SetHavokBodyNamesRecursive(void* ctx /* src: GUESS (low) */) {
    SKD_FN(1406b8cb0);
  unsigned int walkResult = 0;  // src: GUESS (low)
  if (!this)
    return 0;
  NiCollisionObject* collision = this->collisionObject;  // src: GUESS (medium)
  if (collision) {
    bhkNiCollisionObject* bhkObj = collision->AsBhkNiCollisionObject();  // src: GUESS (medium)
    if (bhkObj) {
      bhkWorldObject* worldObject = bhkObj->body;  // src: GUESS (medium)
      if (worldObject) {
        Struct_1406b8cb0_root* root = (Struct_1406b8cb0_root*)worldObject->GetRTTI();  // src: GUESS (low)
        bool matched = false;  // src: GUESS (medium)
        if (root) {
          while (1) {
            if ((char*)root == bhkRigidBody_ms_RTTI) {
              matched = true;
              break;
            }
            root = root->next;
            if (!root)
              break;
          }
        }
        bhkWorldObject* target = matched ? worldObject : 0;  // src: GUESS (low)
        if (target)
          hkStringPtr_ctor_a77f0(&((hkpWorldObject*)target->referencedObject)->name, this->name.data);
      }
    }
  }
  NiNode* niNode = this->AsNode();  // src: GUESS (high)
  if (!niNode)
    return 0;
  unsigned int i = 0;  // src: GUESS (medium)
  unsigned int childCount = niNode->children.freeIdx;  // src: GUESS (medium)
  unsigned int childResult;  // src: GUESS (medium)
  if (childCount) {
    size_t byteOffset = 0;  // src: GUESS (medium)
    while (walkResult != 1) {
      childResult = sub_1406b8cb0(*(void**)((char*)niNode->children.data + byteOffset), ctx);  // src: GUESS (low)
      ++i;
      byteOffset += 8;
      walkResult = childResult;
      if (i >= childCount)
        return childResult;  // src: GUESS (low)
    }
  }
  return walkResult;  // src: GUESS (low)
}

// sub_140ee04d0  name: NiAVObject::CopyMembers  // src: FO4_PDB (NiAVObject::CopyMembers, Diaphora partial match (Same rare MD Index, ratio 0.755), agrees with candidate rank 1)
// sub_140ee04d0 -- clone fixup for a scene-graph node: runs the base routine sub_140eea3e0 on the same
// arguments, copies the flag word (+0xf4), the 32-byte block at +0x48/+0x58 and the five scalars +0x68..+0x78
// to the clone, then clones the refcounted child at +0x40 through its vtable slot 0xb8 (passing the stream/
// context), replaces the clone's child with it (add-ref new, release old) and re-parents it when its owner
// (+0x10) is not the clone (vtable slot 0x128).
void NiAVObject::CopyMembers(NiAVObject* dst /* src: GUESS (high) */, void* ctx /* src: GUESS (medium) */) {
    SKD_FN(140ee04d0);
    this->NiObjectNET::CopyMembers(dst, (char*)ctx);
    dst->flags = this->flags;
    _mm_storeu_ps((float*)&dst->local, _mm_loadu_ps((float*)&this->local));
    _mm_storeu_ps(&dst->local.rotate.entry[1][1], _mm_loadu_ps(&this->local.rotate.entry[1][1]));
    dst->local.rotate.entry[2][2] = this->local.rotate.entry[2][2];
    dst->local.translate.x = this->local.translate.x;
    dst->local.translate.y = this->local.translate.y;
    dst->local.translate.z = this->local.translate.z;
    dst->local.scale = this->local.scale;
    RefObj* srcChild = (RefObj*)this->collisionObject;  // src: GUESS (medium)
    if (srcChild) {
        RefObj* clonedChild = (RefObj *)((NiObject*)srcChild)->CreateClone(ctx);  // src: GUESS (medium); class: RECORDED (receiver seen in the original game)
        RefObj* prevChild = (RefObj*)dst->collisionObject;  // src: GUESS (medium)
        if (prevChild != clonedChild) {
            if (clonedChild) _InterlockedIncrement(&clonedChild->rc);
            *(RefObj**)&dst->collisionObject = clonedChild;
            if (prevChild && _InterlockedExchangeAdd(&prevChild->rc, -1) == 1)
                ((NiRefObject*)prevChild)->DeleteThis();
        }
        RefObj* dstChild = (RefObj*)dst->collisionObject;  // src: GUESS (medium)
        if (dstChild) {
            // re-parent the child only when its owner at +0x10 is not already the clone
            if (dstChild->unk10 != (char*)dst)
                ((NiCollisionObject*)dstChild)->SetSceneGraphObject((NiAVObject*)dst);  // class: RECORDED (receiver seen in the original game)
        }
    }
}

// sub_140ee05a0  name: NiAVObject::LoadBinary  // src: COMMONLIB (vtable slot 0x18: void LoadBinary(NiStream& a_stream) override)
// sub_140ee05a0 -- deserialise (load): base step sub_140eea6c0, then read the dword at +0xf4 through the
// stream's read callback (stream->+0x298 object, fn ptr at +0x10, accumulates bytes into its +8), the
// sub-objects at +0x6c / +0x48, the dword at +0x78; for stream versions below 0x44 run sub_140ee51a0 fix-up,
// then sub_140ee50f0(stream). Finally +0xf4 = (+0xf4 & ~0x10) | 0xe.
void NiAVObject::LoadBinary(NiStream* stream /* src: GUESS (high) */) {
    SKD_FN(140ee05a0);
  int ioSize;  // src: GUESS (medium) byte count passed to the read callback
  this->NiObjectNET::LoadBinary(stream);
  NiBinaryStream* binStream = stream->iStr;  // src: GUESS (medium) NiBinaryStream* read via its callback table
  ioSize = 4;
  // read the flags dword through the stream callback; the returned count accumulates into the stream's byte total
  *(int*)&binStream->_absoluteCurrentPos += (((int (*)(char*, void*, int, int*, int))binStream->_readFn))((char*)binStream, &this->flags, 4, &ioSize, 1);
  ReadNiPoint3(&this->local.translate, stream);
  NiMatrix3_LoadBinary(&this->local, stream);
  binStream = stream->iStr;
  ioSize = 4;
  *(int*)&binStream->_absoluteCurrentPos += (((int (*)(char*, void*, int, int*, int))binStream->_readFn))((char*)binStream, &this->local.scale, 4, &ioSize, 1);
  if (stream->header.version < 0x44u) NiStream_ReadMultipleLinkIDs(stream);  // older stream versions need fix-up
  NiStream_ReadLinkID(stream);
  unsigned f = (this->flags & 0xFFFFFFEFu) | 0xEu;  // src: GUESS (medium) new flag word stored back to +0xf4
  this->flags = f;
  return;
}

// sub_140ee0680  name: NiAVObject::LinkObject  // src: COMMONLIB (vtable slot 0x19: void LinkObject(NiStream& a_stream) override)
// sub_140ee0680 -- base step sub_140eea710, then re-resolve the refcounted child at self+0x40 from `other`
void NiAVObject::LinkObject(NiStream* stream) {
    SKD_FN(140ee0680);
  this->NiObjectNET::LinkObject(stream);
  Struct_140ee0680_nw* nw = (Struct_140ee0680_nw*)NiStream_GetObjectFromLinkID(stream);
  NiCollisionObject* old = this->collisionObject;
  if (((char*)old) != (char*)nw) {
    if (nw) _InterlockedIncrement((volatile long*)&nw->_refCount);
    *(char**)&this->collisionObject = (char*)nw;
    if (old) {
      if (_InterlockedExchangeAdd((volatile long*)&old->_refCount, -1) == 1)
        old->DeleteThis();
    }
  }
  NiCollisionObject* c = this->collisionObject;
  if (c) ((void (*)(char*, unsigned, int))(*(NiCollisionObject_vtbl**)(c))->Convert)((char*)c, stream->nifMaxVersion, 0);
}

// sub_140ee0700  name: NiAVObject::RegisterStreamables  // src: COMMONLIB (vtable slot 0x1a: bool RegisterStreamables(NiStream& a_stream) override)
// sub_140ee0700 -- run the base step sub_140eea7b0((NiObjectNET*)self, (NiStream*)other); on success forward `other` to the
// child object at +0x40 (vtbl[0xd0]) when present. Returns whether the base step succeeded.
bool NiAVObject::RegisterStreamables(NiStream* stream) {
    SKD_FN(140ee0700);
  if (!this->NiObjectNET::RegisterStreamables(stream)) return false;
  NiCollisionObject* c = this->collisionObject;
  if (c) c->RegisterStreamables(stream);
  return true;
}

namespace {
// writes one value through the stream's write callback and advances the stream position
template <class T>
void WriteValue_140ee0750(NiBinaryStream* out, const T& value) {
    unsigned int componentSize = sizeof(T);
    unsigned int written = ((unsigned int (*)(NiBinaryStream*, const void*, unsigned int, unsigned int*, unsigned int))out->_writeFn)(out, &value, sizeof(T), &componentSize, 1);
    out->_absoluteCurrentPos += written;
}
}

// sub_140ee0750  name: NiAVObject::SaveBinary  // src: COMMONLIB (vtable slot 0x1b: void SaveBinary(NiStream& a_stream) override)
// sub_140ee0750 -- serialise (save): base step sub_140eea880, then write the dword at +0xf4 through the
// stream's write callback (stream->+0x2a0 object, fn ptr at +0x18, accumulates bytes into its +8), the
// sub-objects at +0x6c / +0x48, the dword at +0x78, and finally tail-calls stream->vtbl[0x60](stream, self->+0x40).
// body: MUDCRAB (unmapped/support/NiAVObject_ee0750.cpp)
void NiAVObject::SaveBinary(NiStream* stream) {
    SKD_FN(140ee0750);
  this->NiObjectNET::SaveBinary(stream);
  WriteValue_140ee0750(stream->oStr, this->flags);  // src: GUESS (medium) write-stream object from +0x2a0
  NiPoint3_SaveBinary(&this->local.translate, stream);
  NiMatrix3_SaveBinary(&this->local, stream);
  WriteValue_140ee0750(stream->oStr, this->local.scale);
  stream->SaveLinkID(this->collisionObject);
}

// sub_140ee0890  name: NiAVObject::~NiAVObject  // src: GUESS (confidence: high) (all callers are subclass destructors NiNode, NiGeometry, NiCamera, chains to NiObjectNET::~NiObjectN)
// sub_140ee0890 -- destructor of the node class (vtable 0x141a45ff8) owning a refcounted child at +0x40:
// sets the vtable, tells the child to detach (vtbl[0x128](child, 0)), drops the child reference (zeroing the
// slot; rc at +8, vtbl[1] destroys at zero), runs the member-pointer release once more, then chains to the
// base destructor sub_140eeabc0.
void NiAVObject::Destruct() {
    SKD_FN(140ee0890);
  BaseDtor g;  // src: GUESS (low)
  g.s = this;
  *(void**)this = vtbl_141a45ff8;
  // Child at +0x40 is detached before its reference is dropped.
  NiCollisionObject* child = this->collisionObject;  // src: GUESS (medium)
  if (child) child->SetSceneGraphObject(nullptr);
  child = this->collisionObject;
  if (child) {
    this->collisionObject = nullptr;
    Release((char*)child);
  }
  child = this->collisionObject;
  if (child) Release((char*)child);
}

// sub_140ee09b0  name: NiAVObject::UpdateControllers  // src: COMMONLIB (vtable slot 0x25: virtual void UpdateControllers(NiUpdateData& a_data))
// sub_140ee09b0 -- if (other->flags(+4) & 1), call vtbl[0x138](child, other) on every node of the
// singly linked child list starting at self+0x18 (next link at +0x40).
void NiAVObject::UpdateControllers(NiUpdateData* updateData /* src: GUESS (medium) */) {
    SKD_FN(140ee09b0);
  // updateData+4 holds update flags; bit 0 gates propagation to children
  if (*(unsigned char*)&updateData->flags & 1) {
    for (NiTimeController* child = this->controllers; child; child = child->next)  // src: GUESS (medium)
      ((void (*)(char*, char*))(*(const NiTimeController_vtbl**)child)->Update)((char*)child, (char*)updateData);
  }
}

// sub_140ee0a60  name: NiAVObject::SetSelectiveUpdateFlags  // src: COMMONLIB (vtable slot 0x2b: virtual void SetSelectiveUpdateFlags(bool& a_selectiveUpdate, bool a_selectiveUpdateTransforms, bool& a_rigid))
// sub_140ee0a60 -- scene-graph node: recompute update-state flags (word at +0xF4). Scans the child list (+0x18, next at +0x40)
// for a child whose vfunc 0x148 returns true; writes *a4 (no-block flag) and *a2 (needs-update flag), then rewrites bits 1/2 (+0x10).
void NiAVObject::SetSelectiveUpdateFlags(bool* needsUpdateOut /* src: GUESS (high) */, char selectiveUpdateTransforms /* src: GUESS (high) */, char* rigidOut /* src: GUESS (high) */) {
    SKD_FN(140ee0a60);
    Struct_140ee0a60_child* child = (Struct_140ee0a60_child*)this->controllers;  // src: GUESS (medium) first controller in the child list
    char noBlock;  // src: GUESS (medium) no-block flag written to *rigidOut
    if (child) {
        // vfunc 0x148 is a match predicate on each child; stop at the first child that returns true
        while (!((unsigned char(*)(void*))((void**)child->unk00)[0x148 / 8])(child)) {
            child = (Struct_140ee0a60_child*)child->next;
            if (!child) goto L4;
        }
        goto L6;
    }
L4:
    if ((unsigned char)(this->flags >> 7) & 1) {
L6:
        noBlock = 0;
    } else noBlock = 1;
L7:
    *rigidOut = noBlock;
    bool needsUpdate;  // src: GUESS (medium) written to *needsUpdateOut
    if (selectiveUpdateTransforms) needsUpdate = true;
    else {
        selectiveUpdateTransforms = noBlock ^ 1;
        if (selectiveUpdateTransforms) needsUpdate = true;
        else needsUpdate = this->controllers != 0;  // src: GUESS (low)
    }
    *needsUpdateOut = needsUpdate;
    unsigned newFlags = this->flags | 2;  // src: GUESS (medium) bit 1 = needs update
    if (!needsUpdate) newFlags = this->flags & 0xFFFFFFFDu;
    unsigned flagsWithBit1 = newFlags;  // src: GUESS (low)
    unsigned flagsWithBit2 = newFlags | 4;  // src: GUESS (medium) bit 2
    unsigned flagsNoBit2 = flagsWithBit1 & 0xFFFFFFFBu;  // src: GUESS (low)
    if (!selectiveUpdateTransforms) flagsWithBit2 = flagsNoBit2;
    this->flags = flagsWithBit2 | 0x10;
}

// sub_140ee0bb0  name: NiAVObject::UpdateSelectedDownwardPass  // src: COMMONLIB (vtable slot 0x2d: virtual void UpdateSelectedDownwardPass(NiUpdateData& a_data, std::uint32_t a_arg2))
// sub_140ee0bb0 -- scene-graph node: propagate an update context. Sets ctx flag bit0 from node flag bit3 (+0xF4), recurses
// to children (vfunc 0x138), restores ctx bit0, then if node flag bit2 is set and ctx bit1 is clear calls vfunc 0x180 / 0x178.
void* NiAVObject::UpdateSelectedDownwardPass(void* ctx__p /* src: GUESS (low) */, unsigned arg2) {
    NiUpdateData* ctx = (NiUpdateData*)ctx__p;
    SKD_FN(140ee0bb0);
    unsigned* nodeFlags = &this->flags;  // src: GUESS (medium) -- node flags at +0xF4
    unsigned* ctxFlags = &ctx->flags;  // src: GUESS (medium) -- ctx flags at +4
    unsigned ctxFlagsNoBit0 = *ctxFlags & 0xFFFFFFFEu;  // src: GUESS (medium)
    unsigned flagsAfterDown = *ctxFlags | 1;  // src: GUESS (medium)
    unsigned char prevBit0 = *ctxFlags & 1;  // src: GUESS (medium)
    bool nodeBit3 = (unsigned char)(*nodeFlags >> 3) & 1;  // src: GUESS (medium)
    if (!nodeBit3) flagsAfterDown = ctxFlagsNoBit0;
    *ctxFlags = flagsAfterDown;
    if (flagsAfterDown & 1) {
        // walk the child list (first child at +0x18, next link at +0x40), calling vfunc 0x138 on each
        NiTimeController* child = this->controllers;  // src: GUESS (medium)
        if (child) {
            do {
                child->Update((void*)ctx);
                child = child->next;
            } while (child);
            flagsAfterDown = *ctxFlags;
        }
    }
    unsigned flagsCleared = flagsAfterDown & 0xFFFFFFFEu;  // src: GUESS (medium)
    unsigned flagsFinal = flagsAfterDown | 1;  // src: GUESS (medium)
    if (!prevBit0) flagsFinal = flagsCleared;
    *ctxFlags = flagsFinal;
    // node flag bit2 set and ctx bit1 clear: run the post-update vfuncs
    if (((unsigned char)(*nodeFlags >> 2) & 1) && (unsigned char)~(flagsFinal >> 1) & 1) {
        this->UpdateWorldData(ctx);
        return ((void * (*)(void *))(*(const NiAVObject_vtbl**)this)->UpdateWorldBound)(this);
    }
    return 0;
}

// sub_140ee0c90  name: NiAVObject::UpdateRigidDownwardPass  // src: COMMONLIB (vtable slot 0x2e: virtual void UpdateRigidDownwardPass(NiUpdateData& a_data, std::uint32_t a_arg2))
// sub_140ee0c90 -- scene-graph node: propagate an update context. Sets ctx flag bit0 from node flag bit3 (+0xF4), recurses
// to children (vfunc 0x138), restores ctx bit0, then if node flag bit2 is set and ctx bit1 is clear calls vfunc 0x180 / 0x178.
void* NiAVObject::UpdateRigidDownwardPass(NiUpdateData* ctx) {
    SKD_FN(140ee0c90);
    uint32_t* ctxFlags = &ctx->flags; // src: GUESS (medium) ctx+4 holds the update flag word
    unsigned clearedBit0 = *ctxFlags & 0xFFFFFFFEu; // src: GUESS (low)
    unsigned ctxFlagsSet = *ctxFlags | 1; // src: GUESS (low)
    unsigned char prevBit0 = *ctxFlags & 1; // src: GUESS (medium) saved ctx bit0 for restore
    bool nodeFlagBit3 = (unsigned char)(this->flags >> 3) & 1; // src: GUESS (medium)
    if (!nodeFlagBit3) ctxFlagsSet = clearedBit0;
    *ctxFlags = ctxFlagsSet;
    if (ctxFlagsSet & 1) {
        NiTimeController* ctrl = this->controllers; // src: GUESS (medium) walk the controller list
        if (ctrl) {
            do {
                ctrl->Update((void*)ctx);
                ctrl = ctrl->next;
            } while (ctrl);
            ctxFlagsSet = *ctxFlags;
        }
    }
    unsigned ctxFlagsCleared = ctxFlagsSet & 0xFFFFFFFEu; // src: GUESS (low)
    unsigned ctxFlagsNew = ctxFlagsSet | 1; // src: GUESS (low)
    if (!prevBit0) ctxFlagsNew = ctxFlagsCleared;
    *ctxFlags = ctxFlagsNew;
    if (((unsigned char)(this->flags >> 2) & 1) && !((unsigned char)(ctxFlagsNew >> 1) & 1)) {
        (*(const NiAVObject_vtbl**)(this))->UpdateWorldData(this, ctx);
        return ((void * (*)(void *))(*(const NiAVObject_vtbl**)this)->UpdateWorldBound)(this);
    }
    return 0;
}

// sub_140ee0e50  name: NiAVObject::UpdateTransformAndBounds  // src: COMMONLIB (vtable slot 0x31: virtual void UpdateTransformAndBounds(NiUpdateData& a_data))
// sub_140ee0e50 -- scene-graph node: if flag bit2 (+0xF4) is set, call vfunc 0x180 then tail-call vfunc 0x178.
void* NiAVObject::UpdateTransformAndBounds(NiUpdateData* data) {
    SKD_FN(140ee0e50);
    if (this->flags & 4) {
        this->UpdateWorldData(data);  // class: GUESS (confidence: medium) (read, not recorded)
        return ((void * (*)(void *))(*(const NiAVObject_vtbl**)this)->UpdateWorldBound)(this);
    }
    return 0;
}

// sub_140ee0e90  name: NiAVObject::PreAttachUpdate  // src: COMMONLIB (vtable slot 0x32: virtual void PreAttachUpdate(NiNode* a_parent, NiUpdateData& a_data))
// sub_140ee0e90 -- scene-graph node: temporarily set the member at +0x30 to a2 around vfunc 0x160(self, a3, 0), then clear it.
long long NiAVObject::PreAttachUpdate(NiNode* parent /* src: GUESS (high) */, void* data /* src: GUESS (high) */) {
    SKD_FN(140ee0e90);
    void** vt = *(void***)this;  // src: GUESS (high) vtable pointer
    this->parent = parent;  // parent is only set for the duration of the virtual call
    long long result = ((long long (*)(void *, void *, int))(*(const NiAVObject_vtbl**)this)->UpdateDownwardPass)(this, data, 0);  // src: GUESS (medium)
    this->parent = nullptr;
    return result;
}

// sub_140ee0f70  name: NiAVObject::ProcessClone  // src: COMMONLIB (vtable slot 0x1d: void ProcessClone(NiCloningProcess& a_cloning) override)
// sub_140ee0f70 -- scene-graph node: run base routine sub_140eeb8c0, then forward vfunc 0xE8(child, a2) to the member at +0x40 if set.
void NiAVObject::ProcessClone(long long cloning__p /* src: COMMONLIB (ProcessClone prototype) */) {
    SKD_FN(140ee0f70);
    void* cloning = (void*)cloning__p;
    Opaque_140ee0f70_baseResult* baseResult = (Opaque_140ee0f70_baseResult*)this->NiObjectNET::ProcessClone(cloning);  // src: GUESS (medium)
    NiCollisionObject* collision = this->collisionObject;  // src: GUESS (high)
    if (collision)
        return (void)(((void * (*)(void *, void *))(*(const NiCollisionObject_vtbl**)collision)->ProcessClone)(collision, cloning));
    return;  // src: GUESS (low)
}

// sub_140ee10b0  name: NiAVObject::NiAVObject  // src: FO4_PDB (NiAVObject::NiAVObject, name bridge: our GUESS name, sim 0.61, call graph consistent)
// sub_140ee10b0 -- NiAVObject constructor: base ctor, vtable, zero/default the transform & bound fields from the
// global defaults (DAT_14331c4b8..c4), init three sub-objects, set default flags.
NiAVObject* NiAVObject::Construct_140ee10b0() {
    SKD_FN(140ee10b0);
  EHC(this->Construct());
  *(void**)this = vtbl_141a45ff8;
  this->parent = nullptr;
  this->parentIndex = 0xffffffff;
  this->collisionObject = nullptr;
  // raw writes below land inside the local/world transform blocks, which have no typed members
  *(unsigned long long*)&this->local.translate.x = 0;
  this->local.translate.z = 0.0f;
  *(unsigned long long*)&this->world.translate.x = 0;
  this->world.translate.z = 0.0f;
  *(unsigned long long*)&this->previousWorld.translate.x = 0;
  this->previousWorld.translate.z = 0.0f;
  this->worldBound.center.x = NiAVObject_NullBoundS;
  this->worldBound.center.y = g_NiMainSDM_Init_float;
  this->worldBound.center.z = g_NiMainSDM_Init_float_2;
  this->worldBound.radius = g_NiMainSDM_Init_float_3;
  *(unsigned*)&this->worldBound.radius = *(unsigned*)&g_NiMainSDM_Init_float_3;
  this->userData = nullptr;
  *(unsigned long long*)&this->fadeAmount = 0x3f800000;
  this->lodMode = 0;
  this->flags02 &= 0xbf;
  this->flags = 0;
  // init the three embedded NiTransform blocks (local, world, previousWorld)
  NiTransform_MakeIdentity(&this->local);
  NiTransform_MakeIdentity(&this->world);
  NiTransform_MakeIdentity(&this->previousWorld);
  this->flags = (this->flags | 0xe) & 0xffffffef;
  this->flags02 &= 0xdf;
  return this;
}

// sub_140ee1250  name: NiAVObject::~NiAVObject  // src: COMMONLIB (vtable slot 0x0: ~NiAVObject() override)
// sub_140ee1250 -- scalar-deleting dtor of a scene-graph node (size 0x110): set vptr, vfunc 0x128(member+0x40, 0), release the
// ref-counted member at +0x40 (null it, lock-dec rc at +8, vfunc 8 on last), then member NiPointer dtor, base dtor sub_140eeabc0,
// free 0x110 bytes when flags bit0 set. Returns this.
NiAVObject* NiAVObject::DeletingDtor(unsigned flags /* src: GUESS (high) */) {
    SKD_FN(140ee1250);
    {
        BaseGuard bg((void**)this);  // src: GUESS (medium) scope guard running base dtor
        *((void**)this) = vtbl_141a45ff8;
        NiCollisionObject* collision = (NiCollisionObject*)((void**)this)[8];  // src: GUESS (medium) collisionObject at +0x40
        if (collision) collision->SetSceneGraphObject(nullptr);
        PtrGuard pg(&((void**)this)[8]);  // src: GUESS (medium) guard releasing the member at +0x40
        NiCollisionObject* obj = (NiCollisionObject*)((void**)this)[8];  // src: GUESS (medium) same pointer, read for release
        if (obj) {
            ((void**)this)[8] = 0;
            if (_InterlockedExchangeAdd((volatile long*)&obj->_refCount, -1) == 1)
                obj->DeleteThis();
        }
    }
    if (flags & 1) operator_delete_sized(this, 0x110);  // free only when flags bit0 (delete flag) is set
    return this;
}

// sub_140eebf40  name: NiAVObject::UpdateWorldData  // src: COMMONLIB (vtable slot 0x30: virtual void UpdateWorldData(NiUpdateData* a_data))
// sub_140eebf40 -- refresh the cached world transform (13 floats at +0x7c, previous copy at +0xb0): from the
// virtual hook at +0x40, else from the parent (+0x30) (composed through sub_1403059a0 unless the flag bit 9 of
// +0xf4 says copy), else from the local transform at +0x48; mirror to +0xb0 when changed or flagged (+0x109).
void NiAVObject::UpdateWorldData(NiUpdateData* updateData /* src: GUESS (medium) */) {
    SKD_FN(140eebf40);
  // Mirror the world transform to the previous slot on a new frame or when forced.
  if (this->lastUpdatedFrameCounter < g_BSGraphics_Renderer_End_count || g_BSGraphics_Renderer_End_count == 0 || ((updateData->flags >> 1) & 1) != 0) {
    this->lastUpdatedFrameCounter = g_BSGraphics_Renderer_End_count;
    *(Xf*)&this->previousWorld = *(Xf*)&this->world;
  }
  char** hook = (char**)this->collisionObject;  // src: GUESS (medium)
  if (hook != 0) {
    ((void (*)(void*, NiUpdateData*))(*(const NiCollisionObject_vtbl**)hook)->UpdateWorldData)(hook, updateData);
  } else {
    NiNode* par = this->parent;  // src: GUESS (medium)
    if (par == 0) {
      *(Xf*)&this->world = *(Xf*)&this->local;
    } else if (((this->flags >> 9) & 1) == 0) {
      clib::NiTransform composed;  // src: GUESS (high)
      this->world = *NiTransform_times(&par->world, &composed, &this->local);
    } else {
      *(Xf*)&this->world = *(Xf*)&par->world;
    }
    if (NiTransform_IsIdentity(&this->previousWorld) != 0) *(Xf*)&this->previousWorld = *(Xf*)&this->world;
  }
  // Flag bit 0x40 forces a one-shot copy to the previous slot and is then cleared.
  if ((this->flags02 & 0x40) != 0) {
    this->flags02 = this->flags02 & 0xbf;
    *(Xf*)&this->previousWorld = *(Xf*)&this->world;
  }
}

// sub_140eec1a0  name: NiAVObject::UpdateWorldLoc  // src: LE_MAP (?UpdateWorldLoc@NiAVObject@@QAEXXZ, best candidate within its source file (tools: small pool), confidence: medium: score 9.2, 8.7 above the next one)
// Works out the world transform from the parent's and our local one. A node without a parent keeps its local transform; one with
// flag 0x200 set takes the parent's as it is. A previous world transform that was never set starts at the same place.
// locals: src: GUESS (confidence: high) (named from their use)
void NiAVObject::UpdateWorldLoc() {
    SKD_FN(140eec1a0);
    if (!this->parent) {
        this->world = this->local;
    } else if (this->flags & 0x200) {
        this->world = this->parent->world;
    } else {
        clib::NiTransform composed;
        this->world = *NiTransform_times(&this->parent->world, &composed, &this->local);
    }
    if (NiTransform_IsIdentity(&this->previousWorld)) {
        this->previousWorld = this->world;
    }
}

// sub_140f25140  name: NiAVObject::RayIntersectsWorldBound  // src: GUESS (confidence: medium) (ray origin and direction tested against worldBound sphere center and radius, returns hit bool)
// sub_140f25140 -- ray vs sphere (center at +0xe4, radius at +0xf0): true if origin inside, false if moving away, else discriminant test.
bool NiAVObject::RayIntersectsWorldBound(float* p /* src: GUESS (medium) */, float* d /* src: GUESS (medium) */) {
    SKD_FN(140f25140);
  float dx = p[0] - this->worldBound.center.x;  // src: GUESS (medium) offset from sphere center, x
  float dy = p[1] - this->worldBound.center.y;  // src: GUESS (medium) offset from sphere center, y
  float dz = p[2] - this->worldBound.center.z;  // src: GUESS (medium) offset from sphere center, z
  float r = this->worldBound.radius;  // src: GUESS (medium) sphere radius
  float c = (dy * dy + dx * dx + dz * dz) - r * r;  // src: GUESS (medium) squared distance minus radius squared
  if (c <= 0.0f) return true;  // origin already inside the sphere
  float a = d[0];  // src: GUESS (low) ray direction x
  float b = d[1];  // src: GUESS (low) ray direction y
  float e = d[2];  // src: GUESS (low) ray direction z
  float t = dy * b + dx * a + dz * e;  // src: GUESS (medium) projection of offset onto direction
  if (0.0f <= t) return false;  // moving away from the sphere
  return (a * a + b * b + e * e) * c <= t * t;  // discriminant test
}

// sub_140ff06e0  name: `anonymous namespace'::CullChildMarkersFunctor::operator()  // src: LE_MAP (??RCullChildMarkersFunctor@?A0xcbaf72eb@@QAE?AW4BSVisitControl@BSVisit@@PAVNiAVObject@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Walks an object tree: sets/clears bit0 of +0xF4 for marker names, then recurses over children at +0x118.
unsigned int NiAVObject::SetEditorMarkerVisibility(unsigned char* markerSet /* src: GUESS (medium) */) {
    SKD_FN(140ff06e0);
  unsigned int result = 0;  // src: GUESS (medium)
  if (!this)
    return 0;
  char* nameStr = this->name.data;  // src: GUESS (medium)
  if (nameStr && *nameStr &&
      (BSstristr(nameStr, DAT_141803838) ||
       BSstristr(nameStr, str_LRTMarker) ||
       BSstristr(nameStr, str_AnimInteractionMarker) ||
       BSstristr(nameStr, str_FurnitureMarker))) {
    unsigned int flagBits = this->flags;  // src: GUESS (medium)
    // bit0 of flags is the editor-marker visibility bit
    if (*markerSet)
      flagBits = flagBits | 1;
    else
      flagBits = flagBits & 0xFFFFFFFEu;
    this->flags = flagBits;
  }
  NiNode* asNode = this->AsNode();  // src: GUESS (medium)
  if (!asNode)
    return 0;
  unsigned int childIndex = 0;  // src: GUESS (medium)
  unsigned int childCount = asNode->children.freeIdx;  // src: GUESS (medium)
  if (childCount) {
    long long childOffset = 0;  // src: GUESS (low)
    while (result != 1) {
      result = ((NiAVObject*)*(char**)((char*)*(char**)&asNode->children.data + childOffset))->SetEditorMarkerVisibility(markerSet);
      ++childIndex;
      childOffset += 8;
      if (childIndex >= childCount)
        break;
    }
  }
  return result;
}

// sub_141051e40  name: NiAVObject::ApplyCollisionFlagRecursive  // src: GUESS (confidence: low) (recursive walk of child array at +0x118 applying a flag to collision-object entries)
// Recursive visitor: applies sub_141048340 to the node's resolved entry, then recurses over child array at +0x118.
void NiAVObject::ApplyCollisionFlagRecursive(unsigned char flag /* src: GUESS (low) */) {
    SKD_FN(141051e40);
  if (!this) return;
  bhkNiCollisionObject* entry = this->GetBhkCollisionObject();  // src: GUESS (medium)
  unsigned int childIndex = 0;  // src: GUESS (high)
  if (entry) {
    bhkRefObject* obj = (bhkRefObject*)bhkCollisionObject_func((bhkCollisionObject*)entry);  // src: GUESS (medium)
    if (obj) {
      Struct_141051e40_refPtr* refPtr = (Struct_141051e40_refPtr*)*(unsigned long long*)&obj->referencedObject;  // src: GUESS (medium)
      int refFlags = 0;  // src: GUESS (medium)
      if (refPtr && (unsigned long long)refPtr != 0xFFFFFFFFFFFFFFE0ULL)
        refFlags = refPtr->refFlags;
      int kind = refFlags & 0x7F;  // src: GUESS (low)
      if (kind == 8 || (unsigned int)(kind - 0x20) <= 1)
        bhkWorldObject_EnableCollision((Node1402fa190*)obj, flag);
    }
  }
  NiNode* childHost = this->AsNode();  // src: GUESS (medium)
  if (childHost && childHost->children.freeIdx) {
    do {
      sub_141051e40((NiAVObject*)(*(char**)((char*)childHost->children.data + 8 * childIndex++)), flag);
    } while (childIndex < childHost->children.freeIdx);
  }
}

// sub_1410532d0  name: bhkUtilFunctions::SetLayerAndSync  // src: LE_MAP (?SetLayerAndSync@bhkUtilFunctions@@YAXPAVNiAVObject@@W4COL_LAYER@@_N@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1410532d0 -- build the {u32, u8} record on the stack and forward it to sub_141054930.
void NiAVObject::PushStateRecord(unsigned int id /* src: GUESS (low) */, unsigned char flags /* src: GUESS (low) */) {
    SKD_FN(1410532d0);
    bhkRefObject* self = (bhkRefObject*)this;
  UB rec;  // src: GUESS (medium) packed record passed by address
  rec.id = id;
  rec.flags = flags;
  ApplyCollisionFilterRecursive(self, &rec);
}

// sub_14105a360  name: NiAVObject::UpdateRigidConstraints  // src: COMMONLIB (CommonLibSSE-po3)
void NiAVObject::UpdateRigidConstraints(char flag /* src: GUESS (medium) */, unsigned char valueIfFalse /* src: GUESS (medium) */, unsigned char valueIfTrue /* src: GUESS (medium) */) {
    SKD_FN(14105a360);
  unsigned char value;  // src: GUESS (medium)
  if (flag != 0) {
    value = valueIfTrue;
    this->SetRigidBodyFlagRecursive(&value);
    return;
  }
  value = valueIfFalse;
  sub_14105c290(this, &value);
}

// sub_14105c1b0  name: NiAVObject::SetRigidBodyFlagRecursive  // src: GUESS (confidence: medium) (recurses over node children at +0x118/+0x122, applies byte to collision sub-object, called from Upda)
// sub_14105c1b0 -- recursive apply of a byte value: after sub_140eec1a0(), the node's sub-object (sub_1401900a0 +
// sub_1402fa190) receives the byte through sub_141059e80; children are walked recursively (early out on 1).
// Partial: transcribed from the decompiled control flow.
unsigned long long NiAVObject::SetRigidBodyFlagRecursive(unsigned char* value /* src: GUESS (medium) */) {
    SKD_FN(14105c1b0);
  if (this == 0) return 0;
  this->UpdateWorldLoc();
  bhkNiCollisionObject* subObj = this->GetBhkCollisionObject();  // src: GUESS (low)
  if (subObj != 0) {
    subObj = (bhkNiCollisionObject*)bhkCollisionObject_func((bhkCollisionObject*)subObj);
    if (subObj != 0) NiAVObject_CloneAndAttachConstraints(subObj, *value);
  }
  bhkNiCollisionObject* obj = (bhkNiCollisionObject*)this;  // src: GUESS (medium)
  NiNode* node = obj->AsNode();  // src: GUESS (medium)
  unsigned long long ret = 0;  // src: GUESS (medium)
  if (node != 0) {
    unsigned short childCount = node->children.freeIdx;  // src: GUESS (medium)
    if (childCount != 0) {
      unsigned int i = 0;  // src: GUESS (high)
      unsigned long long childOffset = 0;  // src: GUESS (high)
      do {
        if ((unsigned int)ret == 1) return ret;
        NiAVObject* child = (NiAVObject*)*(void**)((char*)node->children.data + childOffset);  // src: GUESS (medium)
        ret = child->SetRigidBodyFlagRecursive(value);
        childOffset += 8;
        ++i;
      } while (i < childCount);
    }
  }
  return ret;
}

// sub_14106b870  name: NiAVObject::SetCollisionFlagRecursive  // src: GUESS (confidence: medium) (sets bit 0x40 on the collision sub-object, then recurses over NiNode children with the same flag poi)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14106b870 -- recursive flag set: the sub-object at selfNode+0x40 (vt[18]) gets bit 6 (0x40) set in its +0x18 word;
// then, unless the flag dword is 2, the children are walked with the same flag pointer (early out on 1).
// Returns the last recursion result (or the flag when no children). Partial: transcribed from the decompiled
// control flow.
unsigned int NiAVObject::SetCollisionFlagRecursive(unsigned int* flagPtr /* src: GUESS (medium) */) {
    SKD_FN(14106b870);
    NiAVObject* selfNode = this;
    NiAVObject* const self = selfNode;  // src: GUESS (high) -- selfNode viewed as the NiAVObject being walked
  unsigned int result = 0;  // src: GUESS (medium) -- running recursion result
  unsigned int childResult;  // src: GUESS (medium) -- result of the child recursion
  if (selfNode == 0) return 0;
  NiCollisionObject* collision = self->collisionObject;  // src: GUESS (high) -- collision object at +0x40
  if (collision != 0) {
    Struct_1406b8be0_flagged* subObject = (Struct_1406b8be0_flagged*)collision->AsBhkNiCollisionObject();  // src: GUESS (medium) -- vt[18] result
    if (subObject != 0) subObject->flags = subObject->flags | 0x40;
  }
  result = *flagPtr;
  if (result == 2) return 0;
  NiNode* node = self->AsNode();  // src: GUESS (medium) -- vt[3] AsNode
  if (node == 0) return result;
  unsigned short childCount = node->children.freeIdx;  // src: GUESS (medium) -- child count
  if (childCount == 0) return result;
  unsigned int index = 0;  // src: GUESS (high) -- loop counter
  u64 offset = 0;  // src: GUESS (high) -- byte offset into child array
  do {
    if (result == 1) return 1;
    NiAVObject* child = (NiAVObject*)*(void**)((char*)node->children.data + offset);  // src: GUESS (medium) -- child pointer
    childResult = child->SetCollisionFlagRecursive(flagPtr);
    result = childResult;
    offset += 8;
    ++index;
  } while (index < childCount);
  return result;
}

namespace object_lighting {

const unsigned int kCulledEverywhere = 0xFF;
const unsigned int kAlwaysDraw = 1 << 11;       // src: COMMONLIB (NiAVObject::Flag)

__forceinline bool IsOfType(NiNode* node, const void* type) { return node && ((NiObject*)node)->GetRTTI() == type; }

__forceinline ScrapHeap* ThreadScrapHeap() {
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    return MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, nullptr);
}

__forceinline bool ReachesInTheOpen(BSLight* light, clib::NiBound& bound) {
    return BSLight_BoundWithinLightRadius(light, &bound, (long long)light->light, 1.0f) && !light->objectNode && !light->IsShadowLight();
}

// `place` is the room or the portal that the object is in
__forceinline bool ReachesInRoom(BSLight* light, NiAVObject* object, clib::NiBound& bound, void* place) {
    BSPortalGraphEntry* const entry = light->portalStrict ? light->cullingProcess->portalGraphEntry : nullptr;
    const bool isInView = object->flags & kAlwaysDraw || (unsigned char)light->cullingProcess->TestBaseVisibility3((float*)&bound);
    if (light->IsShadowLight() || !isInView)
        return false;
    return !entry || BSPortalGraphEntry_GetVisibilityFromMap((long long)entry, (long long*)place);
}

}  // namespace object_lighting

namespace lens_flares {

const unsigned int kMaxFlares = 16;

// Of the sun or a light; src: FO4_PDB (the names: BSLight::LensFlareLastFrame, LensFlareFrameCount, LensFlareIndex)
struct Flare {
    unsigned int& lastFrame;            // in which it was seen
    unsigned int& frameCount;           // for how many frames without a break
    unsigned int& index;                // its place among the points
};
__forceinline Flare FlareOf(BSLight* light) {
    unsigned int* const members = (unsigned int*)&light->lensFlareFrames;
    return {members[0], members[1], light->lensFlareIndex};
}
__forceinline Flare Sun() {
    unsigned int* const members = (unsigned int*)g_BSShaderAccumulator_SelectActiveLights_count_2;
    return {members[1], members[0], g_BSShaderAccumulator_SelectActiveLights_index};
}

struct ScreenPoint {
    float x;
    float y;
    float depth;                        // the sun is as far away as can be
    float w;
};
__forceinline ScreenPoint* PointsOnScreen() { return (ScreenPoint*)g_BSShaderAccumulator_SelectActiveLights_pScreenPoint; }

struct NewFlare {
    ScreenPoint point;
    BSLight* light;                     // null: the sun
    __forceinline NewFlare() : point() {}
    __forceinline void Start(BSLight* itsLight, const Flare& flare, const ScreenPoint& itsPoint) {
        flare.frameCount = 1;
        point = itsPoint;
        light = itsLight;
    }
};

// Was seen in the last frame, too: stays in its place.
__forceinline bool Continues(const Flare& flare, unsigned int frame) { return frame == flare.lastFrame + 1; }
__forceinline void Keep(const Flare& flare, const ScreenPoint& point, bool* isTaken) {
    ++flare.frameCount;
    isTaken[flare.index] = true;
    PointsOnScreen()[flare.index] = point;
}

struct LightPointer {
    BSLight* p;
    __forceinline explicit LightPointer(BSLight* light) : p(light) {
        if (p)
            _InterlockedIncrement(RefCount());
    }
    __forceinline ~LightPointer() {
        if (_InterlockedExchangeAdd(RefCount(), -1) == 1)
            ((NiRefObject*)p)->DeleteThis();
    }
    __forceinline volatile long* RefCount() const { return (volatile long*)((Struct_1401900a0_RefCount_p*)p)->unk08; }
};

__forceinline float Length(const clib::NiPoint3& v) { return _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss((v.x * v.x + v.y * v.y) + v.z * v.z))); }
__forceinline clib::NiPoint3 Unit(const clib::NiPoint3& v, float length) {
    if (!(length > 0.000001f))
        return {0.0f, 0.0f, 0.0f};
    const float scale = 1.0f / length;
    return {scale * v.x, scale * v.y, scale * v.z};
}
__forceinline float Dot(const clib::NiPoint3& a, const clib::NiPoint3& b) { return (a.x * b.x + a.y * b.y) + a.z * b.z; }

__forceinline clib::NiPoint3 PlaceOf(const NiCamera* camera) { return *(const clib::NiPoint3*)&camera->world.translate; }
__forceinline clib::NiPoint3 Ahead(const NiCamera* camera) {
    const float (*const rotation)[3] = (const float (*)[3])&camera->world.rotate;
    return {rotation[0][0], rotation[1][0], rotation[2][0]};
}

__forceinline bool ProjectToScreen(const NiCamera* camera, clib::NiPoint3 place, ScreenPoint& point) {
    const float kTolerance = 0.00001f;
    point = {0.0f, 0.0f, 0.0f, 1.0f};
    return (NiCamera_WorldPtToScreenPtNoClip((long long)camera, &place.x, &point.x, &point.y, &point.depth, kTolerance) & 0xFF) != 0;
}

__forceinline bool SeesSun(const NiCamera* camera, ScreenPoint& point) {
    clib::NiPoint3 toSun = {g_Sun_Update_float_3, g_Sun_Update_float_4, g_Sun_Update_float_5};
    const clib::NiPoint3 place = PlaceOf(camera);
    if (!(g_Sun_Update_float_7 > 0.0f))        // how bright it is
        return false;
    if (!ProjectToScreen(camera, {toSun.x + place.x, toSun.y + place.y, toSun.z + place.z}, point))
        return false;
    clib::NiPoint3 ahead = Ahead(camera);
    NiPoint3_Unitize(&ahead.x);
    NiPoint3_Unitize(&toSun.x);
    if (!(Dot(toSun, ahead) > 0.0f))
        return false;
    point.y = 1.0f - point.y;
    point.depth = 1.0f;
    return true;
}

__forceinline bool SeesLight(const NiCamera* camera, const BSLight* light, ScreenPoint& point) {
    const float fadeRadiusScale = *(const float*)light->lensFlareData;          // BSLensFlareRenderData::fadeDistRadiusScale
    const clib::NiPoint3 place = *(const clib::NiPoint3*)&light->light->world.translate;
    if (!ProjectToScreen(camera, place, point))
        return false;
    const clib::NiPoint3 ahead = Ahead(camera), from = PlaceOf(camera);
    const clib::NiPoint3 toLight = {place.x - from.x, place.y - from.y, place.z - from.z};
    const float distance = Length(toLight);
    const float beyond = _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(distance - light->light->radius.x * fadeRadiusScale), _mm_setzero_ps()));
    if (!(Dot(Unit(ahead, Length(ahead)), Unit(toLight, distance)) > 0.0f) || !(beyond / fLensFlareFalloffRange_ImageSpace < 1.0f))
        return false;
    point.y = 1.0f - point.y;
    return true;
}

}  // namespace lens_flares

// sub_14152eeb0  name: BSShaderAccumulator::SelectActiveLights  // src: GUESS (confidence: low) (ranks a primary light plus global light array entries by view, facing, and fade range into per-pass )
// Finds the lights whose lens flares this camera has to draw: at most the sun and those ahead of it that are not too far away. Each keeps its place in the
// list of the screen points from frame to frame, because what the graphics card has measured of it is stored by that place.
// `this` is a camera. locals: src: GUESS (confidence: high) (named from their use)
void NiAVObject::SelectActiveLights() {
    SKD_FN(14152eeb0);
    using namespace lens_flares;
    const NiCamera* const camera = (const NiCamera*)this;
    const unsigned int frame = g_BSGraphics_Renderer_End_count;
    bool isTaken[kMaxFlares] = {};
    NewFlare newFlares[kMaxFlares];
    unsigned int numNew = 0;
    g_BSShaderAccumulator_SelectActiveLights_count = 0;

    ScreenPoint point;
    if (g_pArrayObj && SeesSun(camera, point)) {
        if (Continues(Sun(), frame)) Keep(Sun(), point, isTaken);
        else newFlares[numNew++].Start(nullptr, Sun(), point);
        Sun().lastFrame = frame;
        ++g_BSShaderAccumulator_SelectActiveLights_count;
    }
    for (unsigned int i = 0; numNew < kMaxFlares - 1 && i < g_BSGraphics_ProcessImageSpaceShaderQueue_BSTArrayBase; ++i) {
        const LightPointer light(g_pBSLight[i]);
        if (!SeesLight(camera, light.p, point)) continue;
        const Flare flare = FlareOf(light.p);
        if (Continues(flare, frame)) Keep(flare, point, isTaken);
        else newFlares[numNew++].Start(light.p, flare, point);
        flare.lastFrame = frame;
        if (++g_BSShaderAccumulator_SelectActiveLights_count > kMaxFlares) break;
    }

    unsigned int place = 0;
    for (unsigned int i = 0; i < numNew; ++i) {
        const Flare flare = newFlares[i].light ? FlareOf(newFlares[i].light) : Sun();
        while (place < kMaxFlares - 1 && isTaken[place]) ++place;
        if (place < kMaxFlares - 1) {
            flare.index = place;
            PointsOnScreen()[place++] = newFlares[i].point;
        } else {
            flare.frameCount = 1;
            flare.lastFrame = frame - 10;  // no place left: it starts anew the next time
        }
    }
}

// sub_141533ef0  name: BSMultiIndexTriShapeUtils::ProcessMultiIndexProjection  // src: FO4_PDB (?ProcessMultiIndexProjection@BSMultiIndexTriShapeUtils@@YAXPEAVNiNode@@AEBVNiPoint3@@AEBVNiTransform@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.9, 8.0 above the next one)
// sub_141533ef0 -- builds a 0x48-byte request record {negated vec3 *v, a verbatim 0x34-byte copy of *m, this}
// on the stack and forwards it to sub_141534830(this, &rec).  Beforehand it calls this->vfunc[0x188/8](this, &out)
// with a zero-initialised vec3 out-buffer (the result is not consumed here).  The callee's return value is passed
// through unchanged.
unsigned long long NiAVObject::Clone3DWithInverseOffset(const float* v /* src: GUESS (high) */, void* m__p) {
    SKD_FN(141533ef0);
    BSFadeNode* self /* src: GUESS (high) */ = (BSFadeNode*)this;
    const Blob34* m /* src: GUESS (high) */ = (const Blob34*)m__p;
 float z = -v[2];  // src: GUESS (medium) negated components
 float y = -v[1];  // src: GUESS (medium) negated components
 float x = -v[0];  // src: GUESS (medium) negated components
 float out[3];  // src: GUESS (medium) zero-initialised out-buffer for vfunc call
 out[0] = 0.0f;
 *(int*)&out[1] = 0;
 Rec33ef0 rec;  // src: GUESS (medium) request record forwarded to sub_141534830
 self->UpdateTransformAndBounds((NiUpdateData*)out);
 rec.v[0] = x;
 rec.v[1] = y;
 rec.v[2] = z;
 rec.m = *m;
 rec.self = self;
 return NiAVObject_TraverseGeometry(self, &rec);
}

// sub_14153ae40  name: NiAVObject::AccumulateOffsetScale  // src: GUESS (confidence: medium) (adds offset to node+0xa0 and scale to node+0xd4, then recurses over children array at +0x118)
// sub_14153ae40: accumulate offset/scale vectors into node, propagate recursively to children.
void NiAVObject::AccumulateOffsetScale(float* offset /* src: GUESS (medium) */, float* scale /* src: GUESS (medium) */) {
    SKD_FN(14153ae40);
    if (!this) return;
    NiAVObject* node = this;  // src: GUESS (high)
    node->world.translate.x = offset[0] + node->world.translate.x;
    node->world.translate.y = node->world.translate.y + offset[1];
    node->world.translate.z = node->world.translate.z + offset[2];
    node->previousWorld.translate.x = node->previousWorld.translate.x + scale[0];
    node->previousWorld.translate.y = node->previousWorld.translate.y + scale[1];
    node->previousWorld.translate.z = node->previousWorld.translate.z + scale[2];
    NiNode* child = this->AsNode();  // src: GUESS (low)
    if (child) {
        NiNode* childBase = child;  // src: GUESS (medium)
        this->flags |= 0x800u;
        *(unsigned int*)&node->worldBound.radius = 0x3f800000u;
        unsigned int childIndex = 0;  // src: GUESS (medium) (loop index over child array)
        if (childBase->children.freeIdx) {
            do {
                ((NiAVObject*)((void**)childBase->children.data)[(size_t)childIndex])->AccumulateOffsetScale(offset, scale);
                childIndex = childIndex + 1;
            } while (childIndex < childBase->children.freeIdx);
        }
    } else if (this->AsGeometry()) {
        this->flags |= 0x800u;
        *(unsigned int*)&node->worldBound.radius = 0x3f800000u;
    }
}

// sub_140ee0930  name: NiAVObject::Update  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140ee0930 -- virtual wrapper: this->vt[0x160/8](this, arg, 0); then if (child = this[6])
// tail-calls child->vt[0x1e8/8](child).
void NiAVObject::Update(NiUpdateData* data /* src: GUESS (medium) */) {
    SKD_FN(140ee0930);
    // slot 0x160/8 = 0x2C: UpdateDownwardPass(data, 0)
    this->UpdateDownwardPass(data, 0);
    NiNode* child = this->parent;  // src: GUESS (high)
    // NiNode vtable not shown in headers; slot 0x1e8 is raw
    if (child)
        child->UpdateUpwardPass();
}

// sub_140ee0970  name: NiAVObject::UpdateSelected  // src: FO4_PDB (order: between 140ee0930 and 140ee09b0; position, no other candidate close, 2 direct neighbours paired; FO4 size 79, here 51)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140ee0970 -- call virtual vtbl+0x168(self, passData, 0), then if member at +0x30 exists tail-call its virtual vtbl+0x1e8.
void NiAVObject::UpdateSelected(void* a2__p) {
    SKD_FN(140ee0970);
    NiAVObject* self = this;
    Opaque_140ee0970_a2* passData = (Opaque_140ee0970_a2*)a2__p;
  ((NiAVObject*)self)->UpdateSelectedDownwardPass(passData, 0);
  BSFadeNode* o = (BSFadeNode*)self->parent;  // src: GUESS (confidence: medium) (read off the code: vcall BSFadeNode)
  if (o) o->UpdateUpwardPass();
}

// sub_140ee0a00  name: NiAVObject::PerformOp  // src: COMMONLIB (vtable slot 0x26: virtual void PerformOp(PerformOpFunc& a_func))
// sub_140ee0a00 -- double-dispatch thunk: other->vtbl[1](other, self).
void NiAVObject::PerformOp_140ee0a00(void* other) {
    SKD_FN(140ee0a00);
  (*(void (**)(void*, void*))(*(char***)other + 1))(other, this);
}

// sub_140ee0b30  name: NiAVObject::UpdateDownwardPass  // src: COMMONLIB (vtable slot 0x2c: virtual void UpdateDownwardPass(NiUpdateData& a_data, std::uint32_t a_arg2))
// sub_140ee0b30 -- scene-graph node: propagate an update context. If bit0 of ctx+4 is set, call vfunc 0x138 on every child
// (list at +0x18, next at +0x40); then vfunc 0x180(self, ctx) and tail-call vfunc 0x178(self).
void* NiAVObject::UpdateDownwardPass_140ee0b30(NiUpdateData* ctx /* src: GUESS (medium) */) {
    SKD_FN(140ee0b30);
    if (*(unsigned char*)&ctx->flags & 1) {
        // walk the child list (+0x18 head, +0x40 next); each child gets vfunc 0x138
        for (NiTimeController* c /* src: GUESS (medium) */ = this->controllers; c; c = c->next)
            c->Update((void*)ctx);
    }
    this->UpdateWorldData(ctx);
    // tail call: vfunc 0x178 returns a value, so it stays a cast
    return ((void * (*)(void *))(*(const NiAVObject_vtbl**)this)->UpdateWorldBound)(this);
}

// sub_140ee0ed0  name: NiAVObject::PostAttachUpdate  // src: COMMONLIB (vtable slot 0x33)
void NiAVObject::PostAttachUpdate() {
    SKD_FN(140ee0ed0);
    this->parent->UpdateUpwardPass();
}

// sub_140ee0ef0  name: NiAVObject::AttachParent  // src: FO4_PDB (order: between 140ee0ed0 and 140ee0f30; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 67, here 52)
// sub_140ee0ef0 -- replace the owner pointer at +0x30: if one is set, notify it first through its
// vtable slot 0x1c0 (passing this), then store the new owner.
void NiAVObject::AttachParent(NiNode* newOwner /* src: GUESS (medium) */) {
    SKD_FN(140ee0ef0);
    NiNode* cur = this->parent;  // src: GUESS (medium)
    if (cur)
        // slot 0x1c0 lies past NiAVObject_vtbl, so the call stays a raw slot lookup
        cur->DetachChild2(this);
    this->parent = newOwner;
}

// sub_140ee0f30  name: NiAVObject::Cull  // src: FO4_PDB (NiAVObject::Cull, Diaphora partial match (Local affinity, ratio 0.703), agrees with candidate rank 1)
// sub_140ee0f30 -- visitor dispatch: skip nodes with flag bit0 set at +0xF4; otherwise tail-call visitor vfunc 0xB0.
// bucketIndex comes in r8; callers pass -1 ("cull now, don't queue"), which the BSCullingProcess chain uses as the bucket index.
void NiAVObject::Cull(BSCullingProcess* visitor /* src: GUESS (medium) */, unsigned int bucketIndex /* src: GUESS (medium) (r8 bucket index, -1 = cull now) */) {
    SKD_FN(140ee0f30);
    if (!(*(unsigned char*)&this->flags & 1))
        visitor->Process1(this, bucketIndex);
}

// sub_140ee1080  name: NiAVObject::ShouldMandatoryUpdate  // src: LE_MAP (?ShouldMandatoryUpdate@NiAVObject@@QAE_NXZ, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// sub_140ee1080: walk the parent chain from +0x18 (next at +0x40) until a node has bit0 of byte +0x11 set.
char NiAVObject::ShouldMandatoryUpdate() {
    SKD_FN(140ee1080);
    NiObjectNET* self = (NiObjectNET*)this;
    NiTimeController* node = self->controllers;  // src: GUESS (low)
    unsigned char flagged = 0; // src: GUESS (medium) (accumulates bit0 of byte +0x11 across the walk)
    while (node) {
        if (flagged)
            break;
        flagged = *((unsigned char*)((Struct_140ee1080_node*)node)->flags) & 1;
        node = node->next;
    }
    return flagged;
}

// sub_140ee11e0  name: NiAVObject::HasTransformController  // src: FO4_PDB (NiAVObject::HasTransformController, loose hash (mnemonics + operand kinds), unique on both sides)
// sub_140ee11e0 -- walk the chain starting at +0x18 (next link at +0x40) and return true as soon as one
// node's vtable slot 0x148 predicate answers true.
bool NiAVObject::HasTransformController() {
    SKD_FN(140ee11e0);
    NiObjectNET* self = (NiObjectNET*)this;
    NiTimeController* controller = self->controllers;  // src: GUESS (medium) chain node at +0x18
    while (controller) {
        if (((bool (*)(NiTimeController *))(*(const NiTimeController_vtbl**)controller)->IsTransformController)(controller))  // class: GUESS (confidence: medium) (read, not recorded)
            return true;
        controller = controller->next;  // next link
    }
    return false;
}

// sub_140ee0810  name: NiAVObject::IsEqual  // src: COMMONLIB (vtable slot 0x1c: bool IsEqual(NiObject* a_object) override)
// sub_140ee0810 -- equality test: base compare sub_140eea9a0((NiObjectNET*)self, (NiObject*)other), flag bit 0 of +0xf4 must match,
// the sub-objects at +0x48 must compare equal (sub_140ef5bc0 returns nonzero for "different"), and the
// children at +0x40 must either both exist and compare equal through vtbl[0x e0](a, b), or be the same pointer.
// static
bool NiAVObject::IsEqual(NiAVObject* self, NiObject* object) {
    SKD_FN(140ee0810);
  // flags byte at +0xf4 is read as a raw byte here, so it is left as offset access
  if (!self->NiObjectNET::IsEqual(object) || ((*(unsigned char*)&((NiAVObject*)object)->flags ^ *(unsigned char*)&self->flags) & 1) ||
      NiTransform_IsDifferent(&self->local, &((NiAVObject*)object)->local))
    return false;
  NiCollisionObject* ownCollision = self->collisionObject;  // src: GUESS (medium)
  NiCollisionObject* otherCollision = ((NiAVObject*)object)->collisionObject;  // src: GUESS (medium)
  if (ownCollision && otherCollision) {
    // vtbl slot 0x1c (IsEqual) is called through a char-typed cast to match the bool-as-char return used here
    if (!ownCollision->IsEqual(otherCollision)) return false;
  } else if (((char*)ownCollision) != (char*)otherCollision) {
    return false;
  }
  return true;
}
