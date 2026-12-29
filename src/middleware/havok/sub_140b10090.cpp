// name: hkbGetUpModifier::modify  // src: LE_MAP (?modify@hkbGetUpModifier@@UAEXABVhkbContext@@AAVhkbGeneratorOutput@@@Z, matched by vtable slot 0x17 of hkbGetUpModifier)
// Reconstructed sub_140b10090 (SkyrimSE.exe 1.7.104.0)
// Allocator DAT_1420bce08 called through ONE dereference (vtable = qword at the symbol), as retail.
#include "types/hkbCharacterSetup.h"
#include "types/hkMemoryRouter.h"
#include "types/hkbContext.h"
#include "types/hkaSkeleton.h"
#include "types/hkaRagdollInstance.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names
#include "types/hkbCharacter.h"

namespace {
// Struct_140b10090_a0: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140b10090_a0 {
    unsigned char _pad_0[0x78];
    unsigned char unk78;  // 78
};
}

namespace {
// Struct_140b10090_inOut: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b10090_inOut {
    unsigned char _pad_0[0x14];
    short unk14;  // 14
};
}

namespace {
// Struct_140b10090_v46_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b10090_v46_b {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10
};
}

namespace {
// Struct_140b10090_dstBase_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b10090_dstBase_b {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10
};
}

namespace {
// Struct_140b10090_result: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b10090_result {
    unsigned char _pad_0[0x30];
    char* unk30;  // 30
};
static_assert(sizeof(Struct_140b10090_result) == 0x38, "Struct_140b10090_result layout");
}

namespace {
// Struct_140b10090_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b10090_a1 {
    unsigned char _pad_0[0x60];
    float unk60;                        // 60
    float unk64;                        // 64
    short unk68;                        // 68
    short unk6A;                        // 6A
    short unk6C;                        // 6C
    unsigned char _pad_6E[0x2];
    float unk70;                        // 70
    float unk74;                        // 74
};
static_assert(sizeof(Struct_140b10090_a1) == 0x78, "Struct_140b10090_a1 layout");
}

namespace {
// Struct_140b10090_dst: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b10090_dst {
    unsigned char unk00[0x10];          // 00  src: SHAPE (embedded object: address only)
    unsigned char unk10[0x10];          // 10  src: SHAPE (embedded object: address only)
    unsigned char unk20[0x8];           // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b10090_dst) == 0x28, "Struct_140b10090_dst layout");
}

namespace {
// Struct_140b10090_dstBase: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b10090_dstBase {
    unsigned char _pad_0[0x14];
    short unk14;  // 14
};
static_assert(sizeof(Struct_140b10090_dstBase) == 0x16, "Struct_140b10090_dstBase layout");
}

namespace {
// Struct_140b10090_v13: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b10090_v13 {
    unsigned char _pad_0[0x30];
    int unk30;  // 30
};
static_assert(sizeof(Struct_140b10090_v13) == 0x34, "Struct_140b10090_v13 layout");
}

namespace {
// Struct_140b10090_v46: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b10090_v46 {
    unsigned char _pad_0[0x14];
    short unk14;  // 14
};
static_assert(sizeof(Struct_140b10090_v46) == 0x16, "Struct_140b10090_v46 layout");
}

namespace {
// Struct_140b10090_v9: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b10090_v9 {
    unsigned char _pad_0[0x20];
    unsigned long long unk20;  // 20
    unsigned char _pad_28[0x8];
    void* unk30;  // 30
    unsigned char _pad_38[0x8];
    unsigned long long unk40;  // 40
};
static_assert(sizeof(Struct_140b10090_v9) == 0x48, "Struct_140b10090_v9 layout");
}

struct Lifo {
    void* pad0[2];
    int32_t slabSize;
    int32_t pad1;
    char* cur;
    char* end;
    char* first;
};

extern "C" {
extern __m128 DAT_1417f3db0;
extern __m128 DAT_1417f4250;
extern __m128 DAT_1419ba510;
extern __m128 DAT_1419ba670;
extern float DAT_1419e4878;
extern float DAT_141b5be28;
extern void* DAT_1420bce08;
extern uint32_t DAT_14325a844;
extern __m128 DAT_14325a8b0;

void* hkLifoAllocator_allocateFromNewSlab(Lifo* self, int n0);
__int64 hkLifoAllocator_slowBlockFree(Lifo* self, void* p, int size);
__int64 hkContainerHeapAllocator_Allocator_bufFree(void* a1, void* a2, unsigned int a3);
unsigned long long hkbRagdollDriver_getRagdoll(char* a);
void hkbRagdollDriver_scalePose(unsigned char param_1, int param_2, void* param_3, void* param_4, float param_5);
__m128* hkbContext_getWorldUpWS(void* a1);
void hkbLodUtils_computeFullPoseModelFromPartialPoseLocal_d8670(void* a1, void* a2, void* a3);
void hkbUtils_alignLocalAxis(__m128* a1, __m128* a2, __m128* a3, void* a4, __m128* a5, float a6, float a7);
void hkaSkeletonMapper_mapPose_ecaa0(void* a1, void* a2, void* a3, void* a4, int a5);
__int64 hkaSkeletonUtils_transformLocalPoseToModelPose(int a1, __int64 a2, __int64 a3, __int64 a4);
__m128* hkaRagdollInstance_getPoseModelSpace(long long a1, long long a2, __m128* a3);
void hkaPoseMatchingUtility_ctor(void* a1, uint16_t a2, uint16_t a3, uint16_t a4, void* a5);
void sub_140bf55d0(void* a1, void* a2, void* a3, void* a4, void* a5);
}

namespace {
struct TempArray {
    void* data;
    int32_t size;
    int32_t capAndFlags;
    char pad[0x20];
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" __int64 sub_140b10090(__m128* a1, hkbContext* context /* src: FO4_PDB */ /* name src: FO4_PDB */, long long* inOut /* name src: FO4_PDB */) {
    __int64 result = (long long)context->character;
    void** v5 = (void**)inOut;
    void** v6 = (void**)context;
    char* v7 = ((Struct_140b10090_result*)result)->unk30;
    if (!v7)
        return result;

    hkaRagdollInstance* v49_ptr = (hkaRagdollInstance*)hkbRagdollDriver_getRagdoll(v7);
    result = (__int64)v49_ptr;
    if (!v49_ptr)
        return result;

    float unit = kFloat_1_copy10;
    if (((Struct_140b10090_a0*)a1)->unk78 != 0) {
        hkaSkeleton* v8 = v49_ptr->skeleton;
        Struct_140b10090_v9* v9 = (Struct_140b10090_v9*)*(uint64_t*)&((hkbCharacter*)(*v6))->setup;
        int16_t v10 = ((Struct_140b10090_a1*)a1)->unk68;
        int16_t v11 = *(int16_t*)&v8->bones.size;

        if (v10 >= 0 && v10 < v11) {
            int16_t idx1 = ((Struct_140b10090_a1*)a1)->unk6A;
            result = (uint16_t)idx1;
            if (idx1 >= 0 && idx1 < v11) {
                int16_t v12 = ((Struct_140b10090_a1*)a1)->unk6C;
                if (v12 >= 0 && v12 < v11 && v10 != idx1 && idx1 != v12 && v12 != v10) {
                    Struct_140b10090_v13* v13 = (Struct_140b10090_v13*)v9->unk20;
                    int32_t v14 = v13->unk30;
                    hkMemoryRouter* lifo1 = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
                    int32_t v17 = (v14 * 0x30 + 0x7F) & ~0x7F;
                    char* v16 = (char*)lifo1->stack.cur;
                    char* next1 = v16 + v17;
                    if (v17 > lifo1->stack.slabSize || next1 > (char*)lifo1->stack.end)
                        v16 = (char*)hkLifoAllocator_allocateFromNewSlab((Lifo*)lifo1, v17);
                    else
                        lifo1->stack.cur = next1;

                    hkbLodUtils_computeFullPoseModelFromPartialPoseLocal_d8670(v5, v13, v16);

                    int32_t v19 = v8->bones.size;
                    hkMemoryRouter* lifo2 = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
                    int32_t v22 = (v19 * 0x30 + 0x7F) & ~0x7F;
                    char* v21 = (char*)lifo2->stack.cur;
                    char* next2 = v21 + v22;
                    if (v22 > lifo2->stack.slabSize || next2 > (char*)lifo2->stack.end)
                        v21 = (char*)hkLifoAllocator_allocateFromNewSlab((Lifo*)lifo2, v22);
                    else
                        lifo2->stack.cur = next2;

                    hkaSkeletonUtils_transformLocalPoseToModelPose(v8->bones.size, (long long)v8->parentIndices.data, (long long)v8->referencePose.data, (__int64)v21);
                    hkaSkeletonMapper_mapPose_ecaa0(v9->unk30, v16, v8->referencePose.data, v21, 2);

                    int32_t v24 = v8->bones.size;
                    hkMemoryRouter* lifo3 = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
                    int32_t v26 = (v24 * 0x30 + 0x7F) & ~0x7F;
                    char* v27 = (char*)lifo3->stack.cur;
                    char* next3 = v27 + v26;
                    if (v26 > lifo3->stack.slabSize || next3 > (char*)lifo3->stack.end)
                        v27 = (char*)hkLifoAllocator_allocateFromNewSlab((Lifo*)lifo3, v26);
                    else
                        lifo3->stack.cur = next3;

                    hkaRagdollInstance_getPoseModelSpace((long long)v49_ptr, (long long)v27, &hkQsTransformIdentity);

                    int32_t v29 = v8->bones.size;
                    hkMemoryRouter* lifo4 = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
                    int32_t v32 = (v29 * 0x30 + 0x7F) & ~0x7F;
                    char* v31 = (char*)lifo4->stack.cur;
                    char* next4 = v31 + v32;
                    if (v32 > lifo4->stack.slabSize || next4 > (char*)lifo4->stack.end)
                        v31 = (char*)hkLifoAllocator_allocateFromNewSlab((Lifo*)lifo4, v32);
                    else
                        lifo4->stack.cur = next4;

                    hkbRagdollDriver_scalePose(0, v8->bones.size, v27, v31, unit);

                    alignas(16) TempArray arr;
                    __m128 scratch[3];
                    char v56[0x48];

                    hkaPoseMatchingUtility_ctor(
                        &arr,
                        ((Struct_140b10090_a1*)a1)->unk68,
                        ((Struct_140b10090_a1*)a1)->unk6A,
                        ((Struct_140b10090_a1*)a1)->unk6C,
                        (char*)(v9->unk40) + 0x30);

                    sub_140bf55d0(&arr, v21, v31, v56, scratch);

                    Struct_140b10090_dst* dst = (Struct_140b10090_dst*)((char*)(*inOut) + *(int16_t*)&((Struct_140b10090_inOut*)(*inOut))->unk14);
                    (*(__m128*)&dst->unk00) = scratch[0];
                    (*(__m128*)&dst->unk10) = scratch[1];
                    *(__m128*)&dst->unk20 = scratch[2];

                    int32_t cap = arr.capAndFlags;
                    arr.size = 0;
                    if (cap >= 0) {
                        void (**vtbl)(void*, void*, unsigned int) = (void (**)(void*, void*, unsigned int))hkContainerHeapAllocator_s_alloc;
                        vtbl[4](&hkContainerHeapAllocator_s_alloc, arr.data, (cap & 0x3FFFFFFF) << 5);
                    }
                    arr.data = nullptr;
                    arr.capAndFlags = 0x80000000;

                    hkMemoryRouter* free4 = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
                    int32_t r37 = (v32 + 0xF) & ~0xF;
                    if (v32 > free4->stack.slabSize || v31 + r37 != (char*)free4->stack.cur || (char*)free4->stack.firstNonLifoEnd == v31)
                        hkLifoAllocator_slowBlockFree((Lifo*)free4, v31, r37);
                    else
                        free4->stack.cur = v31;

                    hkMemoryRouter* free3 = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
                    int32_t r39 = (v26 + 0xF) & ~0xF;
                    if (v26 > free3->stack.slabSize || v27 + r39 != (char*)free3->stack.cur || (char*)free3->stack.firstNonLifoEnd == v27)
                        hkLifoAllocator_slowBlockFree((Lifo*)free3, v27, r39);
                    else
                        free3->stack.cur = v27;

                    hkMemoryRouter* free2 = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
                    int32_t r41 = (v22 + 0xF) & ~0xF;
                    if (v22 > free2->stack.slabSize || v21 + r41 != (char*)free2->stack.cur || (char*)free2->stack.firstNonLifoEnd == v21)
                        hkLifoAllocator_slowBlockFree((Lifo*)free2, v21, r41);
                    else
                        free2->stack.cur = v21;

                    hkMemoryRouter* free1 = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
                    int32_t r42 = (v17 + 0xF) & ~0xF;
                    if (v17 > free1->stack.slabSize || v16 + r42 != (char*)free1->stack.cur || (char*)free1->stack.firstNonLifoEnd == v16) {
                        result = hkLifoAllocator_slowBlockFree((Lifo*)free1, v16, r42);
                    } else {
                        free1->stack.cur = v16;
                        result = (__int64)free1;
                    }
                }
            }
        }
        ((Struct_140b10090_a0*)a1)->unk78 = 0;
        _ReadWriteBarrier();
        if (*((volatile uint8_t*)a1 + 0x78) != 0)
            return result;
    }

    __m128 v48;
    float v43;
    __m128 v50_vec = a1[5];
    __m128 diff = _mm_and_ps(_mm_sub_ps(v50_vec, kVec4_Zero_copy2), kMask_AllA_copy2);
    if ((_mm_movemask_ps(_mm_cmple_ps(diff, kVec4_0p001)) & 0xF) == 0xF ||
        (v43 = ((Struct_140b10090_a1*)a1)->unk64, v43 < ((Struct_140b10090_a1*)a1)->unk70)) {
        v43 = ((Struct_140b10090_a1*)a1)->unk60;
        v48 = *hkbContext_getWorldUpWS(v6);
    } else {
        v48 = v50_vec;
    }

    float v44 = ((Struct_140b10090_a1*)a1)->unk70;
    float v45 = unit;
    if (v43 > v44)
        v45 = ((Struct_140b10090_a1*)a1)->unk74 / (v43 - v44);

    __m128 step_vec = _mm_min_ss(_mm_set_ss(v45), _mm_set_ss(unit));
    float step = _mm_cvtss_f32(step_vec);

    Struct_140b10090_v46* v46 = (Struct_140b10090_v46*)*v5;
    __m128 v49 = kVec4_0_0_0_1_copy2;
    __m128 v50 = *(__m128*)&((Struct_140b10090_v46_b*)((char*)v46 + (int16_t)v46->unk14))->unk10[0];
    __m128 v54;
    void* dstDir = (char*)(*(uint64_t*)&(unsigned long long)((hkbCharacterSetup*)(*(uint64_t*)(unsigned long long*)&((hkbCharacter*)(*v6))->setup))->data) + 0x30;

    hkbUtils_alignLocalAxis(&v49, &v50, &v48, dstDir, &v54, step, DAT_1419e4878);

    Struct_140b10090_dstBase* dstBase = (Struct_140b10090_dstBase*)*v5;
    result = (int16_t)dstBase->unk14;
    *(__m128*)&((Struct_140b10090_dstBase_b*)((char*)dstBase + result))->unk10[0] = v54;
    *(int32_t*)&((Struct_140b10090_a1*)a1)->unk74 = 0;
    return result;
}
