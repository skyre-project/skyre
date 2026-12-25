// BGSTextureSet: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSTextureSet.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BGSTextureSet.cpp.
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/MemoryManager.h"
#include "types/BSFadeNode.h"
#include "types/BGSTextureSet.h"
#include <windows.h>
#include <intrin.h>
extern "C" unsigned int DAT_14369a278;
extern "C" volatile int DAT_14369ac98;
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" MemoryManager DAT_14369a810;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);  // 140eb0f90
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void* NiObjectNET_SetName(void*, void*);  // 140eeac80
namespace {
struct TagScope {
    int* p;
    int old;
    TagScope(int* p_, int nv) : p(p_), old(*p_) { *p_ = nv; }
    ~TagScope() { *p = old; }
};
}

// sub_14032d4f0  name: BGSTextureSet::Clone3D  // src: COMMONLIB (vtable slot 0x40: NiAVObject* Clone3D(TESObjectREFR* a_ref, bool a_arg3) override)
// Lazy-creates a 0x158-byte object under a TLS-tagged scope and runs post-init helpers on it.
NiAVObject* BGSTextureSet::Clone3D(TESObjectREFR* ref /* src: GUESS (high) */, bool a3) {
    SKD_FN(14032d4f0);
    ModuleTlsBlock* tls = (ModuleTlsBlock*)*(char**)(__readgsqword(0x58) + (unsigned long long)g_tls_index * 8);  // src: GUESS (medium)
    TagScope tag((int*)&tls->allocTag, 0x5F);
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    BSFadeNode* created = (BSFadeNode*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x158, 0, false);  // src: GUESS (high) 0x158 == sizeof(BSFadeNode)
    BSFadeNode* result;  // src: GUESS (medium)
    if (created)
        result = created->Construct_1414e5a20();
    else
        result = 0;
    const char* editorId = this->GetFormEditorID();  // src: GUESS (medium)
    char** fixedName = (char**)BSFixedString_ctor_b0f90(&created, editorId);  // src: GUESS (low)
    NiObjectNET_SetName(result, fixedName);
    BSFixedString_Release(&created);
    return result;
}
