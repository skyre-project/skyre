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
    unsigned int firstPlaneX;                 // AC  src: GUESS (low)
    unsigned int firstPlaneY;                 // B0  src: GUESS (low)
    unsigned int firstPlaneZ;                 // B4  src: GUESS (low)
    unsigned int firstPlaneDistance;                 // B8  src: GUESS (low)
    unsigned int secondPlaneX;                 // BC  src: GUESS (low)
    unsigned int secondPlaneY;                 // C0  src: GUESS (low)
    unsigned int secondPlaneZ;                 // C4  src: GUESS (low)
    unsigned int secondPlaneDistance;                 // C8  src: GUESS (low)
    unsigned int thirdPlaneX;                 // CC  src: GUESS (low)
    unsigned int thirdPlaneY;                 // D0  src: GUESS (low)
    unsigned int thirdPlaneZ;                 // D4  src: GUESS (low)
    unsigned int thirdPlaneDistance;                 // D8  src: GUESS (low)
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
    unsigned int activePlaneMask;                // 10C  src: GUESS (low)
    unsigned int unk110;                // 110
    unsigned int unk114;                // 114
    unsigned int unk118;                // 118
    unsigned char cameraRelatedUpdates;               // 11C
    unsigned char updateAccumulateFlag;               // 11D
    unsigned char ignorePreprocess;               // 11E
    unsigned char doCustomCullPlanes;               // 11F
    unsigned char _pad_120[0x1];
    unsigned char isShadowPass;  // 121  src: GUESS (low) (field of BSParabolicCullingProcess)
    unsigned char _pad_122[0x3006E];
    void* portalGraphEntry;                     // 30190  src: GUESS (low) (field of BSParabolicCullingProcess)
    unsigned int cullMode;              // 30198  src: GUESS (low) (field of BSParabolicCullingProcess)
    unsigned char _pad_3019C[0x4];
    void* compoundFrustum;  // 301A0  src: GUESS (low) (field of BSParabolicCullingProcess)
};
static_assert(sizeof(Struct_14152be10_dst) == 0x301A8, "Struct_14152be10_dst layout");
}

// Opaque_14152be10_frustum: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14152be10_frustum;

namespace {
// Struct_14152be10_src: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14152be10_src {
    void* accumulator;                        // 00  src: GUESS (medium)
    void* backHemisphereAccumulator;                        // 08  src: GUESS (medium)
    void* camera;                        // 10  src: GUESS (medium)
    void* compoundFrustum;                        // 18  src: GUESS (medium)
    void* frustum;                        // 20  src: GUESS (low)
    void* portalGraphEntry;                        // 28  src: GUESS (medium)
    long long cullingProcess;                    // 30  src: GUESS (low)
    void* customPlanes;                        // 38  src: GUESS (low)
    unsigned char _pad_40[0x10];
    unsigned int cullMode;                 // 50  src: GUESS (medium)
    float radius;                        // 54  src: GUESS (medium)
    unsigned char _pad_58[0x4];
    char isParabolic;                         // 5C  src: GUESS (medium)
    char isShadowPass;                         // 5D  src: GUESS (medium)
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
        if (src->isParabolic) {
            sub_141586c90((BSParabolicCullingProcess*)dst, (NiCamera*)src->camera, src->radius, 0);
            BSParabolicCullingProcess_SetBackHemisphereAccumulator((BSParabolicCullingProcess*)dst, src->backHemisphereAccumulator);
        } else {
            dst->camera = (char*)src->camera;
        }
        *(char**)&((NiAccumulator*)src->accumulator)->camera = (char*)src->camera;
        dst->ignorePreprocess = src->ignorePreprocess;
        dst->cullMode = src->cullMode;
        dst->compoundFrustum = src->compoundFrustum;
        dst->cameraRelatedUpdates = src->cameraRelatedUpdates;
        dst->portalGraphEntry = src->portalGraphEntry;
        dst->doCustomCullPlanes = src->doCustomCullPlanes;
        dst->updateAccumulateFlag = src->updateAccumulateFlag;
        if (src->doCustomCullPlanes) {
            // copy 28 dwords of custom cull planes into dst+0xac..0x118
            unsigned int* customPlanes = (unsigned int*)src->customPlanes;  // src: GUESS (low)
            dst->firstPlaneX = customPlanes[0];
            dst->firstPlaneY = customPlanes[1];
            dst->firstPlaneZ = customPlanes[2];
            dst->firstPlaneDistance = customPlanes[3];
            dst->secondPlaneX = customPlanes[4];
            dst->secondPlaneY = customPlanes[5];
            dst->secondPlaneZ = customPlanes[6];
            dst->secondPlaneDistance = customPlanes[7];
            dst->thirdPlaneX = customPlanes[8];
            dst->thirdPlaneY = customPlanes[9];
            dst->thirdPlaneZ = customPlanes[10];
            dst->thirdPlaneDistance = customPlanes[11];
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
            dst->activePlaneMask = customPlanes[24];
            dst->unk110 = customPlanes[25];
            dst->unk114 = customPlanes[26];
            dst->unk118 = customPlanes[27];
        }
        Opaque_14152be10_frustum* frustum = (Opaque_14152be10_frustum*)src->frustum;  // src: GUESS (high)
        if (frustum)
            NiCullingProcess_SetFrustum((NiCullingProcess*)dst, frustum);
        dst->isShadowPass = src->isShadowPass;
        return (NiCullingProcess*)dst;
    }
    if (mode != 1)
        return (NiCullingProcess*)dst;
    return (NiCullingProcess*)(src->cullingProcess);
}
