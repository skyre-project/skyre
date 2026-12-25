// BSShaderTextureSet: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSShaderTextureSet.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSShaderTextureSet.cpp.
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/MemoryManager.h"
#include "types/NiObject.h"
#include <windows.h>
#include <intrin.h>
#include "types/BSShaderTextureSet.h"
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;
extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_141836258[];
struct MemoryManager;
extern "C" void* BSFixedString_ctor_9a7d0(void* p /* src: GUESS (low) (ctor callback argument) */);
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
extern "C" void BSFixedString_Release(void*);
extern "C" NiObject* NiObject_ctor(NiObject* self /* src: GUESS (medium) (object being initialised) */);
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr /* src: GUESS (medium) (array base) */, unsigned long long size /* src: GUESS (high) (element size) */, unsigned long long count /* src: GUESS (high) (element count) */, void(__cdecl* ctor)(void*) /* src: GUESS (high) (element constructor) */, void(__cdecl* dtor)(void*) /* src: GUESS (high) (element destructor) */);
// 1415a7fc4
namespace {
struct TagScope {
    unsigned* slot;  // src: GUESS (medium) (TLS tag slot being set)
    unsigned old;  // src: GUESS (medium) (previous tag value)
    TagScope(unsigned* s /* src: GUESS (high) (slot pointer) */, unsigned v /* src: GUESS (high) (new tag value) */) : slot(s), old(*s) { *s = v; }
    ~TagScope() { *slot = old; }
};
}

// sub_14153b2e0  name: BSShaderTextureSet::CreateObject  // src: FO4_PDB (?CreateObject@BSShaderTextureSet@@SAPEAVNiObject@@XZ, matched within its source file (tools: small pool), confidence: medium: score 10.9, gap 6.7)
// Allocates and constructs a BSShaderTextureSet (0x58 bytes) under a TLS tag; returns it or null.
// static
NiObject* BSShaderTextureSet::CreateObject() {
    SKD_FN(14153b2e0);
    unsigned int tlsSlotIndex = g_tls_index;  // src: GUESS (medium) (index into TLS array)
    ModuleTlsBlock* tlsData = (ModuleTlsBlock*)*(char**)(__readgsqword(0x58) + (unsigned long long)tlsSlotIndex * 8);  // src: GUESS (medium) (per-thread block)
    TagScope tag((unsigned*)&tlsData->allocTag, 0x3d);
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    BSShaderTextureSet* textureSet = (BSShaderTextureSet*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x58, 0, false);  // src: GUESS (high) (0x58-byte allocation)
    BSShaderTextureSet* result = nullptr;  // src: GUESS (high) (null on allocation failure)
    if (textureSet) {
        NiObject_ctor(textureSet);
        *(void**)textureSet = BSShaderTextureSet_vftable;
        EHVectorConstructorIterator((char*)textureSet + 0x10, 8, 9,
                                    reinterpret_cast<void(__cdecl*)(void*)>(BSFixedString_ctor_9a7d0),
                                    reinterpret_cast<void(__cdecl*)(void*)>(BSFixedString_Release));
        result = textureSet;
    }
    return result;
}
