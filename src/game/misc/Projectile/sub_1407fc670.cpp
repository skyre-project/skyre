// name: Projectile::PickSceneGraph  // src: LE_MAP (?PickSceneGraph@Projectile@@SA_NPAVbhkPickData@@PAVNiAVObject@@_N2@Z, matched within its source file (tools: small pool), confidence: medium: score 12.3, gap 8.3)
// sub_1407fc670: recursively raycasts against bhkCollisionObject / NiAVObject hierarchy
#include "types/bhkNiCollisionObject.h"
#include "types/NiAVObject.h"
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_1407fc670_hkpObject: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407fc670_hkpObject {
    unsigned char _pad_0[0x20];
    unsigned char collidable[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1407fc670_hkpObject) == 0x28, "Struct_1407fc670_hkpObject layout");
}

namespace {
struct Struct_1407fc670_shapeContainer;
}

namespace {
// Struct_1407fc670_owner: a record only this function uses, as far as it is known; src: SHAPE (the class is Projectile, field names from there)
struct Struct_1407fc670_owner {
    unsigned char _pad_0[0xB0];
    void* followOffset;                        // B0
    void* unkB8;                        // B8
};
static_assert(sizeof(Struct_1407fc670_owner) == 0xC0, "Struct_1407fc670_owner layout");
}

namespace {
// Struct_1407fc670_shape: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407fc670_shape {
    unsigned char _pad_0[0x10];
    Struct_1407fc670_shapeContainer* shapeContainer;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1407fc670_shape) == 0x18, "Struct_1407fc670_shape layout");
}

struct Node1402fa190 {
    void** vtable;
    uint64_t pad08;
    char* unk10;
    char pad18[0x28];
    float rotQuat[4];
    __m128 translation;
};

extern "C" Node1402fa190* bhkCollisionObject_func(char* self);
extern "C" float* NiTransform_ToHavokMatrix(float* d, const float* s);  // 1402fa390
extern "C" const __m128* sub_140805140(char* self);
extern "C" void hkRotation_set(float* out, const float* quat);  // 140aa3f40
extern "C" void hkTransform_setMul(float* out, const float* a, const float* b);  // 140aa43a0
extern "C" void hkVector4_setTransformedInversePos(__m128* out, const __m128* M, const __m128* v);  // 140aa7200
extern "C" void sub_141048a40(char* a);
extern "C" void sub_141048a70(char* a);

extern "C" char DAT_1433379f0[];
extern "C" char DAT_1433377f8[];

namespace {

struct alignas(16) HkTransform {
    __m128 col[4];
};

struct alignas(16) HkRayCastInput {
    __m128 from;
    __m128 to;
    uint32_t enableShapeCollectionFilter;
    uint32_t pad24;
    uint64_t filterInfo;
};

struct alignas(16) HkRayCastOutput {
    __m128 normal;
    float hitFraction;
    int32_t extraInfo;
    int32_t pad18;
    int32_t pad1C;
    int32_t shapeKeys[8];
    int32_t shapeKeyIndex;
    int32_t pad44[3];  // root collidable at +0x50 as in retail (was +0x48; unused by this shape-level cast)
    void* rootCollidable;
};

struct NiRTTI {
    const char* name;
    const NiRTTI* base;
};

struct NiNodeChildren {
    char pad00[0x118];
    char** data;
    uint16_t capacity;
    uint16_t firstFree;
};

__forceinline uint8_t GetBroadPhaseId(const char* base, const uint32_t* col) {
    if (!base || !col) {
        return 0;
    }
    return col[0xB];
}

__forceinline uint16_t GetFilterFlags(const char* base, const uint32_t* col) {
    if (!base || !col) {
        return 0;
    }
    return col[0xB];
}

}  // namespace

extern "C" bool sub_1407fc670(Struct_1407fc670_owner* owner /* src: GUESS (low) */, NiAVObject* avObject /* src: GUESS (medium) */, bool filterFlag /* src: GUESS (low) */, bool releaseOwner /* src: GUESS (low) */) {
    bool anyHit = false;  // src: GUESS (medium)
    if (avObject) {
        bhkNiCollisionObject* collisionObj = avObject->GetBhkCollisionObject();  // src: GUESS (medium)
        uint32_t childIndex = 0;  // src: GUESS (high)
        if (collisionObj) {
            Node1402fa190* rigidBody = bhkCollisionObject_func(reinterpret_cast<char*>(collisionObj));  // src: GUESS (medium)
            if (rigidBody) {
                Struct_1407fc670_hkpObject* hkpObject = (Struct_1407fc670_hkpObject*)rigidBody->unk10;  // src: GUESS (medium)
                uint32_t* collidable = hkpObject ? reinterpret_cast<uint32_t*>((char*)&hkpObject->collidable) : nullptr;  // src: GUESS (medium)
                if (collidable && *reinterpret_cast<void**>(collidable)) {
                    Struct_1407fc670_shape* shape = (Struct_1407fc670_shape*)*reinterpret_cast<char**>(*reinterpret_cast<char**>(collidable) + 0x10);  // src: GUESS (medium)
                    if (shape) {
                        uint32_t broadPhaseGroup = GetBroadPhaseId((char*)hkpObject, collidable) & 0x7F;  // src: GUESS (medium)
                        if (broadPhaseGroup == 8 || (broadPhaseGroup - 0x20u) <= 1u) {
                            if (!filterFlag || (GetFilterFlags((char*)hkpObject, collidable) & 0x1F00) != 0x100) {
                                const NiRTTI* rttiCursor = reinterpret_cast<const NiRTTI*>(collisionObj->GetRTTI());  // src: GUESS (medium)
                                while (rttiCursor && rttiCursor != reinterpret_cast<const NiRTTI*>(g_bhkClosestHit_SelectCandidate_data_2)) {
                                    rttiCursor = rttiCursor->base;
                                }

                                HkTransform transform;  // src: GUESS (medium)
                                if (!rttiCursor ||
                                    (rigidBody->unk10 && *reinterpret_cast<void**>(rigidBody->unk10 + 0x10) &&
                                     reinterpret_cast<float*>(collisionObj)[0xA] != 1.0f)) {
                                    reinterpret_cast<void (*)(Node1402fa190*, HkTransform*)>(rigidBody->vtable[0x3A])(
                                        rigidBody, &transform);
                                } else {
                                    NiTransform_ToHavokMatrix(reinterpret_cast<float*>(&transform),
                                                              reinterpret_cast<const float*>((char*)&avObject->world));
                                    const NiRTTI* bodyRttiCursor =  // src: GUESS (low)
                                        reinterpret_cast<const NiRTTI* (*)(Node1402fa190*)>(rigidBody->vtable[2])(
                                            rigidBody);
                                    while (bodyRttiCursor && bodyRttiCursor != reinterpret_cast<const NiRTTI*>(bhkRigidBodyT_ms_RTTI)) {
                                        bodyRttiCursor = bodyRttiCursor->base;
                                    }
                                    if (bodyRttiCursor) {
                                        HkTransform baseTransform = transform;
                                        HkTransform localTransform;
                                        hkRotation_set(reinterpret_cast<float*>(&localTransform), rigidBody->rotQuat);
                                        localTransform.col[3] = rigidBody->translation;
                                        hkTransform_setMul(reinterpret_cast<float*>(&transform),
                                                           reinterpret_cast<const float*>(&baseTransform),
                                                           reinterpret_cast<const float*>(&localTransform));
                                    }
                                }

                                HkRayCastInput rayInput;
                                rayInput.enableShapeCollectionFilter = 0;
                                rayInput.filterInfo = 0;

                                HkRayCastOutput rayOutput;
                                rayOutput.hitFraction = 1.0f;
                                *reinterpret_cast<uint64_t*>(&rayOutput.extraInfo) = ~0ULL;
                                rayOutput.shapeKeyIndex = 0;
                                rayOutput.shapeKeys[0] = -1;

                                hkVector4_setTransformedInversePos(&rayInput.from, transform.col, reinterpret_cast<const __m128*>(owner));
                                const __m128* rayEndPos = sub_140805140((char*)owner);  // src: GUESS (medium)
                                hkVector4_setTransformedInversePos(&rayInput.to, transform.col, rayEndPos);

                                void*** shapeContainer = (void***)shape->shapeContainer;
                                reinterpret_cast<void (*)(void***, char**, HkRayCastInput*, HkRayCastOutput*)>(
                                    (*shapeContainer)[8])(shapeContainer, (char**)&shape, &rayInput, &rayOutput);

                                if (rayOutput.hitFraction < 1.0f) {
                                    reinterpret_cast<void (*)(char*, char*, HkRayCastOutput*)>(sub_141048a70)(
                                        (char*)owner, rigidBody->unk10 + 0x20, &rayOutput);
                                    anyHit = true;
                                }
                            }
                        }
                    }
                }
            }
        }

        NiNodeChildren* childNodes =  // src: GUESS (low)
            reinterpret_cast<NiNodeChildren* (*)(char*)>((*reinterpret_cast<void***>((char*)avObject))[3])((char*)avObject);  // src: GUESS (medium)
        if (childNodes && childNodes->firstFree > 0) {
            do {
                anyHit |= sub_1407fc670(owner, (NiAVObject*)(childNodes->data[childIndex]), filterFlag, false);  // src: GUESS (low)
                ++childIndex;
            } while (childIndex < childNodes->firstFree);
        }
    }
    if (releaseOwner) {
        sub_141048a40((char*)owner);
    }
    return anyHit;  // src: GUESS (low)
}
