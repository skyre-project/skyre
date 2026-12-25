// TESObjectWEAP: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESObjectWEAP.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with TESObjectWEAP.cpp.
#include "types/MagicItem.h"
#include "types/TESObjectWEAP.h"
#include "mem_tag_field_vcall.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/Struct_14028be50.h"
#include "types/MemoryManager.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
namespace {
// Struct_1401f3560_valueForm: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401f3560_valueForm {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1401f3560_valueForm) == 0x10, "Struct_1401f3560_valueForm layout");
}
extern "C" char desc_1420db9f8[];
extern "C" char desc_1420dc470[];
extern "C" char desc_1420dba60[];
extern "C" char desc_1420dba38[];
extern "C" char DAT_14207b16c[];
extern "C" unsigned DAT_14369a278;
namespace {
struct TagScope_14028bf20 {
    unsigned* slot;
    unsigned old;
    // Sets the thread-local allocation tag for the scope; restored in the destructor.
    __forceinline TagScope_14028bf20(char* tls /* src: GUESS (medium) */, unsigned tagValue /* src: GUESS (medium) */) : slot((unsigned*)(tls + 0x768)) {
        old = *slot;
        *slot = tagValue;
    }
    __forceinline ~TagScope_14028bf20() { *slot = old; }
};
}

// sub_14028bf20  name: TESObjectWEAP::SetReach  // src: GUESS (confidence: low) (lazily allocates a 0x1C sub-object at self+0x168 and stores float v at its +0x10; field meaning is a)
// sub_14028bf20: if v != const && self->+0x168 == null, allocate 0x1C object under TLS tag 0x65; then store v at +0x10 of it.
void* TESObjectWEAP::SetReach(float v /* src: GUESS (medium) */) {
    SKD_FN(14028bf20);
    if (v != *(float*)g_TESObjectWEAP_Fire_float && this->weaponData.rangedData == 0) {
        ModuleTlsBlock* tls = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (medium)
        TagScope_14028bf20 tag((char*)tls, 0x65);
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        this->weaponData.rangedData = ((void* (*)(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x1c, 0, false);
    }
    Struct_14028be50* object = (Struct_14028be50*)this->weaponData.rangedData;  // src: GUESS (medium)
    if (object)
        object->unk10 = v;
    return object;  // src: GUESS (low)
}
