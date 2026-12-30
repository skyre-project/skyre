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
    unsigned char settingsRecord[0x30];  // 00  src: GUESS (low)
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
    char* parentIndices;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x10];
    int boneCount;  // 30  src: GUESS (medium)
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

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" char* sub_140bf0bb0(Struct_140bf0bb0* self /* src: GUESS (high) */, hkaRagdollInstance* ragdoll /* src: GUESS (high) */) {
    int i = 0;
    *(int*)&self->gainSettingCapacity = 0x80000000;
    self->gainSettings = nullptr;
    self->gainSettingCount = 0;
    self->unk10 = 0;
    self->unk18 = 0;
    self->unk1C = 0x80000000;
    self->unk38 = 0;
    self->unk40 = 0;
    self->bodyStates = nullptr;
    self->bodyStateCount = 0;
    self->bodyStateCapacity = 0x80000000;
    self->unk58 = ragdoll;
    self->parentIndices = nullptr;
    self->parentIndexCount = 0;
    *(int*)&self->parentIndexCapacity = 0x80000000;
    ragdoll->AddReference();

    int cap0 = self->gainSettingCapacity & 0x3fffffff;
    if (cap0 < 1) {
        int c = 2 * cap0;
        hkArrayUtil_reserve(hkContainerHeapAllocator_s_alloc, self, c > 1 ? c : 1, 0x30);
    }
    long long sz = self->gainSettingCount;
    int n = 1 - (int)sz;
    if (n > 0) {
        unsigned int* e = (unsigned int*)&((Struct_140bf0bb0_unk00_el*)self->gainSettings)[sz];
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
    self->gainSettingCount = 1;
    Struct_140bf0bb0_base* base = (Struct_140bf0bb0_base*)*(char**)&self->gainSettings;
    memcpy(base, kElem0, 0x10);
    memcpy(&base->unk10, kElem1, 0x10);
    memcpy(&base->unk20, kElem2, 0x10);

    int bodyCount = ragdoll->rigidBodies.size;
    int flags = self->parentIndexCapacity;
    if (bodyCount == *(int*)&ragdoll->skeleton->bones.size) {
        int c = flags & 0x3fffffff;
        if (c < bodyCount) {
            int c2 = 2 * c;
            hkArrayUtil_reserve(hkContainerHeapAllocator_s_alloc, &self->parentIndices, bodyCount < c2 ? c2 : bodyCount, 2);
        }
        int cnt = bodyCount - self->parentIndexCount;
        unsigned short* p = &((unsigned short*)self->parentIndices)[self->parentIndexCount];
        if (cnt > 0)
            for (long long k = cnt; k; --k) *p++ = 0xFFFF;
        self->parentIndexCount = bodyCount;
        Struct_140bf0bb0_sk* sk = (Struct_140bf0bb0_sk*)*(char**)&ragdoll->skeleton;
        if (sk->boneCount > 0) {
            long long off = 0;
            do {
                off += 2;
                ++i;
                *(unsigned short*)(off + (char*)self->parentIndices - 2) = *(unsigned short*)(off + sk->parentIndices - 2);
                sk = (Struct_140bf0bb0_sk*)*(char**)&ragdoll->skeleton;
            } while (i < sk->boneCount);
        }
    } else {
        int c = flags & 0x3fffffff;
        if (c < bodyCount) {
            int c2 = 2 * c;
            hkArrayUtil_reserve(hkContainerHeapAllocator_s_alloc, &self->parentIndices, bodyCount < c2 ? c2 : bodyCount, 2);
        }
        int cnt = bodyCount - self->parentIndexCount;
        unsigned short* p = &((unsigned short*)self->parentIndices)[self->parentIndexCount];
        if (cnt > 0)
            for (long long k = cnt; k; --k) *p++ = 0xFFFF;
        self->parentIndexCount = bodyCount;
        Struct_140bf0bb0_sk* sk = (Struct_140bf0bb0_sk*)*(char**)&ragdoll->skeleton;
        if (sk->boneCount > 0) {
            long long off = 0;
            do {
                char* tbl = (char*)ragdoll->boneToRigidBodyMap.data;
                long long dst = *(int*)(tbl + off);
                if ((int)dst >= 0) {
                    long long cur = i;
                    int mappedIndex = 0xFFFF;
                    do {
                        cur = ((short*)sk->parentIndices)[(int)cur];
                        if ((int)cur < 0) break;
                        mappedIndex = ((int*)tbl)[cur];
                    } while (mappedIndex < 0);
                    ((unsigned short*)self->parentIndices)[dst] = mappedIndex;
                }
                sk = (Struct_140bf0bb0_sk*)*(char**)&ragdoll->skeleton;
                ++i;
                off += 4;
            } while (i < sk->boneCount);
        }
    }
    self->unk20 = bodyCount;
    self->unk28 = (long long)ragdoll->rigidBodies.data;
    self->unk30 = (long long)self->parentIndices;
    int c3 = self->bodyStateCapacity & 0x3fffffff;
    if (c3 < bodyCount) {
        int c2 = 2 * c3;
        hkArrayUtil_reserve(hkContainerHeapAllocator_s_alloc, &self->bodyStates, bodyCount < c2 ? c2 : bodyCount, 0x40);
    }
    self->bodyStateCount = bodyCount;
    sub_140c45260(&self->unk20, self->bodyStates);
    return (char*)self;
}
