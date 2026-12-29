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
    short unk50;  // 50
};
static_assert(sizeof(Struct_140b1e9b0_e) == 0x52, "Struct_140b1e9b0_e layout");
}
extern "C" void* hkStringPtr_ctor_a77f0(void* self, void* a);  // 140aa77f0
extern "C" bool* hkVector4_isNormalized3(__m128* self, bool* result, float tolerance);  // 140aa7540
extern "C" float DAT_1417ed698;

struct Opaque_140b1e9b0_a3;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" char sub_140b1e9b0(Struct_140b1e9b0_a1* a1, Struct_140b1e9b0_a2* a2, Opaque_140b1e9b0_a3* a3, void* a4) {
    int v4 = 0;
    if (a1->unk18 <= 0)
        return 1;
    float eps = kFloat_0p0001;
    long long i = 0;
    for (;;) {
        Struct_140b1e9b0_e* e = (Struct_140b1e9b0_e*)(a1->hands + i);
        if (e->unk48 < 0) break;
        if (e->unk4C < 0) break;
        if (e->unk50 < 0) break;
        if (e->unk48 == e->unk4C ||
            e->unk48 == e->unk50 ||
            e->unk4C == e->unk50) {
            hkStringPtr_ctor_a77f0(a3, "You must specify unique bone indices for the three bones.");
            return 0;
        }
        bool out1;
        if (!*hkVector4_isNormalized3((__m128*)e, &out1, eps)) {
            hkStringPtr_ctor_a77f0(a3, "Elbow axis must be normalized.");
            return 0;
        }
        bool out2;
        if (!*hkVector4_isNormalized3((__m128*)&e->unk10, &out2, eps)) {
            hkStringPtr_ctor_a77f0(a3, "Back hand normal must be normalized.");
            return 0;
        }
        if (a2) {
            short v15 = e->unk50;
            int v16 = -1;
            int v17 = -1;
            if (v15 == (short)-1)
                goto out_of_order;
            short b1 = e->unk4C;
            short b0 = e->unk48;
            int idx = 0;
            do {
                if (v15 == b1) v16 = idx;
                if (v15 == b0) v17 = idx;
                idx++;
                v15 = ((short*)a2->unk18)[(long long)v15];
            } while (v15 != (short)-1);
            if (v16 <= 0 || v17 <= 0 || v16 >= v17)
                goto out_of_order;
        }
        v4++;
        i += 0x60;
        if (v4 >= a1->unk18)
            return 1;
        continue;
    out_of_order:
        hkStringPtr_ctor_a77f0(a3, "The bones are out of order.  The shoulder must be rootward of the elbow and the elbow must be rootward of the wrist.");
        return 0;
    }
    hkStringPtr_ctor_a77f0(a3, "You must specify all three bone indices.");
    return 0;
}
