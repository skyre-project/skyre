// name: GameScript::BindBGSShaderParticleGeometryDataToScript  // src: FO4_PDB (GameScript::BindBGSShaderParticleGeometryDataToScript, string sim 0.71)
// sub_140a1dfe0: registers "Apply"/"Remove" (ShaderParticleGeometry) native functions via vtable slot +0xC0 on *a1, TLS-tagged.
#include "types/BSScript__IVirtualMachine.h"
#include "types/MemoryManager.h"
#include <intrin.h>

namespace {
// Struct_140a1dfe0_removeFn_unk30: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140a1dfe0_removeFn::unk30; class not known)
struct Struct_140a1dfe0_removeFn_unk30 {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
static_assert(sizeof(Struct_140a1dfe0_removeFn_unk30) == 0x10, "Struct_140a1dfe0_removeFn_unk30 layout");
}

#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
namespace {
// Struct_140a1dfe0_removeFn: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a1dfe0_removeFn {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x20];
    long long unk28;                         // 28
    Struct_140a1dfe0_removeFn_unk30* unk30;  // 30
    unsigned char _pad_38[0x18];
    void* nativeCallback;  // 50  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a1dfe0_removeFn) == 0x58, "Struct_140a1dfe0_removeFn layout");
}

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void* BSScript_NF_util_NativeFunctionBase_ctor(void* self, const char* name, const char* cls, unsigned char isStatic, unsigned int np);  // 1414aa0f0
extern "C" void BGSShaderParticleGeometryData_Apply_Native();  // 140a1df80
extern "C" void sub_140a1dfa0();
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" unsigned int DAT_14369a278;
extern "C" char vtbl_14199cdd8[];
extern "C" char DAT_14199cdb8[];
extern "C" char str_14199ce90[];
extern "C" char str_1418a6498[];

namespace {
struct TagScope {
    volatile int* slot;
    int old;
    // saves the previous tag value and restores it on scope exit
    __forceinline TagScope(volatile int* slotAddr /* src: GUESS (high) */, int tagValue /* src: GUESS (high) */)
        : slot(slotAddr), old(*slotAddr) { *slotAddr = tagValue; }
    __forceinline ~TagScope() { *slot = old; }
};
}

// registrar: object whose vtable slot +0xC0 takes the registered native function
extern "C" long long sub_140a1dfe0(void** apVM /* name src: FO4_PDB */) {
    // per-thread tag slot used to mark the registration in progress
    volatile int* tagSlot = (volatile int*)(*(char**)(__readgsqword(0x58) + (unsigned long long)g_tls_index * 8) + 0x768);  // src: GUESS (medium)
    TagScope tag(tagSlot, 0x19);  // src: GUESS (low)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Struct_140a1dfe0_removeFn* applyFn = (Struct_140a1dfe0_removeFn*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x58, 0, 0);  // src: GUESS (medium)
    if (applyFn) {
        BSScript_NF_util_NativeFunctionBase_ctor(applyFn, str_Apply, str_ShaderParticleGeometry, 0, 1);
        applyFn->vtbl = vtbl_14199cdd8;
        applyFn->nativeCallback = (void*)BGSShaderParticleGeometryData_Apply_Native;
        int savedTag = *tagSlot;  // src: GUESS (medium)
        *tagSlot = 0x14;
        applyFn->unk28 = 0;
        unsigned long long flags = 0;  // src: GUESS (low)
        *(unsigned*)&flags = 4;
        applyFn->unk30->unk08 = flags;
        *tagSlot = savedTag;
    } else {
        applyFn = nullptr;
    }
    ((BSScript__IVirtualMachine*)(*apVM))->BindNativeMethod(applyFn);
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Struct_140a1dfe0_removeFn* removeFn = (Struct_140a1dfe0_removeFn*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x58, 0, 0);  // src: GUESS (medium)
    if (removeFn) {
        BSScript_NF_util_NativeFunctionBase_ctor(removeFn, str_Remove, str_ShaderParticleGeometry, 0, 1);
        removeFn->vtbl = vtbl_14199cdd8;
        removeFn->nativeCallback = (void*)sub_140a1dfa0;
        int savedTag2 = *tagSlot;  // src: GUESS (medium)
        *tagSlot = 0x14;
        removeFn->unk28 = 0;
        unsigned long long flags = 0;  // src: GUESS (low)
        *(unsigned*)&flags = 4;
        removeFn->unk30->unk08 = flags;
        *tagSlot = savedTag2;
    } else {
        removeFn = nullptr;
    }
    return ((long long (*)(void*, void*))(*(const BSScript__IVirtualMachine_vtbl**)(*apVM))->BindNativeMethod)(*apVM, removeFn);
}
