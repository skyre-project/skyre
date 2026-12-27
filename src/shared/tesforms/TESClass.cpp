// TESClass: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESClass.h
#include "types/TESForm.h"
#include "types/TESClass.h"
#include "types/TESFile.h"
#include <intrin.h>
#include <string.h>
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1403b28d0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403b28d0_unk00 {
    unsigned char _pad_0[0x768];
    int unk768;  // 768
};
static_assert(sizeof(Struct_1403b28d0_unk00) == 0x76C, "Struct_1403b28d0_unk00 layout");
}

// Opaque_1403b28d0_chunk: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403b28d0_chunk;

namespace {
// Struct_1403b28d0_tlsSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403b28d0_tlsSlot {
    Struct_1403b28d0_unk00* unk00;  // 00
};
static_assert(sizeof(Struct_1403b28d0_tlsSlot) == 0x8, "Struct_1403b28d0_tlsSlot layout");
}
struct BSStringPool__Entry;
extern "C" void TESTexture_dtor_f2a20(void** self);  // 1401f2a20
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" char DAT_14185b410[];
extern "C" char DAT_14185b5f0[];
extern "C" char DAT_14185b628[];
extern "C" char DAT_14185b650[];
extern "C" char DAT_1417e1430[];
extern "C" char DAT_1417df548[];
extern "C" unsigned int TESForm_SetInitialized(char* a, bool b);  // 1401e60b0
extern "C" void TESForm_LoadForm(char* a, char* b);  // 1401e6900
extern "C" void TESFullName_LoadFullNameChunk(char* self, TESFile* rec);  // 1401e83d0
extern "C" void sub_1401e12f0(char* self, TESFile* form);
extern "C" unsigned long long* MemoryManager_AutoScrapBuffer_ctor(unsigned long long* out, unsigned long long size, unsigned long long align);  // 140cddf40
extern "C" void MemoryManager_AutoScrapBuffer_dtor(unsigned long long* pp);  // 140cddfd0
extern "C" unsigned int DAT_14369a278;
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
namespace {
// Struct_1403b2890_self_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403b2890_self_2 {
    unsigned char _pad_0[0x68];
    float unk68;                        // 68
    unsigned int unk6C;                 // 6C
};
static_assert(sizeof(Struct_1403b2890_self_2) == 0x70, "Struct_1403b2890_self_2 layout");
}
namespace {
// Struct_1403b2890_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403b2890_self {
    unsigned char _pad_0[0x50];
    unsigned long long unk50;           // 50
    unsigned long long unk58;           // 58
    unsigned long long unk60;           // 60
    unsigned long long unk68;           // 68
    unsigned int unk70;                 // 70
    unsigned char _pad_74[0x4];
};
static_assert(sizeof(Struct_1403b2890_self) == 0x78, "Struct_1403b2890_self layout");
}
extern "C" float DAT_1420a13a8;
extern "C" uint32_t DAT_1420a12a0;

// sub_1403b2810  name: TESClass::~TESClass  // src: LE_MAP (??1TESClass@@UAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1403b2810: TESClass-derived ctor; vtable stores, member ctors at +0x40/+0x28, tail-call base dtor-like sub_1401e3350.
void TESClass::Destruct() {
    SKD_FN(1403b2810);
    ((void**)this)[0] = TESClass_vftable;
    ((void**)this)[4] = TESClass_vftable_TESFullName;
    ((void**)this)[6] = TESClass_vftable_TESDescription;
    void** embeddedTexture = (void**)this + 8;  // src: GUESS (medium) (embedded TESTexture subobject at +0x40)
    *embeddedTexture = TESClass_vftable_TESTexture;
    TESTexture_dtor_f2a20(embeddedTexture);
    ((void**)this)[6] = BaseFormComponent_vftable;
    ((void**)this)[4] = TESFullName_vftable;
    BSFixedString_Release((clib::BSFixedString*)((void**)this + 5));
    ((void**)this)[4] = BaseFormComponent_vftable;
    this->TESForm::Destruct();
}

// sub_1403b28d0  name: TESClass::Load  // src: COMMONLIB (vtable slot 0x6: bool Load(TESFile* a_mod) override)
// Dispatches a record stream by 4-byte tag (EDID/ATAD/CSED/DNBO/FLUF/VMDA/...) for object self and reader mod.
bool TESClass::Load(TESFile* mod) {
    SKD_FN(1403b28d0);
    TESClass* self /* src: GUESS (high) */ = this;
    unsigned tag;  // src: GUESS (medium) current record tag
    Struct_1403b28d0_tlsSlot* tlsSlot;  // src: GUESS (medium) per-thread slot selected by DAT_14369a278
    if ((unsigned)mod->GetTESForm() != 0xA) return 0;
    TESForm_LoadForm((char*)self, (char*)mod);
    tag = mod->GetCurrentSubRecordType();
    if (tag) {
        tlsSlot = (Struct_1403b28d0_tlsSlot*)((char**)__readgsqword(0x58) + g_tls_index);
        do {
            if (tag > 0x44494445u) {
                if (tag == 0x444E424Fu) {
                    ((TESForm*)self)->LoadObjectBound(mod);
                } else if (tag == 0x4C4C5546u) {
                    TESFullName_LoadFullNameChunk(self ? (char*)&static_cast<TESFullName&>(*self) : 0, mod);
                }
            } else {
                switch (tag) {
                case 0x44494445u: {
                    int* flagPtr = &tlsSlot->unk00->unk768;  // src: GUESS (medium) thread flag
                    int savedFlag = *flagPtr;  // src: GUESS (medium) restored after the read
                    *flagPtr = 0x65;
                    Opaque_1403b28d0_chunk* chunkHolder;  // src: GUESS (low) out-param of the allocator
                    MemoryManager_AutoScrapBuffer_ctor((unsigned long long*)&chunkHolder, mod->actualChunkSize, 8);
                    Opaque_1403b28d0_chunk* chunk = chunkHolder;  // src: GUESS (medium) read target
                    mod->ReadData(chunk, 0x200);
                    ((TESForm*)self)->SetFormEditorID((const char*)chunk);
                    MemoryManager_AutoScrapBuffer_dtor((unsigned long long*)&chunkHolder);
                    *flagPtr = savedFlag;
                    break;
                }
                case 0x41544144u: {
                    unsigned* fieldPtr = (unsigned*)&self->data;  // src: GUESS (medium) first of three dwords
                    if (mod->isBigEndian) {
                        *fieldPtr = _byteswap_ulong(*fieldPtr);
                        *(unsigned int*)&self->data.bleedoutDefault = _byteswap_ulong(*((unsigned*)self + 0x1A));
                        self->data.voicePoints = _byteswap_ulong(self->data.voicePoints);
                    }
                    mod->ReadData(&self->data, 0x24u);
                    if (mod->isBigEndian) {
                        *fieldPtr = _byteswap_ulong(*fieldPtr);
                        *(unsigned int*)&self->data.bleedoutDefault = _byteswap_ulong(*((unsigned*)self + 0x1A));
                        self->data.voicePoints = _byteswap_ulong(self->data.voicePoints);
                    }
                    break;
                }
                case 0x43534544u:
                    ::sub_1401e12f0(self ? (char*)&static_cast<TESDescription&>(*self) : 0, mod);
                    break;
                case 0x44414D56u:
                    ((TESForm*)self)->LoadVMData(mod);
                    break;
                }
            }
            if (!mod->NextChunk()) break;
            tag = mod->GetCurrentSubRecordType();
        } while (tag);
    }
    if ((unsigned char)(char)self->data.teaches > 0x11) self->data.teaches = 0;
    TESForm_SetInitialized((char*)self, true);
    return 1;
}

// sub_1403b2c20  name: TESClass::~TESClass  // src: COMMONLIB (vtable slot 0x0: ~TESClass() override)
// sub_1403b2c20: constructor for a form-component object; optional free (size 0x78) when a2&1; returns this.
TESClass* TESClass::DeletingDtor(unsigned int freeFlag /* src: GUESS (high) */) {
    SKD_FN(1403b2c20);
    ((void**)this)[0] = TESClass_vftable;
    *(void**)&static_cast<TESFullName&>(*this) = TESClass_vftable_TESFullName;
    *(void**)&static_cast<TESDescription&>(*this) = TESClass_vftable_TESDescription;
    *(void**)&static_cast<TESTexture&>(*this) = TESClass_vftable_TESTexture;
    TESTexture_dtor_f2a20((void**)this + 8);
    *(void**)&static_cast<TESDescription&>(*this) = BaseFormComponent_vftable;
    *(void**)&static_cast<TESFullName&>(*this) = TESFullName_vftable;
    BSFixedString_Release(&this->fullName);
    *(void**)&static_cast<TESFullName&>(*this) = BaseFormComponent_vftable;
    this->TESForm::Destruct();
    // bit 0 of the flag requests freeing the 0x78-byte object
    if ((freeFlag & 1) != 0)
        operator_delete_sized(this, 0x78);
    return this;
}

// sub_1403b2890  name: TESClass::InitializeData  // src: COMMONLIB (vtable slot 0x4: void InitializeData() override)
// sub_1403b2890: initializes fields at +0x50..+0x70 of an object
void TESClass::InitializeData() {
    SKD_FN(1403b2890);
    Struct_1403b2890_self* self = (Struct_1403b2890_self*)this;
    self->unk50 = 0;
    self->unk58 = 0;
    self->unk60 = 0;
    self->unk68 = 0;
    self->unk70 = 0;
    _ReadWriteBarrier();
    ((Struct_1403b2890_self_2*)self)->unk68 = fBleedoutDefault;
    ((Struct_1403b2890_self_2*)self)->unk6C = iVoicePointsDefault;
}

// sub_1403b2b10  name: TESClass::GetMaximumTrainingLevel  // src: GUESS (confidence: high) (reads the field at that offset; nothing else happens)
unsigned int TESClass::GetMaximumTrainingLevel() {
    SKD_FN(1403b2b10);
    return this->data.maximumTrainingLevel;
}
