// NiMultiTargetTransformController: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiMultiTargetTransformController.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with NiMultiTargetTransformController.cpp.
#include "types/NiMultiTargetTransformController.h"
#include "types/MemoryManager.h"
#include "types/NiBlendTransformInterpolator.h"
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_140f5d710_blendInterps_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f5d710_blendInterps_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x40];
};
static_assert(sizeof(Struct_140f5d710_blendInterps_el) == 0x48, "Struct_140f5d710_blendInterps_el layout");
}

namespace {
// Struct_140f5e010_block: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f5e010_block {
    unsigned long long count;           // 00  src: GUESS (low)
    unsigned char entries[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140f5e010_block) == 0x10, "Struct_140f5e010_block layout");
}

extern "C" long long NiMultiTargetTransformController_AllocateStorage(NiMultiTargetTransformController* a, unsigned short n);  // 140f5e550
extern "C" long long NiInterpController_CopyMembers(void*, void*, void*);  // 140f5f7e0
extern "C" long long NiBlendInterpolator_CopyMembers_Thunk(void*, void*, void*);  // 140f67e90
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" void MemoryManager_Free_0bac0(void* p);  // 14010bac0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*));  // 1415a7fc4
extern "C" void* crt_memset(void* dst, int c, unsigned long long n);  // 1415a97f8
extern "C" void NiBlendTransformInterpolator_ctor_67ea0(void* p);  // 140f67ea0
extern "C" void NiBlendInterpolator_dtor_5e730(void* p);  // 140f5e730
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

// sub_140f5d710  name: NiMultiTargetTransformController::CopyMembers  // src: FO4_PDB (NiMultiTargetTransformController::CopyMembers, exact hash of the masked bytes, unique on both sides)
// sub_140f5d710: call sub_140f5f7e0, sub_140f5e550, then sub_140f67e90 per element (stride 0x48) and return the last rax.
long long NiMultiTargetTransformController::CopyMembers(NiMultiTargetTransformController* pkDest /* name src: FO4_PDB */, void* kCloning /* name src: FO4_PDB */) {
    SKD_FN(140f5d710);
    NiInterpController_CopyMembers(this, pkDest, kCloning);
    long long result = NiMultiTargetTransformController_AllocateStorage(pkDest, this->numInterps);
    for (unsigned short i = 0; i < this->numInterps; ++i) {
        result = NiBlendInterpolator_CopyMembers_Thunk(
            ((Struct_140f5d710_blendInterps_el*)this->blendInterps)[i].unk00,
            (char*)pkDest->blendInterps + 0x48 * i,
            kCloning);
    }
    return result;
}

// sub_140f5e010  name: NiMultiTargetTransformController::ClearInterpolators  // src: FO4_PDB (?ClearInterpolators@NiMultiTargetTransformController@@QEAAXXZ, matched within its source file (tools: small pool), confidence: medium: score 12.8, gap 12.8)
// Rebuilds the 0x48-stride element array at +0x48 (count at +0x58), bumps refcounts, zeroes table at +0x50.
void NiMultiTargetTransformController::ClearInterpolators(long long unusedArg /* src: GUESS (high) */) {
    SKD_FN(140f5e010);
    (void)unusedArg;
    if (this->numInterps) {
        NiBlendTransformInterpolator* interp = this->blendInterps;  // src: GUESS (medium)
        if (interp) {
            if (((void**)interp)[-1]) {
                ((void (*)(void*, int))(*(NiBlendTransformInterpolator_vtbl**)(interp))->__vecDelDtor)(interp, 3);
            } else {
                MemoryManager_Free_0bac0((char*)interp - 8);
            }
            u64 count = this->numInterps;  // src: GUESS (medium)
            u64 hi;  // src: GUESS (low)
            unsigned long long lo = _umul128(0x48ull, count, &hi);  // src: GUESS (low)
            u64 bytes = hi ? 0xFFFFFFFFFFFFFFFFull : lo;  // src: GUESS (low)
            u64 allocSize = bytes + 8;  // src: GUESS (low)
            if (allocSize < bytes) allocSize = 0xFFFFFFFFFFFFFFFFull;
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            Struct_140f5e010_block* block = (Struct_140f5e010_block*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, allocSize, 0, 0);  // src: GUESS (medium)
            unsigned short idx = 0;  // src: GUESS (medium)
            char* entries;  // src: GUESS (medium)
            if (block) {
                block->count = count;
                entries = (char*)&block->entries;
                EHVectorConstructorIterator(entries, 0x48, count, (void(__cdecl*)(void*))NiBlendTransformInterpolator_ctor_67ea0, (void(__cdecl*)(void*))NiBlendInterpolator_dtor_5e730);
            } else {
                entries = nullptr;
            }
            *(char**)&this->blendInterps = entries;
            unsigned short n = this->numInterps;  // src: GUESS (medium)
            if (n) {
                do {
                    _InterlockedIncrement((volatile long*)((char*)this->blendInterps + 0x48ull * idx++ + 8));
                    n = this->numInterps;
                } while (idx < n);
            }
            crt_memset(this->targets, 0, 8ull * n);
        }
    }
}
