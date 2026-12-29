// TESFaction: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESFaction.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with TESFaction.cpp.
#include "types/MemoryManager.h"
#include "types/TESFaction.h"
#include "types/TESFile.h"
#include "types/TESForm.h"
#include <intrin.h>
#include "types/IProcedureTreeExecState.h"
extern "C" {
void TESForm_LoadForm(char* a, char* b);
bool TESFile_ReadData(char* s, void* dst, unsigned n);
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);
void* TESFileChunkBuffer_ctor(void* self, char* rec);
void TESFileChunkBuffer_dtor(void* p);
long long BGSLocalizedString_LoadChunk(char* out, char* file);
unsigned long long* MemoryManager_AutoScrapBuffer_ctor(unsigned long long* out, unsigned long long size, unsigned long long align);
void TESFile_GetChunkData(char* a, char* b);
void* TESTexture_SetTextureName(char* a1, const char* a2);
void MemoryManager_AutoScrapBuffer_dtor(unsigned long long* pp);
void TESFullName_LoadFullNameChunk(char* self, char* rec);
void* MemoryManager_Allocate_0b9f0(unsigned long long size);
char* TESCondition_ctor(char* a);
char TESCondition_LoadCompact(char* a1, char* a2);
void ByteSwapDwordPair(void* v);
void* PackageLocation_ctor_a33a0(void* mem, void* v);

extern int DAT_14369ac98;
extern MemoryManager DAT_14369a810;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
}
namespace {

struct Holder {  // stream-chunk reader built by sub_1401ceac0
    char* begin;
    char* cur;
    unsigned long long cap;
    char owns;
    char flag;
};

}

namespace {

// The kind of a chunk in a plugin file is a number made of four letters.
constexpr unsigned Chunk(const char (&letters)[5]) {
    return (unsigned char)letters[0] | (unsigned char)letters[1] << 8 | (unsigned char)letters[2] << 16 | (unsigned)(unsigned char)letters[3] << 24;
}

struct MemoryTag {
    unsigned old;
    __forceinline explicit MemoryTag(unsigned tag) : old(core1_tlsAllocTag) { core1_tlsAllocTag = tag; }
    __forceinline ~MemoryTag() { core1_tlsAllocTag = old; }
};
__forceinline void* Allocate(size_t size) {
    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, 0);
}

// Files of the consoles have their numbers the other way round.
__forceinline void Turn(unsigned& number) { number = _byteswap_ulong(number); }
__forceinline void Turn(unsigned short& number) { number = _rotr16(number, 8); }
template <class T, class TurnAll>
__forceinline void Read(TESFile* file, T* data, TurnAll turnAll) {
    if (file->isBigEndian && file->actualChunkSize < sizeof(T)) turnAll();  // the rest, which isn't in the file
    file->ReadData(data, sizeof(T));
    if (file->isBigEndian) turnAll();
}
// The form's ID stands in the pointer until all forms are loaded.
template <class Form>
__forceinline void ReadID(TESFile* file, Form*& form) {
    unsigned id = 0;
    TESFile_ReadData((char*)file, &id, sizeof(id));
    if (file->isBigEndian) Turn(id);
    *(unsigned long long*)&form = id;
}

struct TextBuffer {  // for the text of a chunk
    char* text;
    __forceinline explicit TextBuffer(TESFile* file) { MemoryManager_AutoScrapBuffer_ctor((unsigned long long*)&text, file->actualChunkSize, 8); }
    __forceinline ~TextBuffer() { MemoryManager_AutoScrapBuffer_dtor((unsigned long long*)&text); }
};

struct ListNode {  // BSSimpleList
    void* item;
    ListNode* next;
};
__forceinline void Append(void* list, void* item) {
    ListNode* last = (ListNode*)list;
    while (last->next) last = last->next;
    if (!last->item) {
        last->item = item;
        return;
    }
    ListNode* const node = (ListNode*)Allocate(sizeof(ListNode));
    if (node) *node = {item, nullptr};
    last->next = node;
}

struct Rank {  // RANK_DATA
    void* maleTitle;                    // 00  a BGSLocalizedString, like the next one
    void* femaleTitle;                  // 08
    unsigned char insignia[0x10];       // 10  a TESTexture
};

struct Reaction {  // GROUP_REACTION
    unsigned long long form;
    unsigned change;
    unsigned fight;  // src: COMMONLIB
};
struct ReactionChunk {
    Holder buffer;
    __forceinline explicit ReactionChunk(TESFile* file) { TESFileChunkBuffer_ctor(&buffer, (char*)file); }
    __forceinline ~ReactionChunk() { TESFileChunkBuffer_dtor(&buffer); }
    template <class T>
    __forceinline void Take(T* number) {
        if ((unsigned long long)(buffer.cur + 4) > (unsigned long long)buffer.begin + buffer.cap) return;
        unsigned value = *(const unsigned*)buffer.cur;
        if (buffer.flag) Turn(value);
        *number = value;
        buffer.cur += 4;
    }
};
__forceinline void ReadReaction(TESFaction* self, TESFile* file) {
    const unsigned kFormTag = 0x65;
    const MemoryTag tag(kFormTag);
    Reaction* const reaction = (Reaction*)Allocate(sizeof(Reaction));
    {
        ReactionChunk chunk(file);
        chunk.Take(&reaction->form);
        chunk.Take(&reaction->change);
        chunk.Take(&reaction->fight);
    }
    if (reaction) Append(&self->reactions, reaction);
}

__forceinline void ReadCrimeValues(TESFile* file, clib::FACTION_CRIME_DATA_VALUES* values) {
    Read(file, values, [=] {
        Turn(values->murderCrimeGold);
        Turn(values->assaultCrimeGold);
        Turn(values->trespassCrimeGold);
        Turn(values->pickpocketCrimeGold);
        Turn(*(unsigned*)&values->stealCrimeGoldMult);
        Turn(values->escapeCrimeGold);
        Turn(values->werewolfCrimeGold);
    });
}
__forceinline void ReadVendorValues(TESFile* file, clib::FACTION_VENDOR_DATA_VALUES* values) {
    Read(file, values, [=] {
        Turn(values->startHour);
        Turn(values->endHour);
        Turn(values->locationRadius);
    });
}
__forceinline void ReadVendorLocation(TESFile* file, clib::FACTION_VENDOR_DATA* vendor) {
    unsigned location[3] = {0, 0, 0};  // the data of a PackageLocation
    Read(file, &location, [&] { ByteSwapDwordPair(&location); });
    void* const memory = Allocate(0x18);
    *(void**)&vendor->vendorLocation = memory ? PackageLocation_ctor_a33a0(memory, &location) : nullptr;
}

}  // namespace
extern "C" char DAT_1417f4248[];

// sub_1403b3a80  name: TESFaction::Load  // src: COMMONLIB (vtable slot 0x6: bool Load(TESFile* a_mod) override)
// Reads a faction from a plugin file, chunk after chunk.
// locals: src: GUESS (confidence: high) (named from their use)
bool TESFaction::Load(TESFile* file /* src: COMMONLIB */) {
    SKD_FN(1403b3a80);
    Rank* rank = nullptr;  // the titles after it belong to it
    TESForm_LoadForm((char*)this, (char*)file);
    do {
        switch (file->GetCurrentSubRecordType()) {
        case Chunk("EDID"): {
            const unsigned kFormTag = 0x65;
            const MemoryTag tag(kFormTag);
            const TextBuffer name(file);
            file->ReadData(name.text, 512);
            this->SetFormEditorID(name.text);
            break;
        }
        case Chunk("FULL"): TESFullName_LoadFullNameChunk(this ? (char*)static_cast<TESFullName*>(this) : nullptr, (char*)file); break;
        case Chunk("VMAD"): this->LoadVMData(file); break;  // scripts
        case Chunk("OBND"): this->LoadObjectBound(file); break;
        case Chunk("DATA"):
            if (file->currentform.formVersion >= 9) {
                this->LoadData(file, (char*)&this->data, sizeof(this->data));
                if (file->isBigEndian) Turn(this->data.flags);
            } else {
                char flags;
                this->LoadData(file, &flags, 1);
                *(int*)&this->data.flags = flags;
            }
            break;
        case Chunk("XNAM"): ReadReaction(this, file); break;

        case Chunk("JAIL"): ReadID(file, this->crimeData.factionJailMarker); break;
        case Chunk("WAIT"): ReadID(file, this->crimeData.factionWaitMarker); break;
        case Chunk("STOL"): ReadID(file, this->crimeData.factionStolenContainer); break;
        case Chunk("PLCN"): ReadID(file, this->crimeData.factionPlayerInventoryContainer); break;
        case Chunk("CRGR"): ReadID(file, this->crimeData.crimeGroup); break;
        case Chunk("JOUT"): ReadID(file, this->crimeData.jailOutfit); break;
        case Chunk("CRVA"): ReadCrimeValues(file, &this->crimeData.crimevalues); break;

        case Chunk("VEND"): ReadID(file, this->vendorData.vendorSellBuyList); break;
        case Chunk("VENC"): ReadID(file, this->vendorData.merchantContainer); break;
        case Chunk("VENV"): ReadVendorValues(file, &this->vendorData.vendorValues); break;
        case Chunk("PLVD"): ReadVendorLocation(file, &this->vendorData); break;
        case Chunk("CITC"): {
            void* const memory = MemoryManager_Allocate_0b9f0(8);
            char* const conditions = memory ? TESCondition_ctor((char*)memory) : nullptr;
            *(char**)&this->vendorData.vendorConditions = conditions;
            TESCondition_LoadCompact(conditions, (char*)file);
            break;
        }

        case Chunk("RNAM"): {
            void* const memory = Allocate(sizeof(Rank));
            rank = memory ? (Rank*)((TESFaction*)memory)->Destruct_1403b5fc0() : nullptr;  // really the constructor of RANK_DATA
            if (rank) Append(&this->rankData, rank);
            break;
        }
        case Chunk("MNAM"):
            if (rank) BGSLocalizedString_LoadChunk((char*)&rank->maleTitle, (char*)file);
            break;
        case Chunk("FNAM"):
            if (rank) BGSLocalizedString_LoadChunk((char*)&rank->femaleTitle, (char*)file);
            break;
        case Chunk("INAM"):
            if (rank) {
                const TextBuffer path(file);
                TESFile_GetChunkData((char*)file, path.text);
                TESTexture_SetTextureName((char*)rank->insignia, path.text);
            }
            break;
        }
    } while (file->NextChunk());
    return true;
}

// sub_1403b5570  name: TESFaction::RemoveResistArrestTimeStamp  // src: FO4_PDB (TESFaction::RemoveResistArrestTimeStamp; confidence: medium; stands at the same place in 1 paired function; size 0.6)
// locals: src: GUESS (confidence: medium) (named from their use)
float TESFaction::RemoveResistArrestTimeStamp() {
    SKD_FN(1403b5570);
    char* a = (char*)this;
    float timeStamp = *(float*)(DAT_1417f4248);
    *(float*)(a + 0xf8) = timeStamp;
    return timeStamp;
}
