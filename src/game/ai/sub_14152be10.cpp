// name: BSCullingProcess_CopyCullingState  // src: GUESS (confidence: medium) (mode 0 copies frustum, camera, and plane fields from src into dst; mode 1 returns a field; called fr)
// sub_14152be10: copies state record a2 into object a3 (a1==0); a1==1 returns a2->+0x30; else returns a3.
#include "types/NiAccumulator.h"
#include "types/NiCullingProcess.h"
#include <windows.h>
#include <stdint.h>
struct BSParabolicCullingProcess;
struct NiCamera;
struct NiCullingProcess;

namespace {
// Struct_14152be10_dst: a record only this function uses, as far as it is known; src: SHAPE (passed to methods of NiCullingProcess, field names from there)
struct Struct_14152be10_dst {
    unsigned char _pad_0[0x18];
    char* camera;  // 18
    unsigned char _pad_20[0x8C];
    unsigned int unkAC;                 // AC
    unsigned int unkB0;                 // B0
    unsigned int unkB4;                 // B4
    unsigned int unkB8;                 // B8
    unsigned int unkBC;                 // BC
    unsigned int unkC0;                 // C0
    unsigned int unkC4;                 // C4
    unsigned int unkC8;                 // C8
    unsigned int unkCC;                 // CC
    unsigned int unkD0;                 // D0
    unsigned int unkD4;                 // D4
    unsigned int unkD8;                 // D8
    unsigned int unkDC;                 // DC
    unsigned int unkE0;                 // E0
    unsigned int unkE4;                 // E4
    unsigned int unkE8;                 // E8
    unsigned int unkEC;                 // EC
    unsigned int unkF0;                 // F0
    unsigned int unkF4;                 // F4
    unsigned int unkF8;                 // F8
    unsigned int unkFC;                 // FC
    unsigned int unk100;                // 100
    unsigned int unk104;                // 104
    unsigned int unk108;                // 108
    unsigned int unk10C;                // 10C
    unsigned int unk110;                // 110
    unsigned int unk114;                // 114
    unsigned int unk118;                // 118
    unsigned char cameraRelatedUpdates;               // 11C
    unsigned char updateAccumulateFlag;               // 11D
    unsigned char ignorePreprocess;               // 11E
    unsigned char doCustomCullPlanes;               // 11F
    unsigned char _pad_120[0x1];
    unsigned char unk121;  // 121
    unsigned char _pad_122[0x3006E];
    void* unk30190;                     // 30190
    unsigned int unk30198;              // 30198
    unsigned char _pad_3019C[0x4];
    void* unk301A0;  // 301A0
};
static_assert(sizeof(Struct_14152be10_dst) == 0x301A8, "Struct_14152be10_dst layout");
}

// Opaque_14152be10_frustum: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14152be10_frustum;

namespace {
// Struct_14152be10_src: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14152be10_src {
    void* unk00;                        // 00
    void* unk08;                        // 08
    void* camera;                        // 10  src: GUESS (medium)
    void* unk18;                        // 18
    void* frustum;                        // 20  src: GUESS (low)
    void* unk28;                        // 28
    long long unk30;                    // 30
    void* customPlanes;                        // 38  src: GUESS (low)
    unsigned char _pad_40[0x10];
    unsigned int unk50;                 // 50
    float unk54;                        // 54
    unsigned char _pad_58[0x4];
    char unk5C;                         // 5C
    char unk5D;                         // 5D
    char ignorePreprocess;                         // 5E  src: GUESS (medium)
    char doCustomCullPlanes;                         // 5F  src: GUESS (medium)
    char cameraRelatedUpdates;                         // 60  src: GUESS (medium)
    unsigned char _pad_61[0x1];
    char updateAccumulateFlag;  // 62  src: GUESS (medium)
    unsigned char _pad_63[0x5];
};
static_assert(sizeof(Struct_14152be10_src) == 0x68, "Struct_14152be10_src layout");
}

extern "C" void NiCullingProcess_SetFrustum(NiCullingProcess* self, void* src);  // 140f04850
extern "C" void sub_141586c90(BSParabolicCullingProcess* self, NiCamera* a, float radius, char flag);
extern "C" void BSParabolicCullingProcess_SetBackHemisphereAccumulator(BSParabolicCullingProcess* self, void* src);  // 141586d80

extern "C" NiCullingProcess* sub_14152be10(int mode /* src: GUESS (medium) */, Struct_14152be10_src* src /* src: GUESS (medium) */, Struct_14152be10_dst* dst /* src: GUESS (medium) */) {
    // mode 0: copy the state record into dst; mode 1: return the field at src+0x30; otherwise return dst
    if (mode == 0) {
        if (src->unk5C) {
            sub_141586c90((BSParabolicCullingProcess*)dst, (NiCamera*)src->camera, src->unk54, 0);
            BSParabolicCullingProcess_SetBackHemisphereAccumulator((BSParabolicCullingProcess*)dst, src->unk08);
        } else {
            dst->camera = (char*)src->camera;
        }
        *(char**)&((NiAccumulator*)src->unk00)->camera = (char*)src->camera;
        dst->ignorePreprocess = src->ignorePreprocess;
        dst->unk30198 = src->unk50;
        dst->unk301A0 = src->unk18;
        dst->cameraRelatedUpdates = src->cameraRelatedUpdates;
        dst->unk30190 = src->unk28;
        dst->doCustomCullPlanes = src->doCustomCullPlanes;
        dst->updateAccumulateFlag = src->updateAccumulateFlag;
        if (src->doCustomCullPlanes) {
            // copy 28 dwords of custom cull planes into dst+0xac..0x118
            unsigned int* customPlanes = (unsigned int*)src->customPlanes;  // src: GUESS (low)
            dst->unkAC = customPlanes[0];
            dst->unkB0 = customPlanes[1];
            dst->unkB4 = customPlanes[2];
            dst->unkB8 = customPlanes[3];
            dst->unkBC = customPlanes[4];
            dst->unkC0 = customPlanes[5];
            dst->unkC4 = customPlanes[6];
            dst->unkC8 = customPlanes[7];
            dst->unkCC = customPlanes[8];
            dst->unkD0 = customPlanes[9];
            dst->unkD4 = customPlanes[10];
            dst->unkD8 = customPlanes[11];
            dst->unkDC = customPlanes[12];
            dst->unkE0 = customPlanes[13];
            dst->unkE4 = customPlanes[14];
            dst->unkE8 = customPlanes[15];
            dst->unkEC = customPlanes[16];
            dst->unkF0 = customPlanes[17];
            dst->unkF4 = customPlanes[18];
            dst->unkF8 = customPlanes[19];
            dst->unkFC = customPlanes[20];
            dst->unk100 = customPlanes[21];
            dst->unk104 = customPlanes[22];
            dst->unk108 = customPlanes[23];
            dst->unk10C = customPlanes[24];
            dst->unk110 = customPlanes[25];
            dst->unk114 = customPlanes[26];
            dst->unk118 = customPlanes[27];
        }
        Opaque_14152be10_frustum* frustum = (Opaque_14152be10_frustum*)src->frustum;  // src: GUESS (high)
        if (frustum)
            NiCullingProcess_SetFrustum((NiCullingProcess*)dst, frustum);
        dst->unk121 = src->unk5D;
        return (NiCullingProcess*)dst;
    }
    if (mode != 1)
        return (NiCullingProcess*)dst;
    return (NiCullingProcess*)(src->unk30);
}
