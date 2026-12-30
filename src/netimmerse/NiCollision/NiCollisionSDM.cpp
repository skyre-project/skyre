// NiCollisionSDM: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiCollisionSDM.h
#include "types/NiCollisionSDM.h"
#include <stdint.h>
#include "skd_ints.h"
#include "types/NiUnionBV.h"
#include "types/NiSphereBV.h"
#include "types/NiHalfSpaceBV.h"
#include "types/NiBoxBV.h"
#include "types/NiCapsuleBV.h"
#include "types/NiBoundingVolume.h"
#include "global_names.h"  // global names

namespace {
// Struct_g_NiCollisionSDM_pTableFn: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 35 accesses, class not known)
struct Struct_g_NiCollisionSDM_pTableFn {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned long long unk20;           // 20
    unsigned long long unk28;           // 28
    unsigned long long unk30;           // 30
    unsigned long long unk38;           // 38
    unsigned long long unk40;           // 40
    unsigned long long unk48;           // 48
    unsigned long long unk50;           // 50
    unsigned long long unk58;           // 58
    unsigned long long unk60;           // 60
    unsigned long long unk68;           // 68
    unsigned long long unk70;           // 70
    unsigned long long unk78;           // 78
    unsigned long long unk80;           // 80
    unsigned long long unk88;           // 88
    unsigned long long unk90;           // 90
    unsigned long long unk98;           // 98
    unsigned long long unkA0;           // A0
    unsigned long long unkA8;           // A8
    unsigned long long unkB0;           // B0
    unsigned long long unkB8;           // B8
    unsigned long long unkC0;           // C0
    unsigned long long unkC8;           // C8
    unsigned long long unkD0;           // D0
    unsigned long long unkD8;           // D8
    unsigned long long unkE0;           // E0
    unsigned long long unkE8;           // E8
    unsigned long long unkF0;           // F0
    unsigned long long unkF8;           // F8
    unsigned long long unk100;          // 100
    unsigned long long unk108;          // 108
    unsigned long long unk110;          // 110
    unsigned long long unk118;          // 118
};
}

namespace {
// Struct_NiBoundingVolume_ms_pfnFindFuncTable: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 35 accesses, class not known)
struct Struct_NiBoundingVolume_ms_pfnFindFuncTable {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned long long unk20;           // 20
    unsigned long long unk28;           // 28
    unsigned long long unk30;           // 30
    unsigned long long unk38;           // 38
    unsigned long long unk40;           // 40
    unsigned long long unk48;           // 48
    unsigned long long unk50;           // 50
    unsigned long long unk58;           // 58
    unsigned long long unk60;           // 60
    unsigned long long unk68;           // 68
    unsigned long long unk70;           // 70
    unsigned long long unk78;           // 78
    unsigned long long unk80;           // 80
    unsigned long long unk88;           // 88
    unsigned long long unk90;           // 90
    unsigned long long unk98;           // 98
    unsigned long long unkA0;           // A0
    unsigned long long unkA8;           // A8
    unsigned long long unkB0;           // B0
    unsigned long long unkB8;           // B8
    unsigned long long unkC0;           // C0
    unsigned long long unkC8;           // C8
    unsigned long long unkD0;           // D0
    unsigned long long unkD8;           // D8
    unsigned long long unkE0;           // E0
    unsigned long long unkE8;           // E8
    unsigned long long unkF0;           // F0
    unsigned long long unkF8;           // F8
    unsigned long long unk100;          // 100
    unsigned long long unk108;          // 108
    unsigned long long unk110;          // 110
    unsigned long long unk118;          // 118
};
}

namespace {
// Struct_NiBoundingVolume_ms_pfnTriFindFuncTable: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 5 accesses, class not known)
struct Struct_NiBoundingVolume_ms_pfnTriFindFuncTable {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned long long unk20;           // 20
    unsigned long long unk28;           // 28
};
}
extern "C" unsigned int DAT_14331dcd4;
extern "C" void NiCollisionSDM_Init();
extern "C" void NiCollisionSDM_Shutdown();
extern "C" void NiStaticDataManager_AddLibrary(void* a, void* b);
// Opaque_140f3dd60_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f3dd60_ctx;
// Opaque_140f3dcc0_filter: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f3dcc0_filter;
// Opaque_140f3de30_arg7: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f3de30_arg7;
// Opaque_140f3de30_arg6: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f3de30_arg6;
// Opaque_140f3de30_arg5: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f3de30_arg5;
// Opaque_140f3dcc0_extra: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f3dcc0_extra;
// Opaque_140f3e560_source: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f3e560_source;
// Opaque_140f25dc0_arg4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f25dc0_arg4;
// Opaque_140f25dc0_arg3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f25dc0_arg3;
// Opaque_140f3d300_arg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f3d300_arg;
// Opaque_140f3bd60_arg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f3bd60_arg;
// Opaque_140f2f760_scratchB: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f2f760_scratchB;
// Opaque_140f2f760_scratchA: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f2f760_scratchA;
// Opaque_140f2d940_arg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f2d940_arg;
namespace {
// Struct_140f25680_table30A: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140f25680_table30A {
    unsigned long long sphereTriTest;           // 00  src: GUESS (medium)
    unsigned long long boxTriTest;           // 08  src: GUESS (medium)
    unsigned long long capsuleTriTest;           // 10  src: GUESS (medium)
    unsigned long long unk18;           // 18
    unsigned long long unionTriTest;           // 20  src: GUESS (medium)
    unsigned long long halfSpaceTriTest;           // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f25680_table30A) == 0x30, "Struct_140f25680_table30A layout");
}
extern "C" void* crt_NiMalloc(unsigned long long size);
extern "C" void NiStream_RegisterLoader(const char* name, void* fn);
extern "C" void NiCollisionData_CreateObject(void);
extern "C" NiBoxBV* NiBoxBV_CreateFromStream(Opaque_140f2d940_arg* a1);
extern "C" bool NiBoxBV_BoxSphereTestIntersect(float a1, float* a2, float* a3, float* a4, float* a5);
extern "C" void NiBoxBV_BoxBoxTestIntersect(void);
extern "C" char NiBoxBV_BoxCapsuleTestIntersect(float a1, float* a2, Opaque_140f2f760_scratchA* a3, float* a4, Opaque_140f2f760_scratchB* a5);
extern "C" void NiBoxBV_BoxTriTestIntersect(void);
extern "C" NiCapsuleBV* NiCapsuleBV_CreateFromStream(char* a1);
extern "C" bool NiCapsuleBV_CapsuleSphereTestIntersect(float a1, char* a2, float* a3, char* a4, float* a5);
extern "C" bool NiCapsuleBV_CapsuleCapsuleTestIntersect(float a1, __int64 a2, float* a3, __int64 a4, float* a5);
extern "C" bool NiCapsuleBV_CapsuleTriTestIntersect(float t, char* a2, float* a3, float* a4, float* a5, float* a6, float* a7);
extern "C" NiHalfSpaceBV* NiHalfSpaceBV_CreateFromStream(long long a1);
extern "C" void sub_140f3a090(void);
extern "C" bool sub_140f3a140(float a1, float* box, float* pointA, float* boxAxes, float* pointB);
extern "C" bool NiHalfSpaceBV_TestMovingCapsule(float time, float* plane, float* planeVelocity, float* capsule, float* capsuleVelocity);
extern "C" void sub_140f3a3c0(void);
extern "C" bool NiHalfSpaceBV_HalfSpaceTriTestIntersect(float a1, float* a2, float* a3, float* a4, float* a5, float* a6, float* a7);
extern "C" NiSphereBV* NiSphereBV_CreateFromStream(Opaque_140f3bd60_arg* a1);
extern "C" NiSphereBV* NiSphereBV_ConvertLozengeToSphereBoundingVolume(char* a1);
extern "C" bool NiSphereBV_SphereSphereTestIntersect(float a1, float* a2, float* a3, float* a4, float* a5);
extern "C" bool NiSphereBV_SphereTriTestIntersect(float a1, char* a2, float* a3, float* a4, float* a5, float* a6, float* a7);
extern "C" unsigned char NiSphereBV_SphereSphereFindIntersect(float t, float* a2, float* a3, float* a4, float* a5, float* a6, float* a7, char a8, float* a9, float* a10);
extern "C" NiUnionBV* NiUnionBV_Create_3d300(Opaque_140f3d300_arg* a1);
extern "C" char NiUnionBV_UnionOtherTestIntersect(float x, char* a2, Opaque_140f3dcc0_filter* a3, NiBoundingVolume* a4, Opaque_140f3dcc0_extra* a5);
extern "C" char NiUnionBV_UnionUnionTestIntersect(float a1, char* a2, Opaque_140f3dd60_ctx* a3, char* a4, char* a5);
extern "C" char NiUnionBV_UnionTriTestIntersect(float x, void* a2, Opaque_140f25dc0_arg3* a3, Opaque_140f25dc0_arg4* a4, Opaque_140f3de30_arg5* a5, Opaque_140f3de30_arg6* a6, Opaque_140f3de30_arg7* a7);
extern "C" void sub_140f3e480(void);
extern "C" char* sub_140f3e4c0(float value, unsigned int* src);
extern "C" NiBoxBV* sub_140f3e560(unsigned short a1, Opaque_140f3e560_source* a2);
extern "C" unsigned char DAT_14331dcd0;
extern "C" unsigned long long DAT_14331dcd8;
extern "C" unsigned long long DAT_14331dce0;
extern "C" unsigned long long DAT_14331dce8;
extern "C" unsigned long long DAT_14331dcf0;
extern "C" unsigned long long DAT_14331dcf8;
extern "C" unsigned long long DAT_14331dd00;
extern "C" unsigned long long DAT_14331dd08;
extern "C" unsigned long long DAT_14331dd10;
extern "C" unsigned long long DAT_14331dd18;
extern "C" unsigned long long DAT_14331dd20;
extern "C" unsigned long long DAT_14331dd28;
extern "C" unsigned long long DAT_14331dd30;
extern "C" unsigned long long DAT_14331dd38;
extern "C" char DAT_141a50a88[];
extern "C" void NiTPointerMap_RemoveAt(char* a);
extern "C" void crt_NiFree(char* a);
extern "C" char str_141a50a88[];

// sub_140f25640  name: NiCollisionSDM::NiCollisionSDM  // src: FO4_PDB (order: between 140f242c0 and 140f25680; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 57, here 57)
// Increments dword_14331DCD4; on first use calls sub_140eaec40(&sub_140f25680, &sub_140f259f0); returns a1.
long long NiCollisionSDM::Construct_140f25640() {
    SKD_FN(140f25640);
    s64 value /* src: GUESS (low) */ = (s64)this;
    // One-time registration on the first call only.
    if (!g_NiCollisionSDM_ctor_int++)
        NiStaticDataManager_AddLibrary((void*)NiCollisionSDM_Init, (void*)NiCollisionSDM_Shutdown);
    return value;  // src: GUESS (low)
}

// sub_140f25680  name: NiCollisionSDM::Init  // src: FO4_PDB (NiCollisionSDM::Init, Diaphora partial match (Same KOKA hash and constants, ratio 0.765), agrees with candidate rank 1)
// NiCollisionData class registration: registers the stream-factory callback and builds four function-pointer tables (two 0x120-byte, two 0x30-byte), once.
// static
void NiCollisionSDM::Init() {
    SKD_FN(140f25680);
    if (!NiCollisionSDM_ms_bInitialized) {
        unsigned long long* table120A;  // src: GUESS (low) (0x120-byte table, slots 0-35)
        unsigned long long* table120B;  // src: GUESS (low) (second 0x120-byte table, slots 0-35)
        Struct_140f25680_table30A* table30A;  // src: GUESS (low) (first 0x30-byte table)
        unsigned long long* table30B;  // src: GUESS (low) (second 0x30-byte table)
        NiCollisionSDM_ms_bInitialized = 1;
        NiStream_RegisterLoader(str_NiCollisionData, (void*)NiCollisionData_CreateObject);
        g_NiCollisionSDM_qword_4 = (unsigned long long)NiBoxBV_CreateFromStream;
        g_NiCollisionSDM_qword_5 = (unsigned long long)NiCapsuleBV_CreateFromStream;
        g_NiCollisionSDM_qword_8 = (unsigned long long)NiHalfSpaceBV_CreateFromStream;
        g_NiCollisionSDM_qword_6 = (unsigned long long)NiSphereBV_ConvertLozengeToSphereBoundingVolume;
        NiBoundingVolume_ms_apfnLoaders = (unsigned long long)NiSphereBV_CreateFromStream;
        g_NiCollisionSDM_qword_7 = (unsigned long long)NiUnionBV_Create_3d300;
        table120A = (unsigned long long*)crt_NiMalloc(0x120);
        table120A[0] = (unsigned long long)NiSphereBV_SphereSphereTestIntersect;
        ((Struct_g_NiCollisionSDM_pTableFn*)table120A)->unk30 = (unsigned long long)NiBoxBV_BoxSphereTestIntersect;
        ((Struct_g_NiCollisionSDM_pTableFn*)table120A)->unk38 = (unsigned long long)NiBoxBV_BoxBoxTestIntersect;
        ((Struct_g_NiCollisionSDM_pTableFn*)table120A)->unk40 = (unsigned long long)NiBoxBV_BoxCapsuleTestIntersect;
        ((Struct_g_NiCollisionSDM_pTableFn*)table120A)->unk60 = (unsigned long long)NiCapsuleBV_CapsuleSphereTestIntersect;
        ((Struct_g_NiCollisionSDM_pTableFn*)table120A)->unk70 = (unsigned long long)NiCapsuleBV_CapsuleCapsuleTestIntersect;
        ((Struct_g_NiCollisionSDM_pTableFn*)table120A)->unkE0 = (unsigned long long)NiUnionBV_UnionUnionTestIntersect;
        ((Struct_g_NiCollisionSDM_pTableFn*)table120A)->unkF0 = (unsigned long long)sub_140f3a090;
        ((Struct_g_NiCollisionSDM_pTableFn*)table120A)->unkF8 = (unsigned long long)sub_140f3a140;
        ((Struct_g_NiCollisionSDM_pTableFn*)table120A)->unk100 = (unsigned long long)NiHalfSpaceBV_TestMovingCapsule;
        ((Struct_g_NiCollisionSDM_pTableFn*)table120A)->unk08 = 0;
        ((Struct_g_NiCollisionSDM_pTableFn*)table120A)->unk10 = 0;
        ((Struct_g_NiCollisionSDM_pTableFn*)table120A)->unk18 = 0;
        ((Struct_g_NiCollisionSDM_pTableFn*)table120A)->unk20 = 0;
        ((Struct_g_NiCollisionSDM_pTableFn*)table120A)->unk28 = 0;
        ((Struct_g_NiCollisionSDM_pTableFn*)table120A)->unk48 = 0;
        ((Struct_g_NiCollisionSDM_pTableFn*)table120A)->unk50 = 0;
        ((Struct_g_NiCollisionSDM_pTableFn*)table120A)->unk58 = 0;
        ((Struct_g_NiCollisionSDM_pTableFn*)table120A)->unk68 = 0;
        ((Struct_g_NiCollisionSDM_pTableFn*)table120A)->unk78 = 0;
        ((Struct_g_NiCollisionSDM_pTableFn*)table120A)->unk80 = 0;
        ((Struct_g_NiCollisionSDM_pTableFn*)table120A)->unk88 = 0;
        ((Struct_g_NiCollisionSDM_pTableFn*)table120A)->unk90 = 0;
        ((Struct_g_NiCollisionSDM_pTableFn*)table120A)->unk98 = 0;
        ((Struct_g_NiCollisionSDM_pTableFn*)table120A)->unkA0 = 0;
        ((Struct_g_NiCollisionSDM_pTableFn*)table120A)->unkA8 = 0;
        ((Struct_g_NiCollisionSDM_pTableFn*)table120A)->unkB0 = 0;
        ((Struct_g_NiCollisionSDM_pTableFn*)table120A)->unkB8 = 0;
        ((Struct_g_NiCollisionSDM_pTableFn*)table120A)->unkC0 = (unsigned long long)NiUnionBV_UnionOtherTestIntersect;
        ((Struct_g_NiCollisionSDM_pTableFn*)table120A)->unkC8 = (unsigned long long)NiUnionBV_UnionOtherTestIntersect;
        ((Struct_g_NiCollisionSDM_pTableFn*)table120A)->unkD0 = (unsigned long long)NiUnionBV_UnionOtherTestIntersect;
        ((Struct_g_NiCollisionSDM_pTableFn*)table120A)->unkD8 = 0;
        ((Struct_g_NiCollisionSDM_pTableFn*)table120A)->unkE8 = (unsigned long long)NiUnionBV_UnionOtherTestIntersect;
        ((Struct_g_NiCollisionSDM_pTableFn*)table120A)->unk108 = 0;
        ((Struct_g_NiCollisionSDM_pTableFn*)table120A)->unk110 = 0;
        ((Struct_g_NiCollisionSDM_pTableFn*)table120A)->unk118 = (unsigned long long)sub_140f3a3c0;
        table120B = (unsigned long long*)crt_NiMalloc(0x120);
        table120B[0] = (unsigned long long)NiSphereBV_SphereSphereFindIntersect;
        ((Struct_NiBoundingVolume_ms_pfnFindFuncTable*)table120B)->unk08 = 0;
        ((Struct_NiBoundingVolume_ms_pfnFindFuncTable*)table120B)->unk10 = 0;
        ((Struct_NiBoundingVolume_ms_pfnFindFuncTable*)table120B)->unk18 = 0;
        ((Struct_NiBoundingVolume_ms_pfnFindFuncTable*)table120B)->unk20 = 0;
        ((Struct_NiBoundingVolume_ms_pfnFindFuncTable*)table120B)->unk28 = 0;
        ((Struct_NiBoundingVolume_ms_pfnFindFuncTable*)table120B)->unk30 = 0;
        ((Struct_NiBoundingVolume_ms_pfnFindFuncTable*)table120B)->unk38 = 0;
        ((Struct_NiBoundingVolume_ms_pfnFindFuncTable*)table120B)->unk40 = 0;
        ((Struct_NiBoundingVolume_ms_pfnFindFuncTable*)table120B)->unk48 = 0;
        ((Struct_NiBoundingVolume_ms_pfnFindFuncTable*)table120B)->unk50 = 0;
        ((Struct_NiBoundingVolume_ms_pfnFindFuncTable*)table120B)->unk58 = 0;
        ((Struct_NiBoundingVolume_ms_pfnFindFuncTable*)table120B)->unk60 = 0;
        ((Struct_NiBoundingVolume_ms_pfnFindFuncTable*)table120B)->unk68 = 0;
        ((Struct_NiBoundingVolume_ms_pfnFindFuncTable*)table120B)->unk70 = 0;
        ((Struct_NiBoundingVolume_ms_pfnFindFuncTable*)table120B)->unk78 = 0;
        ((Struct_NiBoundingVolume_ms_pfnFindFuncTable*)table120B)->unk80 = 0;
        ((Struct_NiBoundingVolume_ms_pfnFindFuncTable*)table120B)->unk88 = 0;
        ((Struct_NiBoundingVolume_ms_pfnFindFuncTable*)table120B)->unk90 = 0;
        ((Struct_NiBoundingVolume_ms_pfnFindFuncTable*)table120B)->unk98 = 0;
        ((Struct_NiBoundingVolume_ms_pfnFindFuncTable*)table120B)->unkA0 = 0;
        ((Struct_NiBoundingVolume_ms_pfnFindFuncTable*)table120B)->unkA8 = 0;
        ((Struct_NiBoundingVolume_ms_pfnFindFuncTable*)table120B)->unkB0 = 0;
        ((Struct_NiBoundingVolume_ms_pfnFindFuncTable*)table120B)->unkB8 = 0;
        ((Struct_NiBoundingVolume_ms_pfnFindFuncTable*)table120B)->unkC0 = 0;
        ((Struct_NiBoundingVolume_ms_pfnFindFuncTable*)table120B)->unkC8 = 0;
        ((Struct_NiBoundingVolume_ms_pfnFindFuncTable*)table120B)->unkD0 = 0;
        ((Struct_NiBoundingVolume_ms_pfnFindFuncTable*)table120B)->unkD8 = 0;
        ((Struct_NiBoundingVolume_ms_pfnFindFuncTable*)table120B)->unkE0 = 0;
        ((Struct_NiBoundingVolume_ms_pfnFindFuncTable*)table120B)->unkE8 = 0;
        ((Struct_NiBoundingVolume_ms_pfnFindFuncTable*)table120B)->unkF0 = 0;
        ((Struct_NiBoundingVolume_ms_pfnFindFuncTable*)table120B)->unkF8 = 0;
        ((Struct_NiBoundingVolume_ms_pfnFindFuncTable*)table120B)->unk100 = 0;
        ((Struct_NiBoundingVolume_ms_pfnFindFuncTable*)table120B)->unk108 = 0;
        ((Struct_NiBoundingVolume_ms_pfnFindFuncTable*)table120B)->unk110 = 0;
        ((Struct_NiBoundingVolume_ms_pfnFindFuncTable*)table120B)->unk118 = 0;
        table30A = (Struct_140f25680_table30A*)crt_NiMalloc(0x30);
        table30A->sphereTriTest = (unsigned long long)NiSphereBV_SphereTriTestIntersect;
        table30A->boxTriTest = (unsigned long long)NiBoxBV_BoxTriTestIntersect;
        table30A->capsuleTriTest = (unsigned long long)NiCapsuleBV_CapsuleTriTestIntersect;
        table30A->unionTriTest = (unsigned long long)NiUnionBV_UnionTriTestIntersect;
        table30A->halfSpaceTriTest = (unsigned long long)NiHalfSpaceBV_HalfSpaceTriTestIntersect;
        table30A->unk18 = 0;
        table30B = (unsigned long long*)crt_NiMalloc(0x30);
        table30B[0] = 0;
        ((Struct_NiBoundingVolume_ms_pfnTriFindFuncTable*)table30B)->unk08 = 0;
        ((Struct_NiBoundingVolume_ms_pfnTriFindFuncTable*)table30B)->unk10 = 0;
        ((Struct_NiBoundingVolume_ms_pfnTriFindFuncTable*)table30B)->unk18 = 0;
        ((Struct_NiBoundingVolume_ms_pfnTriFindFuncTable*)table30B)->unk20 = 0;
        ((Struct_NiBoundingVolume_ms_pfnTriFindFuncTable*)table30B)->unk28 = 0;
        NiBoundingVolume_ms_pfnTriFindFuncTable = (unsigned long long)table30B;
        g_NiCollisionSDM_qword = (unsigned long long)sub_140f3e480;
        g_NiCollisionSDM_qword_2 = (unsigned long long)sub_140f3e4c0;
        g_NiCollisionSDM_pTableFn = (unsigned long long)table120A;
        NiBoundingVolume_ms_pfnFindFuncTable = (unsigned long long)table120B;
        NiBoundingVolume_ms_pfnTriTestFuncTable = (unsigned long long)table30A;
        g_NiCollisionSDM_qword_3 = (unsigned long long)sub_140f3e560;
    }
}

// sub_140f259f0  name: NiCollisionSDM::Shutdown  // src: FO4_PDB (NiCollisionSDM::Shutdown, exact hash of the masked bytes, unique on both sides)
// sub_140f259f0: one-shot guarded teardown of NiCollisionData globals (register name, release slots, zero them)
// static
void NiCollisionSDM::Shutdown() {
    SKD_FN(140f259f0);
    // Guard flag: teardown runs once, then the flag is cleared.
    if ((*(char*)&NiCollisionSDM_ms_bInitialized)) {
        (*(char*)&NiCollisionSDM_ms_bInitialized) = 0;
        NiTPointerMap_RemoveAt(str_141a50a88);
        (*(char**)&g_NiCollisionSDM_qword_4) = 0;
        (*(char**)&g_NiCollisionSDM_qword_5) = 0;
        (*(char**)&g_NiCollisionSDM_qword_8) = 0;
        (*(char**)&g_NiCollisionSDM_qword_6) = 0;
        (*(char**)&NiBoundingVolume_ms_apfnLoaders) = 0;
        (*(char**)&g_NiCollisionSDM_qword_7) = 0;
        crt_NiFree((*(char**)&g_NiCollisionSDM_pTableFn));
        crt_NiFree((*(char**)&NiBoundingVolume_ms_pfnFindFuncTable));
        crt_NiFree((*(char**)&NiBoundingVolume_ms_pfnTriTestFuncTable));
        crt_NiFree((*(char**)&NiBoundingVolume_ms_pfnTriFindFuncTable));
        (*(char**)&g_NiCollisionSDM_pTableFn) = 0;
        (*(char**)&NiBoundingVolume_ms_pfnFindFuncTable) = 0;
        (*(char**)&NiBoundingVolume_ms_pfnTriTestFuncTable) = 0;
        (*(char**)&NiBoundingVolume_ms_pfnTriFindFuncTable) = 0;
        (*(char**)&g_NiCollisionSDM_qword) = 0;
        (*(char**)&g_NiCollisionSDM_qword_2) = 0;
        (*(char**)&g_NiCollisionSDM_qword_3) = 0;
    }
}
