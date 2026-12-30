// name: hkbHandIkDriverInfo::isValid  // src: LE_MAP (?isValid@hkbHandIkDriverInfo@@QBE_NPBVhkaSkeleton@@AAVhkStringPtr@@@Z, matched by unique string "The bones are out of order.  The shoulder must b...")
// Validates the per-bone arm IK records (bone indices, normalized axes, hierarchy order).
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b1e9b0_a1: a record only this function uses, as far as it is known; src: SHAPE (the class is hkbHandIkDriverInfo, field names from there)
struct Struct_140b1e9b0_a1 {
    unsigned char _pad_0[0x10];
    char* hands;                        // 10
    int unk18;                          // 18
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140b1e9b0_a1) == 0x20, "Struct_140b1e9b0_a1 layout");
}

namespace {
// Struct_140b1e9b0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b1e9b0_a2 {
    unsigned char _pad_0[0x18];
    char* unk18;  // 18
};
static_assert(sizeof(Struct_140b1e9b0_a2) == 0x20, "Struct_140b1e9b0_a2 layout");
}

namespace {
// Struct_140b1e9b0_e: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b1e9b0_e {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x38];          // 10  src: SHAPE (embedded object: address only)
    short unk48;                        // 48
    unsigned char _pad_4A[0x2];
    short unk4C;  // 4C
    unsigned char _pad_4E[0x2];
    short boneIndex;  // 50  src: GUESS (low)
};
static_assert(sizeof(Struct_140b1e9b0_e) == 0x52, "Struct_140b1e9b0_e layout");
}
extern "C" void* hkStringPtr_ctor_a77f0(void* self, void* a);  // 140aa77f0
extern "C" bool* hkVector4_isNormalized3(__m128* self, bool* result, float tolerance);  // 140aa7540
extern "C" float DAT_1417ed698;

struct Opaque_140b1e9b0_a3;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char sub_140b1e9b0(Struct_140b1e9b0_a1* limbs /* src: GUESS (medium) */, Struct_140b1e9b0_a2* skeleton /* src: GUESS (medium) */, Opaque_140b1e9b0_a3* errorOut /* src: GUESS (medium) */, void* a4) {
    int validCount = 0;
    if (limbs->unk18 <= 0)
        return 1;
    float eps = kFloat_0p0001;
    long long i = 0;
    for (;;) {
        Struct_140b1e9b0_e* e = (Struct_140b1e9b0_e*)(limbs->hands + i);
        if (e->unk48 < 0) break;
        if (e->unk4C < 0) break;
        if (e->boneIndex < 0) break;
        if (e->unk48 == e->unk4C ||
            e->unk48 == e->boneIndex ||
            e->unk4C == e->boneIndex) {
            hkStringPtr_ctor_a77f0(errorOut, "You must specify unique bone indices for the three bones.");
            return 0;
        }
        bool out1;
        if (!*hkVector4_isNormalized3((__m128*)e, &out1, eps)) {
            hkStringPtr_ctor_a77f0(errorOut, "Elbow axis must be normalized.");
            return 0;
        }
        bool out2;
        if (!*hkVector4_isNormalized3((__m128*)&e->unk10, &out2, eps)) {
            hkStringPtr_ctor_a77f0(errorOut, "Back hand normal must be normalized.");
            return 0;
        }
        if (skeleton) {
            short boneIdx = e->boneIndex;
            int elbowPos = -1;
            int wristPos = -1;
            if (boneIdx == (short)-1)
                goto out_of_order;
            short b1 = e->unk4C;
            short b0 = e->unk48;
            int idx = 0;
            do {
                if (boneIdx == b1) elbowPos = idx;
                if (boneIdx == b0) wristPos = idx;
                idx++;
                boneIdx = ((short*)skeleton->unk18)[(long long)boneIdx];
            } while (boneIdx != (short)-1);
            if (elbowPos <= 0 || wristPos <= 0 || elbowPos >= wristPos)
                goto out_of_order;
        }
        validCount++;
        i += 0x60;
        if (validCount >= limbs->unk18)
            return 1;
        continue;
    out_of_order:
        hkStringPtr_ctor_a77f0(errorOut, "The bones are out of order.  The shoulder must be rootward of the elbow and the elbow must be rootward of the wrist.");
        return 0;
    }
    hkStringPtr_ctor_a77f0(errorOut, "You must specify all three bone indices.");
    return 0;
}
