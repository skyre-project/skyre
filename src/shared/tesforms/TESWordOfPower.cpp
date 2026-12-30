// TESWordOfPower: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESWordOfPower.h
#include "types/TESWordOfPower.h"
#include <windows.h>
#include <stdint.h>
#include "types/TESForm.h"
#include "types/TESFile.h"
#include <intrin.h>
#include "global_names.h"  // global names
struct TESFile;
struct TESForm;
struct TESFullName;

namespace {
// Struct_140388bc0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140388bc0_unk00 {
    unsigned char _pad_0[0x768];
    int unk768;  // 768
};
static_assert(sizeof(Struct_140388bc0_unk00) == 0x76C, "Struct_140388bc0_unk00 layout");
}

namespace {
// Struct_140388bc0_self: the part of an object this function uses; src: SHAPE (a view, used as TESWordOfPower by the code it comes from or goes to, field names from there)
struct Struct_140388bc0_self {
    unsigned char _pad_0[0x20];
    unsigned char fullName[0x10];          // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    char* translation;                        // 30
};
static_assert(sizeof(Struct_140388bc0_self) == 0x38, "Struct_140388bc0_self layout");
}

namespace {
// Struct_140388bc0_tlsSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140388bc0_tlsSlot {
    Struct_140388bc0_unk00* tlsBlock;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140388bc0_tlsSlot) == 0x8, "Struct_140388bc0_tlsSlot layout");
}
extern "C" char DAT_141852700[];
extern "C" char DAT_1418528e0[];
extern "C" char DAT_1417e1430[];
extern "C" char DAT_1417df548[];
struct BSStringPool__Entry;
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" unsigned int TESForm_SetInitialized(TESForm* a, void* b);  // 1401e60b0
extern "C" void TESForm_LoadForm(TESForm* a, TESFile* b);  // 1401e6900
extern "C" void TESFullName_LoadFullNameChunk(TESFullName* self, TESFile* rec);  // 1401e83d0
extern "C" long long BGSLocalizedString_LoadChunk(void* out, TESFile* file);  // 14020d450
extern "C" unsigned long long* MemoryManager_AutoScrapBuffer_ctor(void* out, unsigned long long size, unsigned long long align);  // 140cddf40
extern "C" void MemoryManager_AutoScrapBuffer_dtor(void* pp);  // 140cddfd0
extern "C" unsigned int DAT_14369a278;
namespace {
struct Scrap {
    char* p;
    ~Scrap() { MemoryManager_AutoScrapBuffer_dtor(&p); }
};
}
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_140388b60  name: TESWordOfPower::~TESWordOfPower  // src: GUESS (confidence: medium) (writes the vtable of this class and doesn't return this, so a destructor, goes on to the base's)
// sub_140388b60: TESWordOfPower ctor – sets vptrs, runs member ctors at +0x30/+0x28, tail-calls base init.
void** TESWordOfPower::Construct_140388b60() {
    SKD_FN(140388b60);
    TESWordOfPower* base = this;  // src: GUESS (medium)
    // vptr at +0x0 is the primary vtable; the slot at +0x20 is reused as each sub-object is built
    *(void**)base = TESWordOfPower_vftable;
    *(void**)&static_cast<TESFullName&>(*base) = TESWordOfPower_vftable_TESFullName;
    BSFixedString_Release(&base->translation);
    *(void**)&static_cast<TESFullName&>(*base) = TESFullName_vftable;
    BSFixedString_Release(&base->fullName);
    *(void**)&static_cast<TESFullName&>(*base) = BaseFormComponent_vftable;
    return ((void**)this->TESForm::Destruct());
}

// sub_140388bc0  name: TESWordOfPower::Load  // src: COMMONLIB (vtable slot 0x6: bool Load(TESFile* a_mod) override)
// sub_140388bc0: dispatch on 4-char tag (VMAD/DIDE/OBND/LUFL/MANT) for form a1 / record a2; returns 1 if handled.
bool TESWordOfPower::Load(TESFile* mod /* src: GUESS (high) */) {
    SKD_FN(140388bc0);
    TESWordOfPower* self /* src: GUESS (medium) */ = this;
    if ((unsigned char)mod->GetTESForm() != 0x76)
        return 0;
    TESForm_LoadForm(self, mod);
    unsigned subType = mod->GetCurrentSubRecordType();  // src: GUESS (high) (4-char record tag)
    if (subType) {
        // per-thread data slot used to flag the load state
        Struct_140388bc0_tlsSlot* tlsSlot = (Struct_140388bc0_tlsSlot*)((char*)__readgsqword(0x58) + 8ull * g_tls_index);  // src: GUESS (low)
        do {
            if (subType == 0x44414D56) {
                ((TESForm*)self)->LoadVMData(mod);
            } else if (subType == 0x44494445) {
                int* flagPtr = &tlsSlot->tlsBlock->unk768;  // src: GUESS (medium) (thread state flag)
                int savedFlag = *flagPtr;  // src: GUESS (medium) (saved so it can be restored)
                *flagPtr = 0x65;
                {
                    Scrap scrap;  // src: GUESS (low)
                    MemoryManager_AutoScrapBuffer_ctor(&scrap.p, mod->actualChunkSize, 8);  // src: GUESS (low)
                    char* buf = scrap.p;  // src: GUESS (medium) (temporary read buffer)
                    mod->ReadData(buf, 0x200u);
                    ((TESForm*)self)->SetFormEditorID(buf);
                }
                *flagPtr = savedFlag;
            } else if (subType == 0x444E424F) {
                ((TESForm*)self)->LoadObjectBound(mod);
            } else if (subType == 0x4C4C5546) {
                TESFullName_LoadFullNameChunk((TESFullName*)(self ? (char*)((Struct_140388bc0_self*)self)->fullName : 0), mod);
            } else if (subType == 0x4D414E54) {
                BGSLocalizedString_LoadChunk(&self->translation.data, mod);
            }
            if (!mod->NextChunk())
                break;
            subType = mod->GetCurrentSubRecordType();
        } while (subType);
    }
    TESForm_SetInitialized(self, (char*)1);
    return 1;
}

// sub_140388d90  name: TESWordOfPower::~TESWordOfPower  // src: COMMONLIB (vtable slot 0x0: ~TESWordOfPower() override)
// sub_140388d90: TESWordOfPower-style ctor (vtable stores, sub-object inits, optional delete with size 0x38)
TESWordOfPower* TESWordOfPower::DeletingDtor(unsigned int flag /* src: GUESS (medium) */) {
    SKD_FN(140388d90);
    ((void**)this)[0] = TESWordOfPower_vftable;  // vtable pointer
    *(void**)&static_cast<TESFullName&>(*this) = TESWordOfPower_vftable_TESFullName;  // slot at +0x20, reset before releasing the member at +0x30
    BSFixedString_Release(&this->translation);  // BSFixedString::Release on member at +0x30
    *(void**)&static_cast<TESFullName&>(*this) = TESFullName_vftable;  // slot at +0x20, reset before releasing the member at +0x28
    BSFixedString_Release(&this->fullName);  // BSFixedString::Release on member at +0x28
    *(void**)&static_cast<TESFullName&>(*this) = BaseFormComponent_vftable;  // final vtable for the base TESForm destructor step
    this->TESForm::Destruct();  // TESForm::~TESForm
    if ((flag & 1) != 0)  // bit 0 requests freeing the object (size 0x38)
        operator_delete_sized(this, 0x38);
    return this;
}
