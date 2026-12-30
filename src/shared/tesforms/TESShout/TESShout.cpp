// TESShout: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESShout.h
#include "types/BGSEquipType.h"
#include "types/TESForm.h"
#include "types/TESShout.h"
#include "types/TESFile.h"
#include <intrin.h>
#include <stdint.h>
#include <windows.h>
#include "skd_ints.h"
#include "types/TESWordOfPower.h"
#include "global_names.h"  // global names

namespace {
// Struct_1403879a0_this_el: the fields this code uses; src: SHAPE (5 accesses, class not known)
struct Struct_1403879a0_this_el {
    unsigned char unk00[0x8];           // 00
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
};
}

namespace {
// Struct_140387c90_slot: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140387c90_slot {
    void* unk00;  // 00
};
}

namespace {
// Struct_140387e60_140387e60: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140387e60_140387e60 {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
}

// Opaque_1403879a0_p: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403879a0_p;
extern "C" char DAT_141851e50[];
extern "C" char DAT_141852030[];
extern "C" char DAT_141852068[];
extern "C" char DAT_1417df548[];
extern "C" char DAT_1417e1430[];
extern "C" void BaseFormComponent_dtor_d8f60(void** a);  // 1401d8f60
struct BSStringPool__Entry;
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
namespace {
struct Holder {
    uint64_t base;
    uint32_t* cur;
    uint64_t size;
    char pad[1];
    unsigned char swap;
    char pad2[6];
};
}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" Holder* TESFileChunkBuffer_ctor(Holder* self, TESFile* rec);  // 1401ceac0
extern "C" void TESFileChunkBuffer_dtor(void** p) noexcept;  // 1401cec10
extern "C" void TESDescription_LoadDescriptionData(char* self, TESFile* rec);  // 1401e12f0
extern "C" void TESForm_LoadForm(char* a, char* b);  // 1401e6900
extern "C" void TESFullName_LoadFullNameChunk(char* self, TESFile* rec);  // 1401e83d0
extern "C" unsigned long long* MemoryManager_AutoScrapBuffer_ctor(unsigned long long* out, unsigned long long size, unsigned long long align);  // 140cddf40
extern "C" void MemoryManager_AutoScrapBuffer_dtor(unsigned long long* pp);  // 140cddfd0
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
}
extern "C" void BGSMenuDisplayObject_InitComponent(char* self, unsigned long long p2);  // 1401d8ff0
extern "C" void BGSEquipType_InitComponent(char* self, char* form);  // 1401d7240
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" TESFile* TESForm_GetFile(TESForm* form, int n);  // 1401e5ae0
extern "C" unsigned int TESForm_SetInitialized(char* a, char* b);  // 1401e60b0
extern "C" void TESForm_AddCompileIndex(unsigned* hdr, TESFile* ctx);  // 1401e6d00
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
namespace {
// Struct_1403881c0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403881c0_entry {
    unsigned char _pad_0[0x30];
    unsigned char wordText[0x8];  // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1403881c0_entry) == 0x38, "Struct_1403881c0_entry layout");
}
namespace {
// Struct_1403881c0_self_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403881c0_self_el {
    unsigned char variation[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_8[0x10];
};
static_assert(sizeof(Struct_1403881c0_self_el) == 0x18, "Struct_1403881c0_self_el layout");
}
namespace {
// Struct_1403881c0_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403881c0_slot {
    void* word;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403881c0_slot) == 0x8, "Struct_1403881c0_slot layout");
}
extern "C" long long BGSLocalizedString_QLength(char* const* _byteswap_ulong);  // 14020d280
extern "C" char* SkipIDTagPrefix(char** p);  // 14020d100
namespace {
// Struct_140387df0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140387df0_entry {
    unsigned char _pad_0[0x12];
    unsigned char wordFlags;  // 12  src: GUESS (medium)
    unsigned char _pad_13[0x5];
};
static_assert(sizeof(Struct_140387df0_entry) == 0x18, "Struct_140387df0_entry layout");
}
namespace {
struct SlotEntry {
    void* a;
    void* b;
    void* c;
};
}
namespace {
struct Entry {
    void* key;
    void* value;
    void* pad;
};
}
extern "C" void Rumble_AddDiscreteRumble(int which, float x, float y);  // 140cee260
extern "C" float DAT_141b5be28;
extern "C" float DAT_142099128;
extern "C" float DAT_142099140;
extern "C" float DAT_1420991b8;
extern "C" float DAT_1420991d0;
extern "C" float DAT_142099158;
extern "C" float DAT_142099170;
extern "C" float DAT_1420991e8;
extern "C" float DAT_142099200;
extern "C" float DAT_142099188;
extern "C" float DAT_1420991a0;
extern "C" float DAT_142099218;
extern "C" float DAT_142099230;

// sub_140387920  name: TESShout::TESShout  // src: GUESS (confidence: low) (multi-vtable ctor, tail-calls sub_1401e3350)
// TESShout-style multi-vtable constructor; tail-calls sub_1401e3350(this).
void** TESShout::Construct() {
    SKD_FN(140387920);
    ((void**)this)[0] = TESShout_vftable;
    ((void**)this)[4] = TESShout_vftable_TESFullName;
    void** subobj = (void**)this + 6;  // src: GUESS (low) embedded sub-object at +0x30
    ((void**)this)[10] = BaseFormComponent_vftable;
    ((void**)this)[8] = BaseFormComponent_vftable;
    subobj[0] = TESShout_vftable_BGSMenuDisplayObject;
    BaseFormComponent_dtor_d8f60(subobj);
    ((void**)this)[4] = TESFullName_vftable;
    BSFixedString_Release((clib::BSFixedString*)((void**)this + 5));
    ((void**)this)[4] = BaseFormComponent_vftable;
    return ((void**)this->Destruct());
}

// sub_1403879a0  name: TESShout::Load  // src: COMMONLIB (vtable slot 0x6: bool Load(TESFile* a_mod) override)
// sub_1403879a0: TESForm::Load (form type 0x77)
bool TESShout::Load(TESFile* mod /* src: GUESS (high) */) {
    SKD_FN(1403879a0);
    if ((unsigned char)mod->GetTESForm() != 0x77)
        return false;

    TESForm_LoadForm((char*)this, (char*)mod);
    unsigned int snamIndex = 0;  // src: GUESS (low) -- counts SNAM records, used as slot index

    for (unsigned int subTag = mod->GetCurrentSubRecordType(); subTag != 0; subTag = mod->GetCurrentSubRecordType()) {  // src: GUESS (medium) -- current subrecord type
        switch (subTag) {
        case 0x44494445: {  // 'EDID'
            TagScope scope(0x65);
            ScrapBuf buf(mod->actualChunkSize, 8);
            Opaque_1403879a0_p* p = (Opaque_1403879a0_p*)buf.ptr;  // src: GUESS (medium) -- editor ID buffer
            mod->ReadData(p, 0x200u);
            this->SetFormEditorID((const char*)p);
            break;
        }
        case 0x44414D56:  // 'VMAD'
            this->LoadVMData(mod);
            break;
        case 0x43534544:  // 'DESC'
            ::TESDescription_LoadDescriptionData(this ? ((char*)&static_cast<TESDescription&>(*this)) : nullptr, mod);
            break;
        case 0x424F444D: {  // 'MDOB'
            unsigned int menuDispValue = 0;  // src: GUESS (medium) -- read from MDOB subrecord
            mod->ReadData(&menuDispValue, 4u);
            if (*(unsigned char*)&mod->isBigEndian)
                menuDispValue = _byteswap_ulong(menuDispValue);
            *(uint64_t*)&this->menuDispObject = menuDispValue;
            break;
        }
        case 0x444E424F:  // 'OBND'
            this->LoadObjectBound(mod);
            break;
        case 0x4C4C5546:  // 'FULL'
            TESFullName_LoadFullNameChunk(this ? ((char*)&static_cast<TESFullName&>(*this)) : nullptr, mod);
            break;
        case 0x4D414E53: {  // 'SNAM'
            Holder h;
            TESFileChunkBuffer_ctor(&h, mod);
            uint64_t end = h.base + h.size;
            uint32_t* cur = h.cur;
            uint64_t* slot = (uint64_t*)&((Struct_1403879a0_this_el*)this)[(uint64_t)(snamIndex + 4)];  // src: GUESS (low) -- per-SNAM entry in the shout array

            if ((uint64_t)(cur + 1) <= end) {
                volatile unsigned int tmp = *cur;
                if (h.swap)
                    tmp = _byteswap_ulong(tmp);
                slot[0] = tmp;
                cur += 1;
                h.cur = cur;
            }
            if ((uint64_t)(cur + 1) <= end) {
                volatile unsigned int tmp = *cur;
                if (h.swap)
                    tmp = _byteswap_ulong(tmp);
                ((Struct_1403879a0_this_el*)slot)->unk08 = tmp;
                cur += 1;
                h.cur = cur;
            }
            if ((uint64_t)(cur + 1) <= end) {
                *(uint32_t*)&((Struct_1403879a0_this_el*)slot)->unk10 = *cur;
                if (h.swap)
                    *(uint32_t*)&((Struct_1403879a0_this_el*)slot)->unk10 = _byteswap_ulong(*(uint32_t*)&((Struct_1403879a0_this_el*)slot)->unk10);
                h.cur = cur + 1;
            }
            TESFileChunkBuffer_dtor((void**)&h);
            ++snamIndex;
            break;
        }
        case 0x50595445: {  // 'ETYP'
            unsigned int etypValue = 0;  // src: GUESS (medium) -- read from ETYP subrecord
            mod->ReadData(&etypValue, 4u);
            if (*(unsigned char*)&mod->isBigEndian)
                etypValue = _byteswap_ulong(etypValue);
            BGSEquipType* subObj = (BGSEquipType*)&static_cast<BGSEquipType&>(*this);
            ((void (*)(char*, unsigned int))(*(const BGSEquipType_vtbl**)subObj)->SetEquipSlot)((char*)subObj, etypValue);
            break;
        }
        default:
            break;
        }

        if (!mod->NextChunk())
            break;
    }

    return true;
}

// sub_140387c90  name: TESShout::InitItemImpl  // src: COMMONLIB (vtable slot 0x13: void InitItemImpl() override)
// sub_140387c90: resolve three form-id slots at a1+0x60/0x68 (stride 0x18) unless a1+0x10 bit 3 is set; then tail-call sub_1401e60b0(a1,1).
unsigned int TESShout::InitItemImpl_140387c90() {
    SKD_FN(140387c90);
    unsigned int result = this->formFlags >> 3;  // src: GUESS (low)
    if ((this->formFlags & 8) == 0) {
        BGSMenuDisplayObject_InitComponent((char*)&static_cast<BGSMenuDisplayObject&>(*this), (unsigned long long)this);
        BGSEquipType_InitComponent((char*)&static_cast<BGSEquipType&>(*this), (char*)this);
        // variations[] entries are 0x18 bytes; slot points at the second form id of the first entry
        unsigned int* slot = (unsigned int*)&this->variations[0].spell;  // src: GUESS (low)
        s64 remaining = 3;  // src: GUESS (medium)
        do {
            unsigned int iid /* name src: FO4_PDB */ = slot[-2];  // name was: formId (GUESS medium)
            if (iid) {
                TESFile* file = TESForm_GetFile(this, -1);  // src: GUESS (low)
                TESForm_AddCompileIndex(&iid, file);
                TESForm* form = TESForm_GetFormByNumericID(iid);  // src: GUESS (medium)
                // retail +0x89 / +0x8f: mov [rbx-8], rax / rbp -- the word slot is 8 BYTES before the spell slot (this
                // + 0x60 + 0x18 * i). `(void**)slot - 2` was 16 bytes back: the resolved TESWordOfPower* went into the
                // previous entry's third field (entry 0: into +0x58) and the word slot kept the raw form id.
                if (form && form->formType == 0x76)
                    *(void**)((char*)slot - 8) = form;
                else
                    ((Struct_140387c90_slot*)slot)[-1].unk00 = 0;
            }
            iid = *slot;
            if (iid) {
                TESFile* file2 = TESForm_GetFile(this, -1);  // src: GUESS (low)
                TESForm_AddCompileIndex(&iid, file2);
                TESForm* boundForm = TESForm_GetFormByNumericID(iid);  // src: GUESS (low)
                if (boundForm && boundForm->formType == 0x16)
                    *(void**)slot = boundForm;
                else
                    *(void**)slot = 0;
            }
            slot += 6;
            --remaining;
        } while (remaining);
        return TESForm_SetInitialized((char*)this, (char*)1);
    }
    return result;
}

// sub_1403883a0  name: TESShout::~TESShout  // src: COMMONLIB (vtable slot 0x0: ~TESShout() override)
TESShout* TESShout::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1403883a0);
    void** menuDispSlot;  // src: GUESS (low) sub-object slot at +0x30 passed to sub_1401d8f60
    (*(void**)this) = TESShout_vftable;
    (*(void**)&static_cast<TESFullName&>(*this)) = TESShout_vftable_TESFullName;
    menuDispSlot = &(*(void**)&static_cast<BGSMenuDisplayObject&>(*this));
    (*(void**)&static_cast<TESDescription&>(*this)) = TESShout_vftable_TESFullName;
    (*(void**)&static_cast<BGSEquipType&>(*this)) = BaseFormComponent_vftable;
    *menuDispSlot = TESShout_vftable_TESFullName;
    BaseFormComponent_dtor_d8f60(menuDispSlot);
    (*(void**)&static_cast<TESFullName&>(*this)) = TESFullName_vftable;
    // release fullName (BSFixedString)
    BSFixedString_Release(&this->fullName);
    (*(void**)&static_cast<TESFullName&>(*this)) = BaseFormComponent_vftable;
    // base TESForm dtor
    this->Destruct();
    // sized delete; 0xA8 == sizeof(TESShout)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0xa8);
    return this;
}

// sub_1403881c0  name: TESShout::GetWordText  // src: FO4_PDB (order: between 140388020 and 140388620; bytes alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 86, here 88)
// sub_1403881c0: table[a2+4] lookup; optional int out via sub_14020d280, then tail-call sub_14020d100
// body: MUDCRAB (skyrim_shared/dialogue/TESShout_3881c0.cpp)
char* TESShout::GetWordText(int index /* src: GUESS (medium) */, int* outValue /* src: GUESS (medium) */) {
    SKD_FN(1403881c0);
    long long idx = index + 4;  // src: GUESS (medium) table slot index, biased by 4
    Struct_1403881c0_slot* slot = (Struct_1403881c0_slot*)((Struct_1403881c0_self_el*)this)[idx].variation;  // src: GUESS (medium) 0x18-byte table entries
    Struct_1403881c0_entry* entry = (Struct_1403881c0_entry*)slot->word;  // src: GUESS (medium) entry holding a sub-object at +0x30
    if (entry) {
        if (outValue) {
            *outValue = BGSLocalizedString_QLength((char**)&entry->wordText);
            entry = (Struct_1403881c0_entry*)slot->word;  // reload in case the callee changed the table
        }
        return SkipIDTagPrefix((char**)&entry->wordText);
    }
    return nullptr;
}

// sub_140387df0  name: TESShout::GetHighestUnlockedVariation  // src: FO4_PDB (TESShout::GetHighestUnlockedVariation, Diaphora partial match (Local affinity, ratio 0.702), agrees with candidate rank 1)
// The last variation of a shout (0 to 2) before the first one whose word is still locked; -1 if that is the first one.
int TESShout::GetHighestUnlockedVariation() {
    SKD_FN(140387df0);
    const int kVariations = 3;
    const unsigned kUnlocked = 1 << 0;
    int i = 0;
    for (; i < kVariations; ++i) {
        const Struct_140387df0_entry* const word = *(Struct_140387df0_entry* const*)&this->variations[i];
        if (word && (word->wordFlags & kUnlocked) == 0) break;
    }
    return i - 1;
}

// sub_140387e20  name: TESShout::GetHighestVariation  // src: FO4_PDB (TESShout::GetHighestVariation, Diaphora partial match (Same nodes, edges, loops and strongly connected components, ratio 0.859), agrees with candidate rank 1)
// sub_140387e20: find highest populated slot index (2..0) in 0x18-stride array at +0x60
int TESShout::GetHighestVariation() {
    SKD_FN(140387e20);
    int idx = 2;
    SlotEntry* p = (SlotEntry*)&this->variations[2].word;
    for (s64 i = 2; i >= 0; --i) {
        if (p->a && p->b)
            return idx;
        --idx;
        --p;
    }
    return 0;
}

// sub_140387e60  name: TESShout::GetLowestVariation  // src: FO4_PDB (TESShout::GetLowestVariation, Diaphora partial match (Local affinity, ratio 0.949), agrees with candidate rank 1)
// locals: src: GUESS (confidence: medium) (named from their use)
// Scans 3 24-byte slots at this+0x60 and returns the index of the first slot with non-null [0] and [1], or 3.
unsigned int TESShout::GetLowestVariation() {
    SKD_FN(140387e60);
    const char* varHolder = (const char*)this;
    unsigned int idx = 0;
    const uint64_t* p = reinterpret_cast<const uint64_t*>((const uint64_t*)&((TESShout*)varHolder)->variations[0].word);
    for (s64 i = 0; i < 3; ++i) {
        if (p[0] && ((Struct_140387e60_140387e60*)p)->unk08)
            break;
        ++idx;
        p += 3;
    }
    return idx;
}

// sub_140387fb0  name: TESShout::GetSpell  // src: FO4_PDB (order: between 140387ea0 and 140388020; same size, bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 45, here 45)
// sub_140387fb0: looks up a key in the 3-entry table at +0x60 and returns the paired pointer at +0x68
void* TESShout::GetSpell(TESWordOfPower* key) {
    SKD_FN(140387fb0);
    if (key) {
        Entry* entries = (Entry*)&this->variations[0];
        unsigned int i = 0;
        Entry* cur = entries;
        do {
            if (cur->key == key)
                return entries[i].value;
            ++i;
            ++cur;
        } while (i < 3);
    }
    return nullptr;
}

// sub_1403880c0  name: TESShout::Rumble  // src: FO4_PDB (order: between 140388020 and 140388620; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 261, here 243)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1403880c0: select float table row by a1, clamp to [0,1], conditionally dispatch sub_140cee260(0|1, ...)
// static
void TESShout::Rumble(int row /* src: GUESS (medium) */) {
    SKD_FN(1403880c0);
    // row 0 = default table, 1 and 2 = alternate rows; anything else leaves zeros
    float bigMotorFreq = 0.0f, y1 = 0.0f, y0 = 0.0f, x1 = 0.0f;  // src: GUESS (medium)
    if (row) {
        if (row == 1) {
            bigMotorFreq = fShoutRumbleBigMotorFrequencyV2;
            y0 = fShoutRumbleBigMotorDurationV2;
            x1 = fShoutRumbleSmallMotorFrequencyV2;
            y1 = fShoutRumbleSmallMotorDurationV2;
        } else if (row == 2) {
            bigMotorFreq = fShoutRumbleBigMotorFrequencyV3;
            y0 = fShoutRumbleBigMotorDurationV3;
            x1 = fShoutRumbleSmallMotorFrequencyV3;
            y1 = fShoutRumbleSmallMotorDurationV3;
        }
    } else {
        bigMotorFreq = fShoutRumbleBigMotorFrequencyV1;
        y0 = fShoutRumbleBigMotorDurationV1;
        x1 = fShoutRumbleSmallMotorFrequencyV1;
        y1 = fShoutRumbleSmallMotorDurationV1;
    }
    float clampedX0 = bigMotorFreq > 0.0f ? bigMotorFreq : 0.0f;  // src: GUESS (medium)
    clampedX0 = clampedX0 < kFloat_1_copy10 ? clampedX0 : kFloat_1_copy10;
    float clampedX1 = x1 > 0.0f ? x1 : 0.0f;  // src: GUESS (medium)
    clampedX1 = clampedX1 < kFloat_1_copy10 ? clampedX1 : kFloat_1_copy10;
    if (clampedX0 > 0.0f && y0 > 0.0f)
        Rumble_AddDiscreteRumble(0, clampedX0, y0);
    if (clampedX1 > 0.0f && y1 > 0.0f)
        Rumble_AddDiscreteRumble(1, clampedX1, y1);
}
