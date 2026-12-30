// TESLevSpell: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESLevSpell.h
#include "types/TESLeveledList.h"
#include "types/ActorValueOwner.h"
#include "types/BGSSaveFormBuffer.h"
#include "types/BGSLoadFormBuffer.h"
#include "types/LevSpellEntryNode.h"
#include "types/Struct_140272cb0.h"
#include "types/MemoryManager.h"
#include "types/TESBoundObject.h"
#include "types/TESLevSpell.h"
#include "types/TESForm.h"
#include "types/TESFile.h"
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include <string.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_140272510_DAT_1431a5490: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140272510_DAT_1431a5490 {
    unsigned char _pad_0[0x10];
    void* itemExtra;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140272510_DAT_1431a5490) == 0x18, "Struct_140272510_DAT_1431a5490 layout");
}
// Opaque_140273420_arg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140273420_arg;

// Opaque_140272510_p: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140272510_p;

namespace {
// Struct_140272cb0_next: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140272cb0_next {
    unsigned char _pad_0[0x8];
    long long next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140272cb0_next) == 0x10, "Struct_140272cb0_next layout");
}

namespace {
// Struct_140272fa0_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140272fa0_entry {
    void* form;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x2];
    unsigned short level;  // 0A  src: GUESS (low)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140272fa0_entry) == 0x10, "Struct_140272fa0_entry layout");
}
extern "C" char* TESLeveledList_ctor(char* a);  // 1401e87e0
extern "C" unsigned int TESForm_SetInitialized(char* a, char* b);  // 1401e60b0
extern "C" char DAT_1418135e8[];
extern "C" char DAT_141813888[];
struct TESLeveledList;
extern "C" void TESForm_ClearData(void* self);  // 1401e36b0
extern "C" void TESObject_dtor_76980(void** a);  // 140276980
extern "C" char* ContainerItemExtra_ctor(char* a);  // 140155d10
extern "C" bool ContainerItemExtra_Load(char* self, TESFile* file);  // 140155d30
extern "C" void TESForm_LoadForm(char* a, char* b);  // 1401e6900
extern "C" __int64 LEVELED_OBJECT_dtor(char* self);  // 1401e8790
extern "C" void TESLeveledList_SetChanceNone(char* a, unsigned char b);  // 1401e88a0
extern "C" char* TESLeveledList_AddLeveledObject(char* self, unsigned short key, unsigned short a3, long long value, long long extra);  // 1401e8a60
extern "C" void LEVELED_OBJECT_ctor(char* self);  // 1401ea700
extern "C" unsigned long long* MemoryManager_AutoScrapBuffer_ctor(unsigned long long* out, unsigned long long size, unsigned long long align);  // 140cddf40
extern "C" void MemoryManager_AutoScrapBuffer_dtor(unsigned long long* pp);  // 140cddfd0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" char* DAT_1431a5490;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
namespace {

struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) {
        old = core1_tlsAllocTag;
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

struct LeveledObj {
    char pad[0x18];
    LeveledObj() { LEVELED_OBJECT_ctor((char*)this); }
    ~LeveledObj() { LEVELED_OBJECT_dtor((char*)this); }
    static void* operator new[](size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete[](void*) noexcept {}
};

struct ExtraData {
    char pad[0x18];
    __forceinline ExtraData() { ContainerItemExtra_ctor((char*)this); }
    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*) noexcept {}
};

struct LvlcData {
    uint16_t level;
    uint16_t pad0;
    uint32_t formid;
    uint16_t count;
    uint16_t pad1;
};

}
extern "C" void TESLeveledList_ResolveEntries(char* a, char* b);  // 1401e9d60
struct Node;
struct L;
extern "C" long long* BSSimpleList_SpellItem_dtor(LevSpellEntryNode* self, unsigned flags);  // 140273280
extern "C" void BSSimpleList_SpellItem_RemoveAll(L* self, void (*cb)(void*, void*), Opaque_140273420_arg* arg);
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" unsigned sub_140153900(unsigned x);
extern "C" void TESLeveledList_SaveGame(char* self, char* stream);  // 1401ea3a0
extern "C" void TESLeveledList_LoadGame(char* self, char* p2);  // 1401ea490
extern "C" void TESForm_Revert();  // 1401e5850
extern "C" void TESLeveledList_Revert(char* a, char* b);  // 1401ea6f0
typedef long long (*VFq)(void*);
typedef unsigned char (*VFb)(void*);
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da
extern "C" unsigned sub_140273390();
extern "C" int sub_140153940(int);
extern "C" char TESLeveledList_GetCalcAllBelow(void*);  // 1401e88b0
extern "C" char desc_1420db9f8[];
extern "C" char desc_1420dba60[];
extern "C" char desc_1420e0570[];

// sub_140272440  name: TESLevSpell::TESLevSpell  // src: LE_MAP (??0TESLevSpell@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140272440: TESLevSpell ctor (base init, member at +0x30, vtables, flag byte 0x52, post-init call).
TESLevSpell* TESLevSpell::Construct() {
    SKD_FN(140272440);
    try {
        this->TESBoundObject::Construct();
        // +0x30 is the TESLeveledList sub-object, initialised in place
        TESLeveledList_ctor((char*)&static_cast<TESLeveledList&>(*this));
        (*(void**)this) = TESLevSpell_vftable;
        (*(void**)&static_cast<TESLeveledList&>(*this)) = TESLevSpell_vftable_TESLeveledList;
        this->formType = 0x52;
        TESForm_SetInitialized((char*)this, (char*)1);
    } catch (...) {
        throw;
    }
    return this;
}

// sub_1402724b0  name: TESLevSpell::~TESLevSpell  // src: LE_MAP (order: between 140272220 and 140272510, callees or strings agree)
// sub_1402724b0: TESLevSpell-style dtor body: set vptrs, base/member teardown, tail-call sub_140276980.
void TESLevSpell::Destruct() {
    SKD_FN(1402724b0);
    try {
        // vptr at 0x00 is TESLevSpell's, the one at 0x30 is the embedded TESLeveledList base's
        (*(void**)this) = TESLevSpell_vftable;
        (*(void**)&static_cast<TESLeveledList&>(*this)) = TESLevSpell_vftable_TESLeveledList;
        TESForm_ClearData(this);
        ((TESLeveledList*)&(*(void**)&static_cast<TESLeveledList&>(*this)))->Destruct();
    } catch (...) {
        throw;
    }
    TESObject_dtor_76980((void**)this);
}

// sub_140272510  name: TESLevSpell::Load  // src: COMMONLIB (vtable slot 0x6: bool Load(TESFile* a_mod) override)
// sub_140272510 - TESLevCharacter::Load
bool TESLevSpell::Load(TESFile* mod) {
    SKD_FN(140272510);
    if ((uint8_t)mod->GetTESForm() != 0x52)
        return false;

    TESForm_LoadForm((char*)this, (char*)mod);

    do {
        unsigned sig = mod->GetCurrentSubRecordType();  // src: GUESS (high) subrecord signature
        switch (sig) {
        case 0x44494445: {  // 'EDID'
            TagScope ts(0x65);
            ScrapBuf buf(mod->actualChunkSize, 8);
            Opaque_140272510_p* p = (Opaque_140272510_p*)buf.ptr;  // src: GUESS (medium) raw EDID string buffer
            mod->ReadData(p, 0x200);
            this->SetFormEditorID((const char*)p);
            break;
        }
        case 0x444E424F:  // 'OBND'
            this->LoadObjectBound(mod);
            break;
        case 0x444C564C: {  // 'LVLD'
            uint8_t val = 0;  // src: GUESS (low) chance byte
            mod->ReadData(&val, 1);
            TESLeveledList_SetChanceNone((char*)&static_cast<TESLeveledList&>(*this), val);
            break;
        }
        case 0x464C564C:  // 'LVLF'
            mod->ReadData(&this->llFlags, 1);
            break;
        case 0x474C564C: {  // 'LVLG'
            uint32_t val = 0;  // src: GUESS (low) global form id
            mod->ReadData(&val, 4);
            if (*(uint8_t*)&mod->isBigEndian)
                val = _byteswap_ulong(val);
            *(uint64_t*)&this->chanceGlobal = val;
            break;
        }
        case 0x54434C4C:  // 'LLCT'
        case 0x4F4C564C:  // 'LVLO'
        case 0x44454F43: {  // 'COED'
            unsigned sig2 = mod->GetCurrentSubRecordType();  // src: GUESS (medium) nested subrecord signature
            switch (sig2) {
            case 0x54434C4C: {  // 'LLCT'
                uint8_t count = 0;  // src: GUESS (medium) entry count
                mod->ReadData(&count, 1);
                uint8_t c = count;  // src: GUESS (medium) entry count copy
                if (!*(void**)&this->entries) {
                    LeveledObj* arr = new LeveledObj[c];  // src: GUESS (medium) leveled entry array
                    *(LeveledObj**)&this->entries = arr;
                    memset(arr, 0, (size_t)c * 0x18);
                    this->numEntries = c;
                }
                break;
            }
            case 0x4F4C564C: {  // 'LVLO'
                LvlcData data;  // src: GUESS (medium) leveled object record
                *(uint64_t*)&data.level = 0;
                *(uint32_t*)&data.count = 0;
                mod->ReadData(&data, 0xC);
                if (*(uint8_t*)&mod->isBigEndian) {
                    data.level = _rotr16(data.level, 8);
                    data.formid = _byteswap_ulong(data.formid);
                    data.count = _rotr16(data.count, 8);
                }
                TESLevSpell_Load_plastload = ::TESLeveledList_AddLeveledObject((char*)&static_cast<TESLeveledList&>(*this), data.level, data.count, data.formid, 0);
                break;
            }
            case 0x44454F43:  // 'COED'
                if (TESLevSpell_Load_plastload) {
                    TagScope ts(0x65);
                    ExtraData* ed = new ExtraData();  // src: GUESS (medium) extra data attached to entry
                    ContainerItemExtra_Load((char*)ed, mod);
                    ((Struct_140272510_DAT_1431a5490*)TESLevSpell_Load_plastload)->itemExtra = ed;
                    TESLevSpell_Load_plastload = nullptr;
                }
                break;
            }
            break;
        }
        case 0x44414D56:  // 'VMAD'
            ((TESForm*)this)->LoadVMData(mod);
            break;
        }
    } while (mod->NextChunk());

    TESForm_SetInitialized((char*)this, nullptr);
    return true;
}

// sub_140272910  name: TESLevSpell::InitItemImpl  // src: COMMONLIB (vtable slot 0x13: void InitItemImpl() override)
// sub_140272910: if flag bit 3 clear, run sub_1401e9d60 on sub-object +0x30 then tail-call sub_1401e60b0(this,1); else return flags>>3.
unsigned int TESLevSpell::InitItemImpl_140272910() {
    SKD_FN(140272910);
    unsigned int flags = this->formFlags;  // src: GUESS (medium) (form flag word)
    // bit 3 gates one-time init; otherwise the flag word is returned shifted
    if ((flags & 8) == 0) {
        TESLeveledList_ResolveEntries((char*)&static_cast<TESLeveledList&>(*this), (char*)this);
        return TESForm_SetInitialized((char*)this, (char*)1);
    }
    return flags >> 3;
}

// sub_140272cb0  name: TESLevSpell::GetLeveledSpells  // src: FO4_PDB (order: between 140272510 and 140272ec0; position, no other candidate close, 1 direct neighbour paired; FO4 size 506, here 513)
// Walks 5 slots of a per-key linked-list table, dedups keys into a result list, then frees the temp lists.
long long* TESLevSpell::GetLeveledSpells(char* owner /* src: GUESS (low) */) {
    SKD_FN(140272cb0);
    Struct_140272cb0* result = 0;  // src: GUESS (medium)
    int slot = 0;  // src: GUESS (high)
    long long* slotTable = (long long*)(owner + 0xB8);  // src: GUESS (medium)
    do {
        unsigned key = sub_140153900(slot);  // src: GUESS (medium)
        float rawCount = ((ActorValueOwner*)slotTable)->GetActorValue(key);  // src: GUESS (low)
        LevSpellEntryNode* node = (LevSpellEntryNode*)this->GetLeveledSpells(slot, (unsigned short)(int)rawCount);  // src: GUESS (medium)
        LevSpellEntryNode* head = node;  // src: GUESS (medium)
        if (node) {
            do {
                long long nodeKey = node->item;  // src: GUESS (medium)
                if (nodeKey) {
                    bool skip = false;  // src: GUESS (medium)
                    if (result) {
                        Struct_140272cb0* probe = result;  // src: GUESS (medium)
                        do {
                            if ((long long)probe->item == nodeKey) break;
                            probe = probe->next;
                        } while (probe);
                        if (probe) skip = true;
                    } else {
                        // DAT_14369ac98 is a one-time-init guard; 2 means ready
                        if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
                            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
                        Struct_140272cb0* allocated = (Struct_140272cb0*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x10, 0, 0);  // src: GUESS (medium)
                        result = allocated;
                        if (allocated) {
                            allocated->item = 0;
                            allocated->next = 0;
                        } else {
                            result = 0;
                        }
                    }
                    if (!skip) {
                        if (result->item) {
                            if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
                                MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
                            Struct_140272cb0* copy = (Struct_140272cb0*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x10, 0, 0);  // src: GUESS (medium)
                            if (copy) {
                                copy->item = result->item;
                                copy->next = 0;
                            } else {
                                copy = 0;
                            }
                            copy->next = result->next;
                            result->next = copy;
                        }
                        result->item = nodeKey;
                    }
                }
                node = (LevSpellEntryNode*)node->next;
            } while (node);
            Struct_140272cb0_next* next;  // src: GUESS (medium)
            for (next = (Struct_140272cb0_next*)head->next; next; head->next = (long long)next) {
                long long* nextSlot = &next->next;  // src: GUESS (medium)
                next = (Struct_140272cb0_next*)next->next;
                *nextSlot = 0;
                long long tempList = head->next;  // src: GUESS (medium)
                if (tempList) {
                    BSSimpleList_SpellItem_RemoveAll((L*)tempList, 0, 0);
                    operator_delete_sized((void*)tempList, 0x10);
                }
            }
            head->item = 0;
            if (next) {
                do {
                    long long* nextSlot = &next->next;  // src: GUESS (medium)
                    next = (Struct_140272cb0_next*)next->next;
                    *nextSlot = 0;
                    LevSpellEntryNode* tempList = (LevSpellEntryNode*)head->next;  // src: GUESS (medium)
                    if (tempList)
                        BSSimpleList_SpellItem_dtor(tempList, 1);
                    head->next = (long long)next;
                } while (next);
            }
            head->item = 0;
            operator_delete_sized(head, 0x10);
        }
        ++slot;
    } while (slot < 5);
    return (long long*)result;
}

// sub_140272ee0  name: TESLevSpell::SaveGame  // src: COMMONLIB (vtable slot 0xe: void SaveGame(BGSSaveFormBuffer* a_buf) override)
void TESLevSpell::SaveGame(BGSSaveFormBuffer* apSaveGameBuffer /* name src: FO4_PDB */) {
    SKD_FN(140272ee0);
    BGSSaveFormBuffer* buf = apSaveGameBuffer;
    ((TESForm*)this)->TESForm::SaveGame(buf);
    return TESLeveledList_SaveGame((char*)&(*(void**)&static_cast<TESLeveledList&>(*this)), (char*)buf);
}

// sub_140272f20  name: TESLevSpell::LoadGame  // src: COMMONLIB (vtable slot 0xf: void LoadGame(BGSLoadFormBuffer* a_buf) override)
// sub_140272f20: calls sub_1401e5770(self,p2), then tail-calls sub_1401ea490(self+0x30,p2).
void TESLevSpell::LoadGame(BGSLoadFormBuffer* apLoadGameBuffer /* name src: FO4_PDB */) {
    SKD_FN(140272f20);
    BGSLoadFormBuffer* buf = apLoadGameBuffer;
    ((TESForm*)this)->TESForm::LoadGame(buf);
    // +0x30 is the embedded TESLeveledList base
    TESLeveledList_LoadGame((char*)&static_cast<TESLeveledList&>(*this), (char*)buf);
}

// sub_140272f60  name: TESLevSpell::Revert  // src: COMMONLIB (vtable slot 0x12: void Revert(BGSLoadFormBuffer* a_buf) override)
// sub_140272f60: calls sub_1401e5850, then tail-calls sub_1401ea6f0(this+0x30, a2).
void TESLevSpell::Revert(BGSLoadFormBuffer* apLoadGameBuffer /* name src: FO4_PDB */) {
    SKD_FN(140272f60);
    TESForm_Revert();
    // Forwards the load buffer to the leveled-list sub-object at +0x30.
    TESLeveledList_Revert((char*)&(*(void**)&static_cast<TESLeveledList&>(*this)), (char*)apLoadGameBuffer);
}

// sub_140272fa0  name: TESLevSpell::CalculateCurrentForm  // src: LE_MAP (?CalculateCurrentForm@TESLevSpell@@AAEXW4School@MagicSystem@@GAAPAVTESForm@@AAG_N@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// pick a leveled-list entry (<= level p3, matching school p2), optionally recursing into nested lists
void TESLevSpell::CalculateCurrentForm(int school /* src: GUESS (medium) */, unsigned short maxLevel /* src: GUESS (medium) */, long long* outForm /* src: GUESS (medium) */, unsigned short* outCnt /* src: GUESS (medium) */, char recurse /* src: GUESS (low) */) {
    SKD_FN(140272fa0);
    *outForm = 0;
    *outCnt = 0;
    unsigned char chance = static_cast<TESLeveledList&>(*this).GetChanceNone();  // src: GUESS (medium)
    if (chance != 0) {
        unsigned rnd = sub_140273390();  // src: GUESS (medium)
        if (rnd % 100 < (unsigned)chance) return;
    }
    char* entries = (char*)this->entries.unk00;  // src: GUESS (medium) SimpleArray<LEVELED_OBJECT> data
    unsigned char matchCount = 1;  // src: GUESS (low)
    unsigned short bestLevel = 0;  // src: GUESS (medium)
    unsigned entryIdx = 0;  // src: GUESS (medium)
    unsigned bestIdx = 0xffffffffu;  // src: GUESS (medium)
    if (this->numEntries != 0) {
        do {
            Struct_140272fa0_entry* entry = (Struct_140272fa0_entry*)(entries + (unsigned long long)entryIdx * 0x18);  // src: GUESS (medium)
            s64* entryForm = (s64*)RTDynamicCast_a97da(entry->form, 0, desc_1420db9f8, desc_1420dba60, 0);  // src: GUESS (medium)
            unsigned short level = entry->level;  // src: GUESS (medium)
            if (maxLevel < level) break;
            if (entryForm != 0) {
                int formSchool = ((VFq)((long long*)(*entryForm))[0x66])(entryForm);  // src: GUESS (low)
                if (sub_140153940(formSchool) != school) break;
            }
            if (bestLevel < level && (bestLevel == 0 || TESLeveledList_GetCalcAllBelow(&static_cast<TESLeveledList&>(*this)) == 0)) {
                matchCount = 1;
                bestLevel = level;
                bestIdx = entryIdx;
            } else {
                matchCount = matchCount + 1;
            }
            entryIdx = entryIdx + 1;
        } while (entryIdx < this->numEntries);
        if (bestIdx < 0x100) {
            unsigned long long pick = (int)(sub_140273390() % (unsigned)matchCount) + bestIdx;  // src: GUESS (medium)
            void* pickedForm = *(void**)(entries + pick * 0x18);  // src: GUESS (medium)
            short pickedCount = *(short*)(entries + 8 + pick * 0x18);  // src: GUESS (medium)
            TESLevSpell* nestedList = (TESLevSpell*)RTDynamicCast_a97da(pickedForm, 0, desc_1420db9f8, desc_1420e0570, 0);  // src: GUESS (medium)
            long long tmpForm = (long long)pickedForm;  // src: GUESS (medium)
            if (nestedList != 0 && recurse != 0) {
                tmpForm = 0;
                unsigned short tmpCnt = 0;  // src: GUESS (medium)
                nestedList->CalculateCurrentForm(school, maxLevel, &tmpForm, &tmpCnt, recurse);
                pickedCount = pickedCount * (short)tmpCnt;
            }
            *outForm = tmpForm;
            *outCnt = pickedCount;
        }
    }
}

// sub_140273310  name: TESLevSpell::~TESLevSpell  // src: COMMONLIB (vtable slot 0x0: ~TESLevSpell() override)
// TESLevSpell deleting destructor: reset vptrs, tear down bases/members, optionally free (size 0x58).
TESLevSpell* TESLevSpell::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140273310);
    (*(void**)this) = TESLevSpell_vftable;
    (*(void**)&static_cast<TESLeveledList&>(*this)) = TESLevSpell_vftable_TESLeveledList;
    TESForm_ClearData(this);
    ((TESLeveledList*)&(*(void**)&static_cast<TESLeveledList&>(*this)))->Destruct();
    TESObject_dtor_76980((void**)this);
    // flag bit 0: free the object after destruction
    if (flags & 1)
        operator_delete_sized(this, 0x58);
    return this;
}
