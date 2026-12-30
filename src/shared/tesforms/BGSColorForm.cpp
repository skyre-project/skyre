// BGSColorForm: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSColorForm.h
#include "types/TESFullName.h"
#include "types/TESForm.h"
#include "types/BGSColorForm.h"
#include "types/TESFile.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct TESFile;
struct TESForm;

namespace {
// Struct_14031b550_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14031b550_unk00 {
    unsigned char _pad_0[0x768];
    int unk768;  // 768
};
static_assert(sizeof(Struct_14031b550_unk00) == 0x76C, "Struct_14031b550_unk00 layout");
}

namespace {
// Struct_14031b550_tlsArray: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14031b550_tlsArray {
    Struct_14031b550_unk00* threadBlock;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_14031b550_tlsArray) == 0x8, "Struct_14031b550_tlsArray layout");
}
extern "C" unsigned int TESForm_SetInitialized(TESForm* a, void* b);  // 1401e60b0
extern "C" void TESForm_LoadForm(TESForm* a, TESFile* b);  // 1401e6900
extern "C" unsigned long long* MemoryManager_AutoScrapBuffer_ctor(void* out, unsigned long long size, unsigned long long align);  // 140cddf40
extern "C" void MemoryManager_AutoScrapBuffer_dtor(void* pp);  // 140cddfd0
extern "C" unsigned int DAT_14369a278;
namespace {
struct TlsWord {
    int* p;
    int v;
    ~TlsWord() { *p = v; }
};
}
extern "C" char DAT_1417e1430[];
extern "C" char DAT_1417df548[];
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c

// sub_14031b550  name: BGSColorForm::Load  // src: COMMONLIB (vtable slot 0x6: bool Load(TESFile* a_mod) override)
// sub_14031b550: reads a tagged record stream from a2 and dispatches each tag to a1's handlers; returns 1 on success, 0 on bad header.
bool BGSColorForm::Load(TESFile* mod /* src: GUESS (high) */) {
    SKD_FN(14031b550);
    unsigned chunkType;  // src: GUESS (medium)
    if ((unsigned char)mod->GetTESForm() != 0x85)
        return 0;
    TESForm_LoadForm(this, mod);
    TESForm_SetInitialized(this, 0);
    chunkType = mod->GetCurrentSubRecordType();
    if (chunkType) {
        Struct_14031b550_tlsArray* tlsArray = (Struct_14031b550_tlsArray*)((char*)__readgsqword(0x58) + 8 * (unsigned long long)g_tls_index);  // src: GUESS (medium)
        do {
            if (chunkType > 0x4C4C5546) {
                unsigned diff = chunkType - 0x4D414E43;  // src: GUESS (low)
                if (diff) {
                    if (diff == 3) {
                        mod->ReadData(&this->flags, 4u);
                        if (*(unsigned char*)&mod->isBigEndian)
                            this->flags = _byteswap_ulong(this->flags);
                    }
                } else {
                    mod->ReadData(&this->color, 4u);
                    if (*(unsigned char*)&mod->isBigEndian)
                        *(unsigned int*)&this->color.red = _byteswap_ulong(*(unsigned int*)&this->color.red);
                }
            } else {
                switch (chunkType) {
                case 0x4C4C5546: {
                    TESFullName* dst = &static_cast<TESFullName&>(*this);  // src: GUESS (medium)
                    if (!this)
                        dst = 0;
                    dst->LoadFullNameChunk(mod);
                    break;
                }
                case 0x44414D56:
                    this->LoadVMData(mod);
                    break;
                case 0x44494445: {
                    int* tlsWord = &tlsArray->threadBlock->unk768;  // src: GUESS (medium)
                    TlsWord guard = {tlsWord, *tlsWord};  // src: GUESS (medium)
                    *tlsWord = 0x65;
                    char* buf;  // src: GUESS (medium)
                    MemoryManager_AutoScrapBuffer_ctor(&buf, mod->actualChunkSize, 8);
                    char* recBuf = buf;  // src: GUESS (medium)
                    mod->ReadData(recBuf, 0x200u);
                    this->SetFormEditorID(recBuf);
                    MemoryManager_AutoScrapBuffer_dtor(&buf);
                    break;
                }
                case 0x444E424F:
                    this->LoadObjectBound(mod);
                    break;
                }
            }
            if (!mod->NextChunk())
                break;
            chunkType = mod->GetCurrentSubRecordType();
        } while (chunkType);
    }
    return 1;
}

// sub_14031b770  name: BGSColorForm::~BGSColorForm  // src: COMMONLIB (vtable slot 0x0: ~BGSColorForm() override)
// ctor sub_14031b770: TESFullName-based component ctor, optional delete on flag bit 0.
BGSColorForm* BGSColorForm::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14031b770);
    *(void**)&static_cast<TESFullName&>(*this) = TESFullName_vftable;
    BSFixedString_Release(&this->fullName);
    *(void**)&static_cast<TESFullName&>(*this) = BaseFormComponent_vftable;
    this->Destruct();
    if ((flags & 1) != 0)  // bit 0 requests freeing the object
        ((void (*)(void*, unsigned long long))operator_delete_sized)(this, 0x38);
    return this;
}

// sub_14031b530  name: BGSColorForm::InitializeData  // src: COMMONLIB (vtable slot 0x4: void InitializeData() override)
// sub_14031b530: clears qword at +0x30 and returns 0
uint64_t BGSColorForm::InitializeData_14031b530() {
    SKD_FN(14031b530);
    *(uint64_t*)&this->color.red = 0;
    return 0;
}

// sub_14031b540  name: BGSColorForm::ClearData  // src: COMMONLIB (vtable slot 0x5: void ClearData() override)
// Clears field +0x30 of the object and returns 0.
uint64_t BGSColorForm::ClearData_14031b540() {
    SKD_FN(14031b540);
    *(uint64_t*)&this->color.red = 0;
    return 0;
}
