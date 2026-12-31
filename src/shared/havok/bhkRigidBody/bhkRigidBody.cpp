// bhkRigidBody: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkRigidBody.h
#include "havok_rigid_body_cinfo.h"
#include "types/hkpShapeContainer.h"
#include "types/hkError.h"
#include "types/hkMemoryAllocator.h"
#include "types/hkpWorldObject.h"
#include "types/hkpEntity.h"
#include "types/hkpCollidable.h"
#include "types/bhkNiCollisionObject.h"
#include "types/hkpMotion.h"
#include "types/NiRefObject.h"
#include "types/HavokCollidableRecord.h"
#include "types/hkReferencedObject.h"
#include "types/TESWaterSystem.h"
#include "types/bhkWorldObject.h"
#include "types/bhkRigidBody.h"
#include <windows.h>
#include "types/TES.h"
#include <intrin.h>
#include <math.h>
#include "types/NiBinaryStream.h"
#include "types/bhkEntity.h"
#include "types/NiStream.h"
#include <string.h>
#include <stdint.h>
#include "types/bhkConstraint.h"
#include "types/NiObject.h"
#include "types/BSStream.h"
#include "types/bhkSerializable.h"
#include "types/bhkRefObject.h"
#include "types/bhkWorld.h"
#include <xmmintrin.h>
#include "types/ahkpWorld.h"
#include "types/HavokError.h"
#include "skd_ints.h"
#include "types/hkpRigidBody.h"
#include "types/MemoryManager.h"
#include "ni_ref_inc_dec.h"

namespace {
// Struct_1402f7c40_ownerFlags_flagsBase: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1402f7c40_ownerFlags_flagsBase {
    unsigned char _pad_0[0x2C];
    unsigned int unk2C;  // 2C
};
static_assert(sizeof(Struct_1402f7c40_ownerFlags_flagsBase) == 0x30, "Struct_1402f7c40_ownerFlags_flagsBase layout");
}

namespace {
// Struct_1402f7c40_warnOld_B: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_1402f7c40_warnOld_B {
    unsigned char _pad_0[0x108];
    char* message;                       // 108  src: GUESS (low)
    unsigned int unk110;                // 110
};
static_assert(sizeof(Struct_1402f7c40_warnOld_B) == 0x118, "Struct_1402f7c40_warnOld_B layout");
}

namespace {
// Struct_140524c10_owner_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140524c10_owner_2 {
    unsigned char _pad_0[0x150];
    unsigned char unk150[0xE0];         // 150  src: SHAPE (embedded object: address only)
    unsigned char unk230[0x8];          // 230  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140524c10_owner_2) == 0x238, "Struct_140524c10_owner_2 layout");
}

namespace {
// Struct_141056a60_refObj_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141056a60_refObj_2 {
    unsigned char _pad_0[0x150];
    unsigned char motion[0x8];  // 150  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141056a60_refObj_2) == 0x158, "Struct_141056a60_refObj_2 layout");
}

namespace {
// Struct_1410568d0_ref: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410568d0_ref {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x130];         // 20  src: SHAPE (embedded object: address only)
    unsigned char motion[0x8];          // 150  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1410568d0_ref) == 0x158, "Struct_1410568d0_ref layout");
}

namespace {
// Struct_141058280_dstParent: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141058280_dstParent {
    unsigned char _pad_0[0x20];
    unsigned char collidable[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141058280_dstParent) == 0x28, "Struct_141058280_dstParent layout");
}

namespace {
// Struct_141058280_srcParent: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141058280_srcParent {
    unsigned char _pad_0[0x20];
    unsigned char collidable[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141058280_srcParent) == 0x28, "Struct_141058280_srcParent layout");
}

namespace {
// Struct_141058b40_referenced: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141058b40_referenced {
    unsigned char _pad_0[0x170];
    float rowX;  // 170  src: GUESS (low)
    unsigned char _pad_174[0xC];
    float rowY;  // 180  src: GUESS (low)
    unsigned char _pad_184[0xC];
    float rowZ;  // 190  src: GUESS (low)
    unsigned char _pad_194[0xC];
    float translation;  // 1A0  src: GUESS (medium)
};
static_assert(sizeof(Struct_141058b40_referenced) == 0x1A4, "Struct_141058b40_referenced layout");
}

namespace {
// Struct_141058f10_refObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141058f10_refObj {
    unsigned char _pad_0[0x150];
    unsigned char motion[0x8];  // 150  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141058f10_refObj) == 0x158, "Struct_141058f10_refObj layout");
}

namespace {
// Struct_141058fb0_referencedObject: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141058fb0_referencedObject {
    unsigned char _pad_0[0x150];
    unsigned char motion[0x8];  // 150  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141058fb0_referencedObject) == 0x158, "Struct_141058fb0_referencedObject layout");
}

namespace {
}

namespace {
// Struct_14105c530_subobj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14105c530_subobj {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14105c530_subobj) == 0x18, "Struct_14105c530_subobj layout");
}

namespace {
// Struct_140524c10_owner: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140524c10_owner {
    unsigned char _pad_0[0x2C];
    unsigned int unk2C;  // 2C
};
static_assert(sizeof(Struct_140524c10_owner) == 0x30, "Struct_140524c10_owner layout");
}

namespace {
// Struct_1410568d0_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410568d0_this {
    unsigned char _pad_0[0x22];
    short unk22;  // 22
};
static_assert(sizeof(Struct_1410568d0_this) == 0x24, "Struct_1410568d0_this layout");
}

namespace {
// Struct_141056a60_refObj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141056a60_refObj {
    unsigned char _pad_0[0x20];
    char* shape;  // 20  src: GUESS (low)
    unsigned char _pad_28[0x138];
    unsigned char state;  // 160  src: GUESS (low)
    unsigned char _pad_161[0x7];
};
static_assert(sizeof(Struct_141056a60_refObj) == 0x168, "Struct_141056a60_refObj layout");
}

namespace {
// Struct_141058280_state: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141058280_state {
    unsigned char _pad_0[0x68];
    float scale;  // 68  src: GUESS (medium)
};
static_assert(sizeof(Struct_141058280_state) == 0x6C, "Struct_141058280_state layout");
}

namespace {
// Struct_141058280_dstNode: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141058280_dstNode {
    unsigned char _pad_0[0x20];
    unsigned short flags;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_141058280_dstNode) == 0x22, "Struct_141058280_dstNode layout");
}

namespace {
// Struct_1410583d0_body: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410583d0_body {
    unsigned char _pad_0[0x10];
    long long world;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x148];
    unsigned char state;  // 160  src: GUESS (low)
    unsigned char _pad_161[0x7];
};
static_assert(sizeof(Struct_1410583d0_body) == 0x168, "Struct_1410583d0_body layout");
}

namespace {
// Struct_141058610_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141058610_this {
    unsigned char _pad_0[0x22];
    unsigned short unk22;  // 22
};
static_assert(sizeof(Struct_141058610_this) == 0x24, "Struct_141058610_this layout");
}

namespace {
// Struct_141058b40_outTransform: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141058b40_outTransform {
    unsigned char _pad_0[0x10];
    unsigned char rowY[0x4];  // +10  src: GUESS (low)
    unsigned int rotYy;  // 14  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    unsigned char rowZ[0x8];  // +20  src: GUESS (low)
    unsigned int rotZz;  // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x4];
    unsigned char translation[0x8];  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_141058b40_outTransform) == 0x38, "Struct_141058b40_outTransform layout");
}

namespace {
// Struct_141056a60_shape: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141056a60_shape {
    unsigned char _pad_0[0x18];
    int shapeType;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
    unsigned char shapeContainer[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141056a60_shape) == 0x28, "Struct_141056a60_shape layout");
}

// Opaque_1410589b0_vfn: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1410589b0_vfn;

namespace {
// Struct_141058590_target: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141058590_target {
    unsigned char _pad_0[0x38];
    void* world;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_141058590_target) == 0x40, "Struct_141058590_target layout");
}

namespace {
// Struct_1410589b0_helper: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410589b0_helper {
    unsigned char _pad_0[0x430];
    void* vfn;  // 430  src: GUESS (low)
};
static_assert(sizeof(Struct_1410589b0_helper) == 0x438, "Struct_1410589b0_helper layout");
}

namespace {
}

namespace {
// Struct_1410583d0_rec: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410583d0_rec {
    unsigned char _pad_0[0x28];
    float unk28;                        // 28
    float unk2C;                        // 2C
    unsigned char _pad_30[0x8];
    void* world;  // 38  src: GUESS (low)
};
static_assert(sizeof(Struct_1410583d0_rec) == 0x40, "Struct_1410583d0_rec layout");
}
extern "C" char DAT_141827120[];
extern "C" char DAT_141828198[];
extern "C" int DAT_143337880;
extern "C" int DAT_143337670;
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
namespace {
struct MemberRef {
    char* p;
    ~MemberRef() {}
};
}
extern "C" void bhkRigidBody_dtor(bhkRigidBody*);  // 141056cf0
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" void BGSWaterCollisionManager_PlaySplashEffects_249c0(float size, float* pos);  // 1405249c0
extern "C" void TaskQueueInterface_QueueAddRipple(void* self, float f, float* v);  // 140668d10
extern "C" bool TaskQueueInterface_ShouldUseTaskQueue();  // 1406e49e0
#include "types/_nested.h"
#include "global_names.h"  // global names
#include "array_element.h"
extern "C" void TaskQueueInterface_QueueWaterSplashEffects(void* self, float f, float* v);  // 140668cc0
extern "C" float bhkRigidBody_GetInverseMass(hkpMotion* self);  // 140b4f4b0
extern "C" float DAT_143204008;
extern "C" float DAT_1417f423c;
extern "C" float DAT_141b5bdc4;
extern "C" float DAT_1420a94b8;
extern "C" float DAT_1420a94d0;
extern "C" float DAT_141b5bdd0;
extern "C" float DAT_1420a94a0;
extern "C" char DAT_1419ba670[];
extern "C" TES* DAT_1432303b8;
extern "C" void* DAT_143242650;
extern "C" TESWaterSystem* DAT_1421a05e8;
extern "C" void bhkRigidBody_EndianSwap(char* a1);  // 141056660
extern "C" unsigned NiStream_ReadMultipleLinkIDs(NiStream* self);  // 140ee51a0
extern "C" void* bhkRigidBody_ApplyScale(void* self, float f);  // 1410565d0
extern "C" void* hkpRigidBody_getStoredDynamicMotion(void* p);  // 140b4d460
extern "C" float DAT_141b5bf14;
extern "C" float DAT_141b5bde4;
struct NiStream_141056a60;
extern "C" void* NiStream_GetObjectFromLinkID(NiStream* s);  // 140ee5390
extern "C" unsigned NiStream_GetNumberOfLinkIDs(NiStream* self);  // 140ee53f0
extern "C" void hkpRigidBody_setMass(char* a);  // 140b4cdd0
extern "C" bool bhkWorldObject_RegisterStreamables(bhkWorldObject* self, NiStream* stream);  // 141047920
extern "C" __declspec(thread) unsigned tls_memContext;
extern "C" void BSTArray_dtor_f7e70(void* self);  // 1402f7e70
extern "C" void BSTArrayHeapAllocator_Deallocate(clib::BSTArray<void>* arrayHolder);  // 140ce0ed0
extern "C" void* bhkEntity_dtor_82fd0(bhkEntity* a1);  // 141082fd0
extern "C" void bhkEntity_Kill(bhkEntity* a1);  // 1410830c0
struct TagScope33 {
    unsigned old;
    TagScope33() {
        old = tls_memContext;
        tls_memContext = 0x33;
    }
    ~TagScope33() { tls_memContext = old; }
};
struct RefObj {
    void** vtbl;
    int refs;
};
extern "C" char DAT_1419ba510[];
extern "C" char DAT_141a7e3a0[];
extern "C" char DAT_141a7e3b0[];
extern "C" char DAT_141a7e3c0[];
extern "C" char DAT_1417e2820[];
extern "C" char DAT_141b58020[];
extern "C" char DAT_14325a898[];
extern "C" char DAT_1420bce08[];
extern "C" int BSString_Format_c9390(char* self0, const char* fmt, ...);  // 1401c9390
extern "C" void sub_14105b160(bhkRigidBodyCinfo* cinfo, BSStream* reader);
extern "C" unsigned int bhkRigidBody_ReadCInfo(havok::OldRigidBodyCinfo* cinfo, char* reader);  // 14105a9b0
typedef int (*StreamRead)(void* s, void* dst, int n, void* p4, int p5);
typedef void (*LogFn)(void* self, int a, unsigned id, const char* msg, const char* file, int line);
namespace {

__forceinline unsigned char convEnum(signed char b) {
    unsigned e = b;
    if (e >= 5)
        e -= 2;
    else if (e >= 3)
        --e;
    return e;
}

// Havok keeps an enumeration in one byte.
__forceinline int GetEnum(int8_t storage) { return storage; }
__forceinline void SetEnum(int8_t& storage, int value) { storage = (int8_t)value; }

__forceinline void copy16(char* d, const char* s) { memcpy(d, s, 16); }

// From the position to the middle of the mass: these 0x80 bytes are the same in all versions.
template <class Read>
__forceinline void copyMotion(bhkRigidBodyCinfo* cinfo, const Read* read) {
    char* d = (char*)&cinfo->hk.position;
    const char* s = (const char*)&read->position;
    for (int i = 0; i < 8; ++i)
        copy16(d + i * 16, s + i * 16);
}

// In files before version 0x3B.
struct alignas(16) VeryOldRigidBodyCinfo : hkEntityCinfo {
    alignas(16) uint32_t collisionFilterInfo;    // 30  // src: HAVOK_SDK (hkpRigidBodyCinfo)
    hkpShape* shape;                             // 38  // src: HAVOK_SDK (hkpRigidBodyCinfo)
    union {
        struct {  // before version 0x23: no localFrame
            int8_t collisionResponse;            // 40  // src: HAVOK_SDK (hkpRigidBodyCinfo)
            uint16_t contactPointCallbackDelay;  // 42  // src: HAVOK_SDK (hkpRigidBodyCinfo)
        } first;
        struct {
            hkLocalFrame* localFrame;            // 40  // src: HAVOK_SDK (hkpRigidBodyCinfo)
            int8_t collisionResponse;            // 48  // src: HAVOK_SDK (hkpRigidBodyCinfo)
            uint16_t contactPointCallbackDelay;  // 4A  // src: HAVOK_SDK (hkpRigidBodyCinfo)
        };
    };
    clib::hkVector4f position;                   // 50  // src: HAVOK_SDK (hkpRigidBodyCinfo)
    clib::hkQuaternionf rotation;                // 60  // src: HAVOK_SDK (hkpRigidBodyCinfo)
    clib::hkVector4f linearVelocity;             // 70  // src: HAVOK_SDK (hkpRigidBodyCinfo)
    clib::hkVector4f angularVelocity;            // 80  // src: HAVOK_SDK (hkpRigidBodyCinfo)
    clib::hkMatrix3f inertiaTensor;              // 90  // src: HAVOK_SDK (hkpRigidBodyCinfo)
    clib::hkVector4f centerOfMass;               // C0  // src: HAVOK_SDK (hkpRigidBodyCinfo)
    float mass;                                  // D0  // src: HAVOK_SDK (hkpRigidBodyCinfo)
    float linearDamping;                         // D4  // src: HAVOK_SDK (hkpRigidBodyCinfo)
    float angularDamping;                        // D8  // src: HAVOK_SDK (hkpRigidBodyCinfo)
    float friction;                              // DC  // src: HAVOK_SDK (hkpRigidBodyCinfo)
    float restitution;                           // E0  // src: HAVOK_SDK (hkpRigidBodyCinfo)
    float maxLinearVelocity;                     // E4  // src: HAVOK_SDK (hkpRigidBodyCinfo)
    float maxAngularVelocity;                    // E8  // src: HAVOK_SDK (hkpRigidBodyCinfo)
    float allowedPenetrationDepth;               // EC  // src: HAVOK_SDK (hkpRigidBodyCinfo)
    int8_t motionType;                           // F0  // src: HAVOK_SDK (hkpRigidBodyCinfo)
    int8_t deactivatorType;                      // F1  // src: GUESS (confidence: medium) (2: the body may be deactivated)
    int8_t solverDeactivation;                   // F2  // src: HAVOK_SDK (hkpRigidBodyCinfo)
    int8_t qualityType;                          // F3  // src: HAVOK_SDK (hkpRigidBodyCinfo)
};
static_assert(offsetof(VeryOldRigidBodyCinfo, position) == 0x50 && offsetof(VeryOldRigidBodyCinfo, qualityType) == 0xF3, "VeryOldRigidBodyCinfo layout");

// What the versions from 0x3B on have in common.
__forceinline void initDefaults(hkpRigidBodyCinfo* cinfo) {
    const __m128 zero = _mm_setzero_ps();
    _mm_store_ps(&cinfo->position.x, zero);
    _mm_store_ps(&cinfo->rotation.x, _mm_setr_ps(0.0f, 0.0f, 0.0f, 1.0f));
    _mm_store_ps(&cinfo->linearVelocity.x, zero);
    _mm_store_ps(&cinfo->angularVelocity.x, zero);
    _mm_store_ps(&cinfo->inertiaTensor.col0.x, zero);
    _mm_store_ps(&cinfo->inertiaTensor.col1.x, zero);
    _mm_store_ps(&cinfo->inertiaTensor.col2.x, zero);
    cinfo->inertiaTensor.col0.x = 1.0f;
    cinfo->inertiaTensor.col1.y = 1.0f;
    cinfo->inertiaTensor.col2.z = 1.0f;
    _mm_store_ps(&cinfo->centerOfMass.x, zero);
    cinfo->mass = 1.0f;
    cinfo->linearDamping = 0.0f;
    cinfo->angularDamping = 0.05f;
    cinfo->timeFactor = 1.0f;  // before version 0x4D gravityFactor
}
__forceinline void initHead(hkpRigidBodyCinfo* cinfo) {
    cinfo->collisionResponse = 1;
    cinfo->contactPointCallbackDelay = 0xffff;
    cinfo->collisionFilterInfo = 0;
    cinfo->shape = nullptr;
    cinfo->localFrame = nullptr;
}

// A description of one of the versions, as it is in the file.
template <class Cinfo>
struct ReadCinfo : Cinfo {
    __forceinline ReadCinfo() {
        this->properties.data = nullptr;
        this->properties.size = 0;
        this->properties.capacityAndFlags = 0x80000000;
        this->hkEntityCinfo::collisionFilterInfo = 0;
        this->hkEntityCinfo::shape = nullptr;
        this->broadPhaseType = 1;
        this->hkEntityCinfo::collisionResponse = 1;
        this->hkEntityCinfo::contactPointCallbackDelay = 0xffff;
    }
    __forceinline ~ReadCinfo() {
        this->properties.size = 0;
        int cap = this->properties.capacityAndFlags;
        if (cap >= 0)
            ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(this->properties.data, (cap & 0x3fffffff) * sizeof(void*));
    }
};

__forceinline void readRaw(char* a2, char* B) {
    NiBinaryStream* s = (NiBinaryStream*)((BSStream*)a2)->iStr;
    s->_absoluteCurrentPos += (*(StreamRead*)&s->_readFn)(s, B, 0x100, 0, 0);
}

__forceinline void warnOld(char* a2) {
    Struct_1402f7c40_warnOld_B text;
    text.message = nullptr;
    text.unk110 = 0;
    BSString_Format_c9390((char*)&text, "File %s contains an old hkpRigidBody! Converting cinfo at runtime is slow and should be done by the build process.", (char*)&((BSStream*)a2)->inputFilePath);
    const char* msg = str_Empty_19;
    if (text.message)
        msg = text.message;
    char* obj = *(char**)hkSingleton_hkError_s_instance;
    ((void (*)(void*, int, unsigned int, const char*, const char*, int))(*(const hkError_vtbl**)obj)->message)(obj, 0, 0x234F2250u, msg,  // class: GUESS (confidence: low) (read, not recorded)
                                                                                                               "e:\\buildagent\\work\\f683c548f9575350\\scripts\\_workspace\\code\\bshavok\\bhkrigidbody.cpp", 0x316);
}

}
extern "C" void* bhkWorldObject_GetCollidable(char* self);  // 141047b20
extern "C" void bhkWorldObject_UpdateCFilter(void* self);  // 141047ba0
extern "C" __int64 bhkWorldObject_CopyMembers(void* self, void* a2, void* a3);  // 141047be0
extern "C" float DAT_141b5be28;
extern "C" unsigned long long* hkpWorldObject_GetProperty_47d80(unsigned long long* out, char* self, int key);  // 141047d80
extern "C" void* bhkWorldObject_GetWorld1(bhkRefObject* self);  // 141047cc0
extern "C" void bhkRigidBody_AddActConToWorld(bhkRigidBody* self, bhkWorld* a2);  // 141059330
extern "C" char DAT_1420d1769;
namespace {
__forceinline unsigned ownerFlags(char* owner /* src: GUESS (medium) */) {
    char* ref = (char*)((bhkRigidBody*)owner)->referencedObject;  // src: GUESS (medium) owner's referenced object
    char* flagsBase = ref ? ref + 0x20 : (char*)0;  // src: GUESS (low) base of the flags block
    unsigned ownerBits = 0;  // src: GUESS (medium) flags read from +0x2c
    if (ref && flagsBase)
        ownerBits = ((Struct_1402f7c40_ownerFlags_flagsBase*)flagsBase)->unk2C;
    return ownerBits & 0x7f;
}
}
extern "C" void hkpRigidBody_setPosition_4ce90(char* a, void* b);  // 140b4ce90
extern "C" void bhkWorld_LockForWrite(char* a);  // 14104fce0
extern "C" void bhkWorld_UnlockForWrite(char* a);  // 14104fd00
extern "C" void hkpRigidBody_setRotation_4cec0(void* a, void* b);  // 140b4cec0
namespace {
struct Hold {
    char* p;
    int f;
    Hold(char* q) : p(q), f(1) {}
    ~Hold() {}
};
}
extern "C" void hkpRigidBody_setPosition_4cef0(char* a, char* b, char* c);  // 140b4cef0
extern "C" void hkpEntity_Activate(char* self);  // 140b4aff0
namespace {
struct RelGuard {
    ahkpWorld* p;  // world whose userData gets released on scope exit  // src: GUESS (medium)
    int st;  // src: GUESS (low)
    RelGuard(ahkpWorld* w /* src: GUESS (medium) */) : p(w), st(1) {}
    ~RelGuard() {
        if (p) {
            bhkWorld* worldUserData = p->userData;  // src: GUESS (low)
            if (worldUserData) bhkWorld_UnlockForWrite((char*)worldUserData);
        }
    }
};
}
namespace {
struct Guard {
    char* p;
    unsigned st;
    Guard(char* q) : p(q), st(1) {}
    ~Guard() { st = 0; }
};
}
extern "C" float bhkRigidBody_GethkMaxLinearVelocity(bhkRefObject* self);  // 14105ca70
extern "C" float bhkRigidBody_GetMaxAngularVelocity(bhkRefObject* self);  // 14105ca20
extern "C" float acosf_a98fa(float);  // 1415a98fa
extern "C" char DAT_1417fde5c[];
extern "C" char DAT_141b5be14[];
extern "C" char DAT_141b5be60[];
extern "C" char DAT_141b5be64[];
extern "C" char DAT_1419ba520[];
extern "C" char DAT_1417f3db0[];
extern "C" char DAT_1417f4250[];
extern "C" char DAT_141864da0[];
extern "C" char DAT_1420d1748[];
namespace {
// z + (y + x) of a vector's first three lanes (retail's scalar horizontal add order)
inline float hsum3(__m128 v) {
    float xy = _mm_cvtss_f32(_mm_shuffle_ps(v, v, 0x55)) + _mm_cvtss_f32(v);
    return _mm_cvtss_f32(_mm_shuffle_ps(v, v, 0xAA)) + xy;
}
// 1/sqrt(s) via rsqrtss + one Newton step, 0 when s == 0, broadcast to all lanes (s is already broadcast)
inline __m128 invLen(__m128 s) {
    __m128 rs = _mm_rsqrt_ss(s);
    __m128 half = _mm_load_ss((const float*)kFloat_0p5_copy3);
    __m128 three = _mm_load_ss((const float*)kFloat_3_copy2);
    __m128 mask = _mm_cmpeq_ss(s, _mm_setzero_ps());
    __m128 a = _mm_mul_ss(half, rs);
    __m128 b = _mm_mul_ss(_mm_mul_ss(s, rs), rs);
    __m128 r = _mm_mul_ss(a, _mm_sub_ss(three, b));
    r = _mm_andnot_ps(mask, r);
    return _mm_shuffle_ps(r, r, 0);
}
inline __m128 allLanesSum(__m128 v) {
    __m128 a = _mm_add_ps(_mm_shuffle_ps(v, v, 0x4E), v);
    return _mm_add_ps(_mm_shuffle_ps(a, a, 0xB1), a);
}
inline bool withinEps(const __m128* p) {
    __m128 base = *(const __m128*)kVec4_Zero_copy2;
    __m128 d = _mm_and_ps(_mm_sub_ps(*p, base), *(const __m128*)kMask_AllA_copy2);
    return (_mm_movemask_ps(_mm_cmple_ps(d, *(const __m128*)kVec4_0p001)) & 0xF) == 0xF;
}
}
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

struct RefObj_14105a760 {
    void** vtbl;
    volatile long refCount;
};
}
namespace {
// Struct_1410586b0_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410586b0_p {
    unsigned char _pad_0[0x430];
    char* userData;  // 430  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410586b0_p) == 0x438, "Struct_1410586b0_p layout");
}
// Opaque_1410586b0_ctrl: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1410586b0_ctrl;
namespace {
// Struct_1410586b0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410586b0_entry {
    unsigned char _pad_0[0x20];
    void* actionClass;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_1410586b0_entry) == 0x28, "Struct_1410586b0_entry layout");
}
extern "C" long long hkpRigidBody_setMotionType(void* refObj /* src: GUESS (low) */, int newState /* src: GUESS (low) */, int flagA /* src: GUESS (low) */, int flagB /* src: GUESS (low) */);  // 140b4d3f0
extern "C" float sub_14105c9d0(bhkRefObject* self /* src: GUESS (medium) */);
extern "C" char DAT_143263fc0[];
extern "C" long DAT_143337688;
extern "C" long DAT_14333768c;
namespace {
struct RelGuard_1410586b0 {
    char* p;  // src: GUESS (low)
    __forceinline ~RelGuard_1410586b0() {
        if (p) {
            char* c = (char*)((ahkpWorld*)p)->userData;
            if (c)
                ((void (*)(void* ctrl /* src: GUESS (low) */))bhkWorld_UnlockForWrite)(c);
        }
    }
};
}
extern "C" void hkpEntity_deactivate(void* p);  // 140b4b0c0
namespace {
// RAII guard: enter on construction, leave on destruction (same object at +0x430)
struct G {
    char* x;
    int one;
    G(char* p) : x(p), one(1) {
        if (x != nullptr && ((ahkpWorld*)x)->userData != nullptr) ((void (*)(void* p))bhkWorld_LockForWrite)(((ahkpWorld*)x)->userData);
    }
    ~G() {
        if (x != nullptr && ((ahkpWorld*)x)->userData != nullptr) ((void (*)(void* p))bhkWorld_UnlockForWrite)(((ahkpWorld*)x)->userData);
    }
};
}
extern "C" int BSVisit_TraverseScenegraphAVObjectsPostOrder(void* self, void* blend);  // 14105c370
struct MemoryManager;
// module TLS +0x768
namespace {
struct TagScope_141056de0 {
    unsigned* slot;  // src: GUESS (medium)
    unsigned old;  // src: GUESS (medium)
    TagScope_141056de0() : slot(&tls_memContext), old(*slot) { *slot = 0x33; }
    ~TagScope_141056de0() { *slot = old; }
};
}
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
namespace {
// Struct_14105a3e0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14105a3e0_entry {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_14105a3e0_entry) == 0x8, "Struct_14105a3e0_entry layout");
}
namespace {
struct TagScope_14105a3e0 {
    unsigned old;
    TagScope_14105a3e0(unsigned v) {
        old = tls_memContext;
        tls_memContext = v;
    }
    ~TagScope_14105a3e0() { tls_memContext = old; }
};
}

// sub_1402f7c40  name: bhkRigidBody::bhkRigidBody  // src: LE_MAP (??0bhkRigidBody@@QAE@ABUbhkRigidBodyCinfo@@@Z, matched within its source file (tools: small pool), confidence: medium: score 14.3, gap 10.2)
// sub_1402f7c40: bhkRigidBody ctor (bhkEntity base, two member sub-objects at +0x28/+0x38, then tail init).
bhkRigidBody* bhkRigidBody::Construct_1402f7c40(void* info /* src: GUESS (low) */) {
    SKD_FN(1402f7c40);
    this->Construct();
    ((void**)this)[0] = bhkEntity_vftable;
    ++g_TESObjectREFR_BuildAcousticSpaceRigidBody_count;
    ((void**)this)[0] = bhkRigidBody_vftable;
    {
        MemberRef subObj;  // src: GUESS (low) member sub-object at +0x28
        subObj.p = (char*)&this->constraints;
        BSTArrayHeapAllocator_ctor(subObj.p);
        BSTArrayBase_ctor(subObj.p + 0x10);
    }
    this->bhkRigidBody::Init((char*)info);
    ++bhkRigidBody_iCount;
    return this;
}

// sub_1402f94e0  name: bhkRigidBody::~bhkRigidBody  // src: COMMONLIB (vtable slot 0x0: ~bhkRigidBody() override)
// sub_1402f94e0: call sub_141056cf0; if (flags & 1) sub_1415a743c(this, 0x40); return this.
bhkRigidBody* bhkRigidBody::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(1402f94e0);
    bhkRigidBody_dtor(this);
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x40);
    return this;
}

// sub_1410568d0  name: bhkRigidBody::LoadBinary  // src: COMMONLIB (vtable slot 0x18: void LoadBinary(NiStream& a_stream) override)
// sub_1410568d0: vtable-dispatched record init with float clamps, 16-bit state write, and conditional tail call.
void* bhkRigidBody::LoadBinary_1410568d0(NiStream* stream) {
    SKD_FN(1410568d0);
    char slotFlag;  // src: GUESS (low) out-param of vtbl slot 0x2F
    int count;  // src: GUESS (medium) record count passed to stream read
    int size;  // src: GUESS (low) byte size passed to stream read
    this->LoadBinary_141083110(stream);
    bhkRigidBodyCinfo* record = (bhkRigidBodyCinfo*)this->CreateCinfo((bool*)&slotFlag);  // src: GUESS (medium)
    if (stream->sourceIsLittleEndian != 1)
        bhkRigidBody_EndianSwap((char*)record);
    if (stream->header.version < 0x50u) {
        record->hk.timeFactor = 1.0f;
        record->hk.rollingFrictionMultiplier = 0.0f;
    }
    if (kFloat_100 < record->hk.maxLinearVelocity)
        record->hk.maxLinearVelocity = 100.0f;
    if (record->hk.mass == 0.0f) {
        hkReferencedObject* refObj = this->referencedObject;  // src: GUESS (low)
        hkpMotion* target = 0;  // src: GUESS (low) [retyped target -> hkpMotion: GUESS (confidence: medium), read off the code]
        int skip = 0;  // src: GUESS (low) early-out flag
        if (refObj)
            target = (hkpMotion*)hkpRigidBody_getStoredDynamicMotion(refObj);  // src: GUESS (low)
        if (!target) {
            Struct_1410568d0_ref* ref = (Struct_1410568d0_ref*)this->referencedObject;  // src: GUESS (low)
            if (ref)
                target = (hkpMotion*)&ref->motion;
        }
        if (target && bhkRigidBody_GetInverseMass(target) != 0.0f)
            skip = 1;
        if (!skip) {
            int formType = record->collisionFilterInfo & 0x7f;  // src: GUESS (medium) low 7 bits of record type word
            if (formType != 2 && formType != 0x1c)
                record->hk.motionType = 5;
            if (formType == 0xe || formType == 0x1d)
                record->hk.motionType = 4;
        }
    }
    NiStream_ReadMultipleLinkIDs(stream);
    NiBinaryStream* io = stream->iStr;  // src: GUESS (medium) stream I/O object
    void* ret;  // src: GUESS (low) return value
    if (stream->header.version >= 0x4Cu) {
        count = 2;
        unsigned bytesRead = ((unsigned (*)(void*, void*, int, int*, int))io->_readFn)(io, &this->world, 2, &count, 1);  // src: GUESS (medium)
        *(int*)&io->_absoluteCurrentPos += (int)bytesRead;
        ret = (void*)(uintptr_t)bytesRead;
    } else {
        count = 0;
        size = 4;
        *(int*)&io->_absoluteCurrentPos += (int)((unsigned (*)(void*, int*, int, int*, int))io->_readFn)(io, &count, 4, &size, 1);
        ret = (void*)(uintptr_t)(unsigned short)count;
        *(short*)&this->world = count;
    }
    ((Struct_1410568d0_this*)this)->unk22 = 0;
    if (stream->header.version < 0x2Fu)
        return bhkRigidBody_ApplyScale(record, kFloat_0p1);
    return ret;  // src: GUESS (low)
}

// sub_141056a60  name: bhkRigidBody::LinkObject  // src: COMMONLIB (vtable slot 0x19: void LinkObject(NiStream& a_stream) override)
// Iterates a[2]-sourced list calling sub_141059220 per entry, then conditionally scales a1+0x10 subobject via sub_140b4cdd0.
long long bhkRigidBody::LinkObject_141056a60(NiStream* stream) {
    SKD_FN(141056a60);
    this->bhkWorldObject::LinkObject(stream);
    unsigned entryCount = NiStream_GetNumberOfLinkIDs(stream);  // src: GUESS (medium) number of linked entries
    s64 result = entryCount;  // src: GUESS (low)
    if (entryCount) {
        u64 remaining = entryCount;  // src: GUESS (low)
        do {
            bhkConstraint* entry = (bhkConstraint*)NiStream_GetObjectFromLinkID(stream);  // src: GUESS (medium)
            if (entry)
                this->AddLinkedObject(entry);
            remaining--;
        } while (remaining);
    }
    // Pre-0x53 stream versions only: rescale the referenced object's shape.
    if (stream->header.version < 0x53u) {
        Struct_141056a60_refObj* refObj = (Struct_141056a60_refObj*)this->referencedObject;  // src: GUESS (medium)
        if (refObj) {
            unsigned char state = refObj->state;  // src: GUESS (low)
            if (state && (state <= 3 || state == 6)) {
                Struct_141056a60_shape* shape = (Struct_141056a60_shape*)refObj->shape;  // src: GUESS (low)
                if (shape && shape->shapeType == 9) {
                    char* sub = (char*)&shape->shapeContainer;  // src: GUESS (low)
                    int count = ((hkpShapeContainer*)sub)->getNumChildShapes();  // src: GUESS (low); class: GUESS (confidence: medium) (read, not recorded)
                    if (count > 0) {
                        float scale = bhkRigidBody_GetInverseMass((hkpMotion*)((Struct_141056a60_refObj_2*)refObj)->motion);  // src: GUESS (low)
                        int total = ((hkpShapeContainer*)sub)->getNumChildShapes();  // src: GUESS (low); class: GUESS (confidence: medium) (read, not recorded)
                        scale = scale / (float)total;
                        return ((long long (*)(char*, float))hkpRigidBody_setMass)((char*)refObj, scale);
                    }
                }
            }
        }
    }
    return result;
}

// sub_141056b40  name: bhkRigidBody::RegisterStreamables  // src: COMMONLIB (vtable slot 0x1a: bool RegisterStreamables(NiStream& a_stream) override)
// Calls sub_141047920; if true, dispatches vslot 0xD0 over the object array at +0x28 (count +0x38).
unsigned int bhkRigidBody::RegisterStreamables_141056b40(NiStream* stream /* src: GUESS (high) (RegisterStreamables argument) */) {
    SKD_FN(141056b40);
    bool registered = bhkWorldObject_RegisterStreamables(this, stream);  // src: GUESS (medium) (base-class result, tested below)
    if (!registered)
        return (unsigned int)(bool)(false);
    for (unsigned index = 0; index < this->constraints.size; ++index) {  // src: GUESS (high) (loop over BSTArray count)
        char* object = ((char**)this->constraints.data)[(size_t)index];  // src: GUESS (medium) (array element)
        (*(void (**)(void*, void*))(*(char**)object + 0xd0))(object, stream);
    }
    return (unsigned int)(bool)(registered);
}

// sub_141056bc0  name: bhkRigidBody::SaveBinary  // src: COMMONLIB (vtable slot 0x1b: void SaveBinary(NiStream& a_stream) override)
// Virtual-dispatch serializer: emits this object's child list and a trailer record through a1/a2 streams.
void bhkRigidBody::SaveBinary(NiStream* stream) {
    SKD_FN(141056bc0);
    char stateBuf;  // src: GUESS (low)
    int ioSize;  // src: GUESS (low)
    int count;  // src: GUESS (medium)
    long long cleanupHandle = this->CreateCinfo((bool*)&stateBuf);
    long long savedHandle = cleanupHandle;
    if (stream->saveLittleEndian != 1)
        bhkRigidBody_EndianSwap((char*)cleanupHandle);
    this->bhkEntity::SaveBinary(stream);
    NiBinaryStream* outStr = stream->oStr;  // src: GUESS (medium)
    count = this->constraints.size;
    ioSize = 4;
    *(int*)&outStr->_absoluteCurrentPos += (((int (*)(void*, int*, int, int*, int))outStr->_writeFn))(outStr, &count, 4, &ioSize, 1);
    unsigned childIndex = 0;  // src: GUESS (high)
    for (; childIndex < this->constraints.size; childIndex = childIndex + 1)
        stream->SaveLinkID((NiObject*)(this->constraints.items[childIndex]));
    NiBinaryStream* outStrTrailer = stream->oStr;  // src: GUESS (medium)
    ioSize = 2;
    // &this->world is the field address at +0x20 that the record is written from
    long long bytesWritten = (((long long (*)(void*, void*, int, int*, int))outStrTrailer->_writeFn))(outStrTrailer, &this->world, 2, &ioSize, 1);  // src: GUESS (medium)
    *(int*)&outStrTrailer->_absoluteCurrentPos += (int)bytesWritten;
    if (stream->saveLittleEndian != 1)
        return (void)(bhkRigidBody_EndianSwap((char*)savedHandle));
    return;  // src: GUESS (low)
}

// sub_141056cb0  name: bhkRigidBody::IsEqual  // src: COMMONLIB (vtable slot 0x1c: bool IsEqual(NiObject* a_object) override)
// sub_141056cb0: if sub_140edc7e0((NiObject*)a, (NiObject*)b) holds, return whether the u16 fields at +0x20 match; else false.
bool bhkRigidBody::IsEqual(NiObject* object) {
    SKD_FN(141056cb0);
    bool result = this->NiObject::IsEqual(object);
    if (result)
        return *(unsigned short*)(&this->world) == *(unsigned short*)((char*)object + 0x20);
    return result;
}

// sub_141056cf0  name: bhkRigidBody::~bhkRigidBody  // src: COMMUNITY (CrashLogger; the code agrees: writes bhkRigidBody vtable, releases constraints, runs bhkEntity destructor)
// bhkRigidBody-family teardown: set vtable, release the ref-counted array at +0x28 under alloc tag 0x33,
// base teardown, then tail-call the parent dtor stage.
void* bhkRigidBody::dtor() {
    SKD_FN(141056cf0);
    try {
        (*(void**)this) = bhkRigidBody_vftable;
        {
            TagScope33 tagScope;
            RefObj** refArray = (RefObj**)this->constraints.data;  // src: GUESS (medium) (array of ref-counted entries)
            if (refArray) {
                unsigned count = this->constraints.size;  // src: GUESS (medium) (element count of constraints)
                if (count) {
                    u64 remaining = count;  // src: GUESS (medium) (loop counter)
                    do {
                        RefObj* obj = *refArray;  // src: GUESS (medium) (current entry)
                        if (obj && _InterlockedExchangeAdd((volatile long*)&obj->refs, -1) == 1)
                            ((NiRefObject*)obj)->DeleteThis();
                        ++refArray;
                        --remaining;
                    } while (remaining);
                }
                BSTArrayHeapAllocator_Deallocate((clib::BSTArray<void>*)&this->constraints);
                this->constraints.size = 0;
            }
            bhkEntity_Kill(this);
        }
        --bhkRigidBody_iCount;
        BSTArray_dtor_f7e70(&this->constraints);
        return bhkEntity_dtor_82fd0(this);
    } catch (...) {
        throw;
    }
}

// sub_1410575c0  name: bhkRigidBody::LoadCInfo  // src: LE_MAP (?LoadCInfo@bhkRigidBody@@UAEHAAVNiStream@@@Z, matched by unique string "File %s contains an old hkpRigidBody! Converting...")
// sub_1410575c0: bhkRigidBody -- read the rigid-body cinfo from the stream a2 (version at a2+8, stream object at
// a2+0x298 whose read fn pointer sits at +0x10) into the cinfo block returned by vfunc +0x178 of `this`.
// Version ranges: <0x23, <0x25, <0x3b, <0x3d read 0x100 raw bytes and convert (and then log the warning
// "File %s contains an old hkpRigidBody!..."); <0x4d uses sub_14105a9b0; 0x4d..0x64 uses sub_14105b160;
// >0x64 forwards to sub_141082b10. Returns vfunc +0x160 of this (the u32 from sub_14105a9b0 for the <0x4d path).
unsigned int bhkRigidBody::LoadCInfo(NiStream* inStream__p /* src: GUESS (low) */) {
    SKD_FN(1410575c0);
    BSStream* inStream = (BSStream*)inStream__p;
    unsigned long long outSlot;
    unsigned retVal = ((unsigned (*)(char*))(*(const bhkRigidBody_vtbl**)this)->QCinfoSize)((char*)this);  // src: GUESS (low) value of vfunc +0x160
    bhkRigidBodyCinfo* cinfo = (bhkRigidBodyCinfo*)this->CreateCinfo((bool*)&outSlot);  // src: GUESS (medium) cinfo block from vfunc +0x178
    unsigned version = inStream->header.version;  // src: GUESS (high) version word at stream+8

    bool isOld = true;
    if (version < 0x23) {
        ReadCinfo<VeryOldRigidBodyCinfo> read;
        readRaw((char*)inStream, (char*)&read);
        cinfo->hk.localFrame = nullptr;
        cinfo->collisionFilterInfo = read.hkEntityCinfo::collisionFilterInfo;
        cinfo->hk.collisionFilterInfo = read.hkEntityCinfo::collisionFilterInfo;
        cinfo->hk.shape = read.shape;
        SetEnum(cinfo->hk.collisionResponse, GetEnum(read.first.collisionResponse));
        cinfo->hk.contactPointCallbackDelay = read.first.contactPointCallbackDelay;
        copyMotion(cinfo, &read);
        cinfo->hk.mass = read.mass;
        cinfo->hk.linearDamping = read.linearDamping;
        cinfo->hk.angularDamping = read.angularDamping;
        cinfo->hk.friction = read.friction;
        copy16((char*)&cinfo->hk.restitution, (char*)&read.restitution);
        cinfo->hk.motionType = convEnum(read.motionType);
        cinfo->hk.enableDeactivation = (read.deactivatorType == 2);
        SetEnum(cinfo->hk.solverDeactivation, GetEnum(read.solverDeactivation));
        SetEnum(cinfo->hk.qualityType, GetEnum(read.qualityType));
    } else if (version < 0x25) {
        ReadCinfo<VeryOldRigidBodyCinfo> read;
        readRaw((char*)inStream, (char*)&read);
        cinfo->hk.gravityFactor = 1.0f;
        cinfo->hk.localFrame = read.localFrame;
        cinfo->collisionFilterInfo = read.hkEntityCinfo::collisionFilterInfo;
        cinfo->hk.collisionFilterInfo = read.hkEntityCinfo::collisionFilterInfo;
        cinfo->hk.shape = read.shape;
        SetEnum(cinfo->hk.collisionResponse, GetEnum(read.collisionResponse));
        cinfo->hk.contactPointCallbackDelay = read.contactPointCallbackDelay;
        copyMotion(cinfo, &read);
        cinfo->hk.mass = read.mass;
        cinfo->hk.linearDamping = read.linearDamping;
        cinfo->hk.angularDamping = read.angularDamping;
        cinfo->hk.friction = read.friction;
        copy16((char*)&cinfo->hk.restitution, (char*)&read.restitution);
        cinfo->hk.motionType = convEnum(read.motionType);
        cinfo->hk.enableDeactivation = (read.deactivatorType == 2);
        SetEnum(cinfo->hk.solverDeactivation, GetEnum(read.solverDeactivation));
        SetEnum(cinfo->hk.qualityType, GetEnum(read.qualityType));
    } else if (version < 0x3b) {
        ReadCinfo<havok::OldRigidBodyCinfo> read;
        readRaw((char*)inStream, (char*)&read);
        cinfo->collisionFilterInfo = read.hkEntityCinfo::collisionFilterInfo;
        cinfo->hk.collisionFilterInfo = read.hkEntityCinfo::collisionFilterInfo;
        cinfo->hk.shape = read.shape;
        cinfo->hk.localFrame = read.localFrame;
        SetEnum(cinfo->hk.collisionResponse, GetEnum(read.collisionResponse));
        cinfo->hk.contactPointCallbackDelay = read.contactPointCallbackDelay;
        copyMotion(cinfo, &read);
        cinfo->hk.mass = read.mass;
        cinfo->hk.linearDamping = read.linearDamping;
        cinfo->hk.angularDamping = read.angularDamping;
        cinfo->hk.gravityFactor = read.gravityFactor;
        cinfo->hk.friction = read.friction;
        copy16((char*)&cinfo->hk.restitution, (char*)&read.restitution);
        cinfo->hk.motionType = convEnum(read.motionType);
        cinfo->hk.enableDeactivation = (*(unsigned char*)&read.enableDeactivation == 2);
        SetEnum(cinfo->hk.solverDeactivation, GetEnum(read.solverDeactivation));
        SetEnum(cinfo->hk.qualityType, GetEnum(read.qualityType));
    } else if (version < 0x3d) {
        ReadCinfo<havok::OldRigidBodyCinfo> read;
        initDefaults((hkpRigidBodyCinfo*)&read.collisionFilterInfo);
        read.friction = 0.5f;
        read.restitution = 0.4f;
        read.maxLinearVelocity = 200.0f;
        read.maxAngularVelocity = 200.0f;
        read.allowedPenetrationDepth = -1.0f;
        read.motionType = 1;
        read.enableDeactivation = true;
        read.solverDeactivation = 2;
        read.qualityType = -1;
        initHead((hkpRigidBodyCinfo*)&read.collisionFilterInfo);
        read.autoRemoveLevel = 0;
        read.responseModifierFlags = 0;
        read.numShapeKeysInContactPointProperties = 0;
        readRaw((char*)inStream, (char*)&read);
        cinfo->collisionFilterInfo = read.hkEntityCinfo::collisionFilterInfo;
        cinfo->hk.collisionFilterInfo = read.hkEntityCinfo::collisionFilterInfo;
        cinfo->hk.shape = read.shape;
        cinfo->hk.localFrame = read.localFrame;
        SetEnum(cinfo->hk.collisionResponse, GetEnum(read.collisionResponse));
        cinfo->hk.contactPointCallbackDelay = read.contactPointCallbackDelay;
        copyMotion(cinfo, &read);
        cinfo->hk.mass = read.mass;
        cinfo->hk.linearDamping = read.linearDamping;
        cinfo->hk.angularDamping = read.angularDamping;
        cinfo->hk.gravityFactor = read.gravityFactor;
        cinfo->hk.friction = read.friction;
        copy16((char*)&cinfo->hk.restitution, (char*)&read.restitution);
        SetEnum(cinfo->hk.motionType, GetEnum(read.motionType));
        cinfo->hk.enableDeactivation = read.enableDeactivation;
        SetEnum(cinfo->hk.solverDeactivation, GetEnum(read.solverDeactivation));
        SetEnum(cinfo->hk.qualityType, GetEnum(read.qualityType));
        cinfo->hk.autoRemoveLevel = read.autoRemoveLevel;
    } else if (version < 0x4d) {
        ReadCinfo<havok::OldRigidBodyCinfo> read;
        initDefaults((hkpRigidBodyCinfo*)&read.collisionFilterInfo);
        read.friction = 0.5f;
        read.restitution = 0.4f;
        read.maxLinearVelocity = 200.0f;
        read.maxAngularVelocity = 200.0f;
        read.allowedPenetrationDepth = -1.0f;
        read.motionType = 1;
        read.enableDeactivation = true;
        read.solverDeactivation = 2;
        read.qualityType = -1;
        initHead((hkpRigidBodyCinfo*)&read.collisionFilterInfo);
        read.autoRemoveLevel = 0;
        read.responseModifierFlags = 0;
        read.numShapeKeysInContactPointProperties = 0;
        read.forceCollideOntoPpu = false;
        unsigned ret = bhkRigidBody_ReadCInfo(&read, (char*)inStream);  // src: GUESS (medium) result of the <0x4d reader
        cinfo->collisionFilterInfo = read.hkEntityCinfo::collisionFilterInfo;
        cinfo->hk.collisionFilterInfo = read.hkEntityCinfo::collisionFilterInfo;
        cinfo->hk.shape = read.shape;
        cinfo->hk.localFrame = read.localFrame;
        SetEnum(cinfo->hk.collisionResponse, GetEnum(read.collisionResponse));
        cinfo->hk.contactPointCallbackDelay = read.contactPointCallbackDelay;
        copyMotion(cinfo, &read);
        cinfo->hk.mass = read.mass;
        cinfo->hk.linearDamping = read.linearDamping;
        cinfo->hk.angularDamping = read.angularDamping;
        cinfo->hk.gravityFactor = read.gravityFactor;
        cinfo->hk.friction = read.friction;
        copy16((char*)&cinfo->hk.restitution, (char*)&read.restitution);
        SetEnum(cinfo->hk.motionType, GetEnum(read.motionType));
        cinfo->hk.enableDeactivation = read.enableDeactivation;
        SetEnum(cinfo->hk.solverDeactivation, GetEnum(read.solverDeactivation));
        SetEnum(cinfo->hk.qualityType, GetEnum(read.qualityType));
        cinfo->hk.autoRemoveLevel = read.autoRemoveLevel;
        return ret;  // src: GUESS (low)
    } else if (version <= 0x64) {
        isOld = false;
        ReadCinfo<bhkRigidBodyCinfo> read;
        initDefaults(&read.hk);
        read.hk.gravityFactor = 1.0f;
        read.hk.friction = 0.5f;
        read.hk.rollingFrictionMultiplier = 0.0f;
        read.hk.restitution = 0.4f;
        read.hk.maxLinearVelocity = 200.0f;
        read.hk.maxAngularVelocity = 200.0f;
        read.hk.allowedPenetrationDepth = -1.0f;
        read.hk.motionType = 1;
        read.hk.enableDeactivation = true;
        read.hk.solverDeactivation = 2;
        read.hk.qualityType = -1;
        initHead(&read.hk);
        read.hk.autoRemoveLevel = 0;
        read.hk.responseModifierFlags = 0;
        read.hk.numShapeKeysInContactPointProperties = 0;
        read.hk.forceCollideOntoPpu = false;
        sub_14105b160(&read, inStream);
        cinfo->collisionFilterInfo = read.hkEntityCinfo::collisionFilterInfo;
        cinfo->hk.collisionFilterInfo = read.hkEntityCinfo::collisionFilterInfo;
        cinfo->hk.shape = read.hk.shape;
        cinfo->hk.localFrame = read.hk.localFrame;
        SetEnum(cinfo->hk.collisionResponse, GetEnum(read.hk.collisionResponse));
        cinfo->hk.contactPointCallbackDelay = read.hk.contactPointCallbackDelay;
        copyMotion(cinfo, &read.hk);
        cinfo->hk.mass = read.hk.mass;
        cinfo->hk.linearDamping = read.hk.linearDamping;
        cinfo->hk.angularDamping = read.hk.angularDamping;
        cinfo->hk.gravityFactor = read.hk.gravityFactor;
        cinfo->hk.friction = read.hk.friction;
        copy16((char*)&cinfo->hk.restitution, (char*)&read.hk.restitution);
        SetEnum(cinfo->hk.motionType, GetEnum(read.hk.motionType));
        cinfo->hk.enableDeactivation = read.hk.enableDeactivation;
        SetEnum(cinfo->hk.solverDeactivation, GetEnum(read.hk.solverDeactivation));
        SetEnum(cinfo->hk.qualityType, GetEnum(read.hk.qualityType));
        cinfo->hk.autoRemoveLevel = read.hk.autoRemoveLevel;
    } else {
        isOld = false;
        this->bhkSerializable::LoadCInfo(inStream);
    }
    if (isOld)
        warnOld((char*)inStream);
    return retVal;
}

// sub_141058280  name: bhkRigidBody::CloneNodeHierarchy  // src: GUESS (confidence: low) (called from CreateClone; copies flags and state to dst, then recursively clones each child into dst)
// sub_141058280: builds/propagates per-node state from a1 into a2 (virtual get, flag merge, child loop).
void bhkRigidBody::CloneNodeHierarchy(char* dstNode /* src: GUESS (medium) */, char* state /* src: GUESS (medium) */) {
    SKD_FN(141058280);
    char scratch;  // src: GUESS (low)
    // vtbl slot 0x178 (index 0x2F, Unk_2F in bhkRigidBody_vtbl): returns the target node for srcNode
    bhkRigidBodyCinfo* target = (bhkRigidBodyCinfo*)this->CreateCinfo((bool*)&scratch);  // src: GUESS (medium)
    if ((*(unsigned short*)&this->world >> 9) & 1)
        target->hk.motionType = 1;
    float stateValue = ((Struct_141058280_state*)state)->scale;  // src: GUESS (medium)
    float zeroF = kFloat_1_copy10;  // src: GUESS (medium)
    if (stateValue != zeroF)
        bhkRigidBody_ApplyScale(target, stateValue);
    target->hk.localFrame = (hkLocalFrame*)((hkpEntity*)this->referencedObject)->localFrame;
    bhkWorldObject_CopyMembers(this, dstNode, state);
    ((Struct_141058280_dstNode*)dstNode)->flags =
        (((Struct_141058280_dstNode*)dstNode)->flags | *(unsigned short*)&this->world) & 0xFC07;
    unsigned srcFlags = 0;  // src: GUESS (medium)
    Struct_141058280_srcParent* srcParent = (Struct_141058280_srcParent*)this->referencedObject;  // src: GUESS (medium)
    hkpCollidable* srcParentData = (hkpCollidable*)&srcParent->collidable;  // src: GUESS (low)
    if (!srcParent) srcParentData = 0;
    if (srcParent && srcParentData)
        srcFlags = srcParentData->broadPhaseHandle.collisionFilterInfo;
    if (((srcFlags >> 13) & 1) || ((Struct_141058280_state*)state)->scale != zeroF) {
        unsigned dstFlags = 0;  // src: GUESS (medium)
        Struct_141058280_dstParent* dstParent = (Struct_141058280_dstParent*)*(char**)&((bhkRefObject*)dstNode)->referencedObject;  // src: GUESS (medium)
        hkpCollidable* dstParentData = (hkpCollidable*)&dstParent->collidable;  // src: GUESS (low)
        if (!dstParent) dstParentData = 0;
        if (dstParent && dstParentData)
            dstFlags = dstParentData->broadPhaseHandle.collisionFilterInfo;
        // bhkWorldObject::GetCollidable
        hkpCollidable* dstObj = (hkpCollidable*)bhkWorldObject_GetCollidable(dstNode);  // src: GUESS (medium)
        if (dstObj) {
            dstFlags |= 0x2000;
            dstObj->broadPhaseHandle.collisionFilterInfo = dstFlags;
        }
        // bhkWorldObject::UpdateCFilter
        bhkWorldObject_UpdateCFilter(dstNode);
    }
    unsigned idx = 0;  // src: GUESS (high)
    if (this->constraints.size) {
        do {
            NiObject* child = ((NiObject**)this->constraints.data)[(size_t)idx];  // src: GUESS (medium)
            // vtbl slot 0xB8 (index 0x17): recursive clone of child with state
            bhkConstraint* childRes = (bhkConstraint*)child->CreateClone(state);  // src: GUESS (medium)
            // bhkRigidBody::AddLinkedObject
            ((bhkRigidBody*)dstNode)->AddLinkedObject(childRes);
            idx++;
        } while (idx < this->constraints.size);
    }
}

// sub_1410583d0  name: bhkRigidBody::MoveToWorld  // src: COMMONLIB (vtable slot 0x29: void MoveToWorld(bhkWorld* a_world) override)
// sub_1410583d0: bhkRigidBody -- (re)attach step under alloc tag 0x33. Looks up the entry keyed 2 in self->+0x10's
// table (sub_141047d80); its vfunc +0x98 gives a record `rec`. `exact` = rec exists and rec+0x28/+0x2c both equal
// 1.0f. Either (flag bit 6 of self+0x20 set, or `exact` and the owner's flags (+0x4c & 0x7f)!=0x21 and
// DAT_1420d1769==0) -> notify path: if sub_141047cc0((bhkRefObject*)self) call vfunc +0x150; return true.
// Otherwise returns sub_141047d00((bhkWorldObject*)self, world); and, when that succeeded or the body (+0x10)->+0x10 exists with state
// byte (+0x160) in {1,2,3,6}, and !exact and the flag bit is clear and owner flags & 0x7f != 0x21, calls
// sub_141059330((bhkRigidBody*)self, world). Finally stores world into rec+0x38 when rec is non-null.
unsigned int bhkRigidBody::MoveToWorld_1410583d0(bhkWorld* world /* src: GUESS (high) */) {
    SKD_FN(1410583d0);
    unsigned oldTag = tls_memContext;  // src: GUESS (medium) saved TLS tag, restored on exit
    tls_memContext = 0x33;
    u64 slot;  // src: GUESS (low) out-slot for sub_141047d80
    bhkNiCollisionObject* entry = (bhkNiCollisionObject*)*(char**)hkpWorldObject_GetProperty_47d80(&slot, (char*)this->referencedObject, 2);  // src: GUESS (medium)
    Struct_1410583d0_rec* rec = 0;  // src: GUESS (medium) record from entry's vfunc +0x98
    bool exact = false;  // src: GUESS (high)
    bool notify = false;  // src: GUESS (high)
    if (entry) {
        rec = (Struct_1410583d0_rec*)((char* (*)(char*))(*(bhkNiCollisionObject_vtbl**)entry)->AsBhkBlendCollisionObject)((char*)entry);
        if (rec && rec->unk28 == kFloat_1_copy10 && rec->unk2C == kFloat_1_copy10) {
            exact = true;
            if (!g_TES_ctor_flag && ownerFlags((char*)this) != 0x21)
                notify = true;
        }
    }
    unsigned char moved;  // src: GUESS (medium) return value of the attach path
    if (notify || (*(unsigned char*)&this->world & 0x40)) {
        if (bhkWorldObject_GetWorld1(this))
            this->RemoveFromCurrentWorld();
        if (rec)
            rec->world = world;
        moved = 1;
    } else {
        moved = this->MoveToWorld_141047d00(world);
        bool attach = moved != 0;  // src: GUESS (medium)
        if (!attach) {
            Struct_1410583d0_body* body = (Struct_1410583d0_body*)this->referencedObject;  // src: GUESS (medium)
            if (body && body->world != 0) {
                unsigned char state = body->state;  // src: GUESS (medium)
                if ((unsigned char)(state - 1) <= 2 || state == 6)
                    attach = true;
            }
        }
        if (attach && !exact && !(*(unsigned char*)&this->world & 0x40)) {
            if (ownerFlags((char*)this) != 0x21)
                bhkRigidBody_AddActConToWorld(this, world);
        }
        if (rec)
            rec->world = world;
    }
    tls_memContext = oldTag;
    return (unsigned int)(unsigned char)(moved);
}

// sub_141058590  name: bhkRigidBody::ForceAdd  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x32 of bhkWorldObject; the LE vtable of the class has another number of slots; between two known ones equally many are open, and this is the function there)
unsigned int bhkRigidBody::ForceAdd(bhkWorld* obj /* src: GUESS (low) (object stored at +0x38 of lookup target) */) {
    SKD_FN(141058590);
    bool moved = this->MoveToWorld_141047d00(obj);  // src: GUESS (medium) (MoveToWorld result)
    if (moved)
        bhkRigidBody_AddActConToWorld(this, obj);
    unsigned long long lookupOut;  // src: GUESS (low) (out-buffer for sub_141047d80)
    bhkNiCollisionObject* lookedUp = (bhkNiCollisionObject*)*hkpWorldObject_GetProperty_47d80(&lookupOut, (char*)this->referencedObject, 2);  // src: GUESS (low)
    if (lookedUp) {
        // Slot 0x98 of the looked-up object's vtable, called with no extra args.
        Struct_141058590_target* target = (Struct_141058590_target*)((void* (*)(void*))(*(bhkNiCollisionObject_vtbl**)lookedUp)->AsBhkBlendCollisionObject)(lookedUp);  // src: GUESS (low)
        if (target)
            target->world = obj;
    }
    return (unsigned int)(bool)(moved);
}

// sub_141058610  name: bhkRigidBody::RemoveFromCurrentWorld  // src: COMMONLIB (vtable slot 0x2a: void RemoveFromCurrentWorld() override)
// sub_141058610: under alloc tag 0x33, clears the u16 at +0x22, calls vfunc +0x150 on each element of the
// pointer array (data +0x28, count +0x38), then returns sub_1410831e0((bhkEntity*)this).
char bhkRigidBody::RemoveFromCurrentWorld_141058610() {
    SKD_FN(141058610);
    unsigned oldTag = tls_memContext;  // src: GUESS (medium) saved alloc tag
    tls_memContext = 0x33;
    ((Struct_141058610_this*)this)->unk22 = 0;  // no header member at +0x22
    for (unsigned i = 0; i < this->constraints.size; ++i) {  // src: GUESS (high) loop index
        bhkEntity* entity = (bhkEntity*)this->constraints.items[i];  // src: GUESS (medium) element is a bhkEntity
        // vtbl slot 0x2A (+0x150) is RemoveFromCurrentWorld
        entity->RemoveFromCurrentWorld();
    }
    char worldResult = this->RemoveFromCurrentWorld_1410831e0();  // src: GUESS (low) return of base removal
    tls_memContext = oldTag;
    return worldResult;  // src: GUESS (low)
}

// sub_141058920  name: bhkRigidBody::SetPosition  // src: COMMONLIB (vtable slot 0x35: virtual void SetPosition(hkVector4& a_position))
// Guarded call sequence on a[+0x10] / a[+0x430] of the object returned by sub_141047ce0; compile -EHs.
void bhkRigidBody::SetPosition(void* position /* src: COMMONLIB (bhkRigidBody_vtbl 035 SetPosition) */) {
    SKD_FN(141058920);
    try {
        hkReferencedObject* referencedObject = this->referencedObject;
        if (referencedObject) {
            ahkpWorld* owner = this->bhkWorldObject::GetWorld2();  // src: GUESS (low)
            if (owner) {
                char* component = (char*)owner->userData;  // src: GUESS (low)
                if (component)
                    bhkWorld_LockForWrite(component);
            }
            hkpRigidBody_setPosition_4ce90((char*)referencedObject, position);
            if (owner) {
                char* component = (char*)owner->userData;  // src: GUESS (low)
                if (component)
                    bhkWorld_UnlockForWrite(component);
            }
        }
    } catch (...) {
        throw;
    }
}

// sub_1410589b0  name: bhkRigidBody::SetRotation  // src: COMMONLIB (vtable slot 0x36: virtual void SetRotation(hkQuaternion& a_rotation))
// sub_1410589b0: if a1->+0x10 is non-null, call through a1's helper (sub_141047ce0) and its +0x430 slot, then sub_140b4cec0(rdi, a2), then the same +0x430 slot again.
void bhkRigidBody::SetRotation(void* rotation /* src: GUESS (high) */) {
    SKD_FN(1410589b0);
    hkReferencedObject* referenced = this->referencedObject;  // src: GUESS (low)
    if (referenced) {
        Hold h((char*)this->bhkWorldObject::GetWorld2());
        Struct_1410589b0_helper* helper = (Struct_1410589b0_helper*)h.p;  // src: GUESS (medium)
        if (helper) {
            Opaque_1410589b0_vfn* vfn = (Opaque_1410589b0_vfn*)helper->vfn;  // src: GUESS (medium)
            if (vfn)
                bhkWorld_LockForWrite((char*)vfn);
        }
        hkpRigidBody_setRotation_4cec0(referenced, rotation);  // src: GUESS (low)
        if (helper) {
            Opaque_1410589b0_vfn* vfn2 = (Opaque_1410589b0_vfn*)helper->vfn;  // src: GUESS (medium)
            if (vfn2)
                bhkWorld_UnlockForWrite((char*)vfn2);
        }
    }
}

// sub_141058a40  name: bhkRigidBody::SetPositionAndRotation  // src: COMMONLIB (vtable slot 0x37: virtual void SetPositionAndRotation(hkVector4& a_position, hkQuaternion& a_rotation))
// Conditional pre/post hooks around sub_140b4cef0 on the object at a1+0x10 (EH frame kept via try/catch).
void bhkRigidBody::SetPositionAndRotation(char* position /* src: COMMONLIB (vtable slot 0x37 a_position) */, char* rotation /* src: COMMONLIB (vtable slot 0x37 a_rotation) */) {
    SKD_FN(141058a40);
    try {
        hkReferencedObject* referenced = this->referencedObject;  // src: GUESS (medium) (this->referencedObject passed to sub_140b4cef0)
        if (referenced) {
            ahkpWorld* owner = this->bhkWorldObject::GetWorld2();  // src: GUESS (low) (lookup result, +0x430 hook slot read)
            if (owner) {
                bhkWorld* preHookObj = owner->userData;  // src: GUESS (medium) (pre-hook target)
                if (preHookObj)
                    bhkWorld_LockForWrite((char*)preHookObj);
            }
            hkpRigidBody_setPosition_4cef0((char*)referenced, position, rotation);
            if (owner) {
                bhkWorld* postHookObj = owner->userData;  // src: GUESS (medium) (post-hook target)
                if (postHookObj)
                    bhkWorld_UnlockForWrite((char*)postHookObj);
            }
        }
    } catch (...) {
        throw;
    }
}

// sub_141058b40  name: bhkRigidBody::GetTransform  // src: COMMONLIB (vtable slot 0x3a: virtual void GetTransform(hkTransform& a_outTransform))
// sub_141058b40: copies the 4x16-byte matrix at (this->+0x10)+0x170 into *a2, or writes identity (+translation 0).
char* bhkRigidBody::GetTransform(char* outTransform /* src: GUESS (high) */) {
    SKD_FN(141058b40);
    bhkRigidBody* self = this;
    Struct_141058b40_referenced* referenced = (Struct_141058b40_referenced*)self->referencedObject;  // src: GUESS (medium) hkReferencedObject payload; matrix sits at +0x170
    if (referenced) {
        _mm_storeu_ps((float*)outTransform, _mm_loadu_ps(&referenced->rowX));
        _mm_storeu_ps((float*)&((Struct_141058b40_outTransform*)outTransform)->rowY[0], _mm_loadu_ps(&referenced->rowY));
        _mm_storeu_ps((float*)&((Struct_141058b40_outTransform*)outTransform)->rowZ[0], _mm_loadu_ps(&referenced->rowZ));
        _mm_storeu_ps((float*)&((Struct_141058b40_outTransform*)outTransform)->translation[0], _mm_loadu_ps(&referenced->translation));
        return outTransform;  // src: GUESS (low)
    }
    // no referenced object: write identity rotation, zero translation
    __m128 zero = _mm_setzero_ps();  // src: GUESS (high)
    _mm_storeu_ps((float*)outTransform, zero);
    _mm_storeu_ps((float*)&((Struct_141058b40_outTransform*)outTransform)->rowY[0], zero);
    _mm_storeu_ps((float*)&((Struct_141058b40_outTransform*)outTransform)->rowZ[0], zero);
    *(unsigned*)outTransform = 0x3f800000;
    ((Struct_141058b40_outTransform*)outTransform)->rotYy = 0x3f800000;
    ((Struct_141058b40_outTransform*)outTransform)->rotZz = 0x3f800000;
    _mm_storeu_ps((float*)&((Struct_141058b40_outTransform*)outTransform)->translation[0], zero);
    return outTransform;  // src: GUESS (low)
}

// sub_141058f10  name: bhkRigidBody::SetLinearImpulse  // src: COMMONLIB (CommonLibSSE-po3)
// sub_141058f10: child-object dispatch with +0x430 begin/end hooks and scope-guarded release
void bhkRigidBody::SetLinearImpulse(char* impulse /* src: GUESS (low) */) {
    SKD_FN(141058f10);
    Struct_141058f10_refObj* refObj = (Struct_141058f10_refObj*)this->referencedObject;  // src: GUESS (medium)
    if (refObj) {
        ahkpWorld* world = this->GetWorld2();  // src: GUESS (medium)
        RelGuard g(world);  // src: GUESS (low)
        if (world) {
            bhkWorld* userData = world->userData;  // src: GUESS (medium)
            if (userData)
                ((void (*)(char* userData /* src: GUESS (low) */))bhkWorld_LockForWrite)((char*)userData);
        }
        hkpEntity_Activate((char*)refObj);
        // subobject at +0x150: vtable slot 0x13 (offset 0x98), takes impulse
        ((hkpMotion*)&refObj->motion)->applyLinearImpulse(impulse);
    }
}

// sub_141058fb0  name: bhkRigidBody::SetAngularImpulse  // src: COMMONLIB (CommonLibSSE-po3)
// sub_141058fb0: calls self->vfunc[0x140] -> guarded fce0/fd00 on +0x430 around sub_140b4aff0 and (self+0x150)->vfunc[0xA8].
void bhkRigidBody::SetAngularImpulse(long long angularImpulse /* src: GUESS (low) */) {
    SKD_FN(141058fb0);
    Struct_141058fb0_referencedObject* referencedObject = (Struct_141058fb0_referencedObject*)this->referencedObject;
    if (referencedObject) {
        ahkpWorld* world = this->GetWorld2();  // src: GUESS (medium)
        Guard g((char*)world);
        if (world) {
            // userData (+0x430) is bracketed by fce0/fd00 around the activate call
            char* userData = (char*)world->userData;
            if (userData) bhkWorld_LockForWrite(userData);
        }
        hkpEntity_Activate((char*)referencedObject);
        ((hkpMotion*)&referencedObject->motion)->applyAngularImpulse((void*)angularImpulse);
        if (world) {
            char* userData = (char*)world->userData;
            if (userData) bhkWorld_UnlockForWrite(userData);
        }
    }
}

namespace keyframed {

const float kToHavok = 0.0142875f;

template <int i>
__forceinline __m128 Lane(__m128 v) { return _mm_shuffle_ps(v, v, _MM_SHUFFLE(i, i, i, i)); }
__forceinline float LengthSquared(__m128 v) { return hsum3(_mm_mul_ps(v, v)); }

__forceinline __m128 Cross(__m128 a, __m128 b) {
    const __m128 left = _mm_mul_ps(_mm_shuffle_ps(a, a, _MM_SHUFFLE(3, 1, 0, 2)), _mm_shuffle_ps(b, b, _MM_SHUFFLE(3, 0, 2, 1)));
    const __m128 right = _mm_mul_ps(_mm_shuffle_ps(a, a, _MM_SHUFFLE(3, 0, 2, 1)), _mm_shuffle_ps(b, b, _MM_SHUFFLE(3, 1, 0, 2)));
    return _mm_sub_ps(left, right);
}

// The quaternion to * conjugate(from)
__forceinline __m128 TurnBetween(__m128 from, __m128 to) {
    const __m128 axis = _mm_add_ps(_mm_sub_ps(Cross(to, from), _mm_mul_ps(Lane<3>(to), from)), _mm_mul_ps(Lane<3>(from), to));
    const __m128 dot = allLanesSum(_mm_mul_ps(to, from));
    return _mm_shuffle_ps(axis, _mm_unpackhi_ps(axis, Lane<0>(dot)), _MM_SHUFFLE(3, 0, 1, 0));
}

__forceinline __m128 Normalized4(__m128 v) { return _mm_mul_ps(invLen(Lane<0>(allLanesSum(_mm_mul_ps(v, v)))), v); }
__forceinline float ArcCosine(float x) { return x < 1.0f ? acosf_a98fa(x) : 0.0f; }

__forceinline __m128 Rotate(__m128 q, __m128 v) {
    const __m128 w = Lane<3>(q);
    const __m128 dot = _mm_set1_ps(hsum3(_mm_mul_ps(q, v)));
    const __m128 straight = _mm_mul_ps(_mm_add_ps(_mm_mul_ps(w, w), *(const __m128*)kVec4_Neg0p5), v);  // w * w - 1/2
    const __m128 half = _mm_add_ps(_mm_mul_ps(Cross(v, q), w), _mm_add_ps(straight, _mm_mul_ps(dot, q)));
    return _mm_add_ps(half, half);
}

// The axis of a quaternion, turned so that it goes with the shorter angle; 0 if there is no turn
__forceinline __m128 TurnAxis(__m128 turn) {
    const float kNoTurn = 1.1920929e-07f;
    const __m128 lengthSquared = _mm_set1_ps(LengthSquared(turn));
    if (_mm_cvtss_f32(_mm_sqrt_ss(lengthSquared)) <= kNoTurn)
        return _mm_setzero_ps();
    const __m128 axis = _mm_mul_ps(invLen(lengthSquared), turn);
    const bool isNegative = _mm_movemask_ps(_mm_cmplt_ps(turn, _mm_setzero_ps())) & 8;
    return isNegative ? _mm_xor_ps(axis, *(const __m128*)kMask_AllS) : axis;
}

__forceinline bool IsInGameWorld(bhkRigidBody* body) {  // has a bhkWorld (hkpWorld::userData)
    ahkpWorld* const world = (ahkpWorld*)(const char* const)((hkpWorldObject*)body->referencedObject)->world;
    return world && (const long long)world->userData;
}

// A body without a Havok object counts as still.
__forceinline void Stop(bhkRigidBody* body) {
    struct Velocities {
        unsigned char _pad_0[0x230];
        __m128 linear;
        __m128 angular;
    };
    const Velocities* havok = (const Velocities*)body->referencedObject;
    if (!withinEps(havok ? &havok->linear : (const __m128*)kVec4_Zero_copy2))
        body->SetLinearVelocity(kVec4_Zero_copy2);
    havok = (const Velocities*)body->referencedObject;
    if (!withinEps(havok ? &havok->angular : (const __m128*)kVec4_Zero_copy2))
        body->SetAngularVelocity(kVec4_Zero_copy2);
}

}  // namespace keyframed

// sub_141059920  name: bhkRigidBody::ApplyHardKeyframe  // src: LE_MAP (?ApplyHardKeyframe@bhkRigidBody@@QAEXABVNiPoint3@@ABVNiQuaternion@@@Z, matched within its source file (tools: small pool), confidence: medium: score 17.5, gap 12.2)
// Moves a body that the game steers itself (a door, a bone of an animated skeleton) to a place: gives it the velocities with which it gets there in
// one step of the physics, so that it pushes what is in the way. Where that would be too fast, it is put there at once.
// locals: src: GUESS (confidence: high) (named from their use)
void bhkRigidBody::ApplyHardKeyframe(float* targetPos /* src: GUESS (high) */, float* targetRot /* src: GUESS (high) */) {
    SKD_FN(141059920);
    using namespace keyframed;
    const bool isInWorld = IsInGameWorld(this);
    __m128 place = _mm_set_ps(0.0f, targetPos[2] * kToHavok, targetPos[1] * kToHavok, targetPos[0] * kToHavok);
    __m128 rotation = _mm_set_ps(targetRot[0], targetRot[3], targetRot[2], targetRot[1]);  // the game has w first, Havok last
    __m128 currentPlace, currentRotation;
    this->GetPosition(&currentPlace);
    this->GetRotation(&currentRotation);

    const __m128 turn = Normalized4(TurnBetween(currentRotation, rotation));
    const float halfAngle = ArcCosine(fabsf(_mm_cvtss_f32(Lane<3>(turn))));
    const float angle = halfAngle + halfAngle;
    const __m128 way = _mm_sub_ps(place, currentPlace);
    const float kSmallDistanceSquared = 1.0000001e-06f, kSmallAngle = 0.002f;
    if (!(LengthSquared(way) > kSmallDistanceSquared || fabsf(angle) > kSmallAngle)) {
        Stop(this);
        return;
    }
    const float timeStep = *(const float*)g_UpdateSimulationTimeStep_float;
    if (timeStep == 0.0f) {
        this->SetPositionAndRotation((char*)&place, (char*)&rotation);
        return;
    }
    const float perSecond = 1.0f / timeStep;

    // Havok moves the centre of mass, not the origin.
    alignas(16) char buffer[0xa0];
    const __m128 localCentre = *(const __m128*)this->GetCenterOfMassLocal(buffer);
    const __m128 targetCentre = _mm_add_ps(Rotate(rotation, localCentre), place);
    const __m128 currentCentre = *(const __m128*)this->GetCenterOfMassWorld(buffer);
    __m128 velocity = _mm_mul_ps(_mm_sub_ps(targetCentre, currentCentre), _mm_set1_ps(perSecond));
    const float maxSpeed = bhkRigidBody_GethkMaxLinearVelocity(this);
    if (LengthSquared(velocity) > maxSpeed * maxSpeed) {
        this->SetPosition(&place);
        velocity = _mm_setzero_ps();
    }

    __m128 spin = _mm_mul_ps(_mm_set1_ps(perSecond * angle), TurnAxis(turn));
    const float maxSpin = bhkRigidBody_GetMaxAngularVelocity(this);
    if (LengthSquared(spin) > maxSpin * maxSpin) {
        this->SetRotation(&rotation);
        spin = _mm_setzero_ps();
    }
    if (!isInWorld) this->SetPositionAndRotation((char*)&place, (char*)&rotation);
    this->SetLinearVelocity(&velocity);
    this->SetAngularVelocity(&spin);
}

// sub_14105a760  name: bhkRigidBody::Kill  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x30 of bhkSerializable; the LE vtable of the class has another number of slots; between two known ones equally many are open, and this is the function there)
// sub_14105a760: release refcounted pointer array and destroy base
void bhkRigidBody::Kill(__int64 unkArg /* src: GUESS (low) */) {
    SKD_FN(14105a760);
    TagScope scope(0x33);  // src: GUESS (medium) RAII tag restore around the body
    RefObj_14105a760** arr = (RefObj_14105a760**)this->constraints.data;  // src: GUESS (high) array of refcounted items
    if (arr) {
        uint32_t count = this->constraints.size;  // src: GUESS (high) element count
        if (count) {
            size_t n = count;  // src: GUESS (high) loop counter
            do {
                RefObj_14105a760* item = *arr;  // src: GUESS (high) current element
                // drop one reference; destroy via vtable slot 1 when it was the last
                if (item && _InterlockedExchangeAdd(&item->refCount, -1) == 1) {
                    ((NiRefObject*)item)->DeleteThis();
                }
                ++arr;
                --n;
            } while (n);
        }
        // BSTArrayBase::FreeBuffer on the element array, then mark it empty
        BSTArrayHeapAllocator_Deallocate((clib::BSTArray<void>*)&this->constraints);
        this->constraints.size = 0;
    }
    // base teardown (bhkEntity::Unk_30)
    this->bhkEntity::Kill(unkArg);
}

// sub_14105a830  name: bhkRigidBody::SetHavokAssertState  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x3c of bhkRigidBody; the LE vtable of the class has another number of slots; between two known ones equally many are open, and this is the function there)
// sub_14105a830: four vtable+0x20 dispatches on the global object with (id, bool flag); last one tail-returns.
long long bhkRigidBody::SetHavokAssertState(bool enabled /* src: GUESS (medium) */) {
    SKD_FN(14105a830);
    HavokError* obj = (HavokError*)(*(void**)&hkSingleton_hkError_s_instance);  // src: GUESS (low) global dispatch object; class unknown
    bool flag = enabled;  // src: GUESS (medium) copy of the parameter passed to each dispatch
    // Each id is a hash key; the same flag is passed to all four calls.
    ((void (*)(void*, unsigned int, bool))(*(HavokError_vtbl**)(obj))->vf4)(obj, 0xF043D534u, flag);
    ((void (*)(void*, unsigned int, bool))(*(HavokError_vtbl**)(obj))->vf4)(obj, 0xF02E32E1u, flag);
    ((void (*)(void*, unsigned int, bool))(*(HavokError_vtbl**)(obj))->vf4)(obj, 0xF02E32E2u, flag);
    return ((long long (*)(void*, unsigned int, bool))(*(HavokError_vtbl**)(obj))->vf4)(obj, 0xF02132DFu, flag);
}

// sub_14105c530  name: bhkRigidBody::bhkRigidBody  // src: GUESS (confidence: high) (calls base ctor, stores two vtables, bumps counters, builds members at +0x28 and +0x38; caller bhkRi)
// bhkRigidBody ctor: base ctor, vtable stores, counter bumps, member ctors at +0x28 and +0x38.
bhkRigidBody* bhkRigidBody::Construct_14105c530() {
    SKD_FN(14105c530);
    try {
        this->Construct();
        // first vtable store is the base class, second overrides it
        *(char**)this = bhkEntity_vftable;
        g_TESObjectREFR_BuildAcousticSpaceRigidBody_count++;
        *(char**)this = bhkRigidBody_vftable;
        Struct_14105c530_subobj* subobj = (Struct_14105c530_subobj*)&this->constraints;  // src: GUESS (medium)
        BSTArrayHeapAllocator_ctor((char*)subobj);
        BSTArrayBase_ctor((char*)&subobj->unk10);
        bhkRigidBody_iCount++;
    } catch (...) {
        throw;
    }
    return this;
}

// sub_1410586b0  name: bhkRigidBody::SetMotionType  // src: LE_MAP (?SetMotionType@bhkRigidBody@@QAE_NW4MotionType@hkpMotion@@@Z, matched within its source file (tools: small pool), confidence: medium: score 18.1, gap 8.3)
// sub_1410586b0: guarded state transition on a1->+0x10 with recursive thread-id spin lock (compile /EHs, /fp:fast)
char bhkRigidBody::SetMotionType(int newState /* src: GUESS (medium) */) {
    SKD_FN(1410586b0);
    bhkRefObject* self = (bhkRefObject*)this;
    hkpRigidBody* refObj = (hkpRigidBody*)self->referencedObject;  // src: GUESS (low)
    if (!refObj)
        return 0;
    int curState = refObj->motion.type;  // src: GUESS (medium)
    if (curState == newState)
        return 0;

    bool needsCheck;  // src: GUESS (medium)
    if ((unsigned)(curState - 4) > 1)
        needsCheck = true;
    else if ((unsigned)(newState - 1) > 2 && newState != 6)
        needsCheck = true;
    else
        needsCheck = sub_14105c9d0(self) != 0.0f;

    unsigned short entryCount = refObj->actions.size;  // src: GUESS (medium)
    if (entryCount && curState == 5 && newState == 4) {
        // Scan the entry list for a match against the global tag; a hit blocks the transition.
        bool found = false;  // src: GUESS (medium)
        s64 count = entryCount;  // src: GUESS (medium)
        s64 idx = 0;  // src: GUESS (medium)
        while (!found) {
            Struct_1410586b0_entry* entry = (Struct_1410586b0_entry*)((char**)refObj->actions.data)[idx];  // src: GUESS (low)
            found = entry && (char*)entry->actionClass == hkpConstraintChainInstanceActionClass;
            if (++idx >= count)
                break;
        }
        needsCheck = !found;
    }
    if (!needsCheck)
        return 0;

    RelGuard_1410586b0 relGuard;  // src: GUESS (low)
    relGuard.p = (char*)refObj->world;
    if (relGuard.p) {
        Opaque_1410586b0_ctrl* ctrl = (Opaque_1410586b0_ctrl*)((Struct_1410586b0_p*)relGuard.p)->userData;  // src: GUESS (low)
        if (ctrl)
            ((void (*)(void* ctrl /* src: GUESS (low) */))bhkWorld_LockForWrite)(ctrl);
    }

    DWORD threadId = GetCurrentThreadId();  // src: GUESS (high)
    _mm_lfence();
    if (g_bhkRigidBody_SetMotionType_data == (long)threadId) {
        _InterlockedIncrement(&g_bhkRigidBody_SetMotionType_int);
    } else {
        // Recursive spin lock: acquire the flag, sleeping with backoff under contention.
        unsigned spinCount = 0;  // src: GUESS (medium)
        if (_InterlockedCompareExchange(&g_bhkRigidBody_SetMotionType_int, 1, 0)) {
            _mm_pause();
            if (_InterlockedCompareExchange(&g_bhkRigidBody_SetMotionType_int, 1, 0)) {
            LABEL_30:
                ++spinCount;
                for (DWORD sleepMs = 0;; sleepMs = 1) {  // src: GUESS (medium)
                    Sleep(sleepMs);
                    if (!_InterlockedCompareExchange(&g_bhkRigidBody_SetMotionType_int, 1, 0))
                        break;
                    if (spinCount < 0x2710)
                        goto LABEL_30;
                }
            }
            _mm_lfence();
        }
        g_bhkRigidBody_SetMotionType_data = threadId;
        _mm_sfence();
    }

    hkpRigidBody_setMotionType(refObj, (char)newState, 1, 0);  // src: GUESS (low)
    _mm_lfence();
    if (g_bhkRigidBody_SetMotionType_data == (long)GetCurrentThreadId()) {
        if (g_bhkRigidBody_SetMotionType_int == 1) {
            g_bhkRigidBody_SetMotionType_data = 0;
            _mm_mfence();
            _InterlockedCompareExchange(&g_bhkRigidBody_SetMotionType_int, 0, 1);
        } else {
            _InterlockedDecrement(&g_bhkRigidBody_SetMotionType_int);
        }
    }
    return 1;
}

// sub_141058cd0  name: bhkRigidBody::SetActive  // src: LE_MAP (?SetActive@bhkRigidBody@@QAEX_N@Z, matched within its source file (tools: small pool), confidence: medium: score 10.0, gap 3.5)
// sub_141058cd0 -- if obj = self->+0x10: x = self->vfn[0x28](); under a guard {x}: (x && x->+0x430) sub_14104fce0(x->+0x430) ... sub_14104fd00 on exit;
// body: flag ? sub_140b4aff0(obj) : sub_140b4b0c0(obj).
void bhkRigidBody::SetActive(unsigned char flag /* src: GUESS (medium) */) {
    SKD_FN(141058cd0);
    bhkRefObject* self = (bhkRefObject*)this;
    hkReferencedObject* obj = self->referencedObject;
    if (obj != nullptr) {
        // slot 0x28 is not in bhkRefObject_vtbl, so the vtable call stays raw
        G g((char*)((bhkSerializable*)self)->GetWorld2());
        if (flag != 0)
            ((void (*)(void* p))hkpEntity_Activate)(obj);
        else
            hkpEntity_deactivate(obj);
    }
}

// sub_14105a4e0  name: bhkRigidBody::CalculateTotalCenterOfMass  // src: LE_MAP (?CalculateTotalCenterOfMass@bhkRigidBody@@SAXPAVNiAVObject@@AAVhkVector4@@AAM@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.2, 3.8 above the next one)
// static
unsigned int bhkRigidBody::CalculateTotalCenterOfMass(long long self /* src: GUESS (low) */, void* hitResult /* src: GUESS (medium) */, unsigned int* outFlag /* src: GUESS (low) */) {
    SKD_FN(14105a4e0);
    void* args[2];  // src: GUESS (medium) packed pointer pair passed to the callee
    *outFlag = 0;
    *(__m128i*)hitResult = _mm_setzero_si128();  // zero the 16-byte buffer
    args[0] = hitResult;
    args[1] = outFlag;
    return BSVisit_TraverseScenegraphAVObjectsPostOrder((void*)self, args);
}

// sub_141056de0  name: bhkRigidBody::CreateObject  // src: LE_MAP (?CreateObject@bhkRigidBody@@SAPAVNiObject@@XZ, best candidate within its source file (tools: small pool), confidence: low: score 6.4, 2.3 above the next one)
// sub_141056de0: TLS-tagged MM allocate(0x40) + init; returns the allocation (or null).
// static
bhkRigidBody* bhkRigidBody::CreateObject() {
    SKD_FN(141056de0);
    TagScope_141056de0 tag;  // src: GUESS (medium)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    bhkRigidBody* allocation = (bhkRigidBody*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x40ULL, 0u, false);  // src: GUESS (medium)
    if (allocation)
        allocation = allocation->Construct_14105c530();  // src: GUESS (low)
    return allocation;  // src: GUESS (low)
}

// sub_14105a3e0  name: bhkRigidBody::RemoveActionConstraints  // src: LE_MAP (?RemoveActionConstraints@bhkRigidBody@@QAEXXZ, best candidate within its source file (tools: small pool), confidence: low: score 6.6, 2.7 above the next one)
// sub_14105a3e0 -- with alloc tag 0x33: call vf(0x150) on every entry of array at this+0x28 (count +0x38), then release+clear array
void bhkRigidBody::RemoveActionConstraints() {
    SKD_FN(14105a3e0);
    TagScope_14105a3e0 ts(0x33);  // allocations made below are tagged 0x33
    u64 idx = 0;  // src: GUESS (high)
    if (this->constraints.size != 0) {
        do {
            // call vfunc slot 0x150 on each entry
            Struct_14105a3e0_entry* entry = (Struct_14105a3e0_entry*)((void***)*(char**)&this->constraints.data)[idx];  // src: GUESS (medium)
            ((void (*)(void*))((void**)entry->unk00)[0x150 / 8])(entry);
            unsigned next = (unsigned)idx + 1;  // src: GUESS (high)
            idx = next;
        } while (idx < this->constraints.size);
    }
    void** cur = (void**)this->constraints.data;  // src: GUESS (medium)
    if (cur) {
        if (this->constraints.size != 0) {
            // release each entry that is non-null
            unsigned long long remaining = this->constraints.size;  // src: GUESS (high)
            do {
                if (*cur) ni_dec(*cur);
                cur++;
                remaining--;
            } while (remaining != 0);
        }
        ((void (*)(void*))BSTArrayHeapAllocator_Deallocate)(&this->constraints);
        this->constraints.size = 0;
    }
}
