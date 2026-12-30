// BGSDialogueBranch: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSDialogueBranch.h
#include "types/TESTopic.h"
#include "types/TESForm.h"
#include "types/BGSDialogueBranch.h"
#include "types/TESFile.h"
#include <intrin.h>
#include <stdint.h>
#include <windows.h>
#include "types/Struct_14038ce30.h"
#include "types/TESQuest.h"
#include "global_names.h"  // global names

// Opaque_14038caf0_editorIdBuf: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14038caf0_editorIdBuf;
extern "C" char DAT_141853b18[];
struct TESQuest;
extern "C" void TESQuest_RemoveBranch(TESQuest* tableOwner, int tableIndex, unsigned long long key);  // 1403dad50
extern "C" void TESTopic_SetOwnerBranch(char* a, char* b);  // 1403efd70
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" TESFile* TESForm_GetFile(TESForm* form, int n);  // 1401e5ae0
extern "C" unsigned int TESForm_SetInitialized(char* a, char* b);  // 1401e60b0
extern "C" void TESForm_LoadForm(char* a, char* b);  // 1401e6900
extern "C" void TESForm_AddCompileIndex(unsigned* hdr, TESFile* ctx);  // 1401e6d00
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

struct ScrapBuffer {
    unsigned long long ptr;
    __forceinline ScrapBuffer(unsigned size, unsigned long long align) {
        MemoryManager_AutoScrapBuffer_ctor(&ptr, size, align);
    }
    __forceinline ~ScrapBuffer() {
        MemoryManager_AutoScrapBuffer_dtor(&ptr);
    }
};

}
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" void TESQuest_AddBranch(void* obj, unsigned int v, BGSDialogueBranch* self);  // 1403dacb0
extern "C" void operator_delete_sized();  // 1415a743c
namespace {
// Struct_14038ce30_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14038ce30_entry {
    unsigned char _pad_0[0x32];
    unsigned short subtype;  // 32  src: GUESS (medium)
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_14038ce30_entry) == 0x38, "Struct_14038ce30_entry layout");
}
extern "C" Struct_14038ce30* TESQuest_GetTopicArray(TESQuest* p, int z, BGSDialogueBranch* self);  // 1403daea0

// sub_14038ca10  name: BGSDialogueBranch::BGSDialogueBranch  // src: FO4_PDB (order: between 14038c210 and 14038caf0; same size, bytes alike, no other candidate close; FO4 size 57, here 57)
long long* BGSDialogueBranch::Construct() {
    SKD_FN(14038ca10);
    // base constructor first, then this type's vtable and defaults
    this->TESForm::Construct();
    this->formType = 0x73;
    (*(void**)this) = BGSDialogueBranch_vftable;
    this->type = 0;
    this->quest = nullptr;
    this->startingTopic = nullptr;
    this->flags = 1;
    return (long long*)this;
}

// sub_14038ca50  name: BGSDialogueBranch::~BGSDialogueBranch  // src: LE_MAP (??1BGSDialogueBranch@@UAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// BGSDialogueBranch dtor: reset vtable, unlink from parent, virtual slot 0x20, tail-call free.
void BGSDialogueBranch::Destruct() {
    SKD_FN(14038ca50);
    (*(void**)this) = BGSDialogueBranch_vftable;
    TESTopic* topic = this->startingTopic;  // src: GUESS (low)
    if (topic) {
        if (topic->ownerQuest) {
            TESQuest_RemoveBranch((TESQuest*)(*(char**)&topic->ownerQuest), this->type, (unsigned long long)this);  // src: GUESS (low)
            topic = this->startingTopic;
        }
        if ((char*)topic->ownerBranch == (char*)this)
            TESTopic_SetOwnerBranch((char*)topic, 0);  // src: GUESS (low)
    }
    // virtual slot 0x20 == vtbl->InitializeData
    this->InitializeData();
    this->TESForm::Destruct();
}

// sub_14038caf0  name: BGSDialogueBranch::Load  // src: COMMONLIB (vtable slot 0x6: bool Load(TESFile* a_mod) override)
// sub_14038caf0: TESForm subrecord loader (EDID, VMAD, OBND, DNAM, QNAM, SNAM, TNAM)
bool BGSDialogueBranch::Load(TESFile* mod /* src: GUESS (high) */) {
    SKD_FN(14038caf0);
    TESForm_LoadForm((char*)this, (char*)mod);
    TESForm_SetInitialized((char*)this, nullptr);

    // Loop over subrecords until the reader reports the end of the record.
    for (unsigned subRecordType = mod->GetCurrentSubRecordType(); subRecordType != 0; subRecordType = mod->GetCurrentSubRecordType()) {
        switch (subRecordType) {
        case 0x44494445: {  // EDID
            TagScope scope(0x65);  // src: GUESS (medium) (scoped TLS alloc tag for EDID buffer)
            ScrapBuffer scrap(mod->actualChunkSize, 8);  // src: GUESS (medium) (scratch buffer sized to chunk)
            Opaque_14038caf0_editorIdBuf* editorIdBuf = (Opaque_14038caf0_editorIdBuf*)scrap.ptr;  // src: GUESS (medium) (EDID text buffer)
            mod->ReadData(editorIdBuf, 0x200);
            this->SetFormEditorID((const char*)(editorIdBuf));
            break;
        }
        case 0x444E424F:  // OBND
            this->LoadObjectBound(mod);
            break;
        case 0x44414D56:  // VMAD
            this->LoadVMData(mod);
            break;
        case 0x4D414E44:  // DNAM
            mod->ReadData(&this->flags, 4);
            if (mod->isBigEndian) {
                this->flags = _byteswap_ulong(this->flags);
            }
            break;
        case 0x4D414E51: {  // QNAM
            volatile unsigned payload = 0;  // src: GUESS (low) (4-byte payload)
            mod->ReadData((void*)&payload, 4);
            if (mod->isBigEndian) {
                payload = _byteswap_ulong(payload);
            }
            TESFile* formCtx = TESForm_GetFile(this, -1);  // src: GUESS (low) (form context for QNAM)
            TESForm_AddCompileIndex((unsigned*)&payload, formCtx);
            *(unsigned long long*)&this->quest = payload;
            break;
        }
        case 0x4D414E53: {  // SNAM
            volatile unsigned payload = 0;  // src: GUESS (low) (4-byte payload)
            mod->ReadData((void*)&payload, 4);
            if (mod->isBigEndian) {
                payload = _byteswap_ulong(payload);
            }
            *(unsigned long long*)&this->startingTopic = payload;
            break;
        }
        case 0x4D414E54: {  // TNAM
            volatile unsigned payload = 0;  // src: GUESS (low) (4-byte payload)
            mod->ReadData((void*)&payload, 4);
            if (mod->isBigEndian) {
                payload = _byteswap_ulong(payload);
            }
            this->type = payload;
            break;
        }
        }

        if (!mod->NextChunk()) {
            break;
        }
    }

    return true;
}

// sub_14038cd70  name: BGSDialogueBranch::InitItemImpl  // src: COMMONLIB (vtable slot 0x13: void InitItemImpl() override)
// sub_14038cd70: if flags@0x10 bit3 clear, resolve form at 0x28 and 0x30 via lookups; else return flags>>3.
unsigned int BGSDialogueBranch::InitItemImpl_14038cd70() {
    SKD_FN(14038cd70);
    unsigned int flags = this->formFlags;
    if (flags & 8) {
        return flags >> 3;
    }
    // quest and starting topic are stored as form keys at 0x28 / 0x30 and resolved through lookups
    unsigned int formKey = *(unsigned int*)&this->quest;  // src: GUESS (medium)
    TESFile* file = TESForm_GetFile(this, -1);  // src: GUESS (medium)
    TESForm_AddCompileIndex(&formKey, file);
    TESForm* questForm = TESForm_GetFormByNumericID(formKey);  // src: GUESS (medium)
    if (questForm && questForm->formType == 0x4d) {
        unsigned int dialogueType = this->type;  // src: GUESS (low)
        this->quest = (TESQuest*)questForm;
        TESQuest_AddBranch(questForm, dialogueType, this);
    } else {
        this->quest = nullptr;
    }
    formKey = *(unsigned int*)&this->startingTopic;
    TESFile* topicFile = TESForm_GetFile(this, -1);  // src: GUESS (medium)
    TESForm_AddCompileIndex(&formKey, topicFile);
    this->startingTopic = nullptr;
    TESForm* topicForm = TESForm_GetFormByNumericID(formKey);  // src: GUESS (medium)
    if (!topicForm || topicForm->formType != 0x4b)
        topicForm = nullptr;
    this->startingTopic = (TESTopic*)topicForm;
    return TESForm_SetInitialized((char*)this, (char*)1);
}

// sub_14038cf60  name: BGSDialogueBranch::~BGSDialogueBranch  // src: COMMONLIB (vtable slot 0x0: ~BGSDialogueBranch() override)
// BGSDialogueBranch scalar deleting destructor (sub_14038cf60)
BGSDialogueBranch* BGSDialogueBranch::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(14038cf60);
    try {
        // install this class's vtable before tearing down the sub-objects
        (*(void**)this) = BGSDialogueBranch_vftable;
        TESTopic* topic = this->startingTopic;  // src: GUESS (medium)
        if (topic) {
            if (topic->ownerQuest) {
                TESQuest_RemoveBranch(topic->ownerQuest, this->type, (unsigned long long)this);
                topic = this->startingTopic;
            }
            if ((void**)topic->ownerBranch == (void**)this)
                TESTopic_SetOwnerBranch((char*)topic, nullptr);
        }
        this->InitializeData();
        this->TESForm::Destruct();
        if ((flags & 1) != 0)
            ((void (*)(void*, unsigned int))operator_delete_sized)(this, 0x40);
    } catch (...) {
        throw;
    }
    return this;
}

// sub_14038ce30  name: BGSDialogueBranch::GetContainsDialogueOfSubtype  // src: FO4_PDB (order: between 14038cd70 and 14038cff0; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 93, here 93)
unsigned char BGSDialogueBranch::GetContainsDialogueOfSubtype(int key /* src: GUESS (low) */) {
    SKD_FN(14038ce30);
    unsigned char entryIndex = 0;  // src: GUESS (medium)
    Struct_14038ce30* entries = TESQuest_GetTopicArray(this->quest, 0, this);  // src: GUESS (low)
    if (entries) {
        unsigned int index = 0;  // src: GUESS (medium)
        do {
            if (index >= entries->entryCount)
                break;
            Struct_14038ce30_entry* entry = (Struct_14038ce30_entry*)((void**)entries->entries)[index];  // src: GUESS (low)
            if (entry->subtype == key)
                entryIndex = index + 1;
            index++;
        } while (!entryIndex);
    }
    return entryIndex;  // src: GUESS (low)
}
