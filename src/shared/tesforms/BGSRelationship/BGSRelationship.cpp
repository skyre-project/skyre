// BGSRelationship: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSRelationship.h
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/BGSLoadFormBuffer.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/TESForm.h"
#include "types/BGSRelationship.h"
#include <windows.h>
#include "types/TESNPC.h"
#include "types/TESFile.h"
#include "form_create_load_scrap_free.h"
#include <intrin.h>
#include <stdint.h>
#include "types/TESBoundObject.h"
#include "skd_ints.h"
#include "polymorphic_object.h"
#include "types/TESDataHandler.h"
#include "global_names.h"  // global names
#include "types/BGSAssociationType.h"

namespace {
// Struct_1403a4f30_buf: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403a4f30_buf {
    unsigned char _pad_0[0x1B];
    unsigned char headerChangeFlags[0x5];  // 1B  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of BGSSaveFormBuffer)
};
static_assert(sizeof(Struct_1403a4f30_buf) == 0x20, "Struct_1403a4f30_buf layout");
}
struct TESDataHandler;

// Opaque_1403a46d0_edid: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403a46d0_edid;

namespace {
// Struct_1403a5290_plVar4: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403a5290_plVar4 {
    unsigned long long key;           // 00  src: GUESS (medium)
    unsigned long long foundRelationship;           // 08  src: GUESS (low)
    unsigned long long next;           // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403a5290_plVar4) == 0x18, "Struct_1403a5290_plVar4 layout");
}
extern "C" char DAT_141858958[];
extern "C" BGSRelationship* BGSRelationship_ctor_a45c0(BGSRelationship* self, TESNPC* npc1 /* src: GUESS (medium) */);  // 1403a45c0
extern "C" TESDataHandler* DAT_14219ded8;
extern "C" char DAT_14209a570[];
extern "C" unsigned char BGSRelationship_Erase(BGSRelationship* self, u64* key);  // 1403a59c0
extern "C" unsigned int TESDataHandler_GetClearingData(char* a);  // 1401c2280
extern "C" void TESForm_ClearData(void* self);  // 1401e36b0
extern "C" bool TESForm_IsCreated(char* self);  // 1401e6010
#pragma warning(disable : 4700)
extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_14209a578[];
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" TESFile* TESForm_GetFile(TESForm* form, int n);  // 1401e5ae0
extern "C" void BSTScatterTable_u64_u64_InsertOrAssign_a53e0(void* a, unsigned long long* b, long long* c, unsigned* d, unsigned long long e);  // 1403a53e0
extern "C" void BGSSaveGameBuffer_SaveFormID_39b00(char* s, unsigned long long other, unsigned flags);  // 140639b00
extern "C" void BGSSaveGameBuffer_SaveDataEndian(char* buf, const void* src, unsigned n, unsigned elementSize, unsigned flags);  // 140639f00
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da
extern "C" char DAT_1420e8e38[];
extern "C" char DAT_1420db9f8[];
extern "C" __declspec(thread) unsigned tls_tag_768;
namespace {
struct TagScope_1403a4fc0 {
    unsigned* slot;
    unsigned old;
    TagScope_1403a4fc0() : slot(&tls_tag_768), old(*slot) { *slot = 0x65; }
    ~TagScope_1403a4fc0() { *slot = old; }
};
}
extern "C" void TESForm_InitLoadGame();  // 1401e5830
extern "C" char desc_1420db9f8[];
extern "C" char desc_1420df758[];
namespace {
struct TagScope_1403a5140 {
    unsigned* slot;
    unsigned old;
    __forceinline TagScope_1403a5140(unsigned tag) {
        slot = &core1_tlsAllocTag;
        old = *slot;
        *slot = tag;
    }
    __forceinline ~TagScope_1403a5140() {
        *slot = old;
    }
};
}
extern "C" void BSCRC32_CRC_8Bytes(unsigned int* out, unsigned long long key);  // 140ce25f0
extern "C" void* DAT_14209a598;
extern "C" unsigned int DAT_14209a57c;
extern "C" void* PTR_DAT_14209a588;
extern "C" char vtbl_141858958[];
namespace {

typedef unsigned char (*CheckFn)(char*);
typedef void (*SubFn)(void*);
typedef void (*SizedDelFn)(void*, uint32_t);

struct BaseForm {
    void* vtbl;
    char pad[0x18];

    __forceinline ~BaseForm() {
        ((SubFn)&TESForm_ClearData)(this);
        TESForm_dtor_e3350(&vtbl);
    }
};

struct RelForm : BaseForm {
    char* npc1;
    char* npc2;

    __forceinline ~RelForm() {
        vtbl = vtbl_141858958;
        if (((CheckFn)&TESForm_IsCreated)((char*)this) && !(uint8_t)TESDataHandler_GetClearingData((char*)g_pTESDataHandler)) {
            TESForm* npcA = (TESForm*)npc1;  // src: GUESS (confidence: medium)
            if (npcA) {
                TESForm* npcB = (TESForm*)npc2;  // src: GUESS (confidence: medium)
                if (npcB) {
                    uint32_t id2 = npcB->formID;
                    uint32_t id1 = npcA->formID;
                    uint64_t hi = (id1 >= id2) ? id1 : id2;
                    uint32_t lo = (id1 >= id2) ? id2 : id1;
                    unsigned long long key = (hi << 32) | lo;
                    ((BGSRelationship*)g_BGSRelationship_pBGSRelationship)->Erase(&key);
                }
            }
        }
    }
};

}
extern "C" int TESActorBase_GetSex(void* p);  // 1403afeb0
extern "C" unsigned long long sub_140389790(void* p, int which, int v);
namespace {
// Struct_1403a4c00_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403a4c00_unk00 {
    unsigned char _pad_0[0x50];
    unsigned char unk50[0x8];  // 50  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1403a4c00_unk00) == 0x58, "Struct_1403a4c00_unk00 layout");
}
namespace {
struct Struct_1403a4c00_node;
}
namespace {
// Struct_1403a4c00_bucketEntry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403a4c00_bucketEntry {
    unsigned long long key;           // 00  src: GUESS (medium)
    Struct_1403a4c00_node* relationship;       // 08  src: GUESS (medium)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403a4c00_bucketEntry) == 0x18, "Struct_1403a4c00_bucketEntry layout");
}
namespace {
// Struct_1403a4c00_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403a4c00_node {
    Struct_1403a4c00_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x18];
    void* firstActor;                        // 20  src: GUESS (low)
    void* secondActor;                        // 28  src: GUESS (low)
    unsigned char _pad_30[0x8];
    unsigned int level;  // 38  src: GUESS (low) (field of BGSRelationship)
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_1403a4c00_node) == 0x40, "Struct_1403a4c00_node layout");
}
extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long size);  // 14010b9f0
extern "C" char* DAT_14209a588;
namespace {
struct TagScope_1403a4c00 {
    unsigned old;
    TagScope_1403a4c00(unsigned v) : old(core1_tlsAllocTag) { core1_tlsAllocTag = v; }
    ~TagScope_1403a4c00() { core1_tlsAllocTag = old; }
};
}
namespace {
// Struct_1403a59c0_base: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403a59c0_base {
    unsigned char _pad_0[0xC];
    unsigned int capacity;  // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403a59c0_base) == 0x10, "Struct_1403a59c0_base layout");
}
extern "C" __declspec(dllimport) int* __cdecl _errno(void);
extern "C" __declspec(dllimport) void __cdecl _invalid_parameter_noinfo(void);
namespace {
struct HNode {
    unsigned long long key;
    unsigned long long val;
    HNode* next;
};

}
extern "C" int DAT_14209a548[];
struct BGSRelationship;
struct TESNPC;
extern "C" const BGSRelationship* BGSRelationship_GetRelationship(void*, const TESNPC*);  // 1403a5290
namespace {
// Struct_1403a4e30_DAT_14209a5d0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403a4e30_DAT_14209a5d0 {
    unsigned char _pad_0[0x8];
    unsigned int settingValue;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403a4e30_DAT_14209a5d0) == 0xC, "Struct_1403a4e30_DAT_14209a5d0 layout");
}
extern "C" char* DAT_14209a5d0;
extern "C" char* DAT_14209a5b0[];
namespace {
// Struct_1403a4e80_DAT_14209a620: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403a4e80_DAT_14209a620 {
    unsigned char _pad_0[0x8];
    int favorPoints;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403a4e80_DAT_14209a620) == 0xC, "Struct_1403a4e80_DAT_14209a620 layout");
}
namespace {
// Struct_1403a4e80_rel: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403a4e80_rel {
    unsigned char _pad_0[0x38];
    unsigned int level;  // 38  src: GUESS (low) (field of BGSRelationship)
};
static_assert(sizeof(Struct_1403a4e80_rel) == 0x3C, "Struct_1403a4e80_rel layout");
}
namespace {
// Struct_1403a4e80_levelEntry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403a4e80_levelEntry {
    unsigned char _pad_0[0x8];
    int favorPoints;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1403a4e80_levelEntry) == 0x10, "Struct_1403a4e80_levelEntry layout");
}
extern "C" char* DAT_14209a620;
extern "C" char* DAT_14209a600[];
namespace {
// Struct_1403a4f10_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403a4f10_entry {
    unsigned char _pad_0[0x8];
    unsigned int favorPoints;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1403a4f10_entry) == 0x10, "Struct_1403a4f10_entry layout");
}

// sub_1403a4580  name: BGSRelationship::BGSRelationship  // src: FO4_PDB (order: between 1403a3020 and 1403a45c0; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 58, here 58)
// sub_1403a4580: BGSRelationship-style object init; calls base ctor, sets vtable and fields, returns this.
long long* BGSRelationship::Construct_1403a4580() {
    SKD_FN(1403a4580);
    this->Construct();
    this->formType = 0x79;
    (*(void**)this) = BGSRelationship_vftable;
    this->npc1 = nullptr;
    this->npc2 = nullptr;
    this->assocType = nullptr;
    // one 4-byte store covers level, unk39, unk3A and flags together
    *(unsigned int*)&this->level = 3;
    return (long long*)this;
}

// sub_1403a45c0  name: BGSRelationship::BGSRelationship  // src: FO4_PDB (BGSRelationship::BGSRelationship, Diaphora partial match (Nodes, edges, complexity and mnemonics with small differences, ratio 0.791), agrees with candidate rank 1)
// BGSRelationship-style ctor: base init, vptr, stores a2 at +0x20, zero fields, returns this.
BGSRelationship* BGSRelationship::Construct_1403a45c0(TESNPC* npc1 /* src: GUESS (medium) */) {
    SKD_FN(1403a45c0);
    this->Construct();
    this->npc1 = npc1;
    (*(void**)this) = BGSRelationship_vftable;
    this->npc2 = nullptr;
    this->assocType = nullptr;
    this->formType = 0x79;
    *(unsigned int*)&this->level = 3;  // 32-bit store spans level/unk39/unk3A/flags
    return this;
}

// sub_1403a4610  name: BGSRelationship::~BGSRelationship  // src: LE_MAP (??1BGSRelationship@@UAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// BGSRelationship dtor-like: set vptr, conditional max/min key to sub_1403a59c0, then tail-call base dtor sub_1401e3350.
void** BGSRelationship::Destruct() {
    SKD_FN(1403a4610);
    (*(void**)this) = BGSRelationship_vftable;
    if (TESForm_IsCreated((char*)this) && !(unsigned char)TESDataHandler_GetClearingData((char*)g_pTESDataHandler)) {
        TESNPC* npc1 = this->npc1;
        if (npc1) {
            TESNPC* npc2 = this->npc2;
            if (npc2) {
                unsigned int npc2FormID = npc2->formID;  // src: GUESS (medium)
                unsigned int npc1FormID = npc1->formID;  // src: GUESS (medium)
                u64 hiId = npc2FormID;  // src: GUESS (low)
                if (npc1FormID >= npc2FormID)
                    hiId = npc1FormID;
                u64 hiShifted = hiId << 0x20;  // src: GUESS (low)
                if (npc1FormID >= npc2FormID)
                    npc1FormID = npc2FormID;
                u64 pairKey = npc1FormID | hiShifted;  // src: GUESS (low)
                ((BGSRelationship*)g_BGSRelationship_pBGSRelationship)->Erase(&pairKey);
            }
        }
    }
    TESForm_ClearData(this);
    return (void**)this->TESForm::Destruct();
}

// sub_1403a46d0  name: BGSRelationship::Load  // src: COMMONLIB (vtable slot 0x6: bool Load(TESFile* a_mod) override)
// sub_1403a46d0 -- BGSRelationship::Load (form vtbl[6]): under alloc tag 0x65; requires record type
// 0x79; header; subrecords DATA (16 bytes: parent, child, rank/flags, association type -- byte
// swapped on big-endian files) / VMAD / EDID (-> SetEditorID vtbl[0x198]) / OBND (vtbl[0x130]).
bool BGSRelationship::Load(TESFile* mod /* src: GUESS (high) */) {
    SKD_FN(1403a46d0);
    TagScope outer(0x65);  // src: GUESS (medium) -- allocation tag scope for the whole load
    if (mod->GetTESForm() != 0x79) return false;
    TESForm_LoadForm(this, mod);
    int tag = mod->GetCurrentSubRecordType();  // src: GUESS (high) -- current subrecord type
    if (tag != 0) {
        do {
            switch (tag) {
            case 0x41544144: {  // 'DATA'
                struct {
                    unsigned a, b, c, d;
                } data;  // src: GUESS (medium) -- 16-byte DATA payload
                // swap in on big-endian files when the chunk is short, then swap back after read
                if (*(char*)&mod->isBigEndian && mod->actualChunkSize < 0x10u) {
                    data.a = _byteswap_ulong(data.a);
                    data.b = _byteswap_ulong(data.b);
                    data.c = _byteswap_ulong(data.c);
                    data.d = _byteswap_ulong(data.d);
                }
                mod->ReadData(&data, 0x10);
                if (*(char*)&mod->isBigEndian) {
                    data.a = _byteswap_ulong(data.a);
                    data.b = _byteswap_ulong(data.b);
                    data.c = _byteswap_ulong(data.c);
                    data.d = _byteswap_ulong(data.d);
                }
                *(unsigned long long*)&this->npc1 = data.a;
                *(unsigned long long*)&this->npc2 = data.b;
                *(unsigned long long*)&this->assocType = data.d;
                *(unsigned int*)&this->level = data.c;
                break;
            }
            case 0x44414d56:  // 'VMAD'
                this->LoadVMData(mod);
                break;
            case 0x44494445: {  // 'EDID'
                TagScope scope(0x65);  // src: GUESS (medium) -- nested tag scope for the EDID buffer
                ScrapBuf scrap(mod->actualChunkSize, 8);  // src: GUESS (medium) -- scratch buffer for the string
                Opaque_1403a46d0_edid* edid = (Opaque_1403a46d0_edid*)scrap.p;  // src: GUESS (medium) -- EDID string bytes
                mod->ReadData(edid, 0x200);
                // vtbl slot 0x198 / 8 == 0x33 == SetFormEditorID
                this->SetFormEditorID((const char*)edid);
                break;
            }
            case 0x444e424f:  // 'OBND'
                // vtbl slot 0x130 / 8 == 0x26 == LoadObjectBound
                this->LoadObjectBound(mod);
                break;
            }
            if (!mod->NextChunk()) break;
            tag = mod->GetCurrentSubRecordType();
        } while (tag != 0);
    }
    return true;
}

// sub_1403a48c0  name: BGSRelationship::InitItemImpl  // src: COMMONLIB (vtable slot 0x13: void InitItemImpl() override)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_1403a48c0: TLS-tagged pass over three child slots at a1+0x20/0x28/0x30, then optional pair fixup and sub_1401e60b0(a1,1).
long long BGSRelationship::InitItemImpl_1403a48c0() {
    SKD_FN(1403a48c0);
    unsigned idx = g_tls_index;
    ModuleTlsBlock* tls = (ModuleTlsBlock*)*(char**)(__readgsqword(0x58) + (unsigned long long)idx * 8);
    unsigned* tagSlot = &tls->memContext;
    unsigned savedTag = *tagSlot;
    unsigned formIdKey;
    u64 pairKey;
    BGSRelationship* relationship;
    long long result;
    *tagSlot = 0x65;
    result = this->formFlags >> 3;
    if ((this->formFlags & 8) == 0) {
        if (this->npc1) {
            formIdKey = (long long)this->npc1;
            TESFile* firstNpcFile = TESForm_GetFile(this, -1);
            ((TESForm*)&formIdKey)->AddCompileIndex(firstNpcFile);
            TESForm* firstNpcForm = TESForm_GetFormByNumericID(formIdKey);
            if (firstNpcForm && firstNpcForm->formType == 0x2b)
                *(void**)&this->npc1 = firstNpcForm;
            else
                this->npc1 = nullptr;
        }
        if (this->npc2) {
            formIdKey = (long long)this->npc2;
            TESFile* secondNpcFile = TESForm_GetFile(this, -1);
            ((TESForm*)&formIdKey)->AddCompileIndex(secondNpcFile);
            TESForm* secondNpcForm = TESForm_GetFormByNumericID(formIdKey);
            if (secondNpcForm && secondNpcForm->formType == 0x2b)
                *(void**)&this->npc2 = secondNpcForm;
            else
                this->npc2 = nullptr;
        }
        if (this->assocType) {
            formIdKey = (long long)this->assocType;
            TESFile* assocFile = TESForm_GetFile(this, -1);
            ((TESForm*)&formIdKey)->AddCompileIndex(assocFile);
            TESForm* assocForm = TESForm_GetFormByNumericID(formIdKey);
            if (assocForm && assocForm->formType == 0x7b)
                *(void**)&this->assocType = assocForm;
            else
                this->assocType = nullptr;
        }
        TESNPC* firstNpc = this->npc1;
        if (firstNpc) {
            TESNPC* secondNpc = this->npc2;
            if (secondNpc) {
                unsigned secondFormId = secondNpc->formID;
                unsigned firstFormId = firstNpc->formID;
                u64 maxFormId = secondFormId;
                if (firstFormId >= secondFormId)
                    maxFormId = firstFormId;
                u64 pairHigh = maxFormId << 0x20;
                if (firstFormId >= secondFormId)
                    firstFormId = secondFormId;
                pairKey = firstFormId | pairHigh;
                relationship = this;
                BSTScatterTable_u64_u64_InsertOrAssign_a53e0(BGSRelationship_RelationshipMap, &pairKey, (long long*)&relationship, &formIdKey, 0xFFFFFFFFFFFFFFFEULL);
                ((TESNPC*)*(long long*)&this->npc1)->AddRelationship(this);
                TESNPC* secondNpcRel = (TESNPC*)(*(long long*)&this->npc2);
                if ((long long)this->npc1 != (long long)secondNpcRel)
                    secondNpcRel->AddRelationship(this);
            }
        }
        result = ((unsigned int (*)(char* a, char* b))TESForm_SetInitialized)((char*)this, (char*)1);
    }
    *tagSlot = savedTag;
    return result;
}

// sub_1403a4f30  name: BGSRelationship::SaveGame  // src: COMMONLIB (vtable slot 0xe: void SaveGame(BGSSaveFormBuffer* a_buf) override)
// sub_1403a4f30: conditional field emit on a1 (three slots + optional 4-byte block) into a2
unsigned long long BGSRelationship::SaveGame(BGSSaveGameBuffer* buf /* src: GUESS (high) */) {
    SKD_FN(1403a4f30);
    this->TESForm::SaveGame((BGSSaveFormBuffer*)buf);
    // emit the three NPC/association slots only when the first helper reports true
    if (TESForm_IsCreated((char*)this)) {
        ((void (*)(char*, unsigned long long, unsigned))&BGSSaveGameBuffer_SaveFormID_39b00)((char*)buf, (unsigned long long)this->npc1, 0);
        ((void (*)(char*, unsigned long long, unsigned))&BGSSaveGameBuffer_SaveFormID_39b00)((char*)buf, (unsigned long long)this->npc2, 0);
        ((void (*)(char*, unsigned long long, unsigned))&BGSSaveGameBuffer_SaveFormID_39b00)((char*)buf, (unsigned long long)this->assocType, 0);
    }
    // bit 0 of the shifted buffer byte gates the 4-byte level block
    unsigned flagBits = *(unsigned*)((Struct_1403a4f30_buf*)buf)->headerChangeFlags >> 1;  // src: GUESS (low)
    if ((flagBits & 1) != 0) {
        ((void (*)(char*, const void*, unsigned, unsigned, unsigned))&BGSSaveGameBuffer_SaveDataEndian)((char*)buf, &this->level, 4, 4, 0);
    }
    return flagBits;  // src: GUESS (low)
}

// sub_1403a4fc0  name: BGSRelationship::LoadGame  // src: COMMONLIB (vtable slot 0xf: void LoadGame(BGSLoadFormBuffer* a_buf) override)
// sub_1403a4fc0: TLS-tagged init of a1[4..6] (two u32 pairs + RTTI cast), then optional copy of 4 bytes into a1+7 when a2+0x40 bit 1 is set.
void BGSRelationship::LoadGame(BGSLoadFormBuffer* buf /* src: GUESS (medium) */) {
    SKD_FN(1403a4fc0);
    BGSRelationship* const self = this;  // src: GUESS (high)
    TagScope_1403a4fc0 tag;  // src: GUESS (low)
    unsigned npc1FormId = 0;  // src: GUESS (medium)
    unsigned npc2FormId = 0;  // src: GUESS (medium)
    unsigned assocTypeKey = 0;  // src: GUESS (medium)
    self->TESForm::LoadGame(buf);
    if (TESForm_IsCreated((char*)this)) {
        npc1FormId = 0;
        buf->ReadTag3((int*)&npc1FormId);
        self->npc1 = (TESNPC*)(unsigned long long)npc1FormId;
        npc2FormId = 0;
        buf->ReadTag3((int*)&npc2FormId);
        self->npc2 = (TESNPC*)(unsigned long long)npc2FormId;
        assocTypeKey = 0;
        buf->ReadTag3((int*)&assocTypeKey);
        TESForm* assocForm = TESForm_GetFormByNumericID(assocTypeKey);  // src: GUESS (medium)
        self->assocType = (BGSAssociationType*)RTDynamicCast_a97da(assocForm, 0, TESForm_TypeDescriptor, BGSAssociationType_TypeDescriptor, 0);
        if (self->npc1) {
            if (self->npc2) {
                BGSRelationship* invokeArgs = this;  // src: GUESS (low)
                unsigned long long packedPair =  // src: GUESS (medium)
                    ((unsigned long long)(npc1FormId >= npc2FormId ? npc1FormId : npc2FormId) << 32) |
                    (unsigned long long)(npc1FormId >= npc2FormId ? npc2FormId : npc1FormId);
                ((void (*)(char* g, unsigned long long* packed, void*** pa, unsigned* pv))BSTScatterTable_u64_u64_InsertOrAssign_a53e0)(BGSRelationship_RelationshipMap, &packedPair, (void***)&invokeArgs, &assocTypeKey);
            }
        }
    }
    if ((unsigned char)(buf->changeFlags >> 1) & 1)
        buf->LoadDataEndian((void**)this + 7, 4);
}

// sub_1403a5140  name: BGSRelationship::InitLoadGame  // src: COMMONLIB (vtable slot 0x10: void InitLoadGame(BGSLoadFormBuffer* a_buf) override)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1403a5140: resolve TESNPC pair on form (+0x20, +0x28)
void BGSRelationship::InitLoadGame() {
    SKD_FN(1403a5140);
    TagScope_1403a5140 tag(0x65);  // src: GUESS (medium) -- TLS tag for the form-load scope
    TESForm_InitLoadGame();

    // first NPC form ID (raw read at +0x20; npc1 slot is filled below)
    uint32_t firstFormRaw = *(unsigned*)&this->npc1;  // src: GUESS (medium)
    if (firstFormRaw && this) {
        TESFile* ctx = TESForm_GetFile(this, -1);  // src: GUESS (low) [retyped ctx -> TESFile: GUESS (confidence: low), read off the code]
        ((TESForm*)&firstFormRaw)->AddCompileIndex(ctx);  // AddCompileIndex
        TESForm* f = TESForm_GetFormByNumericID(firstFormRaw);  // src: GUESS (medium) -- form lookup by ID
        this->npc1 = (TESNPC*)RTDynamicCast_a97da(f, 0, desc_1420db9f8, desc_1420df758, 0);
    }

    // second NPC form ID (raw read at +0x28; npc2 slot is filled below)
    uint32_t secondFormRaw = *(unsigned*)&this->npc2;  // src: GUESS (medium)
    if (secondFormRaw && this) {
        TESFile* ctx = TESForm_GetFile(this, -1);  // src: GUESS (low)
        ((TESForm*)&secondFormRaw)->AddCompileIndex(ctx);  // AddCompileIndex
        TESForm* f = TESForm_GetFormByNumericID(secondFormRaw);  // src: GUESS (medium) -- form lookup by ID
        this->npc2 = (TESNPC*)RTDynamicCast_a97da(f, 0, desc_1420db9f8, desc_1420df758, 0);
    }

    if (!this->npc1 || !this->npc2) {
        uint32_t hi = (firstFormRaw >= secondFormRaw) ? firstFormRaw : secondFormRaw;  // src: GUESS (medium) -- larger ID
        uint32_t lo = (firstFormRaw >= secondFormRaw) ? secondFormRaw : firstFormRaw;  // src: GUESS (medium) -- smaller ID
        u64 pair = ((uint64_t)hi << 32) | (uint64_t)lo;  // src: GUESS (medium) -- packed ID pair
        ((BGSRelationship*)g_BGSRelationship_pBGSRelationship)->Erase(&pair);
    }
}

// sub_1403a5290  name: BGSRelationship::GetRelationship  // src: COMMONLIB (CommonLibSSE-po3)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1403a5290: keyed lookup (key = (max<<32)|min of two u32 fields at +0x14) in a global chained hash table; returns the mapped value or 0.
BGSRelationship* BGSRelationship::GetRelationship(TESBoundObject* otherForm /* src: GUESS (medium) */) {
    SKD_FN(1403a5290);
    BGSRelationship* foundRelationship = 0;
    if (this != nullptr && otherForm != nullptr) {
        unsigned int higherFormId = otherForm->formID;
        unsigned int thisFormId = this->formID;
        unsigned int lowerFormId = thisFormId;
        if (higherFormId <= thisFormId) {
            lowerFormId = higherFormId;
            higherFormId = thisFormId;
        }
        unsigned long long key = ((unsigned long long)higherFormId << 32) | (unsigned long long)lowerFormId;
        unsigned int local[2];
        BSCRC32_CRC_8Bytes(local, key);
        if (g_BGSRelationship_ptr_2 != 0) {
            unsigned long long bucketIndex = (g_BGSRelationship_int - 1u) & local[0];
            Struct_1403a5290_plVar4* bucketEntry = &((Struct_1403a5290_plVar4*)g_BGSRelationship_ptr_2)[bucketIndex];
            if (bucketEntry->next != 0) {
                while (bucketEntry->key != key) {
                    bucketEntry = (Struct_1403a5290_plVar4*)bucketEntry->next;
                    if ((void*)bucketEntry == PTR_DAT_14209a588) return nullptr;
                }
                foundRelationship = (BGSRelationship*)bucketEntry->foundRelationship;
            }
        }
    }
    return foundRelationship;
}

// sub_1403a5680  name: BGSRelationship::~BGSRelationship  // src: COMMONLIB (vtable slot 0x0: ~BGSRelationship() override)
BGSRelationship* BGSRelationship::DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1403a5680);
    ((RelForm*)this)->RelForm::~RelForm();
    if (deleteFlags & 1) {
        ((SizedDelFn)&operator_delete_sized)(this, 0x40);
    }
    return this;
}

// sub_1403a4b30  name: BGSRelationship::GetChildAssociationLabel  // src: FO4_PDB (BGSRelationship::GetChildAssociationLabel, Diaphora partial match (Local affinity, ratio 0.912), agrees with candidate rank 1)
// sub_1403a4b30 -- if the pointer at +0x28 and the one at +0x30 are both set, return
// sub_140389790(*(+0x30), 1, sub_1403afeb0(*(+0x28))); else 0.
unsigned long long BGSRelationship::GetChildAssociationLabel() {
    SKD_FN(1403a4b30);
    TESNPC* npc = this->npc2;  // src: GUESS (low)
    if (npc != 0 && this->assocType != 0) {
        int flagValue = TESActorBase_GetSex(npc);  // src: GUESS (low) -- result of the NPC lookup, purpose unclear
        return sub_140389790(this->assocType, 1, flagValue);
    }
    return 0;
}

// sub_1403a4c00  name: BGSRelationship::SetRelationshipLevel  // src: FO4_PDB (order: between 1403a4b80 and 1403a4e00; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 778, here 505)
// sub_1403a4c00: TLS-tagged cache lookup/insert keyed by (max,min) of two +0x14 sizes; allocates a 0x40 node when missing, returns node or null.
void* BGSRelationship::FindOrCreateRelationship(BGSRelationship* rhs /* src: GUESS (low) */, int mode /* src: GUESS (low) */) {
    SKD_FN(1403a4c00);
    u64 keySave;  // src: GUESS (low) copy of key passed to the table
    BGSRelationship* nodeSlot;  // src: GUESS (low) node pointer handed to the table insert
    unsigned long long hashBits;  // src: GUESS (low) hash output from CRC32
    unsigned long long key;  // src: GUESS (medium) packed (max,min) formID pair
    unsigned bucketIdx;  // src: GUESS (medium) hash-table slot index
    Struct_1403a4c00_bucketEntry* bucketEntry;  // src: GUESS (medium) entry in the bucket chain
    Struct_1403a4c00_node* node = 0;  // src: GUESS (medium) cached node, returned to caller
    TagScope_1403a4c00 tag(0x65);  // src: GUESS (low) TLS tag held for this lookup
    if (!this || !rhs)
        goto done;
    {
        unsigned rhsFormID = rhs->formID;  // src: GUESS (low)
        unsigned lhsFormID = this->formID;  // src: GUESS (low)
        u64 maxId = lhsFormID >= rhsFormID ? lhsFormID : rhsFormID;  // src: GUESS (high) larger of the two IDs
        unsigned minId = lhsFormID >= rhsFormID ? rhsFormID : lhsFormID;  // src: GUESS (high) smaller of the two IDs
        key = (maxId << 32) | minId;
    }
    keySave = key;
    BSCRC32_CRC_8Bytes((unsigned*)&hashBits, key);
    bucketEntry = 0;
    if (!g_BGSRelationship_ptr_2)
        goto L11;
    bucketIdx = (unsigned)hashBits & (unsigned)((g_BGSRelationship_int)-1);
    bucketEntry = (Struct_1403a4c00_bucketEntry*)(((char*)g_BGSRelationship_ptr_2) + (unsigned long long)bucketIdx * 0x18ull);
    if (!bucketEntry->next)
        goto L11;
    while (bucketEntry->key != key) {
        bucketEntry = (Struct_1403a4c00_bucketEntry*)bucketEntry->next;
        if ((char*)bucketEntry == g_BGSRelationship_ptr)
            goto L11;
    }
    node = bucketEntry->relationship;
    if (!node)
        goto L11;
    if (mode != 4)
        goto L22;
    if (((TESFile * (*)(char* form, int n)) TESForm_GetFile)((char*)node /* src: GUESS (low) */, mode - 5)) {
        node->level &= 0x80000004u;
        node->level |= 4u;
        (*(void (**)(void*, int))(node->vtbl)->unk50)(node, 2);
        node->level &= 0x7fffffffu;
        (*(void (**)(void*, int))(node->vtbl)->unk50)(node, 2);
    } else {
        g_pTESDataHandler->ReleaseForm((TESForm*)node);  // src: GUESS (low)
        ((void (*)(void* a, void* b))BGSRelationship_Erase)(g_BGSRelationship_pBGSRelationship, &keySave);
        ((PolymorphicObject*)node)->DeletingDtor(mode - 3);
    }
    node = 0;
    goto done;

L11:
    if (mode == 4)
        goto done;
    {
        BGSRelationship* newMem = (BGSRelationship*)MemoryManager_Allocate_0b9f0(0x40);  // src: GUESS (medium) raw storage for the new node
        hashBits = (unsigned long long)newMem;
        if (newMem)
            node = (Struct_1403a4c00_node*)newMem->Construct_1403a4580();  // src: GUESS (low)
        else
            node = 0;
    }
    nodeSlot = (BGSRelationship*)node;
    node->firstActor = this;
    node->secondActor = rhs;
    ((void (*)(void* a, void* b, void* c, void* d))BSTScatterTable_u64_u64_InsertOrAssign_a53e0)(BGSRelationship_RelationshipMap, &keySave, &nodeSlot, &hashBits);
    g_pTESDataHandler->AddFormToDataHandler((BGSExplosion*)node);  // src: GUESS (low)

L22:
    node->level &= 0x80000000u;
    node->level |= (unsigned)mode;
    (*(void (**)(void*, int))(node->vtbl)->unk50)(node, 2);

done:
    return node;  // src: GUESS (low)
}

// sub_1403a59c0  name: BGSRelationship::Erase  // src: GUESS (confidence: medium) (hashes key, walks bucket chain, unlinks node, decrements count; generic hash-map erase)
// sub_1403a59c0: cloned from sub_1409bbb20 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_1403a59c0: hash-table erase by key (unlinks node, decrements count); returns 1 if removed.
unsigned char BGSRelationship::Erase(u64* key /* src: GUESS (high) */) {
    SKD_FN(1403a59c0);
    unsigned int hash;  // src: GUESS (medium)
    BSCRC32_CRC_8Bytes(&hash, *key);  // hash of the key (CRC32Calculator::SizeOf64)
    BGSRelationship* base = this;  // src: GUESS (medium) byte view for raw offsets
    unsigned char removed = 0;  // src: GUESS (high)
    HNode* bucket = (HNode*)this->npc2;  // src: GUESS (low)
    if (bucket) {
        unsigned long long idx = hash & (unsigned int)(((Struct_1403a59c0_base*)base)->capacity - 1);  // src: GUESS (medium) bucket index from mask
        HNode* cur = bucket + idx;  // src: GUESS (low)
        if (cur->next) {
            HNode* prev = nullptr;  // src: GUESS (medium)
            HNode** link;  // src: GUESS (medium)
            while (1) {
                link = &cur->next;
                if (cur->key == *key)
                    break;
                prev = cur;
                cur = *link;
                if (*link == *(HNode**)&base->inGameFormFlags)
                    return 0;
            }
            HNode* victim = *link;  // src: GUESS (medium)
            removed = 1;
            HNode* end = *(HNode**)&base->inGameFormFlags;  // src: GUESS (medium) sentinel node
            if (*link == end) {
                if (prev)
                    prev->next = end;
                *link = nullptr;
            } else {
                *link = nullptr;
                if (victim) {
                    _mm_storeu_si128((__m128i*)cur, _mm_loadu_si128((__m128i*)victim));
                    cur->next = victim->next;
                } else {
                    cur->key = 0;
                    cur->val = 0;
                    cur->next = 0;
                    *_errno() = 0x16;
                    _invalid_parameter_noinfo();
                }
                victim->next = 0;
            }
            ++this->formFlags;
        }
    }
    return removed;  // src: GUESS (low)
}

// sub_1403a4b80  name: BGSRelationship::GetFamilyRelationship  // src: FO4_PDB (BGSRelationship::GetFamilyRelationship, Diaphora partial match (Local affinity, ratio 0.892), agrees with candidate rank 1)
// Checks bit 0 at +0x40 of the sub-object at +0x30 if non-null.
bool BGSRelationship::GetFamilyRelationship() {
    SKD_FN(1403a4b80);
    BGSAssociationType* p = this->assocType;
    if (p)
        return (*(char*)&p->flags & 1) != 0;
    return false;
}

// sub_1403a4ba0  name: BGSRelationship::NumericValueToRelationship  // src: LE_MAP (?NumericValueToRelationship@BGSRelationship@@SA?AW4RELATIONSHIP_LEVEL@1@H@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.8, 4.9 above the next one)
// sub_1403a4ba0: return index of first match of a1 in the 9-entry DAT_14209a548 table, else 4
// static
int BGSRelationship::NumericValueToRelationship(int key /* src: GUESS (medium) */) {
    SKD_FN(1403a4ba0);
    int index = 4;  // src: GUESS (medium) -- default when no match
    unsigned char found = 0;  // src: GUESS (medium)
    unsigned int i = 0;  // src: GUESS (medium)
    const int* entry = BGSRelationship_iNumericValueForRelationShip;  // src: GUESS (medium)
    do {
        unsigned int candidate = i;  // src: GUESS (low)
        if (found)
            break;
        int value = *entry;  // src: GUESS (medium)
        found = (value == key) ? 1 : found;
        ++i;
        ++entry;
        if (value != key)
            candidate = (unsigned int)index;
        index = (int)candidate;
    } while (i < 9);
    return index;  // src: GUESS (low)
}

// sub_1403a4e00  name: BGSRelationship::GetRelationshipLevel  // src: FO4_PDB (BGSRelationship::GetRelationshipLevel, exact hash of the masked bytes, unique on both sides)
// sub_1403a4e00: sub_1403a5290 pass-through lookup; hit => (value at +0x38) & 0x7fffffff, miss => 4.
// static
unsigned int BGSRelationship::GetRelationshipLevel(TESNPC* apNPC1 /* name src: FO4_PDB */, TESNPC* b) {
    SKD_FN(1403a4e00);
    // sub_1403a5290 is BGSRelationship::GetRelationship
    BGSRelationship* relationship = (BGSRelationship*)BGSRelationship_GetRelationship(apNPC1, b);  // src: GUESS (medium)
    if (relationship != 0) {
        return *(unsigned int*)&relationship->level & 0x7fffffffu;
    }
    return 4;
}

// sub_1403a4e30  name: BGSRelationship::GetRelationshipLevelValue  // src: FO4_PDB (BGSRelationship::GetRelationshipLevelValue, exact hash of the masked bytes, unique on both sides)
// sub_1403a4e30 -- returns the field at +8 of the entry selected by sub_1403a5290()'s index
// (+0x38, masked to 31 bits) in the table at DAT_14209a5b0; falls back to DAT_14209a5d0->+8.
// static
unsigned BGSRelationship::GetRelationshipLevelValue(TESNPC* apNPC1 /* name src: FO4_PDB */, TESNPC* apNPC2 /* name src: FO4_PDB */) {
    SKD_FN(1403a4e30);
    unsigned fallback = ((Struct_1403a4e30_DAT_14209a5d0*)g_pSettingT_4)->settingValue;  // src: GUESS (medium) default read before lookup
    BGSRelationship* rel = (BGSRelationship*)BGSRelationship_GetRelationship(apNPC1, apNPC2);  // src: GUESS (medium) relationship lookup result
    if (rel != 0) {
        // index is a 32-bit read of +0x38 (not the 8-bit level member), masked to 31 bits
        return *(unsigned*)(RelationshipValue[*(unsigned int*)&rel->level & 0x7fffffff] + 8);
    }
    return fallback;  // src: GUESS (low)
}

// sub_1403a4e80  name: BGSRelationship::GetRelationshipFavorPointsValue  // src: FO4_PDB (BGSRelationship::GetRelationshipFavorPointsValue, Diaphora partial match (Same rare KOKA hash, ratio 0.894), agrees with candidate rank 1)
// sub_1403a4e80 -- int: d = DAT_14209a620 ? DAT_14209a620->+8 : 0; p = sub_1403a5290(); if p: o = DAT_14209a600[p->+0x38 & 0x7fffffff]; return o ? o->+8 : 0; else return d.
// static
int BGSRelationship::GetRelationshipFavorPointsValue(TESNPC* apNPC1 /* name src: FO4_PDB */, TESNPC* apNPC2 /* name src: FO4_PDB */) {
    SKD_FN(1403a4e80);
    int result = 0;  // src: GUESS (medium) returned value, updated only on the relationship path
    int defaultValue;  // src: GUESS (low) value taken from the global when no relationship is found
    if (g_BGSRelationship_GetRelationshipFavorPointsValue_ptr != nullptr)
        defaultValue = ((Struct_1403a4e80_DAT_14209a620*)g_BGSRelationship_GetRelationshipFavorPointsValue_ptr)->favorPoints;
    else
        defaultValue = result;
    Struct_1403a4e80_rel* rel = (Struct_1403a4e80_rel*)BGSRelationship_GetRelationship(apNPC1, apNPC2);  // src: GUESS (medium) relationship from GetRelationship
    if (rel != nullptr) {
        // reads 4 bytes at the uint8 level field (0x38) and masks to a table index
        Struct_1403a4e80_levelEntry* levelEntry = (Struct_1403a4e80_levelEntry*)FavorPointsValue[rel->level & 0x7fffffffu];  // src: GUESS (low) table entry for the level
        if (levelEntry != nullptr) result = levelEntry->favorPoints;
        return result;
    }
    return defaultValue;  // src: GUESS (low)
}

// sub_1403a4f10  name: BGSRelationship::GetFavorPointsValue  // src: FO4_PDB (BGSRelationship::GetFavorPointsValue, Diaphora partial match (Local affinity, ratio 0.911), agrees with candidate rank 1)
// sub_1403a4f10: returns the uint32 field at +0x8 of the object in DAT_14209a600[index], or 0 if null.
// static
uint32_t BGSRelationship::GetFavorPointsValue(int favorIndex /* src: GUESS (high) */) {
    SKD_FN(1403a4f10);
    Struct_1403a4f10_entry* entry = (Struct_1403a4f10_entry*)((void**)FavorPointsValue)[favorIndex];
    if (entry)
        return entry->favorPoints;
    return 0;
}

// sub_1403a4a80  name: BGSRelationship::GetRelationshipLevel  // src: FO4_PDB (order: between 1403a48c0 and 1403a4b30; same size, bytes nearly identical, no other candidate close, 1 direct neighbour paired; FO4 size 8, here 8)
// Returns the 31-bit count/value at +0x38 with the sign/flag bit cleared.
uint32_t BGSRelationship::GetRelationshipLevel_1403a4a80() {
    SKD_FN(1403a4a80);
    const char* self = (const char*)this;
    return *reinterpret_cast<const uint32_t*>(self + 0x38) & 0x7FFFFFFFu;
}
