// name: NiParticle::CreateParticleRecord  // src: GUESS (confidence: low) (builds a 15-float record, allocates a 0x48-byte object, copies the record into it at +8)
// Builds a 15-float record (3 floats from the global defaults, rest zero), fills it via sub_140f42fb0 from (a1,a2),
// allocates a 0x48-byte object and copies the record into it at +8. Returns null when a1 or a2 is zero.
#include "types/NiBoxBV.h"
#include "types/MemoryManager.h"
#include <intrin.h>

// Opaque_140f3e560_source: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f3e560_source;

extern "C" void NiBox_CreateFromData(void* p, unsigned short a, const void* b);  // 140f42fb0
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
struct NiBoxBV;
struct NiPoint3;
extern "C" void* NiBoxBV_ctor(NiBoxBV* obj, const NiPoint3* a, void* b, const NiPoint3* c, const NiPoint3* d, const NiPoint3* e);  // 140f2db60
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250

extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
extern "C" volatile int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" char DAT_1420ced48[];
extern "C" char DAT_1420ced58[];
extern "C" char DAT_1420ced68[];
extern "C" char DAT_1420ced78[];

extern "C" NiBoxBV* sub_140f3e560(unsigned short key /* src: GUESS (low) */, Opaque_140f3e560_source* source /* src: GUESS (low) */) {
    try {
        if (!key || !source)
            return nullptr;
        float rec[15];  // src: GUESS (medium) 15-float record
        rec[0] = NiPoint3_ZERO;
        rec[1] = g_HighProcessData_ctor_float;
        rec[2] = g_HighProcessData_ctor_float_2;
        _mm_storeu_ps(&rec[3], _mm_setzero_ps());
        _mm_storeu_ps(&rec[7], _mm_setzero_ps());
        _ReadWriteBarrier();
        unsigned long long* zeroed = (unsigned long long*)&rec[3];  // src: GUESS (low) zeroed tail view
        zeroed[0] = 0;
        zeroed[1] = 0;
        zeroed[2] = 0;
        zeroed[3] = 0;
        zeroed[4] = 0;
        zeroed[5] = 0;
        NiBox_CreateFromData(rec, key, source);
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        NiBoxBV* obj = (NiBoxBV*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x48, 0, false);  // src: GUESS (medium) 0x48-byte object
        if (obj)
            obj = (NiBoxBV*)NiBoxBV_ctor(obj, (const NiPoint3*)g_Explosion_TestExplosionUnderWater_float, &NiPoint3_ZERO, (const NiPoint3*)g_BSCubeMapCamera_SetFace_float, (const NiPoint3*)NiPoint3_UNIT_Y, (const NiPoint3*)g_BSCubeMapCamera_SetFace_float_6);
        float* dst = &obj->boxCenterX;  // src: GUESS (medium) record copy target
        dst[0] = rec[0];
        dst[1] = rec[1];
        dst[2] = rec[2];
        dst[3] = rec[3];
        dst[4] = rec[4];
        dst[5] = rec[5];
        dst[6] = rec[6];
        dst[7] = rec[7];
        dst[8] = rec[8];
        dst[9] = rec[9];
        dst[10] = rec[10];
        dst[11] = rec[11];
        dst[12] = rec[12];
        dst[13] = rec[13];
        dst[14] = rec[14];
        return obj;
    } catch (...) {
        throw;
    }
}
