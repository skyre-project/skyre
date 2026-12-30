// bhkNiCollisionObject: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkNiCollisionObject.h
#include "types/LOADED_REF_DATA.h"
#include "types/bhkSerializable.h"
#include "types/_nested.h"
#include "types/NiRefObject.h"
#include "types/ShadowSceneNode.h"
#include "types/hkpEntity.h"
#include "types/NiNode.h"
#include "types/TESWorldSpace.h"
#include "types/TESObjectCELL.h"
#include "types/TESObjectLAND.h"
#include "types/bhkWorldObject.h"
#include "types/bhkRigidBody.h"
#include "types/bhkRefObject.h"
#include "types/bhkNiCollisionObject.h"
#include "types/NiAVObject.h"
#include "types/TESObjectREFR.h"
#include "types/TES.h"
#include <emmintrin.h>
#include <float.h>
#include <windows.h>
#include <intrin.h>
#include <math.h>
#include <stdint.h>
#include "tls_block.h"
#include "types/Actor.h"
#include "types/TESBoundObject.h"
#include "types/NiStream.h"
#include "types/bhkSimpleShapePhantom.h"
#include "types/NiCollisionObject.h"
#include "types/NiBinaryStream.h"
#include "types/NiObject.h"
#include "mem_tag_field_vcall.h"
#include "types/hkpWorldObject.h"
#include "types/BSFadeNode.h"
#include "types/bhkNPCollisionObject.h"
#include "types/MemoryManager.h"
#include "types/bhkCollisionObject.h"
#include "global_names.h"  // global names

namespace {
// Struct_14106afd0_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14106afd0_base {
    unsigned char _pad_0[0x9E8];
    unsigned int syncMode;  // 9E8  // src: LE_MAP (bhkNiCollisionObject::eSyncMode)
};
static_assert(sizeof(Struct_14106afd0_base) == 0x9EC, "Struct_14106afd0_base layout");
}

namespace {
// Struct_14104db10_arg2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14104db10_arg2 {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
};
static_assert(sizeof(Struct_14104db10_arg2) == 0x14, "Struct_14104db10_arg2 layout");
}

namespace {
// Struct_14106ad70_object: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14106ad70_object {
    unsigned char _pad_0[0x18];
    unsigned short flags;  // 18  src: GUESS (low) (field of bhkNiCollisionObject)
    unsigned char _pad_1A[0x6];
    void* body;  // 20  src: GUESS (low) (field of bhkNiCollisionObject)
};
static_assert(sizeof(Struct_14106ad70_object) == 0x28, "Struct_14106ad70_object layout");
}

namespace {
// Struct_14106afd0_flagSource: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14106afd0_flagSource {
    unsigned char _pad_0[0x4];
    unsigned int flags;  // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_14106afd0_flagSource) == 0x8, "Struct_14106afd0_flagSource layout");
}
struct TESDataHandler;

namespace {
// Struct_14106aa10_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14106aa10_node {
    void* key;                        // 00  src: GUESS (medium)
    void* clonedObject;                        // 08  src: GUESS (medium)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14106aa10_node) == 0x18, "Struct_14106aa10_node layout");
}
namespace {
struct Obj {};
typedef char* P;

struct RefGuard {
    char* p;
    __forceinline ~RefGuard() {
        if (p) {
            char* rc = p + 0x20;
            long old = _InterlockedExchangeAdd((volatile long*)(rc + 8), -1);
            if (((old - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }
};
}
extern "C" void TESForm_SetFireOff(TESObjectREFR* self, char flag);  // 1401e6230
extern "C" bool BGSSaveLoadGame_SetThreadAllowChanges(long long, char enable);  // 1402d63b0
extern "C" char TESObjectREFR_RemoveAddonNodes(void* a1);  // 1402e5fe0
extern "C" bool TaskQueueInterface_ShouldUseTaskQueue();  // 1406e49e0
struct NiPointLight;
extern "C" unsigned int _tls_index;
extern "C" float DAT_141b5be00;
extern "C" float DAT_141b5be6c;
extern "C" ShadowSceneNode* DAT_1420d68b0;
extern "C" TESDataHandler* DAT_14219ded8;
extern "C" long long DAT_143223e18;
extern "C" TES* DAT_1432303b8;
extern "C" void bhkRigidBody_SetActive(bhkRefObject* self, unsigned char flag);  // 141058cd0
extern "C" void BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
extern "C" void hkpWorldObject_SetPropertyLocked(char* obj, unsigned id, long long* valuePtr);  // 141047e00
extern "C" void hkpWorldObject_RemoveProperty(char* p, int arg);  // 141047ee0
extern "C" void NiCollisionObject_CopyMembers(char*, char*, char*);  // 14156ad60
extern "C" void NiCollisionObject_LoadBinary(unsigned long long, NiStream*);  // 14156ad70
extern "C" void NiStream_ReadLinkID(char* self) noexcept;  // 140ee50f0
struct NiStream;
extern "C" void* NiStream_GetObjectFromLinkID(NiStream* s);  // 140ee5390
extern "C" char vtbl_141a80058[];
extern "C" int DAT_143337730;
extern "C" char DAT_141a80058[];
extern "C" long long NiCollisionObject_dtor(bhkNiCollisionObject* p);  // 14156af60
extern "C" unsigned int DAT_14369a278;
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

extern "C" const clib::NiPoint3 DAT_14331c458;  // zero
extern "C" const clib::NiMatrix3 DAT_1420ced98;  // identity
extern "C" const float DAT_1417f4248;  // the water height of references that know none
extern "C" const float DAT_141820e34;  // how deep something may be below the lowest point of the land
extern "C" const float DAT_1419ba8c0[256];  // the values hkUFloat8 stands for

extern "C" TESObjectREFR* TESObjectREFR_FindReferenceFor3D(NiAVObject* object);  // 1402eece0: TESObjectREFR::FindReferenceFor3D
extern "C" void TESObjectREFR_SetLocationOnReference(TESObjectREFR* reference, const clib::NiPoint3* position);  // 1402f0ef0: SetPosition
extern "C" char NiMatrix3_ToEulerAnglesXYZ(const clib::NiMatrix3* rotation, float* x, float* y, float* z);  // 140eddc30: ToEulerAnglesXYZ
extern "C" void bhkNiCollisionObject_ResetSim(NiAVObject* object, bool isEnabled);  // 14106b550: collision of the whole tree
extern "C" void NiAVObject_Update(NiAVObject* object, const void* updateData);  // 140ee0930: NiAVObject::Update
extern "C" hkpMotion* hkpRigidBody_getStoredDynamicMotion(hkpEntity* entity);  // 140b4d460: the dynamic motion kept while it is keyframed
extern "C" unsigned char* QuantizeFloatToByte(unsigned char* ufloat8, const float* value);  // 140aa4190
extern "C" const bool* hkpEntity_isActive(hkpEntity* entity, bool* result);  // 140b4b240: is active
extern "C" float TESObjectCELL_GetExteriorWaterHeight(TESObjectCELL* cell);  // 1402bee00
extern "C" TESWorldSpace* TES_GetWorldSpace(TES* tes);  // 1401a2610
extern "C" TESObjectCELL* TESDataHandler_GetCellFromWorldCoord(TESDataHandler* data, float x, float y, TESWorldSpace* world, bool create);  // 1401bb480
extern "C" NiNode* TESObjectCELL_GetCellNodeChild4(TESObjectCELL* cell);  // 1402d4580: the node its objects hang on
extern "C" NiPointLight** ExtraDataList_GetLight(clib::ExtraDataList* extraList);  // 140164450

namespace {
enum TransformPart : unsigned int { kPosition = 1,
                                    kRotation = 2 };
const unsigned int kHavokMoved = 4;  // change flag of the save game
const unsigned int kLightIsOut = 0x80;  // TESForm::formFlags
const unsigned int kActorMovedByHavok = 0x2000;  // Actor::boolBits
const int kKeyframed = 4;
const uint16_t kMovesReference = 4;  // bhkNiCollisionObject::flags

unsigned int& ThreadFlags() {
    return static_cast<ModuleTlsBlock*>(((void**)__readgsqword(0x58))[_tls_index])->threadSpecificFlags;
}

// While it lives, moving the reference does not move its physics objects: they are where the movement comes from.
struct HavokStaysScope {
    unsigned int& flags = ThreadFlags();
    const bool wasClear = !(flags & 1);
    __forceinline HavokStaysScope() { flags |= 1; }
    __forceinline ~HavokStaysScope() { flags = wasClear ? flags & ~1u : flags | 1; }
};

__forceinline Actor* AsActor(TESObjectREFR* reference) {
    return reference->formType == 0x3E ? reinterpret_cast<Actor*>(reference) : nullptr;
}

__forceinline bool IsUsable(const clib::NiPoint3& point) {
    const double x = point.x, y = point.y, z = point.z;
    return _finite(x) && _finite(y) && _finite(z) && !_isnan(x) && !_isnan(y) && !_isnan(z);
}

// Below this, something has fallen out of the cell.
struct LowerLimit {
    float height;
    float depth;
    bool isKnown;
    __forceinline bool IsAbove(float z) const { return height - z > depth; }
};

__forceinline LowerLimit LowerLimitOf(TESObjectCELL* cell) {
    LowerLimit limit = {0.0f, 0.0f, false};
    if (reinterpret_cast<const uint8_t&>(cell->cellFlags) & 1) {  // interior: the bounds of its rooms
        if (const NiAVObject* rooms = (NiAVObject*)cell->NiNode_GetChildAt(3)) {
            const auto& center = rooms->worldBound.center;
            limit.height = center.z;
            limit.depth = rooms->worldBound.radius;
            limit.isKnown = !(center.x == NiPoint3_ZERO.x && center.y == NiPoint3_ZERO.y && center.z == NiPoint3_ZERO.z);
        }
    } else if (cell->GetLand()) {
        char bounds[8];
        limit.height = *static_cast<const float*>(cell->GetLand()->GetMinMaxLandHeight(bounds)) - kFloat_128;
        limit.isKnown = true;
    }
    return limit;
}

__forceinline const clib::NiPoint3& StartOf(TESObjectREFR* reference, clib::NiPoint3* buffer) {
    return *static_cast<const clib::NiPoint3*>(reference->GetStartingLocation(buffer));
}

__forceinline void StopMoving(bhkNiCollisionObject* collision) { collision->SetMotionType(kKeyframed, nullptr, false); }

// Puts a lost object back to where it began. Each time it may move at less speed; in the end it stays where it is.
__forceinline void PutBackToStart(bhkNiCollisionObject* collision, TESObjectREFR* reference) {
    NiAVObject* root = reference->Get3D2();
    if (root) {
        clib::NiPoint3 buffer;
        const clib::NiPoint3& start = StartOf(reference, &buffer);
        root->local.translate.x = start.x;
        root->local.translate.y = start.y;
        root->local.translate.z = start.z;
        reinterpret_cast<clib::NiMatrix3&>(root->local.rotate) = NiMatrix3_IDENTITY;
    }
    bhkNiCollisionObject_ResetSim(root, true);
    const struct {
        float time;
        unsigned int flags;
    } updateData = {0.0f, 1};
    NiAVObject_Update(root, &updateData);

    if (!collision->body)
        return;
    float speed = 0.0f;
    if (hkpEntity* entity = static_cast<hkpEntity*>(collision->body->referencedObject)) {
        const hkpMotion* kept = hkpRigidBody_getStoredDynamicMotion(entity);
        const hkpMotion* motion = kept ? kept : &entity->motion;
        speed = str_Empty_11[reinterpret_cast<const uint8_t&>(motion->motionState.maxLinearVelocity)];
    }
    const float newSpeed = speed * kFloat_0p25;
    if (newSpeed <= kFloat_5_copy2) {
        StopMoving(collision);
        reinterpret_cast<uint16_t&>(collision->flags) &= ~kMovesReference;
    } else if (hkpEntity* entity = static_cast<hkpEntity*>(collision->body->referencedObject)) {
        QuantizeFloatToByte(reinterpret_cast<uint8_t*>(&entity->motion.motionState.maxLinearVelocity), &newSpeed);
    }
}

// If the object has fallen out of its cell (or its position is no number), brings it back.
__forceinline void BringBackIfLost(bhkNiCollisionObject* collision, TESObjectREFR* reference, TESObjectCELL* cell) {
    const auto& position = reinterpret_cast<const clib::NiPoint3&>(collision->sceneObject->world.translate);
    if (IsUsable(position)) {
        const LowerLimit limit = LowerLimitOf(cell);
        if (!limit.isKnown || !limit.IsAbove(position.z))
            return;
        clib::NiPoint3 buffer;
        if (limit.IsAbove(StartOf(reference, &buffer).z)) {
            clib::NiPoint3 newStart = NiPoint3_ZERO;
            float angles[3] = {0.0f, 0.0f, 0.0f};
            cell->GetCOCPlacementInfo(&newStart.x, angles, false);
            reference->SetStartingPosition(&newStart);
        }
    }
    PutBackToStart(collision, reference);
}

// A torch or lantern goes out in the water.
__forceinline void PutOutLightInWater(TESObjectREFR* reference) {
    const uint8_t kLight = 0x1F;
    if (reference->data.objectReference->formType != kLight || (reference->formFlags & kLightIsOut))
        return;
    float waterHeight = reference->loadedData ? reference->loadedData->relevantWaterHeight : kFloat_NegMax;
    if (waterHeight == kFloat_NegMax && reference->parentCell)
        waterHeight = TESObjectCELL_GetExteriorWaterHeight(reference->parentCell);
    if (!(waterHeight > reference->data.location.z))
        return;
    TESForm_SetFireOff(reference, true);
    TESObjectREFR_RemoveAddonNodes(reference->Get3D2());
    NiPointLight** light = ExtraDataList_GetLight(&reference->extraList);
    if (light && *light)
        g_pMainShadowSceneNode->RemoveLight(*light);
}

// Outdoors the object may have come into another cell. If that is not loaded, it goes back and stays.
__forceinline void FollowIntoCell(bhkNiCollisionObject* collision, NiAVObject* object, TESObjectREFR* reference, TESObjectCELL* oldCell,
                                  const clib::NiPoint3& oldPosition) {
    if (g_tes->interiorCell)
        return;
    TESWorldSpace* world = TES_GetWorldSpace(g_tes);
    if (Actor* actor = AsActor(reference))
        actor->boolBits &= ~kActorMovedByHavok;
    TESObjectCELL* cell = TESDataHandler_GetCellFromWorldCoord(g_pTESDataHandler, reference->data.location.x, reference->data.location.y, world, false);
    if (cell == oldCell)
        return;
    if (!cell) {
        unsigned int& flags = ThreadFlags();
        const bool wasClear = !(flags & 1);
        flags |= 1;
        TESObjectREFR_SetLocationOnReference(reference, &oldPosition);
        BGSSaveLoadGame_SetThreadAllowChanges(pSaveLoadGame, wasClear);
        object->local.translate.x = oldPosition.x;
        object->local.translate.y = oldPosition.y;
        object->local.translate.z = oldPosition.z;
        StopMoving(collision);
        return;
    }
    reference->MoveRefToNewSpace(nullptr, reinterpret_cast<long long*>(world));
    if (AsActor(reference) || !reference->Get3D2())
        return;
    if (NiNode* parent = TESObjectCELL_GetCellNodeChild4(cell)) {
        if (TaskQueueInterface_ShouldUseTaskQueue())
            TESObjectCELL::QueueAttachChild(reference, parent);
        else
            cell->PerformCellNodeAttach(reference, parent);
    }
}

__forceinline bool IsAsleep(bhkNiCollisionObject* collision) {
    bhkRigidBody* body = collision->body ? collision->body->AsBhkRigidBody() : nullptr;
    if (!body)
        return false;
    hkpEntity* entity = static_cast<hkpEntity*>(body->referencedObject);
    bool isActive;
    return !entity || !*hkpEntity_isActive(entity, &isActive);
}

__forceinline bool MovesActor(bhkNiCollisionObject* collision) {
    const auto* vtable = *reinterpret_cast<const bhkNiCollisionObject_vtbl* const*>(collision);
    return ((bool (*)(bhkNiCollisionObject*))(*(const bhkNiCollisionObject_vtbl**)collision)->QIncludedInSkeleton)(collision);  // class: GUESS (confidence: medium) (read, not recorded)
}
}  // namespace
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
namespace {
const signed char kBroadPhaseEntity = 1;  // hkpWorldObject::BroadPhaseType  // src: HAVOK_SDK (BROAD_PHASE_ENTITY)
const unsigned char kMotionKeyframed = 4;  // hkpMotion::MotionType  // src: HAVOK_SDK (MOTION_KEYFRAMED)
const unsigned char kMotionFixed = 5;  // src: HAVOK_SDK (MOTION_FIXED)
}
namespace {
// Struct_14106b160_src: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14106b160_src {
    unsigned char _pad_0[0x10];
    unsigned char rotYy[0x10];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int rotZz;                          // 20  src: GUESS (medium)
    int translateX;                          // 24  src: GUESS (low)
    int translateY;                          // 28  src: GUESS (low)
    int translateZ;                          // 2C  src: GUESS (low)
};
static_assert(sizeof(Struct_14106b160_src) == 0x30, "Struct_14106b160_src layout");
}
namespace {
// Struct_14106b160_xform: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14106b160_xform {
    unsigned char _pad_0[0x10];
    float rotYy;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0xC];
    int rotZz;                          // 20  src: GUESS (medium)
    float translateX;                        // 24  src: GUESS (medium)
    float translateY;                        // 28  src: GUESS (medium)
    float translateZ;                        // 2C  src: GUESS (medium)
};
static_assert(sizeof(Struct_14106b160_xform) == 0x30, "Struct_14106b160_xform layout");
}
extern "C" float* NiTransform_times(void* inv, void* rot, void* xf);  // 1403059a0
extern "C" unsigned char DAT_143337734;
extern "C" void (*DAT_143337738)(char*, unsigned);
struct MemoryManager;
extern "C" char DAT_141828388[];
namespace {
struct TagScope_14105d780 {
    unsigned* slot;
    unsigned old;
    TagScope_14105d780(unsigned* s, unsigned v) : slot(s), old(*s) { *s = v; }  // src: GUESS (high) s=slot pointer, v=tag value
    ~TagScope_14105d780() { *slot = old; }
};
}
namespace {
// Struct_14106b6a0_target: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14106b6a0_target {
    unsigned char _pad_0[0x9C];
    float unk9C;  // 9C
};
static_assert(sizeof(Struct_14106b6a0_target) == 0xA0, "Struct_14106b6a0_target layout");
}
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);  // 140eb0f90
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
// 140eb1100
namespace {
struct TmpStr {
    char* slot;
    ~TmpStr() { BSFixedString_Release(this); }
};
}

// sub_14104db10  name: bhkWorld::ActivateObject  // src: LE_MAP (?ActivateObject@bhkWorld@@SAXPAVbhkNiCollisionObject@@AAUObjectRecData@bhkWorldNS@@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.9, gap 5.1)
// sub_14104db10: if a1 && a1->[0x20] && vcall[0xA8]() then sub_141058cd0((bhkRefObject*)result, a2->[0x10] != 0)
void bhkNiCollisionObject::SetRigidBodyFlag(char* stateArg /* src: GUESS (low) */) {
    SKD_FN(14104db10);
    if (!this) return;
    bhkWorldObject* body = this->body;
    if (!body) return;
    bhkRigidBody* rigidBody = body->AsBhkRigidBody();  // src: GUESS (medium)
    if (!rigidBody) return;
    unsigned char active /* src: GUESS (low) */ = ((Struct_14104db10_arg2*)stateArg)->unk10 != 0;
    // SetActive takes the rigid body through its bhkRefObject base
    bhkRigidBody_SetActive(rigidBody, active);
}

// sub_14106aa10  name: bhkNiCollisionObject::CloneBodyReference  // src: GUESS (confidence: medium) (copies self into dst, remaps body via cache hash lookup, adjusts refcounts; called by CreateClone me)
// sub_14106aa10: copies a refcounted handle from a1 to a2, resolving via sub_140ce25f0 / a3 lookup table, updating refcounts.
long long bhkNiCollisionObject::CloneBodyReference(bhkNiCollisionObject* dst /* src: GUESS (medium) */, char* cache__p /* src: GUESS (low) */) {
    clib::BSTScatterTable* cache = (clib::BSTScatterTable*)cache__p;
    SKD_FN(14106aa10);
    bhkWorldObject* body;  // src: GUESS (medium)
    NiRefObject* newBody;  // src: GUESS (medium)
    volatile long* retained;  // src: GUESS (low)
    NiRefObject* newRef;  // src: GUESS (low)
    NiRefObject* result;  // src: GUESS (low)
    long long keyArg[1];  // src: GUESS (low)
    unsigned hash;  // src: GUESS (low)

    NiCollisionObject_CopyMembers((char*)this, (char*)dst, (char*)cache);
    *(short*)&dst->flags = *(short*)&this->flags;
    body = this->body;
    result = body;
    retained = (volatile long*)body;
    if (body) {
        _InterlockedIncrement((volatile long*)&body->_refCount);
        newBody = 0;
        newRef = 0;
        BSCRC32_CRC_8Bytes(&hash, (unsigned long long)body);
        long long buckets = (long long)cache->entries;  // src: GUESS (medium)
        NiRefObject* found = 0;  // src: GUESS (medium) [retyped found -> NiRefObject: GUESS (confidence: low), read off the code]
        if (buckets) {
            Struct_14106aa10_node* node = &((Struct_14106aa10_node*)buckets)[(hash & (unsigned)((int)cache->capacity - 1))];  // src: GUESS (low)
            bool atEnd = (node->next == nullptr);  // src: GUESS (low)
            while (!atEnd) {
                if ((volatile long*)node->key == (volatile long*)body) {
                    found = (NiRefObject*)node->clonedObject;
                    goto LABEL_9;
                }
                node = (Struct_14106aa10_node*)node->next;
                atEnd = ((char**)node == (char**)cache->sentinel);
            }
        }
        found = ((NiObject*)body)->CreateClone(cache);
    LABEL_9:
        if (found) {
            _InterlockedIncrement((volatile long*)&found->_refCount);
            newRef = found;
            newBody = found;
        }
        bhkWorldObject* cur = dst->body;  // src: GUESS (medium)
        if ((volatile long*)cur != (volatile long*)newBody) {
            if (cur)
                hkpWorldObject_RemoveProperty((char*)cur->referencedObject, 2);
            bhkWorldObject* old = dst->body;  // src: GUESS (medium)
            if ((NiRefObject*)old != newBody) {
                if (newBody) {
                    _InterlockedIncrement((volatile long*)&newBody->_refCount);
                    newBody = newRef;
                }
                *(volatile long**)&dst->body = (volatile long*)newBody;
                if (old) {
                    if (_InterlockedExchangeAdd((volatile long*)&old->_refCount, -1) == 1)
                        ((NiRefObject*)old)->DeleteThis();
                    newBody = newRef;
                }
            }
            bhkWorldObject* cur2 = dst->body;  // src: GUESS (medium)
            if (cur2) {
                keyArg[0] = (long long)dst;
                hkpWorldObject_SetPropertyLocked((char*)cur2->referencedObject, 2, keyArg);
            }
        }
        if (newBody) {
            newRef = 0;
            if (_InterlockedExchangeAdd((volatile long*)&newBody->_refCount, -1) == 1)
                newBody->DeleteThis();
        }
        retained = 0;
        if (_InterlockedExchangeAdd((volatile long*)&body->_refCount, -1) == 1)
            ((NiRefObject*)body)->DeleteThis();
        if (newRef && _InterlockedExchangeAdd((volatile long*)&newRef->_refCount, -1) == 1)
            newRef->DeleteThis();
        result = 0;
    }
    if (result) {
        if (_InterlockedExchangeAdd((volatile long*)&result->_refCount, -1) == 1)
            return ((long long (*)(volatile long*))(*(const bhkWorldObject_vtbl**)retained)->DeleteThis)(retained);
    }
    return (long long)result;
}

// sub_14106abf0  name: bhkNiCollisionObject::LoadBinary  // src: COMMONLIB (vtable slot 0x18: void LoadBinary(NiStream& a_stream) override)
// sub_14106abf0: calls sub_14156ad70, invokes the function pointer at a2->0x298 +0x10 (accumulating into +8), calls sub_140ee50f0(a2), sets flag 0x80 in a1+0x18.
void bhkNiCollisionObject::LoadBinary(NiStream* stream) {
    SKD_FN(14106abf0);
    NiCollisionObject_LoadBinary(0, stream);
    NiBinaryStream* binaryStream = stream->iStr;  // src: GUESS (medium) iStr's target, accessed via raw offsets
    int sizeIn = 2;  // src: GUESS (low) value passed by pointer to the stream callback
    *(int*)&binaryStream->_absoluteCurrentPos += (((int (*)(void*, char*, int, int*, int))binaryStream->_readFn))(binaryStream, (char*)&this->flags, 2, &sizeIn, 1);
    NiStream_ReadLinkID((char*)stream);
    *(unsigned short*)&this->flags |= 0x80;
    return;
}

// sub_14106acc0  name: bhkNiCollisionObject::RegisterStreamables  // src: COMMONLIB (vtable slot 0x1a: bool RegisterStreamables(NiStream& a_stream) override)
// sub_14106acc0: if a1->+0x20 is non-null, call its vfunc +0xD0, then tail-call sub_14156ade0((NiCollisionObject*)a1, (NiStream*)a2).
bool bhkNiCollisionObject::RegisterStreamables(NiStream* stream) {
    SKD_FN(14106acc0);
    bhkWorldObject* v = this->body;
    if (v)
        ((void (*)(void*, NiStream*))(*(bhkWorldObject_vtbl**)(v))->RegisterStreamables)(v, stream);
    return this->NiCollisionObject::RegisterStreamables(stream);
}

// sub_14106ad00  name: bhkNiCollisionObject::SaveBinary  // src: COMMONLIB (vtable slot 0x1b: void SaveBinary(NiStream& a_stream) override)
void bhkNiCollisionObject::SaveBinary(NiStream* stream /* src: GUESS (high) */) {
    SKD_FN(14106ad00);
    this->NiCollisionObject::SaveBinary(stream);
    // oStr is the output binary stream; its vfn18 writes the object's flags field
    NiBinaryStream* oStr = stream->oStr;  // src: GUESS (medium)
    int mode = 2;  // src: GUESS (low)
    *(int*)&oStr->_absoluteCurrentPos += (*(int (**)(char*, char*, int, int*, int))(*(char**)oStr == 0 ? 0 : ((char*)&oStr->_writeFn)))((char*)oStr, (char*)&this->flags, 2, &mode, 1);
    return (void)(stream->SaveLinkID(this->body));
}

// sub_14106ad70  name: bhkNiCollisionObject::IsEqual  // src: COMMONLIB (vtable slot 0x1c: bool IsEqual(NiObject* a_object) override)
// sub_14106ad70: gate on sub_14156ae70, then compare vfunc result / null-ness of +0x20 and word field +0x18.
bool bhkNiCollisionObject::IsEqual(NiObject* object) {
    SKD_FN(14106ad70);
    char baseEqual = this->NiCollisionObject::IsEqual(object);  // src: GUESS (medium) (base NiCollisionObject::IsEqual result)
    if (baseEqual) {
        bhkWorldObject* body = this->body;
        bhkWorldObject* otherBody = (bhkWorldObject*)((Struct_14106ad70_object*)object)->body;  // src: GUESS (medium) (same type as this->body)
        char bodyEqual;  // src: GUESS (medium) (result of body comparison)
        if (body)
            bodyEqual = body->IsEqual(otherBody);
        else
            bodyEqual = otherBody == 0;
        return bodyEqual & (((Struct_14106ad70_object*)object)->flags == *(unsigned short*)&this->flags);
    }
    return baseEqual;  // src: GUESS (low)
}

// sub_14106add0  name: bhkNiCollisionObject::bhkNiCollisionObject  // src: GUESS (confidence: high) (calls base ctor, sets vtable, clears body pointer, stores default flags 0xc1)
// sub_14106add0 -- bhkNiCollisionObject-style ctor: base sub_14156aff0(this), vptr = vtbl_141a80058, [0x20]=0, ++DAT_143337730, word[0x18]=0xc1.
bhkNiCollisionObject* bhkNiCollisionObject::Construct_14106add0() {
    SKD_FN(14106add0);
    this->Construct_14156aff0();
    (*(const bhkNiCollisionObject_vtbl**)this) = (const bhkNiCollisionObject_vtbl*)vtbl_141a80058;
    this->body = nullptr;  // clears the 8-byte body pointer at 0x20
    g_bhkNiCollisionObject_count = g_bhkNiCollisionObject_count + 1;
    *(unsigned short*)&this->flags = 0xc1;  // 16-bit store into the low half of flags at 0x18
    return this;
}

// sub_14106ae10  name: bhkNiCollisionObject::bhkNiCollisionObject  // src: GUESS (confidence: medium) (sets vtable, zeroes body, stores flags 0xC1)
bhkNiCollisionObject* bhkNiCollisionObject::Construct_14106ae10(NiNode* ctorArg /* src: GUESS (low) */) {
    SKD_FN(14106ae10);
    this->Construct_14156aec0(ctorArg);
    // vtable pointer is set after the base constructor runs
    (*(void**)this) = bhkNiCollisionObject_vftable;
    this->body = nullptr;
    ++g_bhkNiCollisionObject_count;
    // 16-bit store at 0x18: the low half of the flags field, written as an unsigned short
    *(unsigned short*)&this->flags = 0xC1;
    return this;
}

// sub_14106ae50  name: bhkNiCollisionObject::~bhkNiCollisionObject  // src: GUESS (confidence: high) (resets vptr to class vtable, releases body holder with refcount, tail-calls base dtor, and derived d)
// sub_14106ae50: bhkNiCollisionObject-style destructor (vptr reset, release of +0x20 holder, tail to base dtor).
long long bhkNiCollisionObject::Destruct() {
    SKD_FN(14106ae50);
    // reset vptr to this class's vtable before releasing members
    ((unsigned long long*)this)[0] = (unsigned long long)bhkNiCollisionObject_vftable;
    --g_bhkNiCollisionObject_count;
    bhkWorldObject* body = this->body;  // src: GUESS (medium)
    if (body) {
        ((bhkSerializable*)body)->RemoveFromCurrentWorld();
        body = this->body;
    }
    if (body) {
        hkpWorldObject_RemoveProperty((char*)body->referencedObject, 2);
        bhkWorldObject* oldBody = this->body;  // src: GUESS (medium)
        if (oldBody) {
            // detach the holder from this object before releasing it
            this->body = nullptr;
            if (_InterlockedExchangeAdd((volatile long*)&oldBody->_refCount, -1) == 1)
                ((NiRefObject*)oldBody)->DeleteThis();
        }
        body = this->body;
        if (body) {
            bhkNiCollisionObject* selfRef = this;  // src: GUESS (low)
            hkpWorldObject_SetPropertyLocked((char*)body->referencedObject, 2, (long long*)&selfRef);
            body = this->body;
        }
    }
    // drop the final reference on the holder, if any
    if (body && _InterlockedExchangeAdd((volatile long*)&body->_refCount, -1) == 1)
        ((NiRefObject*)body)->DeleteThis();
    return NiCollisionObject_dtor(this);
}

// sub_14106afd0  name: bhkNiCollisionObject::UpdateWorldData  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x26 of NiCollisionObject; 1 of 1 other sourced functions in this slot have the name)
// sub_14106afd0: updates WORD flags at this+0x18 from a2->dword+4 bit 13, then runs TLS-state-dependent virtual dispatch and tail-calls.
void bhkNiCollisionObject::UpdateWorldData(long long flagSource /* src: GUESS (low) */) {
    SKD_FN(14106afd0);
    // flags word at +0x18 is accessed as 16 bits here, so the header's 32-bit field is not used
    unsigned short flagsWord = *(unsigned short*)&this->flags;  // src: GUESS (high) flags at +0x18
    unsigned short newFlags = flagsWord | 0x20;  // src: GUESS (medium) bit 0x20 is a state flag
    unsigned long long flagBit = (((Struct_14106afd0_flagSource*)flagSource)->flags >> 13) & 1;  // src: GUESS (high) bit 13 of dword+4
    unsigned short clearedFlags = flagsWord & 0xFFDF;  // src: GUESS (medium) clears bit 0x20
    if (!flagBit)
        newFlags = clearedFlags;
    *(unsigned short*)&this->flags = newFlags;
    if ((newFlags & 0x80) != 0) {
        // per-thread state block, used to gate the dispatch below
        char* tls = (char*)__readgsqword(0x58);  // src: GUESS (low) TEB thread-local storage pointer
        Struct_14106afd0_base* base = (Struct_14106afd0_base*)((char**)tls)[(unsigned long long)g_tls_index];  // src: GUESS (low) this thread's TLS block
        unsigned int* threadState = &base->syncMode;  // src: GUESS (medium) per-thread state slot
        if (*threadState != 3) {
            if ((newFlags & 0x40) != 0) {
                if (*threadState != 2) {
                    ((void (*)(void*, int, long long))(*(const bhkNiCollisionObject_vtbl**)this)->ClearVelocities)(this, 0x9e8, flagBit);
                    this->NitohkTransform();
                    *(unsigned short*)&this->flags = *(unsigned short*)&this->flags & ~0x40u;
                    return;
                }
            } else if ((newFlags & 1) != 0) {
                unsigned char handled = ((unsigned char (*)(void*, int, long long))(*(const bhkNiCollisionObject_vtbl**)this)->QKeyframe)(this, 0x9e8, flagBit);  // src: GUESS (medium) return value gates the branch
                unsigned int stateNow = *threadState;  // src: GUESS (low) snapshot of per-thread state
                if (handled) {
                    if (stateNow != 2) {
                        this->NitohkTransform();
                        return;
                    }
                } else if (stateNow != 1) {
                    this->hktoNiTransform();
                    return;
                }
            }
        }
    }
    NiAVObject* sceneObject = this->sceneObject;
    if (sceneObject)
        sceneObject->UpdateWorldLoc();
}

// sub_14106ba20  name: bhkNiCollisionObject::~bhkNiCollisionObject  // src: COMMONLIB (vtable slot 0x0: ~bhkNiCollisionObject() override)
bhkNiCollisionObject* bhkNiCollisionObject::DeletingDtor(unsigned int flags) {
    SKD_FN(14106ba20);
    (*(void**)this) = bhkNiCollisionObject_vftable;
    --g_bhkNiCollisionObject_count;
    bhkWorldObject* body = this->body;
    if (body) {
        // slot 0x150 = 0x2A: RemoveFromCurrentWorld
        body->RemoveFromCurrentWorld();
        body = this->body;
    }
    if (body) {
        hkpWorldObject_RemoveProperty((char*)body->referencedObject, 2);
        bhkWorldObject* bodyRef = this->body;  // src: GUESS (medium) second reference to body handle
        if (bodyRef) {
            this->body = 0;
            if (_InterlockedExchangeAdd((volatile long*)&bodyRef->_refCount, -1) == 1)
                bodyRef->DeleteThis();
        }
        body = this->body;
        if (body) {
            hkpWorldObject_SetPropertyLocked((char*)body->referencedObject, 2, (long long*)this);
            body = this->body;
        }
    }
    // release body handle; last reference deletes it
    if (body && _InterlockedExchangeAdd((volatile long*)&body->_refCount, -1) == 1)
        body->DeleteThis();
    NiCollisionObject_dtor(this);
    if (flags & 1)
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_1402fa260  name: bhkNiCollisionObject::GetVelocity  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x2a of bhkNiCollisionObject; the LE vtable of the class has another number of slots; between two known ones equally many are open, and this is the function there)
// sub_1402fa260: copies a 3-float vector from globals at 0x14331c458..0x14331c460 into out
float* bhkNiCollisionObject::GetVelocity_1402fa260(float* out) {
    SKD_FN(1402fa260);
    float y = g_HighProcessData_ctor_float;
    out[0] = (*(float*)&NiPoint3_ZERO);
    out[2] = g_HighProcessData_ctor_float_2;
    out[1] = y;
    return out;
}

// sub_14106b110  name: bhkNiCollisionObject::QKeyframe  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x2f of bhkNiCollisionObject; the LE vtable of the class has another number of slots; between two known ones equally many are open, and this is the function there)
// sub_14106b110: true when the collision object does not move by physics: no body, a body that is not an entity (phantom),
// an entity without owner, or an entity whose motion is keyframed or fixed.
// Virtual (slot 47 of bhkNiCollisionObject, vtable 141a80058); asked by the physics / animation code about objects with collision.
bool bhkNiCollisionObject::QKeyframe() {
    SKD_FN(14106b110);
    const hkpEntity* entity = nullptr;
    bhkWorldObject* body = this->body;
    if (body != nullptr) {
        hkpWorldObject* object = static_cast<hkpWorldObject*>(body->referencedObject);
        const hkpCollidable* collidable = object != nullptr ? &object->collidable : nullptr;
        if (collidable->broadPhaseHandle.type == kBroadPhaseEntity)
            entity = (const hkpEntity*)((const char*)collidable + collidable->ownerOffset);
    }
    if (entity == nullptr)
        return true;
    unsigned char type = entity->motion.type;
    return type == kMotionKeyframed || type == kMotionFixed;
}

// sub_14106b160  name: bhkNiCollisionObject::SetTransform  // src: LE_MAP (?SetTransform@bhkNiCollisionObject@@QAEXAAVNiTransform@@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.2, gap 3.1)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14106b160: bhkNiCollisionObject-side "set world transform" on the attached rigid body (a1+0x10).
// a2 = 12-float transform {3 rotation columns, translation} (0x30 bytes).
//  * flag bit3 of a1+0x18: also store the transform relative to the body's cached parent transform
//    (body+0x7C, 13 floats = rot + pos + scale): the cached transform is inverted
//    (R^T, -R^T*t/scale, 1/scale) and composed with a2 through sub_1403059a0; result -> body+0x48.
//    With no cached parent the relative transform is a2 itself.
//  * unless the global force-update flag (byte_143337734) is set, the new transform is compared with
//    the cached one (rotation entries within 0.001, translation within 0.01); identical -> nothing.
//  * otherwise the cached transform (body+0x7C) is overwritten, and if flag bit2 is set the global
//    callback (qword_143337738) is invoked with (a1, change-mask: 1=moved, 2=rotated).
void bhkNiCollisionObject::SetTransform(void* xform__p) {
    SKD_FN(14106b160);
    Struct_14106b160_xform* xform /* src: GUESS (medium) */ = (Struct_14106b160_xform*)xform__p;
    NiAVObject* sceneObj = this->sceneObject;  // src: GUESS (low)
    if (!sceneObj) return;
    NiNode* parent = sceneObj->parent;  // src: GUESS (low)
    if ((*(unsigned char*)&this->flags >> 3) & 1) {
        Struct_14106b160_src* src = (Struct_14106b160_src*)xform;
        if (parent) {
            float b7c = parent->world.rotate.entry[0][0], parentRowX = parent->world.rotate.entry[0][1], parentColX = parent->world.rotate.entry[0][2], b88 = parent->world.rotate.entry[1][0];
            float b8c = parent->world.rotate.entry[1][1], b90 = parent->world.rotate.entry[1][2], parentRowZ = parent->world.rotate.entry[2][0], parentColZ = parent->world.rotate.entry[2][1];
            float b9c = parent->world.rotate.entry[2][2];
            float ta = parent->world.translate.x, tb = parent->world.translate.y, tc = parent->world.translate.z;
            float inv = 1.0f / parent->world.scale;
            __m128 rowA = _mm_set_ps(parentRowX, parentRowZ, b88, b7c);  // src: GUESS (low) rotation row 0 of cached transform
            __m128 rowB = _mm_set_ps(b90, parentColX, parentColZ, b8c);  // src: GUESS (low) rotation row 1 of cached transform
            __m128 outXf[4];  // out NiTransform (0x34): sub_1403059a0 writes the scale at +0x30 (src: GUESS (low))
            outXf[0] = rowA;
            outXf[1] = rowB;
            ((float*)outXf)[8] = b9c;
            float invXf[16];  // src: GUESS (low)
            _mm_storeu_ps(invXf, rowA);
            _mm_storeu_ps(invXf + 4, rowB);
            invXf[8] = b9c;
            invXf[9] = -(((b88 * tb) + (ta * b7c)) + (tc * parentRowZ)) * inv;
            invXf[10] = -(((b8c * tb) + (ta * parentRowX)) + (tc * parentColZ)) * inv;
            invXf[11] = -(((b90 * tb) + (ta * parentColX)) + (tc * b9c)) * inv;
            invXf[12] = inv;
            src = (Struct_14106b160_src*)NiTransform_times(invXf, outXf, xform);  // src: GUESS (low)
        }
        NiAVObject* dst = sceneObj;  // src: GUESS (low)
        _mm_storeu_ps((float*)&dst->local, _mm_loadu_ps((float*)src));
        _mm_storeu_ps(&dst->local.rotate.entry[1][1], _mm_loadu_ps((float*)&src->rotYy));
        *(int*)&dst->local.rotate.entry[2][2] = src->rotZz;
        *(int*)&dst->local.translate.x = src->translateX;
        *(int*)&dst->local.translate.y = src->translateY;
        *(int*)&dst->local.translate.z = src->translateZ;
    }
    unsigned changeMask;  // src: GUESS (high) 1=moved, 2=rotated
    if (g_bhkNiCollisionObject_SetTransform_flag) {
        changeMask = 3;
    } else {
        changeMask = 0;
        float* cachedRow = (float*)&sceneObj->world;  // src: GUESS (low)
        float* newRow = (float*)xform;  // src: GUESS (low)
        unsigned rowIdx = 0;  // src: GUESS (medium) loop counter over the 3 rotation rows
        do {
            if (fabsf(cachedRow[0] - newRow[0]) > 0.001f || fabsf(cachedRow[1] - newRow[1]) > 0.001f || fabsf(cachedRow[2] - newRow[2]) > 0.001f) {
                changeMask = 2;
                break;
            }
            ++rowIdx;
            cachedRow += 3;
            newRow += 3;
        } while (rowIdx < 3);
        if (fabsf(sceneObj->world.translate.x - xform->translateX) > 0.01f ||
            fabsf(sceneObj->world.translate.y - xform->translateY) > 0.01f ||
            fabsf(sceneObj->world.translate.z - xform->translateZ) > 0.01f)
            changeMask |= 1;
        if (!changeMask) return;
    }
    _mm_storeu_ps((float*)&sceneObj->world, _mm_loadu_ps((float*)xform));
    _mm_storeu_ps(&sceneObj->world.rotate.entry[1][1], _mm_loadu_ps(&xform->rotYy));
    *(int*)&sceneObj->world.rotate.entry[2][2] = xform->rotZz;
    sceneObj->world.translate.x = xform->translateX;
    sceneObj->world.translate.y = xform->translateY;
    sceneObj->world.translate.z = xform->translateZ;
    if (*(unsigned char*)&this->flags & 4) {
        if (g_TES_ctor_ptr) g_TES_ctor_ptr((char*)this, changeMask);
    }
}

// sub_14106b550  name: bhkNiCollisionObject::ResetSim  // src: LE_MAP (?ResetSim@bhkNiCollisionObject@@SAXPAVNiAVObject@@_N@Z, matched within its source file (tools: small pool), confidence: medium: score 10.4, gap 4.6)
// sub_14106b550: sub_14106b870(p1, &(u32)(p2 ^ 1)).
// static
void bhkNiCollisionObject::ResetSim(BSFadeNode* self /* src: GUESS (low) */, unsigned char enable /* src: GUESS (low) */) {
    SKD_FN(14106b550);
    unsigned int flagWord = (unsigned int)(enable ^ 1);  // src: GUESS (low) -- inverted flag passed by address
    self->SetCollisionFlagRecursive(&flagWord);
}

// sub_14106b580  name: bhkNiCollisionObject::ForceNoSync  // src: LE_MAP (?ForceNoSync@bhkNiCollisionObject@@QAEXXZ, matched within its source file (tools: small pool), confidence: medium: score 10.0, gap 6.2)
// sub_14106b580 -- update state bits in the u16 at +0x18: set 0xc0; vtbl[0x2c](); clear 0x40; if vtbl[0x30](self) == 0 set 0x80 else clear it.
// body: MUDCRAB (unmapped/support/Obj106b580.cpp)
void bhkNiCollisionObject::ForceNoSync() {
    SKD_FN(14106b580);
    // flags is declared uint32_t in the header; this function treats the low u16 as its state word
    unsigned short& stateBits = *(unsigned short*)&this->flags;  // src: GUESS (medium)
    stateBits |= 0xc0;
    this->NitohkTransform();
    stateBits &= 0xffbf;
    const unsigned char result = this->QIncludedInSkeleton();  // src: GUESS (low); class: GUESS (confidence: medium) (read, not recorded)
    // both candidates are formed from the word, then one is picked by the result (cmov, no branch)
    const unsigned short withBit = (unsigned short)(stateBits | 0x80);
    const unsigned short withoutBit = (unsigned short)(stateBits & 0xff7f);
    stateBits = result == 0 ? withBit : withoutBit;
}

// sub_14106ac60  name: bhkNiCollisionObject::LinkObject  // src: COMMONLIB (vtable slot 0x19: void LinkObject(NiStream& a_stream) override)
void bhkNiCollisionObject::LinkObject(NiStream* stream /* src: GUESS (medium) */) {
    SKD_FN(14106ac60);
    bhkNPCollisionObject* self_14106ac60 = (bhkNPCollisionObject*)this;
    bhkNiCollisionObject* self = (bhkNiCollisionObject*)self_14106ac60;
    self->NiCollisionObject::LinkObject(stream);
    NiAVObject* sceneObject = self->sceneObject;
    if (sceneObject) {
        // clear flag bit 0x10, set 0x6 on the scene object
        sceneObject->flags = (sceneObject->flags & 0xFFFFFFEFu) | 6u;
    }
    bhkSimpleShapePhantom* streamData = (bhkSimpleShapePhantom*)NiStream_GetObjectFromLinkID(stream);  // src: GUESS (low)
    self->SetBody(streamData);
}

// sub_14105d780  name: bhkNiCollisionObject::Allocate  // src: GUESS (confidence: medium) (0x28-byte TLS-tagged memory-manager allocation, then sets the object's vtable and returns it)
// static
bhkNiCollisionObject* bhkNiCollisionObject::Allocate() {
    SKD_FN(14105d780);
    // per-thread TLS block, indexed by the allocator's TLS slot
    ModuleTlsBlock* tls = (ModuleTlsBlock*)*(char**)(__readgsqword(0x58) + (unsigned long long)(*(unsigned*)&g_tls_index) * 8);  // src: GUESS (medium)
    // temporarily tag the thread's slot 0x768 with 0x45 for the allocation
    TagScope_14105d780 tagGuard((unsigned*)&tls->memContext, 0x45);  // src: GUESS (medium)
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    bhkCollisionObject* collObj = (bhkCollisionObject*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x28, 0, 0);  // src: GUESS (medium)
    if (collObj) {
        collObj->Construct_14106add0();  // src: GUESS (low)
        (*(void**)collObj) = bhkCollisionObject_vftable;
        return collObj;  // src: GUESS (low)
    }
    return nullptr;
}

// sub_14106b6a0  name: bhkNiCollisionObject::GetGraphVariableBool  // src: GUESS (confidence: medium) (takes a name string, resolves it via vcall 0x150, returns float at +0x9C > 0)
// sub_14106b6a0: returns (a1 ? (vcall150(a1, str_temp(a2)) or a1)->f32[+0x9c] > 0 : false), temp released after vcall.
bool bhkNiCollisionObject::GetGraphVariableBool(const char* str /* src: GUESS (medium) */) {
    SKD_FN(14106b6a0);
    Struct_14106b6a0_target* target = (Struct_14106b6a0_target*)this;  // src: GUESS (medium) object the float is read from
    if (!this)
        return false;
    if (str) {
        TmpStr tmp;  // src: GUESS (high) temp string released after the call
        // vtbl slot 0x150 is Unk_2A in the header (unnamed), so the raw call stays
        target = (Struct_14106b6a0_target*)this->GetVelocity((char*)BSFixedString_ctor_b0f90(&tmp, str));
        if (!target)
            target = (Struct_14106b6a0_target*)this;
    }
    return !(target->unk9C <= 0.0f);
}
