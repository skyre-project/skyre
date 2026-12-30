// BGSQuestPerkEntry: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSQuestPerkEntry.h
#include "types/TESFile.h"
#include "types/TESForm.h"
#include "types/BGSQuestPerkEntry.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "types/TESQuest.h"
#include "global_names.h"  // global names

namespace {
// Struct_140395c00_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140395c00_cur {
    unsigned char _pad_0[0x1];
    unsigned char nextByte[0x1];           // 01  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char nextWord[0x6];           // 02  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140395c00_cur) == 0x8, "Struct_140395c00_cur layout");
}
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" TESFile* TESForm_GetFile(TESForm* form, int n);  // 1401e5ae0
extern "C" void TESForm_AddCompileIndex(unsigned* hdr, TESFile* ctx);  // 1401e6d00
extern "C" void* RTDynamicCast_a97da(void* obj, long off, void* from, void* to, int flags);  // 1415a97da
extern "C" char DAT_1420db9f8[];
extern "C" char DAT_1420de418[];
extern "C" char DAT_1421a3788[];
struct Holder;
extern "C" Holder* TESFileChunkBuffer_ctor(Holder* self, TESFile* rec);  // 1401ceac0
extern "C" void TESFileChunkBuffer_dtor(void** p) noexcept;  // 1401cec10
namespace {
struct Rd {
    long long a;
    unsigned int* cur;
    long long n;
    char pad;
    char flip;
};
}
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" char DAT_141857148[];

// sub_140395b60  name: BGSQuestPerkEntry::InitItem  // src: LE_MAP (?InitItem@BGSQuestPerkEntry@@UAEXPAVTESForm@@@Z, matched by vtable slot 0x6 of BGSQuestPerkEntry)
// Lazy TESQuest cast of a cached form handle; on miss, calls vslot 0x190 once under a re-entrancy guard.
// body: MUDCRAB (unmapped/support/Obj395b60.cpp)
TESQuest* BGSQuestPerkEntry::InitItem(TESForm* form /* src: GUESS (medium) */) {
    SKD_FN(140395b60);
    TESQuest* questPtr = this->quest;  // cached TESQuest, 0 on miss; src: GUESS (confidence: low) (read off the code: questPtr -> TESQuest)
    if (questPtr) {
        unsigned itempint /* name src: FO4_PDB */ = (unsigned)questPtr;  // name was: formHandle (GUESS medium)
        TESFile* file = TESForm_GetFile(form, -1);  // src: GUESS (low)
        TESForm_AddCompileIndex(&itempint, file);
        questPtr = (TESQuest*)RTDynamicCast_a97da(TESForm_GetFormByNumericID(itempint), 0, TESForm_TypeDescriptor, TESQuest_TypeDescriptor, 0);  // src: GUESS (low)
        this->quest = questPtr;
        if (!questPtr && !g_BGSBipedModelList_ResolveListFormRef_flag[0]) {
            // re-entrancy guard: vslot 0x190 runs at most once at a time
            g_BGSBipedModelList_ResolveListFormRef_flag[0] = 1;
            questPtr = (TESQuest*)form->GetFormEditorID();
            g_BGSBipedModelList_ResolveListFormRef_flag[0] = 0;
        }
    }
    return questPtr;  // src: GUESS (low)
}

// sub_140395c00  name: BGSQuestPerkEntry::Load  // src: LE_MAP (?Load@BGSQuestPerkEntry@@UAE_NPAVTESFile@@@Z, matched by vtable slot 0x7 of BGSQuestPerkEntry)
// sub_140395c00: tag-loop reader; decodes 4-byte/2-byte/1-byte fields from a record, honouring the flip flag.
bool BGSQuestPerkEntry::Load(TESFile* apFile /* name src: FO4_PDB */) {
    SKD_FN(140395c00);
    BGSQuestPerkEntry* const self_ = this;
    char shadowByte;  // src: GUESS (low) (uninitialised stack home slot)
    unsigned chunkId = apFile->GetCurrentSubRecordType();  // src: GUESS (high) (FourCC tag of the current subrecord)
    if (!chunkId)
        return 1;
    char lastByte = shadowByte;  // src: GUESS (low) (last byte decoded)
    Rd reader;  // src: GUESS (medium) (record cursor state)
    for (;;) {
        if (chunkId != 0x41544144) {  // not 'DATA'
            if (chunkId == 0x464B5250)  // 'PRKF'
                return 1;
            goto LABEL_25;
        }
        if (apFile->actualChunkSize != 8)
            return 0;
        TESFileChunkBuffer_ctor((Holder*)&reader, apFile);
        Struct_140395c00_cur* cur = (Struct_140395c00_cur*)reader.cur;  // src: GUESS (medium) (current read position)
        unsigned long long end = reader.a + reader.n;  // src: GUESS (medium) (end of record data)
        unsigned int* next = reader.cur + 1;  // src: GUESS (medium) (position after a dword)
        if ((unsigned long long)(reader.cur + 1) <= end) {
            unsigned value = *reader.cur;  // src: GUESS (medium) (dword field)
            if (reader.flip)
                value = _byteswap_ulong(value);
            cur = (Struct_140395c00_cur*)(reader.cur + 1);
            *(unsigned long long*)&self_->quest = value;
            reader.cur = next;
        }
        if (apFile->currentform.formVersion >= 0x2Bu) {
            unsigned int* afterWord = (unsigned int*)&cur->nextWord;  // src: GUESS (medium) (position after a word)
            if ((unsigned long long)&cur->nextWord <= end) {
                bool zf = (reader.flip == 0);  // src: GUESS (low) (byte-order flag test)
                self_->questStage = *(unsigned short*)cur;
                if (!zf)
                    self_->questStage = _rotr16(self_->questStage, 8);
                cur = (Struct_140395c00_cur*)&cur->nextWord;
                reader.cur = afterWord;
            }
        } else {
            unsigned int* afterFirstByte = (unsigned int*)&cur->nextByte;  // src: GUESS (medium) (position after a byte)
            if ((unsigned long long)&cur->nextByte <= end) {
                lastByte = *(char*)cur;
                cur = (Struct_140395c00_cur*)&cur->nextByte;
                reader.cur = afterFirstByte;
            }
            self_->questStage = (short)lastByte;
            unsigned int* afterSecondByte = (unsigned int*)&cur->nextByte;  // src: GUESS (medium) (position after a byte)
            if ((unsigned long long)&cur->nextByte <= end) {
                lastByte = *(char*)cur;
                cur = (Struct_140395c00_cur*)&cur->nextByte;
                reader.cur = afterSecondByte;
            }
        }
        unsigned int* afterThirdByte = (unsigned int*)&cur->nextByte;  // src: GUESS (medium) (position after a byte)
        if ((unsigned long long)&cur->nextByte <= end) {
            lastByte = *(char*)cur;
            cur = (Struct_140395c00_cur*)&cur->nextByte;
            reader.cur = afterThirdByte;
        }
        if ((unsigned long long)&cur->nextByte <= end) {
            lastByte = *(char*)cur;
            reader.cur = (unsigned int*)&cur->nextByte;
        }
        TESFileChunkBuffer_dtor((void**)&reader);
    LABEL_25:
        if (!apFile->NextChunk())
            return 1;
        chunkId = apFile->GetCurrentSubRecordType();
        if (!chunkId)
            return 1;
    }
}

// sub_140395d90  name: BGSQuestPerkEntry::ApplyPerkEntry  // src: LE_MAP (?ApplyPerkEntry@BGSQuestPerkEntry@@UAEXPAVActor@@@Z, matched by vtable slot 0xa of BGSQuestPerkEntry)
// sub_140395d90: if obj->+0x10 is set and sub_1403d0cb0(obj,&local,true) succeeds, call sub_1403d0dc0((TESQuest*)obj, obj->+0x18).
void BGSQuestPerkEntry::ApplyPerkEntry() {
    SKD_FN(140395d90);
    TESQuest* quest = this->quest;  // src: GUESS (high) quest pointer held in the perk entry
    if (quest) {
        unsigned char bdelayed /* name src: FO4_PDB */ = 0;  // name was: started (GUESS low) out flag written by TESQuest::EnsureQuestStarted
        if (quest->EnsureQuestStarted(&bdelayed, true))
            this->quest->SetStage(this->questStage);
    }
}

// sub_140398380  name: BGSQuestPerkEntry::~BGSQuestPerkEntry  // src: FNV_XBOX_PDB (vtable slot 0x3 of BGSQuestPerkEntry, by order between named slots)
// BGSPerkEntry scalar deleting dtor: set vptr; if (flags & 1) sized-delete(this, 0x20); return this.
BGSQuestPerkEntry* BGSQuestPerkEntry::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140398380);
    *(void**)this = BGSPerkEntry_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x20);
    return this;  // src: GUESS (low)
}
