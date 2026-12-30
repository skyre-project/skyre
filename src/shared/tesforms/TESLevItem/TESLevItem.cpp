// TESLevItem: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESLevItem.h
#include "types/MemoryManager.h"
#include "types/TESLevItem.h"
#include "types/TESBoundObject.h"
#include <windows.h>
#include <stdint.h>
#include "types/TESForm.h"
#include "types/TESFile.h"
#include <intrin.h>
#include <stddef.h>
#include <string.h>
#include "types/BGSSaveGameBuffer.h"
#include "types/BGSLoadGameBuffer.h"
#include "global_names.h"  // global names

namespace {
// Struct_140271c30_DAT_1431a5488: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140271c30_DAT_1431a5488 {
    unsigned char _pad_0[0x10];
    void* itemExtra;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140271c30_DAT_1431a5488) == 0x18, "Struct_140271c30_DAT_1431a5488 layout");
}

// Opaque_140271c30_p: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140271c30_p;
extern "C" void TESForm_InitializeData(void* self);  // 1401e35b0
extern "C" char* TESLeveledList_ctor(char* a);  // 1401e87e0
extern "C" char DAT_141813018[];
extern "C" char DAT_1418132b8[];
extern "C" void TESLeveledList_dtor_e8810(void* p);  // 1401e8810
extern "C" void TESObject_dtor_76980(void** a);  // 140276980
extern "C" char* ContainerItemExtra_ctor(char* a);  // 140155d10
extern "C" bool ContainerItemExtra_Load(char* self, TESFile* file);  // 140155d30
extern "C" unsigned int TESForm_SetInitialized(char* a, char* b);  // 1401e60b0
extern "C" void TESForm_LoadForm(char* a, char* b);  // 1401e6900
extern "C" __int64 LEVELED_OBJECT_dtor(char* self);  // 1401e8790
extern "C" void TESLeveledList_SetChanceNone(char* a, unsigned char b);  // 1401e88a0
extern "C" char* TESLeveledList_AddLeveledObject(char* self, unsigned short key, unsigned short a3, long long value, long long extra);  // 1401e8a60
extern "C" void LEVELED_OBJECT_ctor(char* self);  // 1401ea700
extern "C" unsigned long long* MemoryManager_AutoScrapBuffer_ctor(unsigned long long* out, unsigned long long size, unsigned long long align);  // 140cddf40
extern "C" void MemoryManager_AutoScrapBuffer_dtor(unsigned long long* pp);  // 140cddfd0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" char* DAT_1431a5488;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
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
    char pad[0x18];
    static void* operator new[](size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete[](void*) noexcept {}
    LeveledEntry() {
        LEVELED_OBJECT_ctor((char*)this);
    }
    ~LeveledEntry() {
        LEVELED_OBJECT_dtor((char*)this);
    }
};

struct ContainerExtra {
    char pad[0x18];
    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*) noexcept {}
    __forceinline ContainerExtra() {
        ContainerItemExtra_ctor((char*)this);
    }
};

struct LVLOData {
    uint16_t level;
    uint16_t pad0;
    uint32_t formID;
    uint16_t count;
    uint16_t pad1;
};

}
extern "C" void TESLeveledList_ResolveEntries(char* list /* src: GUESS (medium) */, char* owner /* src: GUESS (medium) */);  // 1401e9d60
extern "C" void TESLeveledList_SaveGame(char* self, char* stream);  // 1401ea3a0
extern "C" void TESLeveledList_LoadGame(void* self, char* p2);  // 1401ea490
extern "C" void TESForm_Revert();  // 1401e5850
extern "C" void TESLeveledList_Revert(char* a, char* b);  // 1401ea6f0
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_140271b80  name: TESLevItem::TESLevItem  // src: LE_MAP (??0TESLevItem@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// TESLevItem-style ctor: two base subobjects (vtables at +0 and +0x30), byte tag at +0x1A, then nullsub(this).
TESLevItem* TESLevItem::Construct() {
    SKD_FN(140271b80);
    this->TESBoundObject::Construct();
    TESLeveledList_ctor((char*)&static_cast<TESLeveledList&>(*this));
    *(void**)this = TESLevItem_vftable;
    *(void**)&static_cast<TESLeveledList&>(*this) = TESLevItem_vftable_TESLeveledList;
    ((char*)this)[0x1a] = 0x35;
    TESForm_InitializeData(this);
    return this;
}

// sub_140271bf0  name: TESLevItem::~TESLevItem  // src: LE_MAP (??1TESLevItem@@UAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
void TESLevItem::Destruct() {
    SKD_FN(140271bf0);
    (*(void**)this) = TESLevItem_vftable;
    // second vtable belongs to the embedded TESLeveledList subobject at +0x30
    (*(void**)&static_cast<TESLeveledList&>(*this)) = TESLevItem_vftable_TESLeveledList;
    TESLeveledList_dtor_e8810(&(*(void**)&static_cast<TESLeveledList&>(*this)));
    TESObject_dtor_76980(reinterpret_cast<void**>(this));
}

// sub_140271c30  name: TESLevItem::Load  // src: COMMONLIB (vtable slot 0x6: bool Load(TESFile* a_mod) override)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140271c30: TESLevCharacter::Load (form 0x35)
bool TESLevItem::Load(TESFile* mod /* src: GUESS (high) */) {
    SKD_FN(140271c30);
    TESLevItem* const self_ = this;  // src: GUESS (medium) (same object, typed for vtbl calls)
    if ((unsigned char)mod->GetTESForm() != 0x35)
        return false;

    TESForm_LoadForm((char*)this, (char*)mod);

    do {
        int tag = mod->GetCurrentSubRecordType();  // src: GUESS (medium) (subrecord type FourCC)
        if (tag <= 0x444E424F) {
            if (tag == 0x444E424F) {
                self_->LoadObjectBound(mod);
                continue;
            }
            if (tag == 0x44414D56) {
                ((TESForm*)this)->LoadVMData(mod);
                continue;
            }
            if (tag != 0x44454F43) {
                if (tag == 0x44494445) {
                    TagScope ts(0x65);
                    ScrapBuf buf(mod->actualChunkSize, 8);
                    Opaque_140271c30_p* p = (Opaque_140271c30_p*)buf.ptr;  // src: GUESS (medium) (editor ID buffer)
                    mod->ReadData(p, 0x200);
                    self_->SetFormEditorID((const char*)p);
                } else if (tag == 0x444C564C) {
                    unsigned char chanceNone = 0;  // src: GUESS (low) (single byte read from record)
                    mod->ReadData(&chanceNone, 1);
                    TESLeveledList_SetChanceNone((char*)&static_cast<TESLeveledList&>(*this), chanceNone);
                }
                continue;
            }
        } else {
            if (tag == 0x464C564C) {
                mod->ReadData(&this->llFlags, 1);
                continue;
            }
            if (tag == 0x474C564C) {
                unsigned int globalFormID = 0;  // src: GUESS (medium) (global form ID read from record)
                mod->ReadData(&globalFormID, 4);
                if (*(char*)&mod->isBigEndian != 0)
                    globalFormID = _byteswap_ulong(globalFormID);
                *(unsigned long long*)&self_->chanceGlobal = globalFormID;
                continue;
            }
            if (tag != 0x4F4C564C && tag != 0x54434C4C)
                continue;
        }

        int subtag = mod->GetCurrentSubRecordType();  // src: GUESS (medium) (nested subrecord type FourCC)
        if (subtag == 0x44454F43) {
            if (TESLevItem_Load_plastload != nullptr) {
                TagScope ts(0x65);
                ContainerExtra* extra = new ContainerExtra();  // src: GUESS (medium) (container extra data)
                ContainerItemExtra_Load((char*)extra, mod);
                ((Struct_140271c30_DAT_1431a5488*)TESLevItem_Load_plastload)->itemExtra = extra;
                TESLevItem_Load_plastload = nullptr;
            }
        } else if (subtag == 0x4F4C564C) {
            LVLOData lvlo;  // src: GUESS (medium) (LVLO entry payload)
            *(unsigned long long*)&lvlo.level = 0;
            *(unsigned int*)&lvlo.count = 0;
            mod->ReadData(&lvlo, 0xC);
            if (*(char*)&mod->isBigEndian != 0) {
                lvlo.level = _rotr16(lvlo.level, 8);
                lvlo.formID = _byteswap_ulong(lvlo.formID);
                lvlo.count = _rotr16(lvlo.count, 8);
            }
            TESLevItem_Load_plastload = ::TESLeveledList_AddLeveledObject((char*)&static_cast<TESLeveledList&>(*this), lvlo.level, lvlo.count, lvlo.formID, 0);
        } else if (subtag == 0x54434C4C) {
            unsigned char count = 0;  // src: GUESS (medium) (entry count byte)
            mod->ReadData(&count, 1);
            unsigned char n = count;  // src: GUESS (medium) (entry count)
            if (this->entries.unk00 == nullptr) {
                size_t cnt = n;  // src: GUESS (medium) (allocation count)
                LeveledEntry* arr = new LeveledEntry[cnt];  // src: GUESS (medium) (entry array)
                this->entries.unk00 = arr;
                memset(arr, 0, cnt * sizeof(LeveledEntry));
                self_->numEntries = n;
            }
        }
    } while (mod->NextChunk());

    TESForm_SetInitialized((char*)this, nullptr);
    return true;
}

// sub_140272030  name: TESLevItem::InitItemImpl  // src: COMMONLIB (vtable slot 0x13: void InitItemImpl() override)
// sub_140272030: if flags@+0x10 bit3 clear, call sub_1401e9d60(this+0x30,this) and tail-call sub_1401e60b0(this,1); else return flags>>3. (src: GUESS (low))
void TESLevItem::InitItemImpl() {
    SKD_FN(140272030);
    unsigned int flags = this->formFlags >> 3;  // src: GUESS (medium) (formFlags shifted; bit0 tested below)
    if (!((unsigned char)flags & 1)) {
        // the leveled list at +0x30 is resolved before the owner is finalised
        TESLeveledList_ResolveEntries((char*)&(*(void**)&static_cast<TESLeveledList&>(*this)), (char*)this);
        return (void)(((unsigned int (*)(char* owner /* src: GUESS (medium) */, char* arg1 /* src: GUESS (low) */))TESForm_SetInitialized)((char*)this, (char*)1));
    }
    return;  // src: GUESS (low)
}

// sub_140272130  name: TESLevItem::SaveGame  // src: COMMONLIB (vtable slot 0xe: void SaveGame(BGSSaveFormBuffer* a_buf) override)
// sub_140272130: calls sub_1401e5700((TESForm*)self, p2) then tail-calls sub_1401ea3a0(self+0x30,p2)
void TESLevItem::SaveGame(BGSSaveFormBuffer* apSaveGameBuffer /* name src: FO4_PDB */) {
    SKD_FN(140272130);
    ((TESForm*)this)->TESForm::SaveGame(apSaveGameBuffer);
    TESLeveledList_SaveGame((char*)&static_cast<TESLeveledList&>(*this), (char*)apSaveGameBuffer);
}

// sub_140272170  name: TESLevItem::LoadGame  // src: COMMONLIB (vtable slot 0xf: void LoadGame(BGSLoadFormBuffer* a_buf) override)
// Calls sub_1401e5770(self, p2), then tail-calls sub_1401ea490(self + 0x30, p2).
void TESLevItem::LoadGame(BGSLoadFormBuffer* apLoadGameBuffer /* name src: FO4_PDB */) {
    SKD_FN(140272170);
    ((TESForm*)this)->TESForm::LoadGame(apLoadGameBuffer);
    TESLeveledList_LoadGame(&(*(void**)&static_cast<TESLeveledList&>(*this)), (char*)apLoadGameBuffer);
}

// sub_1402721b0  name: TESLevItem::Revert  // src: COMMONLIB (vtable slot 0x12: void Revert(BGSLoadFormBuffer* a_buf) override)
// sub_1402721b0: calls nullsub sub_1401e5850, then tail-jumps to sub_1401ea6f0(this+0x30, a2)
void TESLevItem::Revert(BGSLoadFormBuffer* apLoadGameBuffer /* name src: FO4_PDB */) {
    SKD_FN(1402721b0);
    TESForm_Revert();
    // +0x30 is the TESLeveledList base subobject
    TESLeveledList_Revert((char*)&static_cast<TESLeveledList&>(*this), (char*)apLoadGameBuffer);
}

// sub_140272220  name: TESLevItem::~TESLevItem  // src: COMMONLIB (vtable slot 0x0: ~TESLevItem() override)
// TESLevItem ctor / deleting dtor (size 0x58), sub_140272220
void** TESLevItem::DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(140272220);
    // vtable pointer is at offset 0x00
    (*(void**)this) = TESLevItem_vftable;
    // TESLeveledList vtable pointer is at offset 0x30
    (*(void**)&static_cast<TESLeveledList&>(*this)) = TESLevItem_vftable_TESLeveledList;
    TESLeveledList_dtor_e8810(&(*(void**)&static_cast<TESLeveledList&>(*this)));
    TESObject_dtor_76980(reinterpret_cast<void**>(this));
    // bit 0 set: free the object after destruction
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return reinterpret_cast<void**>(this);
}
