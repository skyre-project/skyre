// TESLevCharacter: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESLevCharacter.h
#include "types/MemoryManager.h"
#include "types/TESBoundAnimObject.h"
#include "types/TESLevCharacter.h"
#include <windows.h>
#include <stdint.h>
#include "types/TESForm.h"
#include "types/TESFile.h"
#include <intrin.h>
#include <string.h>
#include <stddef.h>
#include <new>
#include "types/BGSSaveGameBuffer.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/TESModelTextureSwap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140271300_DAT_1431a5480: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140271300_DAT_1431a5480 {
    unsigned char _pad_0[0x10];
    void* itemExtra;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140271300_DAT_1431a5480) == 0x18, "Struct_140271300_DAT_1431a5480 layout");
}
extern "C" void TESForm_InitializeData();  // 1401e35b0
extern "C" unsigned int TESForm_SetInitialized(char* a, char* b);  // 1401e60b0
extern "C" char* TESLeveledList_ctor(char* a);  // 1401e87e0
extern "C" void* BGSModelMaterialSwap_ctor(void* self);  // 1401ecce0
extern "C" char DAT_141812ab0[];
extern "C" char DAT_141812d50[];
extern "C" char DAT_141812d98[];
extern "C" void BGSModelMaterialSwap_dtor(void** self);  // 1401ecd30
extern "C" void TESLeveledList_dtor_e8810(void** self);  // 1401e8810
extern "C" void TESBoundObject_dtor_79110(void** a);  // 140279110
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" char* DAT_1431a5480;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char* ContainerItemExtra_ctor(char* a);  // 140155d10
extern "C" bool ContainerItemExtra_Load(char* self, TESFile* file);  // 140155d30
extern "C" void TESForm_LoadForm(char* a, char* b);  // 1401e6900
extern "C" __int64 LEVELED_OBJECT_dtor(char* self);  // 1401e8790
extern "C" void TESLeveledList_SetChanceNone(char* a, unsigned char b);  // 1401e88a0
extern "C" char* TESLeveledList_AddLeveledObject(char* self, unsigned short key, unsigned short a3, long long value, long long extra);  // 1401e8a60
extern "C" void LEVELED_OBJECT_ctor(char* self);  // 1401ea700
extern "C" void TESModel_LoadModelChunk(long long* self, TESFile* rec);  // 1401eade0
extern "C" bool TESModelTextureSwap_UnpackTextureSwapChunkData(TESModelTextureSwap* reg, unsigned* blob, unsigned size, unsigned version);  // 1401ecdc0
extern "C" unsigned long long* MemoryManager_AutoScrapBuffer_ctor(unsigned long long* out, unsigned long long size, unsigned long long align);  // 140cddf40
extern "C" void MemoryManager_AutoScrapBuffer_dtor(unsigned long long* pp);  // 140cddfd0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
namespace {

struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = old;
    }
};

struct ScrapBuf {
    unsigned long long ptr;
    __forceinline ScrapBuf(unsigned long long size, unsigned long long align) {
        MemoryManager_AutoScrapBuffer_ctor(&ptr, size, align);
    }
    __forceinline ~ScrapBuf() {
        MemoryManager_AutoScrapBuffer_dtor(&ptr);
    }
};

struct LeveledEntry {
    char data[0x18];
    __forceinline LeveledEntry() {
        LEVELED_OBJECT_ctor((char*)this);
    }
    __forceinline ~LeveledEntry() {
        LEVELED_OBJECT_dtor((char*)this);
    }
    static __forceinline void* operator new[](size_t size) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, false);
    }
    static __forceinline void operator delete[](void*) noexcept {}
};

struct ExtraDataItem {
    char data[0x18];
    __forceinline ExtraDataItem() {
        ContainerItemExtra_ctor((char*)this);
    }
    static __forceinline void* operator new(size_t size) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, false);
    }
    static __forceinline void operator delete(void*) noexcept {}
};

struct LvlObjData {
    uint16_t level;
    uint16_t pad2;
    uint32_t formid;
    uint16_t count;
    uint16_t padA;
};

}
extern "C" void TESLeveledList_ResolveEntries(char* a, TESLevCharacter* b);  // 1401e9d60
extern "C" void TESModelTextureSwap_InitItem(char* a, char* b);  // 1401ed110
extern "C" void TESLeveledList_SaveGame(char* self, char* stream);  // 1401ea3a0
extern "C" void TESLeveledList_LoadGame(char* self, char* p2);  // 1401ea490
extern "C" void TESForm_Revert();  // 1401e5850
extern "C" void TESLeveledList_Revert(char* a, char* b);  // 1401ea6f0
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_140271210  name: TESLevCharacter::TESLevCharacter  // src: LE_MAP (??0TESLevCharacter@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// TESLevCharacter ctor: base ctors at +0/+0x30/+0x58, vptr stores, byte +0x1a=0x2c, then sub_1401e60b0(this,1).
TESLevCharacter* TESLevCharacter::Construct_140271210() {
    SKD_FN(140271210);
    this->TESBoundAnimObject::Construct();
    TESLeveledList_ctor((char*)&static_cast<TESLeveledList&>(*this));
    BGSModelMaterialSwap_ctor(&static_cast<TESModelTextureSwap&>(*this));
    *(char**)this = TESLevCharacter_vftable;
    *(char**)&static_cast<TESLeveledList&>(*this) = TESLevCharacter_vftable_TESLeveledList;
    *(char**)&static_cast<TESModelTextureSwap&>(*this) = TESLevCharacter_vftable_TESModelTextureSwap;
    ((char*)this)[0x1a] = 0x2c;
    TESForm_InitializeData();
    TESForm_SetInitialized((char*)this, (char*)1);
    return this;
}

// sub_1402712a0  name: TESLevCharacter::~TESLevCharacter  // src: LE_MAP (??1TESLevCharacter@@UAE@XZ, matched within its source file (tools: small pool), confidence: medium: score 12.8, gap 9.9)
// sub_1402712a0: TESLevCharacter-style dtor; resets vptrs, destroys secondary bases, tail-jumps to primary base dtor.
void TESLevCharacter::Destruct() {
    SKD_FN(1402712a0);
    // Reset primary vptr, then the two secondary-base vptrs (+0x30, +0x58).
    (*(void**)this) = TESLevCharacter_vftable;
    (*(void**)&static_cast<TESLeveledList&>(*this)) = TESLevCharacter_vftable_TESLeveledList;
    (*(void**)&static_cast<TESModelTextureSwap&>(*this)) = TESLevCharacter_vftable_TESModelTextureSwap;
    BGSModelMaterialSwap_dtor(&(*(void**)&static_cast<TESModelTextureSwap&>(*this)));
    TESLeveledList_dtor_e8810(&(*(void**)&static_cast<TESLeveledList&>(*this)));
    TESBoundObject_dtor_79110((void**)this);
}

// sub_140271300  name: TESLevCharacter::Load  // src: COMMONLIB (vtable slot 0x6: bool Load(TESFile* a_mod) override)
// sub_140271300: TESLevItem::Load (record type 0x2C, LVLI subrecords)
bool TESLevCharacter::Load(TESFile* mod) {
    SKD_FN(140271300);
    if ((unsigned char)mod->GetTESForm() != 0x2C)
        return false;

    TESForm_LoadForm((char*)this, (char*)mod);

    do {
        unsigned sig = mod->GetCurrentSubRecordType();  // src: GUESS (high) subrecord signature
        switch (sig) {
        case 0x44494445: {  // 'EDID'
            TagScope tag(0x65);
            ScrapBuf buf(mod->actualChunkSize, 8);
            void* p = (void*)buf.ptr;  // src: GUESS (medium) edid string buffer
            mod->ReadData(p, 0x200);
            this->SetFormEditorID((const char*)p);
            break;
        }
        case 0x44414D56:  // 'VMAD'
            ((TESForm*)this)->LoadVMData(mod);
            break;
        case 0x444E424F:  // 'OBND'
            this->LoadObjectBound(mod);
            break;
        case 0x444C564C: {  // 'LVLD'
            unsigned char chance = 0;  // src: GUESS (medium) chance-none percent
            mod->ReadData(&chance, 1);
            TESLeveledList_SetChanceNone((char*)&static_cast<TESLeveledList&>(*this), chance);
            break;
        }
        case 0x464C564C:  // 'LVLF'
            mod->ReadData(&this->llFlags, 1);
            break;
        case 0x474C564C: {  // 'LVLG'
            volatile unsigned int glob = 0;  // src: GUESS (medium) global form id
            mod->ReadData((void*)&glob, 4);
            if (*(unsigned char*)&mod->isBigEndian)
                glob = _byteswap_ulong(glob);
            *(unsigned long long*)&this->chanceGlobal = glob;
            break;
        }
        case 0x4C444F4D:  // 'MODL'
        case 0x54444F4D:  // 'MODT'
        case 0x44444F4D:  // 'MODD'
        case 0x44534F4D:  // 'MOSD'
            TESModel_LoadModelChunk(this ? (long long*)&static_cast<TESModelTextureSwap&>(*this) : nullptr, mod);
            break;
        case 0x53444F4D: {  // 'MODS'
            unsigned sz = mod->actualChunkSize;  // src: GUESS (medium) chunk size
            ScrapBuf buf(sz, 8);
            unsigned* p = (unsigned*)buf.ptr;  // src: GUESS (medium) model blob
            mod->ReadData(p, sz);
            TESModelTextureSwap_UnpackTextureSwapChunkData(this ? (&static_cast<TESModelTextureSwap&>(*this)) : nullptr, p, sz, mod->currentform.formVersion);
            break;
        }
        case 0x4F4C564C:  // 'LVLO'
        case 0x54434C4C:  // 'LLCT'
        case 0x44454F43: {  // 'COED'
            unsigned sig2 = mod->GetCurrentSubRecordType();  // src: GUESS (high) nested subrecord signature
            if (sig2 == 0x4F4C564C) {
                LvlObjData lvlo;  // src: GUESS (medium) leveled object entry
                *(unsigned long long*)&lvlo.level = 0;
                *(unsigned int*)&lvlo.count = 0;
                mod->ReadData(&lvlo, 0xC);
                if (*(unsigned char*)&mod->isBigEndian) {
                    lvlo.level = _rotr16(lvlo.level, 8);
                    lvlo.formid = _byteswap_ulong(lvlo.formid);
                    lvlo.count = _rotr16(lvlo.count, 8);
                }
                TESLevCharacter_Load_plastload = ::TESLeveledList_AddLeveledObject((char*)&static_cast<TESLeveledList&>(*this), lvlo.level, lvlo.count, lvlo.formid, 0);
            } else if (sig2 == 0x54434C4C) {
                unsigned char count = 0;  // src: GUESS (medium) entry count
                mod->ReadData(&count, 1);
                if (!this->entries.unk00) {
                    LeveledEntry* arr = new LeveledEntry[count];  // src: GUESS (medium) entry array
                    this->entries.unk00 = arr;
                    memset(arr, 0, (size_t)count * 0x18);
                    this->numEntries = count;
                }
            } else if (sig2 == 0x44454F43) {
                if (TESLevCharacter_Load_plastload) {
                    TagScope tag(0x65);
                    ExtraDataItem* item = new ExtraDataItem();  // src: GUESS (medium) extra data item
                    ContainerItemExtra_Load((char*)item, mod);
                    ((Struct_140271300_DAT_1431a5480*)TESLevCharacter_Load_plastload)->itemExtra = item;
                    TESLevCharacter_Load_plastload = nullptr;
                }
            }
            break;
        }
        }
    } while (mod->NextChunk());

    TESForm_SetInitialized((char*)this, nullptr);
    return true;
}

// sub_1402717b0  name: TESLevCharacter::InitItemImpl  // src: COMMONLIB (vtable slot 0x13: void InitItemImpl() override)
// sub_1402717b0: if flags at +0x10 bit3 clear, run two sub-inits then tail-call sub_1401e60b0(a1,1); else return flags>>3 (src: GUESS (low))
unsigned int TESLevCharacter::InitItemImpl_1402717b0() {
    SKD_FN(1402717b0);
    unsigned int flags = this->formFlags;  // src: GUESS (low)
    unsigned int upper = flags >> 3;  // src: GUESS (low)
    // bit 3 gates the one-time init path: TESLeveledList entries at +0x30, TESModelTextureSwap at +0x58
    if (!(flags & 8)) {
        TESLeveledList_ResolveEntries((char*)&static_cast<TESLeveledList&>(*this), this);
        TESModelTextureSwap_InitItem((char*)&static_cast<TESModelTextureSwap&>(*this), (char*)this);
        return TESForm_SetInitialized((char*)this, (char*)1);
    }
    return upper;  // src: GUESS (low)
}

// sub_140271840  name: TESLevCharacter::SaveGame  // src: COMMONLIB (vtable slot 0xe: void SaveGame(BGSSaveFormBuffer* a_buf) override)
void TESLevCharacter::SaveGame(BGSSaveFormBuffer* apSaveGameBuffer /* name src: FO4_PDB */) {
    SKD_FN(140271840);
    // Save the base TESForm data first, then the leveled-list subobject at +0x30.
    ((TESForm*)this)->TESForm::SaveGame(apSaveGameBuffer);
    return TESLeveledList_SaveGame((char*)&static_cast<TESLeveledList&>(*this), (char*)apSaveGameBuffer);
}

// sub_140271880  name: TESLevCharacter::LoadGame  // src: COMMONLIB (vtable slot 0xf: void LoadGame(BGSLoadFormBuffer* a_buf) override)
// sub_140271880: calls sub_1401e5770(self,p2), then tail-calls sub_1401ea490(self+0x30,p2).
void TESLevCharacter::LoadGame(BGSLoadFormBuffer* apLoadGameBuffer /* name src: FO4_PDB */) {
    SKD_FN(140271880);
    // TESForm::LoadGame takes the raw void** base; the 0x30 sub-object is the TESLeveledList part.
    ((TESForm*)this)->TESForm::LoadGame(apLoadGameBuffer);
    return TESLeveledList_LoadGame((char*)&static_cast<TESLeveledList&>(*this), (char*)apLoadGameBuffer);
}

// sub_1402718c0  name: TESLevCharacter::Revert  // src: COMMONLIB (vtable slot 0x12: void Revert(BGSLoadFormBuffer* a_buf) override)
// Thunk: calls nullsub sub_1401e5850, then tail-forwards (this+0x30, a2) to sub_1401ea6f0.
void TESLevCharacter::Revert(BGSLoadFormBuffer* apLoadGameBuffer /* name src: FO4_PDB */) {
    SKD_FN(1402718c0);
    TESForm_Revert();
    TESLeveledList_Revert((char*)&(*(void**)&static_cast<TESLeveledList&>(*this)), (char*)apLoadGameBuffer);  // src: GUESS (low)
}

// sub_140271940  name: TESLevCharacter::~TESLevCharacter  // src: COMMONLIB (vtable slot 0x0: ~TESLevCharacter() override)
TESLevCharacter* TESLevCharacter::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140271940);
    (*(void**)this) = TESLevCharacter_vftable;
    (*(void**)&static_cast<TESLeveledList&>(*this)) = TESLevCharacter_vftable_TESLeveledList;
    // embedded TESModelTextureSwap subobject at +0x58
    void** textureSwapVftable = &(*(void**)&static_cast<TESModelTextureSwap&>(*this));  // src: GUESS (medium)
    *textureSwapVftable = TESLevCharacter_vftable_TESModelTextureSwap;
    // tear down embedded subobjects first, then the base chain
    BGSModelMaterialSwap_dtor(textureSwapVftable);
    TESLeveledList_dtor_e8810(&(*(void**)&static_cast<TESLeveledList&>(*this)));
    TESBoundObject_dtor_79110((void**)this);
    // bit 0 set: the object was heap-allocated, so free it (size 0x90)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x90u);
    return this;
}
