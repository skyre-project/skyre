// BSShaderAccumulator: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSShaderAccumulator.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSShaderAccumulator.cpp.
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/BSSpinLockState.h"
#include "types/BSRenderPass.h"
#include "types/BSShaderProperty.h"
#include "types/NiCamera.h"
#include "types/BSShaderAccumulator.h"
#include "types/BSGeometry.h"
#include <intrin.h>
#include "global_names.h"  // global names
struct BSGraphics__State;
struct BSRenderPass;
struct BSShader;
struct BSShaderProperty;
struct BSTriShape;
struct NiCamera;
struct BSSkyShader;
namespace {
// Struct_141520db0_guardObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141520db0_guardObj {
    int owningThread;                          // 00  src: GUESS (medium)
    int lockCount;                          // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_141520db0_guardObj) == 0x8, "Struct_141520db0_guardObj layout");
}
extern "C" __declspec(dllimport) unsigned long GetCurrentThreadId(void);
extern "C" char DAT_14369a278[];
extern "C" char DAT_143331f40[];
extern "C" char DAT_1433363a0[];
extern "C" BSSkyShader* DAT_1434364f0;
extern "C" char* sub_141010670(void* a);
extern "C" void sub_1410106b0(void* a, void* b);
extern "C" void sub_1410106d0(void* a, void* b);
extern "C" void BSGraphics_State_SetCameraData(BSGraphics__State* a, NiCamera* b, unsigned int c);  // 14101c660
extern "C" BSSpinLockState* BSGraphics_GetThreadRenderContext(void);  // 141555990
extern "C" void* BSAutoLock_BSSpinLock_ctor(void* guard, void* lock);  // 140199fa0
extern "C" void* BSShader_MakeRenderPass(BSShader* a, BSShaderProperty* b, BSTriShape* c, int d, unsigned char e, void* f);  // 141555820
extern "C" long long BSBatchRenderer_RenderPassImmediately(BSRenderPass* a, unsigned int b, unsigned char c, unsigned int d);  // 141560340
extern "C" long long BSBatchRenderer_EndPass(int a);  // 1415608d0
// 1415608d0
namespace {
struct TagScope {
    unsigned int* slot;
    unsigned int old;
    explicit TagScope(char* blk) : slot((unsigned int*)(blk + 0x768)), old(*slot) { *slot = 0x5d; }
    ~TagScope() { *slot = old; }
};
}

namespace {
// Struct_141520db0_this_a_e70: an element of the array at 70, the fields this code uses; src: SHAPE (class not known)
struct Struct_141520db0_this_a_e70 {
    void* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    unsigned int unk10;  // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_141520db0_this_a_e70) == 0x18, "Struct_141520db0_this_a_e70 layout");
// Struct_141520db0_this_a: the arrays this code reads in it (one element each, the length is not known); src: SHAPE (class not known)
struct Struct_141520db0_this_a {
    unsigned char _pad_0[0x70];
    Struct_141520db0_this_a_e70 sunOcclusionTests[1];  // 70  src: GUESS (low) (field of BSShaderAccumulator)
};
}

// sub_141520db0  name: BSShaderAccumulator::SetupDepth  // src: LE_MAP (?SetupDepth@BSShaderAccumulator@@QAEXPBVNiCamera@@0PAVBSRenderTargetGroup@@@Z, matched within its source file (tools: small pool), confidence: medium: score 10.4, gap 3.0)
// Per-slot cached-object init under a TLS tag scope; releases a lock guard on success.
unsigned int BSShaderAccumulator::SetupDepth(BSGeometry* geometry /* src: GUESS (medium) */, unsigned int slotIndex /* src: GUESS (medium) */, NiCamera* cameraData /* src: GUESS (medium) */) {
    SKD_FN(141520db0);
    unsigned int idx = *(unsigned int*)g_tls_index;
    ModuleTlsBlock* blk = (ModuleTlsBlock*)*(char**)(__readgsqword(0x58) + (unsigned long long)idx * 8);
    TagScope tag((char*)blk);
    void* guard[2];  // src: GUESS (medium)
    guard[1] = (void*)0xFFFFFFFFFFFFFFFEull;
    if (!this->waitingForSunQuery && slotIndex < 3) {
        unsigned long long slot = slotIndex;  // src: GUESS (medium)
        if (!((char*)this)[0x18 * slot + 0x84]) {
            char* cached = *(char**)&((Struct_141520db0_this_a*)this)->sunOcclusionTests[slot].unk00;  // src: GUESS (medium)
            if (!cached) {
                cached = sub_141010670(BSGraphics_gRenderer);
                *(char**)&((Struct_141520db0_this_a*)this)->sunOcclusionTests[slot].unk00 = cached;
            }
            if (cached) {
                sub_1410106b0(BSGraphics_gRenderer, cached);
                BSGraphics_State_SetCameraData((BSGraphics__State*)g_BSGraphics_ShadowSampleSet, cameraData, 0);
                BSShaderProperty* shader = geometry->shaderProperty;  // src: GUESS (medium)
                BSSpinLockState* lock = BSGraphics_GetThreadRenderContext();  // src: GUESS (low)
                BSAutoLock_BSSpinLock_ctor(guard, lock);
                BSRenderPass* renderPass = (BSRenderPass*)BSShader_MakeRenderPass((BSShader*)g_pBSSkyShader, shader, (BSTriShape*)geometry, 2, 0, nullptr);  // src: GUESS (medium)
                BSBatchRenderer_RenderPassImmediately(renderPass, 2, 0, 0);
                renderPass->ClearRenderPass();
                BSBatchRenderer_EndPass(0);
                sub_1410106d0(BSGraphics_gRenderer, cached);
                ((char*)this)[0x18 * slot + 0x84] = 1;
                ((Struct_141520db0_this_a*)this)->sunOcclusionTests[slot].unk10 = 0;
                Struct_141520db0_guardObj* guardObj = (Struct_141520db0_guardObj*)guard[0];  // src: GUESS (medium)
                if (guardObj) {
                    _mm_lfence();
                    if (*(volatile long*)&guardObj->owningThread == (long)GetCurrentThreadId()) {
                        if (*(volatile long*)&guardObj->lockCount == 1) {
                            guardObj->owningThread = 0;
                            _mm_mfence();
                            _InterlockedCompareExchange((volatile long*)&guardObj->lockCount, 0, 1);
                        } else {
                            _InterlockedDecrement((volatile long*)&guardObj->lockCount);
                        }
                    }
                }
            } else {
                ((char*)this)[0x18 * slot + 0x84] = 0;
                ((Struct_141520db0_this_a*)this)->sunOcclusionTests[slot].unk08 = 0;
                ((Struct_141520db0_this_a*)this)->sunOcclusionTests[slot].unk10 = 0;
            }
        }
    }
    return tag.old;
}
