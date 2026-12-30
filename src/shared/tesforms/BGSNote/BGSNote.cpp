// BGSNote: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSNote.h
#include "types/Struct_1403945f0.h"
#include "polymorphic_object.h"
#include "types/BGSLoadFormBuffer.h"
#include "types/MemoryManager.h"
#include "types/TESTopic.h"
#include "types/BGSNote.h"
#include "bs_simple_list.h"
#include <stdint.h>
#include "types/TESTexture.h"
#include "types/TESDescription.h"
#include "types/TESForm.h"
#include "types/TESFile.h"
#include <intrin.h>
#include <malloc.h>
#include <windows.h>
#include "types/TESObjectREFR.h"

// Opaque_1403945f0_s: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403945f0_s;

namespace {
// Struct_1403945f0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403945f0_node {
    void* quest;                        // 00  src: GUESS (medium)
    void* next;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403945f0_node) == 0x10, "Struct_1403945f0_node layout");
}

#include "skd_ints.h"
#include "global_names.h"  // global names
namespace {
// Struct_140394c50_v5: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140394c50_v5 {
    long long unk00;                    // 00
    long long unk08;                    // 08
};
static_assert(sizeof(Struct_140394c50_v5) == 0x10, "Struct_140394c50_v5 layout");
}
extern "C" void* BSSimpleList_TESQuest_RemoveAll(void* list, void* (*callback)(void*, long long), s64 userData);  // 1403955c0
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
}
extern "C" MemoryManager DAT_14369a810;
extern "C" void TESForm_LoadForm(char* a, char* b);  // 1401e6900
extern "C" bool TESFile_ReadData(char* s, void* dst, unsigned n);  // 1401cdd10
extern "C" unsigned long long* MemoryManager_AutoScrapBuffer_ctor(unsigned long long* out, unsigned long long size, unsigned long long align);  // 140cddf40
extern "C" void MemoryManager_AutoScrapBuffer_dtor(unsigned long long* pp);  // 140cddfd0
extern "C" TESDescription* TESDescription_ctor(char* self);  // 1401e1200
extern "C" TESTexture* TESTexture_ctor(char* self);  // 1401f2950
extern "C" void TESFullName_LoadFullNameChunk(char* self, TESFile* rec);  // 1401e83d0
extern "C" void TESModel_LoadModelChunk(char* self, TESFile* rec);  // 1401eade0
extern "C" void TESTexture_LoadTextureChunk(char* self, TESFile* rec);  // 1401f3100
extern "C" bool TESTexture_IsTextureChunk(unsigned long long tag);  // 1401f30f0
extern "C" void TESDescription_LoadDescriptionData(char* self, TESFile* other);  // 1401e12f0
extern "C" void* BSFixedString_write(char* self, const char* str);  // 140eb1120
namespace {
struct TagScope_1403945f0 {
    unsigned int* slot;
    unsigned int old;
    __forceinline TagScope_1403945f0(unsigned int tag) {
        slot = &core1_tlsAllocTag;
        old = *slot;
        *slot = tag;
    }
    __forceinline ~TagScope_1403945f0() {
        *slot = old;
    }
};
struct ScrapBuf {  // sub_140cddf40 / sub_140cddfd0 pair
    unsigned long long ptr;
    __forceinline ScrapBuf(unsigned long long size, unsigned long long align) {
        MemoryManager_AutoScrapBuffer_ctor(&ptr, size, align);
    }
    __forceinline ~ScrapBuf() {
        MemoryManager_AutoScrapBuffer_dtor(&ptr);
    }
};
__forceinline void* MMAlloc16() {
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x10, 0, false);
}
__forceinline unsigned ReadU32(char* file) {
    unsigned v = 0;
    TESFile_ReadData(file, &v, 4);
    if (*(unsigned char*)(file + 0x2e9) != 0)
        v = _byteswap_ulong(v);
    return v;
}
}
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" TESFile* TESForm_GetFile(char* form, int n);  // 1401e5ae0
extern "C" unsigned int TESForm_SetInitialized(char* a, char* b);  // 1401e60b0
extern "C" void TESForm_AddCompileIndex(unsigned* hdr, long long ctx);  // 1401e6d00
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da
extern "C" void* BGSAudio_GetSoundDescriptor_59a10(unsigned key);  // 140559a10
extern "C" void BGSPickupPutdownSounds_InitComponent(char* a, char* b);  // 1401db770
extern "C" char DAT_1420db9f8[];
extern "C" char DAT_1420de418[];
extern "C" char DAT_1420de338[];
extern "C" char DAT_1420de3d0[];
namespace {
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;  // module TLS +0x768
struct TagScope_140394c50 {
    unsigned old;
    TagScope_140394c50(unsigned v) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = v;
    }
    ~TagScope_140394c50() { core1_tlsAllocTag = old; }
};
}
extern "C" char* DAT_143230778;
extern "C" void PlayerCharacter_AddItemAddedNotification(char* self, char* obj);  // 140757470
extern "C" void TESForm_Revert();  // 1401e5850

// sub_1403944f0  name: BGSNote::ClearData  // src: COMMONLIB (vtable slot 0x5: void ClearData() override)
// locals: src: GUESS (confidence: medium) (named from their use)
// BGSNote::ClearData
void BGSNote::ClearData() {
    SKD_FN(1403944f0);
    TagScope scope(0x65);

    void** next = (void**)this->quests.next;
    if (next) {
        do {
            void** nextSlot = next + 1;
            next = (void**)*nextSlot;
            *nextSlot = nullptr;
            Struct_1403945f0* cur = (Struct_1403945f0*)this->quests.next;
            if (cur) {
                BSSimpleList_TESQuest_RemoveAll(cur, nullptr, 0);
                operator_delete_sized(cur, 0x10);
            }
            *(void***)&this->quests.next = next;
        } while (next);
    }

    this->quests.item = nullptr;
    int8_t type = this->type;
    if (type == 1 || type == 2) {
        TESTopic* topicForm = this->topic;
        if (topicForm) {
            topicForm->__vecDelDtor(1);
        }
        this->topic = nullptr;
    }
}

// sub_1403945f0  name: BGSNote::Load  // src: COMMONLIB (vtable slot 0x6: bool Load(TESFile* a_mod) override)
// Reads a NOTE record (form version 0x30 only, else false): EDID, VMAD, OBND, FULL, MODL/MODT, ICON, YNAM, ZNAM,
// ONAM (object list: head +0xa0, tail nodes +0xa8), DATA (note type +0xb0; rebuilds the 0x10-byte payload at
// +0x90 for type 1 / 2), XNAM (texture path into the type-2 payload) and the per-type SNAM / TNAM fields.
// Alloc tag 0x65 throughout.
bool BGSNote::Load(TESFile* file) {
    SKD_FN(1403945f0);
    TagScope_1403945f0 tag0(0x65);
    if (file->GetTESForm() != 0x30)
        return false;
    TESForm_LoadForm((char*)this, (char*)file);
    unsigned tag = file->GetCurrentSubRecordType();
    if (tag == 0)
        return true;
    do {
        switch (tag) {
        case 0x44494445: {  // EDID
            TagScope_1403945f0 t(0x65);
            ScrapBuf buf(file->actualChunkSize, 8);
            Opaque_1403945f0_s* s = (Opaque_1403945f0_s*)buf.ptr;
            file->ReadData(s, 0x200);
            ((void (*)(char*, char*))(*(const BGSNote_vtbl**)((char*)this))->SetFormEditorID)((char*)this, (char*)s);  // class: GUESS (confidence: medium) (read, not recorded)
            break;
        }
        case 0x44414d56:  // VMAD
            ((TESForm*)this)->LoadVMData(file);
            break;
        case 0x41544144: {  // DATA
            unsigned char b = 0;
            file->ReadData(&b, 1);
            int type = b;
            TagScope_1403945f0 t(0x65);
            int cur = this->type;
            if (type != cur) {
                if (cur == 1 || cur == 2) {
                    void** p = (void**)this->topic;
                    if (p)
                        ((PolymorphicObject*)p)->DeletingDtor(1);
                    this->topic = nullptr;
                }
                this->type = (unsigned char)type;
                if (type == 1) {
                    char* p = (char*)MMAlloc16();
                    *(void**)&this->topic = p ? (void*)TESDescription_ctor(p) : (void*)0;
                } else if (type == 2) {
                    char* p = (char*)MMAlloc16();
                    *(void**)&this->topic = p ? TESTexture_ctor(p) : (void*)0;
                }
            }
            break;
        }
        case 0x444e424f:  // OBND
            ((void (*)(char*, char*))(*(const BGSNote_vtbl**)((char*)this))->LoadObjectBound)((char*)this, (char*)file);  // class: GUESS (confidence: medium) (read, not recorded)
            break;
        case 0x4c4c5546:  // FULL
            TESFullName_LoadFullNameChunk(this ? (char*)&static_cast<TESFullName&>(*this) : (char*)0, file);
            break;
        case 0x4c444f4d:  // MODL
        case 0x54444f4d:  // MODT
            TESModel_LoadModelChunk(this ? (char*)&static_cast<TESModel&>(*this) : (char*)0, file);
            break;
        case 0x4e4f4349:  // ICON
            TESTexture_LoadTextureChunk(this ? (char*)&static_cast<TESIcon&>(*this) : (char*)0, file);
            break;
        case 0x4d414e4f: {  // ONAM
            unsigned long long v = ReadU32((char*)file);
            if (v != 0) {
                if (this->quests.item != nullptr) {
                    Struct_1403945f0_node* node = (Struct_1403945f0_node*)MMAlloc16();
                    if (node) {
                        node->quest = this->quests.item;
                        node->next = 0;
                    } else {
                        node = 0;
                    }
                    node->next = this->quests.next;
                    *(void***)&this->quests.next = (void**)node;
                }
                *(unsigned long long*)&this->quests.item = v;
            }
            break;
        }
        case 0x4d414e5a:  // ZNAM
            *(unsigned long long*)&this->putdownSound = ReadU32((char*)file);
            break;
        case 0x4d414e59:  // YNAM
            *(unsigned long long*)&this->pickupSound = ReadU32((char*)file);
            break;
        case 0x4d414e58: {  // XNAM
            unsigned size = file->actualChunkSize;
            if (size != 0) {
                char* path = (char*)_alloca(size);
                file->ReadData(path, size);
                if (this->type == 2) {
                    TESTopic* tex = this->topic;
                    if (tex) {
                        TagScope_1403945f0 t(0x65);
                        BSFixedString_write((char*)&tex->sourceFiles, path);
                    }
                }
            }
            break;
        }
        default: {
            signed char type = this->type;
            if (type == 0) {
                if (tag == 0x4d414e53) {  // SNAM
                    unsigned long long v = ReadU32((char*)file);
                    if (this->type == 0)
                        *(unsigned long long*)&this->topic = v;
                }
            } else if (type == 1) {
                if (tag == 0x4d414e54) {  // TNAM
                    TESTopic* p = this->topic;
                    if (p)
                        TESDescription_LoadDescriptionData((char*)p, file);
                }
            } else if (type == 2) {
                if (TESTexture_IsTextureChunk(tag)) {
                    if (this->type == 2) {
                        TESTopic* p = this->topic;
                        if (p)
                            TESTexture_LoadTextureChunk((char*)p, file);
                    }
                }
            } else if (type == 3) {
                if (tag == 0x4d414e53) {  // SNAM
                    unsigned long long v = ReadU32((char*)file);
                    if (this->type == 3)
                        *(unsigned long long*)&this->actorBase = v;
                } else if (tag == 0x4d414e54) {  // TNAM
                    unsigned long long v = ReadU32((char*)file);
                    if (this->type == 3)
                        *(unsigned long long*)&this->topic = v;
                }
            }
            break;
        }
        }
        if (!file->NextChunk())
            break;
        tag = file->GetCurrentSubRecordType();
    } while (tag != 0);
    return true;
}

namespace {
void* const kTESForm = TESForm_TypeDescriptor;  // type descriptors for dynamic_cast

// Turns a form number of the plugin file this form is from into the number in the loaded game.
__forceinline unsigned int ToLoadedFormID(TESForm* self, unsigned int fileFormID) {
    unsigned int formID = fileFormID;
    TESForm_AddCompileIndex(&formID, (long long)TESForm_GetFile((char*)self, -1));  // AddCompileIndex with the last file
    return formID;
}

// The form with this number in the plugin file. Null if it is not of the class given by a type descriptor.
__forceinline void* ResolveForm(TESForm* self, unsigned int fileFormID, void* type) {
    return RTDynamicCast_a97da(TESForm_GetFormByNumericID(ToLoadedFormID(self, fileFormID)), 0, kTESForm, type, 0);
}

// Until now the pointers of the form hold form numbers.
template <class T>
__forceinline unsigned int FormIDIn(T* const& pointer) { return *(const unsigned int*)&pointer; }

void FreeQuestNode(clib::BSSimpleList<TESQuest*>* node) {
    BSSimpleList_TESQuest_RemoveAll(node, nullptr, 0);  // BSSimpleList::RemoveAll
    operator_delete_sized(node, sizeof(*node));
}

// Turns the form numbers in the list into quests, and takes out those that are not quests.
__forceinline void ResolveQuests(BGSNote* self) {
    clib::BSSimpleList<TESQuest*>* previous = nullptr;
    clib::BSSimpleList<TESQuest*>* node = &self->quests;
    while (node && (node->next || node->item)) {
        TESQuest* quest = node->item;
        if (FormIDIn(node->item)) {
            quest = (TESQuest*)ResolveForm(self, FormIDIn(node->item), TESQuest_TypeDescriptor);
            if (!quest) {
                if (previous) {
                    bslist::Remove(previous, node->item, FreeQuestNode);
                    node = previous->next;
                } else {
                    bslist::RemoveHead(node, FreeQuestNode);
                }
                continue;
            }
        }
        if (quest)
            node->item = quest;
        previous = node;
        node = node->next;
    }
}
}

// sub_140394c50  name: BGSNote::InitItemImpl  // src: COMMONLIB (vtable slot 0x13: void InitItemImpl() override)
// Once all forms are loaded, replaces the form numbers in this note by pointers. What a note plays depends on its type: a
// sound, or a topic and the actor who speaks it.
long long BGSNote::InitItemImpl_140394c50() {
    SKD_FN(140394c50);
    const unsigned int kIsInitialized = 1 << 3;
    enum NoteType { kSound = 0,
                    kVoice = 3 };
    TagScope tag(0x65);
    if (this->formFlags & kIsInitialized)
        return 0;
    ResolveQuests(this);
    if (this->type == kSound) {
        if (const unsigned int sound = FormIDIn(this->topic))
            this->topic = (TESTopic*)BGSAudio_GetSoundDescriptor_59a10(ToLoadedFormID(this, sound));
    } else if (this->type == kVoice) {
        if (const unsigned int topicID = FormIDIn(this->topic))
            this->topic = (TESTopic*)ResolveForm(this, topicID, TESTopic_TypeDescriptor);
        if (const unsigned int speakerID = FormIDIn(this->actorBase))
            this->actorBase = (TESActorBase*)ResolveForm(this, speakerID, TESActorBase_TypeDescriptor);
    }
    BGSPickupPutdownSounds_InitComponent((char*)static_cast<BGSPickupPutdownSounds*>(this), (char*)this);
    TESForm_SetInitialized((char*)this, (char*)1);  // marks the form as initialised
    return 0;  // the virtual function returns nothing
}

// sub_140395260  name: BGSNote::Activate  // src: COMMONLIB (vtable slot 0x37: bool Activate(TESObjectREFR* a_targetRef, TESObjectREFR* a_activatorRef, std::uint8_t a_arg3, TESBoundObject* a_object, std::int32_t a_targetCount) override)
// sub_140395260: if a3 matches global, call sub_140757470(global,a1), vcall a2+0x448, return 1; else 0
bool BGSNote::Activate(TESObjectREFR* targetRef, TESObjectREFR* activatorRef, uint8_t arg3 /* src: GUESS (low) */, TESBoundObject* object /* src: GUESS (high) */, int32_t targetCount /* src: GUESS (medium) */) {
    SKD_FN(140395260);
    if ((char*)activatorRef != g_pPlayer)
        return 0;
    PlayerCharacter_AddItemAddedNotification(g_pPlayer, (char*)this);
    targetRef->Disable();
    return 1;
}

// sub_1403952b0  name: BGSNote::LoadGame  // src: COMMONLIB (vtable slot 0xf: void LoadGame(BGSLoadFormBuffer* a_buf) override)
// locals: src: GUESS (confidence: high) (named from their use)
// sub_1403952b0: call sub_1401e5770(self,loadBuffer); if (loadBuffer->int@0x40 < 0) self->byte@0xB1 = 1
void BGSNote::LoadGame(BGSLoadFormBuffer* p2__p) {
    SKD_FN(1403952b0);
    BGSLoadFormBuffer* loadBuffer = p2__p;
    this->TESForm::LoadGame(loadBuffer);
    if ((int)loadBuffer->changeFlags < 0)
        *((char*)this + 0xB1) = 1;
}

// sub_1403952f0  name: BGSNote::Revert  // src: COMMONLIB (vtable slot 0x12: void Revert(BGSLoadFormBuffer* a_buf) override)
// locals: src: GUESS (confidence: high) (named from their use)
// sub_1403952f0: call nullsub, then clear a1+0xB1 if *(int*)(loadBuffer+0x44) < 0
void BGSNote::Revert(BGSLoadFormBuffer* a2__p) {
    SKD_FN(1403952f0);
    BGSLoadFormBuffer* loadBuffer = a2__p;
    TESForm_Revert();
    if ((int)loadBuffer->oldChangeFlags < 0)
        this->hasBeenRead = 0;
}

// sub_1403944d0  name: BGSNote::InitializeData  // src: COMMONLIB (vtable slot 0x4: void InitializeData() override)
// sub_1403944d0: zeroes word at +0xB0 and qwords at +0x90, +0x98, returns 0
int64_t BGSNote::InitializeData_1403944d0() {
    SKD_FN(1403944d0);
    *(uint16_t*)&this->type = 0;
    this->topic = 0;
    this->actorBase = 0;
    return 0;
}
