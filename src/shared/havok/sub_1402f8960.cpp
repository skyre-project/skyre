// name: bhkClosestHit::SelectCandidate  // src: GUESS (confidence: medium) (closest-hit candidate filter, shape-info word and transform rebuild)
// sub_1402f8960 -- candidate selection for a closest-hit query: given a reference record p2, resolve its object
// (sub_1401900a0) and that object's collidable owner (sub_1402fa190); filter by the shape-info word at owner->+0x10->+0x4c
// (type 8 or 0x20/0x21; subfield 0x1f00: 0x100 only when the query's byte +8 is clear, else 0x101..0x1000), look up the
// table at DAT_143337950, fetch the owner's 0x40-byte transform (vtbl +0x1d0) -- when the object's type chain (vtbl
// +0x10) contains DAT_1433379f0 and (no shape / no shape+0x10 / object float +0x28 == 1.0) the transform is rebuilt from
// p2+0x7c (sub_1402fa390) and, for owners whose chain contains DAT_1433377f8, composed with the owner's local transform
// (+0x40 rotation via sub_140aa3f40, +0x50 translation; sub_140aa43a0); otherwise it is re-read from the owner. The
// table query (sub_141088ce0) fills a 32-byte result; the closest one (float +0x1c < query +0x3c) is kept at
// query +0x10 (owner) / +0x20..+0x3f. Returns 0 (retail convention).
// Rewritten 2026-11-03 against retail: the earlier PARTIAL version used a 0x30-byte transform buffer (the vcall writes
// 0x40 bytes -> stack smash on the first melee hit), read the query flag at +1 instead of +8 and skipped the compose step.
#include "types/bhkRigidBody.h"
#include "types/NiObject.h"
#include "engine_views.h"
#include "types/NiAVObject.h"
#include "types/BSFadeNode.h"
#include "types/BSDismemberSkinInstance.h"
#include "types/bhkNiCollisionObject.h"
#include "types/bhkRefObject.h"
#include <string.h>
#include <xmmintrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1402f8960_shape: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402f8960_shape {
    unsigned char _pad_0[0x4C];
    unsigned int shapeWord;  // 4C  src: GUESS (low)
};
static_assert(sizeof(Struct_1402f8960_shape) == 0x50, "Struct_1402f8960_shape layout");
}

namespace {
// Struct_1402f8960_shapeCheck: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402f8960_shapeCheck {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_1402f8960_shapeCheck) == 0x18, "Struct_1402f8960_shapeCheck layout");
}

namespace {
// Struct_1402f8960_obj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402f8960_obj {
    unsigned char _pad_0[0x28];
    float unk28;  // 28
};
static_assert(sizeof(Struct_1402f8960_obj) == 0x2C, "Struct_1402f8960_obj layout");
}

namespace {
// Struct_1402f8960_owner: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402f8960_owner {
    unsigned char _pad_0[0x40];
    unsigned char rotation[0x10];          // 40  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    float translation;                        // 50  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402f8960_owner) == 0x54, "Struct_1402f8960_owner layout");
}

namespace {
// Struct_1402f8960_query: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402f8960_query {
    void* ray;                        // 00  src: GUESS (low)
    char unk08;                         // 08
    unsigned char _pad_9[0x7];
    void* hitBody;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    unsigned char hitResult[0x1C];          // 20  src: GUESS (medium)
    float hitFraction;                        // 3C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402f8960_query) == 0x40, "Struct_1402f8960_query layout");
}

extern "C" char DAT_143337950[];
extern "C" char DAT_1433379f0[];
extern "C" char DAT_1433377f8[];
extern "C" float DAT_141b5be28;  // 1.0f
extern "C" void* bhkCollisionObject_func(void* o);  // 1402fa190
extern "C" void* bhkWorldObject_GetShape(bhkRefObject* o);  // 1402fa1f0
extern "C" BSDismemberSkinInstance* NiDynamicCast(void* table, BSDismemberSkinInstance* key);  // 1402163f0
extern "C" void NiTransform_ToHavokMatrix(void* xf, void* pos);  // 1402fa390
extern "C" bool sub_141088ce0(bhkRefObject* table, void* obj, void* xf, void* out);
extern "C" void hkRotation_set(void* dst, void* src);  // 140aa3f40
extern "C" void hkTransform_setMul(void* dst, void* a, void* b);  // 140aa43a0

namespace {
__forceinline bool ChainHas(char* obj, void* tag) {
    RttiLink* n = (RttiLink*)((char* (*)(char*))(*(const NiObject_vtbl**)obj)->GetRTTI)(obj);  // class: GUESS (confidence: medium) (read, not recorded)
    for (; n; n = n->base)
        if ((char*)n == (char*)tag)
            return true;
    return false;
}
}

extern "C" unsigned long long sub_1402f8960(Struct_1402f8960_query* query /* src: GUESS (medium) */, BSFadeNode* record /* src: GUESS (medium) */) {
    if (!record)
        return 0;
    Struct_1402f8960_obj* obj = (Struct_1402f8960_obj*)record->GetBhkCollisionObject();  // src: GUESS (medium)
    if (!obj)
        return 0;
    bhkRefObject* owner = (bhkRefObject*)bhkCollisionObject_func(obj);  // src: GUESS (medium)
    if (!owner)
        return 0;

    Struct_1402f8960_shape* shape = (Struct_1402f8960_shape*)*(char**)&owner->referencedObject;  // src: GUESS (medium)
    unsigned shapeWord = 0;  // src: GUESS (medium)
    if (shape && (char*)shape != (char*)-0x20)
        shapeWord = shape->shapeWord;
    unsigned shapeType = shapeWord & 0x7f;  // src: GUESS (medium)
    if (shapeType != 8 && shapeType - 0x20 > 1)
        return 0;
    unsigned subfield = shapeWord & 0x1f00;  // src: GUESS (medium)
    if (subfield) {
        if (subfield == 0x100) {
            if (query->unk08)
                return 0;
        } else if (subfield <= 0x100 || subfield > 0x1000) {
            return 0;
        }
    }

    BSDismemberSkinInstance* key = (BSDismemberSkinInstance*)bhkWorldObject_GetShape(owner);  // src: GUESS (medium)
    if (!key)
        return 0;
    bhkRefObject* table = (bhkRefObject*)NiDynamicCast(g_bhkClosestHit_SelectCandidate_data, key);  // src: GUESS (medium)
    if (!table)
        return 0;

    __m128 xf[4];  // retail rsp+0x20, 0x40 bytes
    ((bhkRigidBody*)owner)->GetTransform((char*)xf);
    if (ChainHas((char*)obj, g_bhkClosestHit_SelectCandidate_data_2)) {
        Struct_1402f8960_shapeCheck* shapeCheck = (Struct_1402f8960_shapeCheck*)*(char**)&owner->referencedObject;  // src: GUESS (medium)
        if (!shapeCheck || !shapeCheck->unk10 || !(kFloat_1_copy10 != obj->unk28)) {
            NiTransform_ToHavokMatrix(xf, &record->world);
            if (ChainHas((char*)owner, bhkRigidBodyT_ms_RTTI)) {
                __m128 world[4] = {xf[0], xf[1], xf[2], xf[3]};  // rsp+0x80
                __m128 local[4];  // rsp+0xc0
                hkRotation_set(local, ((Struct_1402f8960_owner*)owner)->rotation);
                local[3] = _mm_loadu_ps(&((Struct_1402f8960_owner*)owner)->translation);
                hkTransform_setMul(xf, world, local);
            }
        }
    } else {
        ((bhkRigidBody*)owner)->GetTransform((char*)xf);
    }

    __m128 out[2];  // rsp+0x60
    if (sub_141088ce0(table, query->ray, xf, out)) {
        if (!query->hitBody || !(((float*)out)[7] >= query->hitFraction)) {
            query->hitBody = owner;
            memcpy(&query->hitResult, out, 0x20);
        }
    }
    return 0;
}
