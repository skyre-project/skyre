// name: hkaRagdollRigidBodyController::hkaRagdollRigidBodyController  // src: HAVOK_SDK (declared in hkaRagdollRigidBodyController.h; makes the default control data entry and the bone to body map)
// Constructor of a pose/mapping helper built from skeleton a2: a 0x30-stride transform array (one default entry),
// a short mapping array (a1+0x60, filled with -1 then copied/remapped from the skeleton's parent table), and a
// 0x40-stride output array (a1+0x48), then a1+0x20 is handed to sub_140c45260.
#include "types/hkReferencedObject.h"
#include "types/Struct_140bf0bb0.h"
#include "types/hkaRagdollInstance.h"
#include <string.h>
#include "global_names.h"  // global names
#include "types/hkaSkeleton.h"

namespace {
// Struct_140bf0bb0_unk00_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140bf0bb0_unk00_el {
    unsigned char unk00[0x30];  // 00
};
}

namespace {
// Struct_140bf0bb0_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bf0bb0_base {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x10];          // 10  src: SHAPE (embedded object: address only)
    unsigned char unk20[0x8];           // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140bf0bb0_base) == 0x28, "Struct_140bf0bb0_base layout");
}

namespace {
// Struct_140bf0bb0_sk: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140bf0bb0_sk {
    unsigned char _pad_0[0x18];
    char* unk18;  // 18
    unsigned char _pad_20[0x10];
    int unk30;  // 30
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_140bf0bb0_sk) == 0x38, "Struct_140bf0bb0_sk layout");
}

extern "C" char DAT_1420bce08[];
namespace {
// constants recovered from the exe (0x141a09d60 / d50 / d40): the default 0x30-byte element
alignas(16) const unsigned kElem0[4] = {0x3E2E147B, 0x00000000, 0x3F800000, 0x3F19999A};
alignas(16) const unsigned kElem1[4] = {0x3D4CCCCD, 0x3FB33333, 0x3FE66666, 0x3DCCCCCD};
alignas(16) const unsigned kElem2[4] = {0x3E99999A, 0x3E99999A, 0x3CF5C28F, 0x3DCCCCCD};
}
extern "C" void hkArrayUtil_reserve(void* alloc, void* arr, int count, int elemSize);  // 140aa36f0
extern "C" void sub_140c45260(void* list, void* out);

extern "C" char* sub_140bf0bb0(Struct_140bf0bb0* a1, hkaRagdollInstance* a2) {
    int i = 0;
    *(int*)&a1->unk0C = 0x80000000;
    a1->unk00 = nullptr;
    a1->unk08 = 0;
    a1->unk10 = 0;
    a1->unk18 = 0;
    a1->unk1C = 0x80000000;
    a1->unk38 = 0;
    a1->unk40 = 0;
    a1->unk48 = nullptr;
    a1->unk50 = 0;
    a1->unk54 = 0x80000000;
    a1->unk58 = a2;
    a1->unk60 = nullptr;
    a1->unk68 = 0;
    *(int*)&a1->unk6C = 0x80000000;
    a2->AddReference();

    int cap0 = a1->unk0C & 0x3fffffff;
    if (cap0 < 1) {
        int c = 2 * cap0;
        hkArrayUtil_reserve(hkContainerHeapAllocator_s_alloc, a1, c > 1 ? c : 1, 0x30);
    }
    long long sz = a1->unk08;
    int n = 1 - (int)sz;
    if (n > 0) {
        unsigned int* e = (unsigned int*)&((Struct_140bf0bb0_unk00_el*)a1->unk00)[sz];
        for (long long k = n; k; --k, e += 12) {
            if (e) {
                e[0] = 0x3E2E147B;
                e[1] = 0;
                e[2] = 0x3F800000;
                e[3] = 0x3F19999A;
                e[4] = 0x3D4CCCCD;
                e[5] = 0x3FB33333;
                e[6] = 0x3FE66666;
                e[7] = 0x3DCCCCCD;
                e[8] = 0x3E99999A;
                e[9] = 0x3E99999A;
                e[10] = 0x3CF5C28F;
                e[11] = 0x3DCCCCCD;
            }
        }
    }
    a1->unk08 = 1;
    Struct_140bf0bb0_base* base = (Struct_140bf0bb0_base*)*(char**)&a1->unk00;
    memcpy(base, kElem0, 0x10);
    memcpy(&base->unk10, kElem1, 0x10);
    memcpy(&base->unk20, kElem2, 0x10);

    int v9 = a2->rigidBodies.size;
    int flags = a1->unk6C;
    if (v9 == *(int*)&a2->skeleton->bones.size) {
        int c = flags & 0x3fffffff;
        if (c < v9) {
            int c2 = 2 * c;
            hkArrayUtil_reserve(hkContainerHeapAllocator_s_alloc, &a1->unk60, v9 < c2 ? c2 : v9, 2);
        }
        int cnt = v9 - a1->unk68;
        unsigned short* p = &((unsigned short*)a1->unk60)[a1->unk68];
        if (cnt > 0)
            for (long long k = cnt; k; --k) *p++ = 0xFFFF;
        a1->unk68 = v9;
        Struct_140bf0bb0_sk* sk = (Struct_140bf0bb0_sk*)*(char**)&a2->skeleton;
        if (sk->unk30 > 0) {
            long long off = 0;
            do {
                off += 2;
                ++i;
                *(unsigned short*)(off + (char*)a1->unk60 - 2) = *(unsigned short*)(off + sk->unk18 - 2);
                sk = (Struct_140bf0bb0_sk*)*(char**)&a2->skeleton;
            } while (i < sk->unk30);
        }
    } else {
        int c = flags & 0x3fffffff;
        if (c < v9) {
            int c2 = 2 * c;
            hkArrayUtil_reserve(hkContainerHeapAllocator_s_alloc, &a1->unk60, v9 < c2 ? c2 : v9, 2);
        }
        int cnt = v9 - a1->unk68;
        unsigned short* p = &((unsigned short*)a1->unk60)[a1->unk68];
        if (cnt > 0)
            for (long long k = cnt; k; --k) *p++ = 0xFFFF;
        a1->unk68 = v9;
        Struct_140bf0bb0_sk* sk = (Struct_140bf0bb0_sk*)*(char**)&a2->skeleton;
        if (sk->unk30 > 0) {
            long long off = 0;
            do {
                char* tbl = (char*)a2->boneToRigidBodyMap.data;
                long long dst = *(int*)(tbl + off);
                if ((int)dst >= 0) {
                    long long cur = i;
                    int v22 = 0xFFFF;
                    do {
                        cur = ((short*)sk->unk18)[(int)cur];
                        if ((int)cur < 0) break;
                        v22 = ((int*)tbl)[cur];
                    } while (v22 < 0);
                    ((unsigned short*)a1->unk60)[dst] = v22;
                }
                sk = (Struct_140bf0bb0_sk*)*(char**)&a2->skeleton;
                ++i;
                off += 4;
            } while (i < sk->unk30);
        }
    }
    a1->unk20 = v9;
    a1->unk28 = (long long)a2->rigidBodies.data;
    a1->unk30 = (long long)a1->unk60;
    int c3 = a1->unk54 & 0x3fffffff;
    if (c3 < v9) {
        int c2 = 2 * c3;
        hkArrayUtil_reserve(hkContainerHeapAllocator_s_alloc, &a1->unk48, v9 < c2 ? c2 : v9, 0x40);
    }
    a1->unk50 = v9;
    sub_140c45260(&a1->unk20, a1->unk48);
    return (char*)a1;
}
