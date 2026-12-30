// TESEyes: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESEyes.h
#include "types/TESForm.h"
#include "types/TESEyes.h"
#include "types/TESTexture.h"
#include "types/TESFile.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "types/TESFullName.h"
#include "global_names.h"  // global names
#include "array_element.h"

namespace {
// Struct_1403b2fc0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403b2fc0_self {
    unsigned char _pad_0[0x20];
    unsigned char fullName[0x10];          // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char texture[0x10];          // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char flags[0x8];           // 40  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of TESEyes)
};
static_assert(sizeof(Struct_1403b2fc0_self) == 0x48, "Struct_1403b2fc0_self layout");
}

namespace {
// Struct_1403b2fc0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403b2fc0_unk00 {
    unsigned char _pad_0[0x768];
    int unk768;  // 768
};
static_assert(sizeof(Struct_1403b2fc0_unk00) == 0x76C, "Struct_1403b2fc0_unk00 layout");
}

// Opaque_1403b2fc0_scratch: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403b2fc0_scratch;

namespace {
// Struct_1403b2fc0_tlsSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403b2fc0_tlsSlot {
    Struct_1403b2fc0_unk00* tlsBlock;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403b2fc0_tlsSlot) == 0x8, "Struct_1403b2fc0_tlsSlot layout");
}
extern "C" TESTexture* TESTexture_ctor(char* self);  // 1401f2950
extern "C" void* BGSLocalizedString_ctor(void* self);  // 14020d030
extern "C" char vtbl_1417e1430[];
extern "C" char vtbl_14185b858[];
extern "C" char vtbl_14185ba38[];
extern "C" char vtbl_14185ba70[];
extern "C" char DAT_14185b858[];
extern "C" char DAT_14185ba38[];
extern "C" char DAT_14185ba70[];
extern "C" char DAT_1417e1430[];
extern "C" char DAT_1417df548[];
struct BSStringPool__Entry;
extern "C" void TESTexture_dtor_f2a20(void** self);  // 1401f2a20
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" unsigned int TESForm_SetInitialized(char* a, char* b);  // 1401e60b0
extern "C" void TESForm_LoadForm(char* a, char* b);  // 1401e6900
extern "C" unsigned long long* MemoryManager_AutoScrapBuffer_ctor(unsigned long long* out, unsigned long long size, unsigned long long align);  // 140cddf40
extern "C" void MemoryManager_AutoScrapBuffer_dtor(unsigned long long* pp);  // 140cddfd0
extern "C" float sub_1401f3100_unused_placeholder(void);
extern "C" unsigned int DAT_14369a278;
extern "C" void sub_1401cdc60_unused(void);
namespace {
struct ScrapGuard {
    char* buf;  // src: GUESS (medium)
    // Allocates a scratch buffer sized to the record's current chunk.
    __forceinline ScrapGuard(TESFile* rec) {
        MemoryManager_AutoScrapBuffer_ctor((unsigned long long*)&buf, rec->actualChunkSize, 8);
    }
    __forceinline ~ScrapGuard() {
        MemoryManager_AutoScrapBuffer_dtor((unsigned long long*)&buf);
    }
};
}
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_1403b2eb0  name: TESEyes::TESEyes  // src: LE_MAP (??0TESEyes@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1403b2eb0 -- TESEyes ctor: TESForm base (sub_1401e3020), TESFullName at +0x20 (name BSFixedString +0x28),
// TESTexture at +0x30; final vptrs vtbl_14185b858 / vtbl_14185ba38 / vtbl_14185ba70, form type +0x1a = 0x0d,
// flags +0x40 = 0. Returns this. (Promoted from drafts: vtables were DAT_ names.)
// sub_1401f2950 is the TESTexture::TESTexture ctor (known name, comment only).
TESEyes* TESEyes::Construct() {
    SKD_FN(1403b2eb0);
    try {
        this->TESForm::Construct();
        TESFullName* fullName = &static_cast<TESFullName&>(*this);  // src: GUESS (medium) TESFullName sub-object at +0x20
        *(void**)fullName = vtbl_1417e1430;
        BGSLocalizedString_ctor(&fullName->fullName);
        TESTexture_ctor((char*)&static_cast<TESTexture&>(*this));  // TESTexture sub-object at +0x30
        *(void**)this = vtbl_14185b858;
        *(void**)fullName = vtbl_14185ba38;
        *(void**)&static_cast<TESTexture&>(*this) = vtbl_14185ba70;
        this->formType = 0xd;  // form type 0x0d (TESEyes)
        this->flags = 0;
        return this;
    } catch (...) {
        throw;
    }
}

// sub_1403b2f40  name: TESEyes::~TESEyes  // src: LE_MAP (??1TESEyes@@UAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1403b2f40: TESEyes-style object init (vptr stores, member inits, tail-jump to base init)
void** TESEyes::Destruct() {
    SKD_FN(1403b2f40);
    ((void**)this)[0] = TESEyes_vftable;
    ((void**)this)[4] = TESEyes_vftable_TESFullName;
    void** subobj = (void**)this + 6;  // src: GUESS (low) embedded sub-object at +0x30
    *subobj = TESEyes_vftable_TESTexture;
    // TESTexture::~TESTexture on the embedded sub-object
    TESTexture_dtor_f2a20(subobj);
    ((void**)this)[4] = TESFullName_vftable;
    // BSFixedString::Release on the member at +0x28
    BSFixedString_Release((clib::BSFixedString*)((void**)this + 5));
    ((void**)this)[4] = BaseFormComponent_vftable;
    // tail-jump to TESForm::~TESForm
    return ((void**)this->TESForm::Destruct());
}

// sub_1403b2fc0  name: TESEyes::Load  // src: COMMONLIB (vtable slot 0x6: bool Load(TESFile* a_mod) override)
// Dispatches a record's opcode stream (DISP/ATAD/VMDA/... tags) to per-tag handlers; returns 1 after finishing, 0 if not a 0xD record.
bool TESEyes::Load(TESFile* mod /* src: GUESS (high) */) {
    SKD_FN(1403b2fc0);
    TESForm* self /* src: GUESS (medium) */ = this;
    uint32_t opcode;  // src: GUESS (medium)  // 4-char record tag, read as a little-endian integer
    Struct_1403b2fc0_tlsSlot* tlsSlot;  // src: GUESS (medium)
    if ((unsigned)mod->GetTESForm() != 0xD)
        return 0;
    TESForm_LoadForm((char*)self, (char*)mod);
    opcode = mod->GetCurrentSubRecordType();
    if (opcode) {
        char* tls = (char*)__readgsqword(0x58);  // src: GUESS (medium)
        tlsSlot = ARRAY_ELEMENT(Struct_1403b2fc0_tlsSlot, tls, g_tls_index);
        do {
            if (opcode > 0x444E424F) {
                if (opcode == 0x4C4C5546) {
                    TESFullName* p = (TESFullName*)(self ? (char*)((Struct_1403b2fc0_self*)self)->fullName : 0);  // src: GUESS (low)
                    p->LoadFullNameChunk(mod);
                } else if (opcode == 0x4E4F4349) {
                    TESTexture* p = (TESTexture*)(self ? (char*)((Struct_1403b2fc0_self*)self)->texture : 0);  // src: GUESS (low)
                    p->LoadTextureChunk(mod);
                }
            } else {
                switch (opcode) {
                case 0x444E424F:
                    // Virtual dispatch on the object's vtable slot 0x130 (LoadObjectBound).
                    self->LoadObjectBound(mod);
                    break;
                case 0x41544144:
                    mod->ReadData(((Struct_1403b2fc0_self*)self)->flags, 1u);
                    break;
                case 0x44414D56:
                    self->LoadVMData(mod);
                    break;
                case 0x44494445: {
                    // Temporarily set a thread-local flag around the sub-record read.
                    int* flagPtr = &tlsSlot->tlsBlock->unk768;  // src: GUESS (medium)
                    int savedFlag = *flagPtr;  // src: GUESS (medium)
                    *flagPtr = 0x65;
                    {
                        ScrapGuard guard(mod);  // src: GUESS (medium)
                        Opaque_1403b2fc0_scratch* scratch = (Opaque_1403b2fc0_scratch*)guard.buf;  // src: GUESS (medium)
                        mod->ReadData(scratch, 0x200u);
                        self->SetFormEditorID((const char*)scratch);
                    }
                    *flagPtr = savedFlag;
                    break;
                }
                }
            }
            if (!mod->NextChunk())
                break;
            opcode = mod->GetCurrentSubRecordType();
        } while (opcode);
    }
    TESForm_SetInitialized((char*)self, (char*)1);
    return 1;
}

// sub_1403b32b0  name: TESEyes::~TESEyes  // src: COMMONLIB (vtable slot 0x0: ~TESEyes() override)
// sub_1403b32b0: TESEyes constructor; optional sized delete (size 0x48) when bit0 of a2 set.
TESEyes* TESEyes::DeletingDtor(unsigned int freeFlags /* src: GUESS (medium) */) {
    SKD_FN(1403b32b0);
    ((void**)this)[0] = TESEyes_vftable;
    *(void**)&static_cast<TESFullName&>(*this) = TESEyes_vftable_TESFullName;
    void** subobj = (void**)this + 6;  // src: GUESS (medium) embedded member at offset 0x30
    *subobj = TESEyes_vftable_TESTexture;
    TESTexture_dtor_f2a20(subobj);
    *(void**)&static_cast<TESFullName&>(*this) = TESFullName_vftable;
    BSFixedString_Release((clib::BSFixedString*)&((TESEyes*)((void**)this))->fullName.data);
    *(void**)&static_cast<TESFullName&>(*this) = BaseFormComponent_vftable;
    this->TESForm::Destruct();
    if ((freeFlags & 1) != 0)
        operator_delete_sized(this, 0x48);
    return this;
}

// sub_1403b2fb0  name: TESEyes::InitializeData  // src: COMMONLIB (vtable slot 0x4)
void TESEyes::InitializeData() {
    SKD_FN(1403b2fb0);
    this->flags = 0;
}
