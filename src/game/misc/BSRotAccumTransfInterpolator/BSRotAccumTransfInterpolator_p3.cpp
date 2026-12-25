// BSRotAccumTransfInterpolator: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSRotAccumTransfInterpolator.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with BSRotAccumTransfInterpolator.cpp.
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/BSRotAccumTransfInterpolator.h"
#include "types/MemoryManager.h"
#include "types/NiTransformInterpolator.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include <emmintrin.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
extern "C" char DAT_141a5ca78[];
extern "C" char DAT_1420cf010[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369a278;
extern "C" volatile int DAT_14369ac98;
namespace {
struct TagScope {
    int* p;
    int old;
    TagScope(int* q) : p(q), old(*q) { *p = 0x3F; }
    ~TagScope() { *p = old; }
};
}

// sub_140f8c690  name: BSRotAccumTransfInterpolator::Create  // src: GUESS (confidence: medium) (allocates 0x58 bytes via MemoryManager, runs base init, sets vtable and default data, returns object)
// locals: src: GUESS (confidence: medium) (named from their use)
// Constructs BSRotAccumTransfInterpolator (0x58 bytes) under a TLS tag scope; returns object or null.
// static
BSRotAccumTransfInterpolator* BSRotAccumTransfInterpolator::Create_140f8c690() {
    SKD_FN(140f8c690);
    ModuleTlsBlock** tls = (ModuleTlsBlock**)__readgsqword(0x58);
    unsigned idx = g_tls_index;
    int* allocTag = (int*)&tls[idx]->allocTag;
    TagScope tag(allocTag);
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    BSRotAccumTransfInterpolator* rotAccumTransfInterpolator = (BSRotAccumTransfInterpolator*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x58u, 0, 0);
    if (rotAccumTransfInterpolator) {
        rotAccumTransfInterpolator->Construct_140f63730(0);
        *(void**)rotAccumTransfInterpolator = BSRotAccumTransfInterpolator_vftable;
        _mm_storeu_si128((__m128i*)&rotAccumTransfInterpolator->prevKeyRot[0], _mm_loadu_si128((const __m128i*)NiQuaternion_IDENTITY));
        return rotAccumTransfInterpolator;
    }
    return nullptr;
}
