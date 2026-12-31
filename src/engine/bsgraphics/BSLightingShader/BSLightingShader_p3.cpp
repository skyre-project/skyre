// BSLightingShader: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSLightingShader.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with BSLightingShader.cpp.
#include "types/BSLightingShader.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names
#include "types/BSShaderProgramData.h"
#include "bs_shader_constants.h"
struct Opaque_14154afb0_mgr;
namespace {
struct IAllocatorFunctor {
    void* vtbl;
};

extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1417e16e8[];

struct HeapAllocatorFunctor : IAllocatorFunctor {
    void* alloc;
    __forceinline HeapAllocatorFunctor(void* a) {
        vtbl = vtbl_1417e16e8;
        alloc = a;
    }
    __forceinline ~HeapAllocatorFunctor() {
        vtbl = vtbl_1417e1408;
    }
};

struct SortCompare {
    char dummy;
};
}
// namespace
extern "C" {
extern void* DAT_1432309e0;
extern unsigned int* DAT_143436420;
extern unsigned int DAT_143436428;
extern unsigned int DAT_143436430;
extern unsigned int* DAT_143436438;
extern unsigned int DAT_143436448;
extern volatile long DAT_143436450;

extern "C" __declspec(thread) char tls_queueShaderLoads;

int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);
unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);
DWORD BSLightingShader_ReleasePixelShader(long long a1, int a2);
void SortTechniqueIDs(void* arr, void* cmp, unsigned int lo, unsigned int hi);
void BSShaderPackageManager_LoadShaderFile(void* a1, const char* a2, const char* a3, int a4, void* a5, void* a6);
unsigned int Return59();
}
namespace {
// Struct_14154be50_DAT_1420cff48: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14154be50_DAT_1420cff48 {
    unsigned char _pad_0[0x52];
    unsigned char unk52;  // 52
};
static_assert(sizeof(Struct_14154be50_DAT_1420cff48) == 0x53, "Struct_14154be50_DAT_1420cff48 layout");
}
namespace {
// Struct_14154be50_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14154be50_owner {
    unsigned char _pad_0[0x8];
    float* unk08;  // 08; src: GUESS (confidence: low) (read off the code: owner->unk08 -> float*)
};
static_assert(sizeof(Struct_14154be50_owner) == 0x10, "Struct_14154be50_owner layout");
}
extern "C" unsigned long long BSShaderManager_GetCurrentAccumulator();  // 1414ecb90
extern "C" void* D3DXVec3TransformCoord_a9ca2(void*, const void*, const void*);  // 1415a9ca2
extern "C" void* DAT_1420cff48;
extern "C" float DAT_1420cff5c;
extern "C" float DAT_1420cff60;
extern "C" float DAT_1420cff64;
namespace {
// Struct_14154c370_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14154c370_owner {
    unsigned char _pad_0[0x8];
    void* table;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_14154c370_owner) == 0x10, "Struct_14154c370_owner layout");
}
extern "C" unsigned int CopyFloat4(void* a, const char* b);  // 1410193a0
extern "C" float DAT_1420d68e4;
extern "C" float DAT_1420d68e8;
extern "C" float DAT_1420d68ec;
extern "C" float DAT_1420d68f0;
extern "C" float DAT_141b5be88;

// sub_14154afb0  name: BSLightingShader::FlushShaderLoads  // src: LE_MAP (?FlushShaderLoads@BSLightingShader@@QAEXXZ, matched by unique string "Lighting")
// sub_14154afb0: flushes queued lighting pixel shader IDs, sorts them, and loads P%X.fxp shaders
void BSLightingShader::FlushShaderLoads() {
    SKD_FN(14154afb0);
    // Spin-lock on DAT_143436450 guards the pending-ID queue while it is flushed.
    if (g_BSLightingShader_FlushShaderLoads_BSTArrayBase_2 > 0) {
        volatile long* lock = &g_BSLightingShader_data;
        if (_InterlockedCompareExchange(lock, 1, 0) != 0) {
            do {
                Sleep(0);
            } while (_InterlockedCompareExchange(lock, 1, 0) != 0);
        }
        _mm_mfence();

        unsigned int i = 0;
        unsigned int count = g_BSLightingShader_FlushShaderLoads_BSTArrayBase_2;
        if (count != 0) {
            do {
                unsigned int* src = g_CleanupStaticHolder_data;
                unsigned int idx;
                {
                    HeapAllocatorFunctor fn(&g_BSLightingShader_FlushShaderLoads_data);
                    idx = BSTArrayBase_AddUninitialized(&g_BSLightingShader_FlushShaderLoads_BSTArrayBase, &fn, g_BSLightingShader_int_3, 4u);
                }
                if (idx != 0xFFFFFFFFu) {
                    g_BSLightingShader_FlushShaderLoads_data[idx] = src[i];
                }
                ++i;
                count = g_BSLightingShader_FlushShaderLoads_BSTArrayBase_2;
            } while (i < count);
        }
        if (g_CleanupStaticHolder_data != nullptr) {
            count = 0;
        }
        g_BSLightingShader_FlushShaderLoads_BSTArrayBase_2 = count;
        g_BSLightingShader_data = 0;
        _mm_mfence();
    }

    unsigned int n = g_BSLightingShader_FlushShaderLoads_BSTArrayBase;
    if (n != 0) {
        if (n > 1) {
            unsigned int hi = n - 1;
            if (hi != 0) {
                unsigned int lo = 0;
                unsigned int right = hi;
                unsigned int* arr = g_BSLightingShader_FlushShaderLoads_data;
                unsigned int* pivot_ptr = arr;
                SortCompare cmp;
            LABEL_14:
                unsigned int pivot = *pivot_ptr;
                do {
                    if (arr[right] <= pivot) {
                        while (arr[lo] <= pivot) {
                            if (++lo >= right)
                                goto LABEL_17;
                        }
                        unsigned int tmp = arr[lo];
                        arr[lo] = arr[right];
                        arr[right] = tmp;
                        arr = g_BSLightingShader_FlushShaderLoads_data;
                        goto LABEL_14;
                    }
                    --right;
                } while (lo < right);
            LABEL_17:
                unsigned int* rptr = &arr[right];
                unsigned int first = *arr;
                *arr = *rptr;
                *rptr = first;
                if (right != 0) {
                    SortTechniqueIDs(&g_BSLightingShader_FlushShaderLoads_data, &cmp, 0, right - 1);
                }
                n = g_BSLightingShader_FlushShaderLoads_BSTArrayBase;
                if (right < n - 1) {
                    SortTechniqueIDs(&g_BSLightingShader_FlushShaderLoads_data, &cmp, right + 1, hi);
                    n = g_BSLightingShader_FlushShaderLoads_BSTArrayBase;
                }
            }
        }

        unsigned int j = 0;
        if (n != 0) {
            char buffer[260];
            do {
                unsigned int val = g_BSLightingShader_FlushShaderLoads_data[j];
                crt_sprintf_s_18990(buffer, 0x104u, "P%X.fxp", val);
                Opaque_14154afb0_mgr* mgr = (Opaque_14154afb0_mgr*)(g_BSShaderManager_Free_ptr);
                unsigned int flag = Return59();
                // shader+0x28 / shader+0x58 are the vertex/pixel shader tables of BSLightingShader.
                BSShaderPackageManager_LoadShaderFile(mgr, "Lighting", buffer, flag, (void*)((long long)this + 0x28), (void*)((long long)this + 0x58));
                BSLightingShader_ReleasePixelShader((long long)this, g_BSLightingShader_FlushShaderLoads_data[j]);
                ++j;
                n = g_BSLightingShader_FlushShaderLoads_BSTArrayBase;
            } while (j < n);
        }
        if (g_BSLightingShader_FlushShaderLoads_data != nullptr) {
            n = 0;
        }
        g_BSLightingShader_FlushShaderLoads_BSTArrayBase = n;
    }

    tls_queueShaderLoads = 0;
}

// sub_14154c370  name: BSLightingShader::TechniqueSetupConstantHighDetailRange  // src: FO4_PDB (?TechniqueSetupConstantHighDetailRange@BSLightingShader@@KAXPEAVConstantGroup@BSGraphics@@@Z, best candidate within its source file (tools: small pool), confidence: low: score 7.5, 4.3 above the next one)
// sub_14154c370: builds 4 float deltas from globals and calls sub_1410193a0 with an indexed base pointer.
// static
unsigned int BSLightingShader::TechniqueSetupConstantHighDetailRange(void* owner__p) {
    SKD_FN(14154c370);
    Struct_14154c370_owner* owner /* src: GUESS (low) */ = (Struct_14154c370_owner*)owner__p;
    float deltas[6];  // src: GUESS (medium) four used, two unused
    deltas[0] = g_BSShaderManager_SetLoadedRange_float - g_BSGraphics_UpdateCameraState_float;
    BSShaderProgramData* cfg = (BSShaderProgramData*)BSGraphics_pDefaultContext;  // src: GUESS (medium) the vertex shader in use
    deltas[1] = g_BSShaderManager_SetLoadedRange_float_2 - g_BSGraphics_UpdateCameraState_float_2;
    deltas[2] = g_BSShaderManager_SetLoadedRange_float_3 - kFloat_15_copy2;
    deltas[3] = g_BSShaderManager_SetLoadedRange_float_4 - kFloat_15_copy2;
    unsigned char entryIndex = cfg->constantOffsets[renderstate::lightingconstants::kHighDetailRange];  // src: GUESS (medium) byte index into table
    // owner+8 is read as a pointer here; the header's BSLightingShader::_refCount at 8 is not used for this
    char* table = (char*)owner->table;  // src: GUESS (medium) pointer table base
    return CopyFloat4(table + entryIndex * 4, (char*)deltas);
}
