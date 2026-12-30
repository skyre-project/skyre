// BGSMessageIcon: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSMessageIcon.h
#include "types/BGSMessageIcon.h"
#include <windows.h>
#include "types/BaseFormComponent.h"
#include <intrin.h>
#include "global_names.h"  // global names
#include "slot_call.h"
#include "polymorphic_object.h"
#include "types/TESModel.h"
#include <stdint.h>
#include <malloc.h>
#include <new>
#include "tag_scope_static_init.h"
#include <stddef.h>
#include "skd_ints.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
struct TESIcon;
struct TESTexture;

namespace {
// Struct_1401d9250_castResult: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401d9250_castResult {
    unsigned char _pad_0[0x10];
    void* rhsStr;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1401d9250_castResult) == 0x18, "Struct_1401d9250_castResult layout");
}

extern "C" TESIcon* TESIcon_ctor(TESIcon* p);  // 1401e85b0
extern "C" char DAT_1417f8110[];
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da
extern "C" unsigned long long* BSFixedString_write(void* self, const char* str);  // 140eb1120
extern "C" char DAT_1420db9a8[];
extern "C" char DAT_1420dbb88[];
extern "C" unsigned DAT_14369a278;
namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    ~TagScope() { *slot = old; }
};
}
extern "C" char DAT_1417df548[];
extern "C" void* TESTexture_dtor_f2a20(TESTexture* self);  // 1401f2a20
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
namespace {
// Struct_1401d92f0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401d92f0_self {
    unsigned char _pad_0[0x10];
    unsigned long long textureName;  // 10  src: GUESS (medium)
};
}
typedef unsigned long long u64;
namespace {
struct TagScope_1401d92f0 {
    unsigned* slot;
    unsigned old;
    TagScope_1401d92f0(unsigned* s, unsigned v) : slot(s), old(*s) { *s = v; }
    ~TagScope_1401d92f0() { *slot = old; }
};
}

// sub_1401d9150  name: BGSMessageIcon::BGSMessageIcon  // src: FO4_PDB (BGSMessageIcon::BGSMessageIcon, vtref sim 0.67)
// sub_1401d9150: BGSMessageIcon-style ctor; sets vptr, inits member at +8, calls member vfunc slot 1, returns this.
BGSMessageIcon* BGSMessageIcon::Construct() {
    SKD_FN(1401d9150);
    try {
        (*(const BGSMessageIcon_vtbl**)this) = (const BGSMessageIcon_vtbl*)BGSMessageIcon_vftable;
        TESIcon_ctor((TESIcon*)&this->icon);  // TESIcon::TESIcon on the embedded icon at +8
        ((void (*)(void*))(*(const BaseFormComponent_vtbl**)&this->icon)->InitializeDataComponent)(&this->icon);  // vtbl slot 1 of the TESIcon at +8
    } catch (...) {
        throw;
    }
    return this;
}

// sub_1401d9250  name: BGSMessageIcon::CopyComponent  // src: COMMONLIB (vtable slot 0x3: void CopyComponent(BaseFormComponent* a_rhs) override)
// Dynamic-casts a2 to BGSMessageIcon and calls sub_140eb1120(a1+0x10, field+0x10) under a TLS tag of 0x65.
void BGSMessageIcon::CopyComponent(BaseFormComponent* rhs) {
    SKD_FN(1401d9250);
    Struct_1401d9250_castResult* castResult = (Struct_1401d9250_castResult*)RTDynamicCast_a97da(rhs, 0, BaseFormComponent_TypeDescriptor, BGSMessageIcon_TypeDescriptor, 0);  // src: GUESS (low)
    if (castResult) {
        void* rhsStr = castResult->rhsStr;  // src: GUESS (low)
        TagScope tagScope;  // src: GUESS (medium)
        tagScope.slot = (unsigned*)(*((char**)__readgsqword(0x58) + g_tls_index) + 0x768);
        tagScope.old = *tagScope.slot;
        *tagScope.slot = 0x65;
        castResult = (Struct_1401d9250_castResult*)BSFixedString_write(&this->icon.textureName, (const char*)rhsStr);  // src: GUESS (low)
    }
    return;  // src: GUESS (low)
}

// sub_1401d9350  name: BGSMessageIcon::~BGSMessageIcon  // src: COMMONLIB (vtable slot 0x0: ~BGSMessageIcon() override)
// Scalar deleting dtor for BGSMessageIcon: member dtor chain, optional free(this, 0x18) when flag bit0 set.
BGSMessageIcon* BGSMessageIcon::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1401d9350);
    // install the BGSMessageIcon vtable before tearing down the embedded TESIcon
    (*(void**)this) = BGSMessageIcon_vftable;
    (*(void (**)(void*))(*(char**)(&this->icon) + 0x10))(&this->icon);
    TESTexture_dtor_f2a20((TESTexture*)&this->icon);
    (*(void**)this) = BaseFormComponent_vftable;
    // bit0 of the flags argument selects whether the object memory is freed
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x18);
    return this;
}

// sub_1401d92f0  name: BGSMessageIcon::SetMessageIconTextureName  // src: FO4_PDB (?SetMessageIconTextureName@BGSMessageIcon@@QEAAXPEBD@Z, matched within its source file (tools: small pool), confidence: medium: score 14.6, gap 14.6)
u64* BGSMessageIcon::SetMessageIconTextureName(const char* str /* src: GUESS (medium) */) {
    SKD_FN(1401d92f0);
    TESModel* self_1401d92f0 = (TESModel*)this;
    BaseFormComponent* self /* src: GUESS (medium) */ = self_1401d92f0;
    unsigned tlsIndex = ((*(unsigned int*)&g_tls_index));  // src: GUESS (medium)
    // Per-thread data block is looked up through the TEB thread-local slot array.
    ModuleTlsBlock* tlsBase = (ModuleTlsBlock*)*(char**)(__readgsqword(0x58) + (unsigned long long)tlsIndex * 8);  // src: GUESS (medium)
    TagScope_1401d92f0 tagGuard((unsigned*)&tlsBase->memContext, 0x65);  // src: GUESS (medium)
    return ((u64 * (*)(u64 * self, const char* str)) BSFixedString_write)(&((Struct_1401d92f0_self*)self)->textureName, str);
}

// sub_1401d9200  name: BGSMessageIcon::InitializeDataComponent  // src: FO4_PDB (order: between 1401d9150 and 1401d9250; same size, bytes nearly identical, several like it, taken in order, 2 direct neighbours paired; FO4 size 12, here 12)
// locals: src: GUESS (confidence: medium) (named from their use)
void BGSMessageIcon::InitializeDataComponent() {
    SKD_FN(1401d9200);
    BGSMessageIcon* a = (BGSMessageIcon*)this;
    char* component = (char*)a->icon.unk00;
    ((void (*)(char*))((const BaseFormComponent_vtbl*)component)->InitializeDataComponent)(((char*)&a->icon));  // class: GUESS (confidence: medium) (read, not recorded)
    return;
}

// sub_1401d9220  name: BGSMessageIcon::ClearDataComponent  // src: FO4_PDB (order: between 1401d9150 and 1401d9250; same size, bytes nearly identical, several like it, taken in order, 2 direct neighbours paired; FO4 size 12, here 12)
// locals: src: GUESS (confidence: medium) (named from their use)
void BGSMessageIcon::ClearDataComponent() {
    SKD_FN(1401d9220);
    BGSMessageIcon* a = (BGSMessageIcon*)this;
    char* component = (char*)a->icon.unk00;
    ((void (*)(char*))((const BaseFormComponent_vtbl*)component)->ClearDataComponent)(((char*)&a->icon));  // class: GUESS (confidence: medium) (read, not recorded)
    return;
}
