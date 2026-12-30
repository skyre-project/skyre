// MenuTopic: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MenuTopic.h
#include "types/MenuTopic.h"
#include "types/TESFullName.h"
#include "types/TESObjectREFR.h"
#include "types/Struct_1403ec8a0.h"
#include "types/TESTopicKeyEntry.h"
#include "types/DialogueResponseEntry.h"
#include "types/MemoryManager.h"
#include "types/TESTopicInfo.h"
#include "types/TESQuest.h"
#include "types/TESTopic.h"
#include <intrin.h>
#include <stdint.h>
#include <windows.h>
#include "types/BGSSaveGameBuffer.h"
#include "global_names.h"  // global names
#include "types/TopicInfoListNode.h"
namespace {
// Struct_1405ed830_lookup_n: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1405ed830_lookup_n {
    unsigned char _pad_0[0x10];
    char* unk10;  // 10
};
static_assert(sizeof(Struct_1405ed830_lookup_n) == 0x18, "Struct_1405ed830_lookup_n layout");
}
namespace {
// Struct_1405ed830_e: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405ed830_e {
    unsigned char _pad_0[0x8];
    unsigned char name[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1405ed830_e) == 0x10, "Struct_1405ed830_e layout");
}
namespace {
struct Struct_1405ed830_it;
}
// Opaque_1405ed830_mem: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405ed830_mem;
namespace {
// Struct_1405ed830_it: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405ed830_it {
    unsigned char _pad_0[0x8];
    Struct_1405ed830_it* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405ed830_it) == 0x10, "Struct_1405ed830_it layout");
}
namespace {
// Struct_1405ed830_link: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405ed830_link {
    void* response;                        // 00  src: GUESS (medium)
    void* linkNode;                        // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1405ed830_link) == 0x10, "Struct_1405ed830_link layout");
}
namespace {
// Struct_1405ed830_linkNode: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405ed830_linkNode {
    long long response;                    // 00  src: GUESS (medium)
    long long next;                    // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405ed830_linkNode) == 0x10, "Struct_1405ed830_linkNode layout");
}
extern "C" void BSCRC32_CRC_8Bytes(unsigned* out, void* key);  // 140ce25f0
extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned reserve);  // 14010d710
extern "C" void BGSQuestInstanceText_ParseString(DialogueResponseEntry* self, TESQuest* a2, unsigned n);  // 140399c40
extern "C" void Actor_ReplaceTokensInString(void* self, char** p);  // 1405f1980
extern "C" long long* sub_1403f4a40(TESTopicInfo* p);
extern "C" void TESTopicInfo_GetResponseList_Thunk(char* v20, long long* out);  // 1403f2a60
extern "C" void TESTopicInfo_ClearResponseList(long long* p);  // 1403f1010
extern "C" unsigned BGSLocalizedStringIL_QLength(char* p);  // 14020dbd0
extern "C" void BGSLocalizedString_ctor(void* p);  // 14020d030
extern "C" void BSFixedString_assign_b11e0(void* dst, char* src);  // 140eb11e0
extern "C" const char* SkipIDTagPrefix(void* p);  // 14020d100
extern "C" void BSFixedString_Release(void* p);  // 140eb1100
extern "C" void* DialogueResponse_ctor(void* mem, TESTopic* a3, TESTopicInfo* topicInfo, char* refr, long long item);  // 1405ed020
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" char* DAT_14209ded0;
extern "C" unsigned DAT_14209deb4;
extern "C" char* DAT_14209dec0;
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
namespace {
struct NameTmp {
    long long a, b, c;
    NameTmp() { BGSLocalizedString_ctor(this); }
    ~NameTmp() { BSFixedString_Release(this); }
};
struct Holder {
    long long p;
    ~Holder() { TESTopicInfo_ClearResponseList(&p); }
};
__forceinline char* lookup(char* key) {
    unsigned h;
    BSCRC32_CRC_8Bytes(&h, key);
    char* tbl = g_MenuTopic_ctor_pTopicInfoListNode;
    if (tbl) {
        char* n = (char*)&((TopicInfoListNode*)tbl)[(h & (g_MenuTopic_ctor_int - 1))];
        if (*(char**)&((Struct_1405ed830_lookup_n*)n)->unk10) {
            char* sent = g_MenuTopic_ctor_ptr;
            for (;;) {
                if (*(char**)n == key) return n;
                n = *(char**)&((Struct_1405ed830_lookup_n*)n)->unk10;
                if (n == sent) break;
            }
        }
    }
    return 0;
}
}
namespace {
struct Struct_1405edcd0_cursor;
}
// Opaque_1405edcd0_rawRecord: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405edcd0_rawRecord;
namespace {
// Struct_1405edcd0_cursor: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405edcd0_cursor {
    unsigned char _pad_0[0x8];
    Struct_1405edcd0_cursor* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405edcd0_cursor) == 0x10, "Struct_1405edcd0_cursor layout");
}
namespace {
// Struct_1405edcd0_chainNode: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405edcd0_chainNode {
    void* response;                        // 00  src: GUESS (medium)
    void* chainNode;                        // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1405edcd0_chainNode) == 0x10, "Struct_1405edcd0_chainNode layout");
}
struct MemoryManager;
struct TESObjectREFR;
struct TESTopic;
struct TESTopicInfo;
// 140cde250
namespace {
struct Guard {
    void* p;  // src: GUESS (low) (out-slot filled by sub_1403f2a60)
    ~Guard() { ((void (*)(void* p1))TESTopicInfo_ClearResponseList)(&p); }
};
}
extern "C" char DAT_141b58020[];

// sub_1405ed830  name: MenuTopic::MenuTopic  // src: LE_MAP (??0MenuTopic@@QAE@PAVTESQuest@@PAVTESTopic@@PAVTESTopicInfo@@PAVTESObjectREFR@@_N@Z, matched within its source file (tools: small pool), confidence: medium: score 10.2, gap 3.7)
// sub_1405ed830: constructor of a save-game animation-stream record (0x58 bytes). Stores the owner/source pointers, looks up
// a display name for a4 in the global form-name table (falling back to a3's virtual name getter), copies the name via
// sub_14010d710, then builds a singly linked list of child records (one per matching entry in a4's stream list).
DialogueResponseEntry* MenuTopic::Construct_1405ed830(TESQuest* sourceStream /* src: GUESS (low) */, TESTopic* topic /* src: GUESS (medium) */, TESTopicInfo* animRef /* src: GUESS (low) */, TESObjectREFR* parentRec /* src: GUESS (low) */, char flagOnly /* src: GUESS (low) */) {
    SKD_FN(1405ed830);
    DialogueResponseEntry* record /* src: GUESS (medium) */ = (DialogueResponseEntry*)this;  // src: GUESS (confidence: low) (read off the code: parentRec -> TESObjectREFR)
    int childCount = 0;  // src: GUESS (low)
    record->unk00 = 0;
    record->formId = 0;
    record->responses = 0;
    record->nextResponseNode = 0;
    record->unk4A = 0;
    record->currentResponse = 0;
    record->parentQuest = 0;
    record->topic = 0;
    record->parentTopicInfo = 0;
    record->unk38 = topic;
    record->flags = 0;
    *(unsigned short*)&record->unk11 = 0;
    if (topic && animRef) {
        record->isNeverSaid = *(unsigned char*)&animRef->saidOnce == 0;
        record->parentTopicInfo = animRef;
        if (!flagOnly || ((*(unsigned char*)&animRef->data.flags >> 4) & 1))
            record->unk11 = (*(unsigned char*)&animRef->data.flags >> 4) & 1;
        if (lookup((char*)animRef)) {
            NameTmp nm;  // src: GUESS (low)
            Struct_1405ed830_e* e = (Struct_1405ed830_e*)lookup((char*)animRef);  // src: GUESS (low)
            if (e)
                BSFixedString_assign_b11e0(&nm, (char*)&e->name);
            const char* name = SkipIDTagPrefix(&nm);  // src: GUESS (low)
            BSString_Set_0d710(record, name, 0);  // src: GUESS (low)
        } else {
            const char* name = static_cast<TESFullName&>(*topic).GetFullName();  // src: GUESS (low)
            BSString_Set_0d710(record, name, 0);  // src: GUESS (low)
        }
        if (sourceStream)
            BGSQuestInstanceText_ParseString(record, sourceStream, sourceStream->currentInstanceID);  // src: GUESS (low)
        if (parentRec) {
            char* tagRef = 0;  // src: GUESS (low)
            if (parentRec->formType == 0x3e)
                tagRef = (char*)parentRec;
            if (tagRef) {
                // retail v29 (rsp+0x48, 0x60 bytes): {ref; text buffer}. sub_1405f1980 formats the value of a
                // "<...>" tag with sprintf_s(p + 8, 0x20, ...) into the bytes after the ref (+0x31c/+0x367/+0x3c2/
                // +0x41a) and then reads that text back -- a lone `char*` let it write past the local.
                struct {
                    char* ref;
                    char text[0x58];
                } tmp;
                tmp.ref = tagRef;
                Actor_ReplaceTokensInString(record, &tmp.ref);  // src: GUESS (low)
            }
        }
        if (!record->flags) {
            bool hasEntries = false;  // src: GUESS (low)
            if (sub_1403f4a40(animRef)) {
                TESTopicKeyEntry* entry = (TESTopicKeyEntry*)sub_1403f4a40(animRef);  // src: GUESS (low)
                if (entry->next || entry->value)
                    hasEntries = true;
            }
            record->unk10 = hasEntries;
        }
        int formIdVal = topic->formID;  // src: GUESS (low)
        if (formIdVal == 0xfd || formIdVal == 0x118)
            record->unk12 = 1;
        TESTopicInfo* listOwner = (TESTopicInfo*)record->parentTopicInfo;  // src: GUESS (low)
        Holder lst;  // src: GUESS (low)
        lst.p = 0;
        TESTopicInfo_GetResponseList_Thunk((char*)listOwner, &lst.p);
        Struct_1403ec8a0* node = (Struct_1403ec8a0*)lst.p;  // src: GUESS (low)
        if (node) {
            do {
                if (BGSLocalizedStringIL_QLength((char*)&node->responseText[0]) && (!record->flags || !childCount)) {
                    if (MemoryManager_Instance_uiinitFence != 2)
                        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                    Opaque_1405ed830_mem* mem = (Opaque_1405ed830_mem*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x40, 0, false);  // src: GUESS (low)
                    long long child = 0;  // src: GUESS (low)
                    if (mem)
                        child = (long long)DialogueResponse_ctor(mem, topic, listOwner, (char*)parentRec, (long long)node);
                    if (child) {
                        Struct_1405ed830_link* link = (Struct_1405ed830_link*)&record->responses;  // src: GUESS (low)
                        for (Struct_1405ed830_it* it = (Struct_1405ed830_it*)record->nextResponseNode; it; it = it->next)  // src: GUESS (low)
                            link = (Struct_1405ed830_link*)it;
                        if (link->response) {
                            if (MemoryManager_Instance_uiinitFence != 2)
                                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                            Struct_1405ed830_linkNode* linkNode = (Struct_1405ed830_linkNode*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x10, 0, false);  // src: GUESS (low)
                            if (linkNode) {
                                linkNode->response = child;
                                linkNode->next = 0;
                                link->linkNode = linkNode;
                            } else {
                                link->linkNode = 0;
                            }
                        } else {
                            link->response = (char*)child;
                        }
                    }
                    ++childCount;
                }
                node = (Struct_1403ec8a0*)node->next;
            } while (node);
        }
    }
    record->topic = topic;
    record->parentQuest = sourceStream;
    return record;  // src: GUESS (low)
}

// sub_1405edcd0  name: MenuTopic::FillResponseList  // src: LE_MAP (?FillResponseList@MenuTopic@@AAEXPAVTESQuest@@PAVTESTopic@@PAVTESTopicInfo@@PAVTESObjectREFR@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.6, 2.4 above the next one)
// sub_1405edcd0: iterates a1+0x30 list, creates per-entry records via sub_1405ed020 and appends them to a1's chain.
void MenuTopic::FillResponseList(TESTopic* ctx /* src: GUESS (low) */, TESTopicInfo* info /* src: GUESS (low) */, TESObjectREFR* speakerRef /* src: GUESS (low) */, char* arg5 /* src: GUESS (low) */) {
    SKD_FN(1405edcd0);
    MenuTopic* self /* src: GUESS (medium) */ = this;
    Guard g;
    g.p = 0;
    ((void (*)(char*, void*))TESTopicInfo_GetResponseList_Thunk)((char*)self->topicInfo, &g.p);
    Struct_1403ec8a0* entry = (Struct_1403ec8a0*)g.p;  // src: GUESS (medium)
    int appended = 0;  // src: GUESS (medium)
    if (entry) {
        do {
            if (((int (*)(const char** p))BGSLocalizedStringIL_QLength)((const char**)&entry->responseText[0]) && (!self->unk48 || !appended)) {
                if (MemoryManager_Instance_uiinitFence != 2)
                    MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                Opaque_1405edcd0_rawRecord* rawRecord = (Opaque_1405edcd0_rawRecord*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x40, 0, false);  // src: GUESS (medium)
                char* newRecord;  // src: GUESS (medium)
                if (rawRecord)
                    newRecord = ((char* (*)(void* self, TESTopic* a2, TESTopicInfo* a3, TESObjectREFR* a4, void* a5))DialogueResponse_ctor)(rawRecord, ctx, info, speakerRef, entry);
                else
                    newRecord = 0;
                if (newRecord) {
                    Struct_1405edcd0_chainNode* tail = (Struct_1405edcd0_chainNode*)&self->responses;  // src: GUESS (medium) (chain tail slot)
                    for (Struct_1405edcd0_cursor* cursor = (Struct_1405edcd0_cursor*)self->nextResponseNode; cursor; cursor = cursor->next)  // src: GUESS (medium)
                        tail = (Struct_1405edcd0_chainNode*)cursor;
                    if (tail->response) {
                        if (MemoryManager_Instance_uiinitFence != 2)
                            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                        Struct_1405edcd0_chainNode* chainNode = (Struct_1405edcd0_chainNode*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x10, 0, false);  // src: GUESS (medium)
                        if (chainNode) {
                            chainNode->response = newRecord;
                            chainNode->chainNode = 0;
                            tail->chainNode = chainNode;
                        } else {
                            tail->chainNode = 0;
                        }
                    } else {
                        tail->response = newRecord;
                    }
                }
                ++appended;
            }
            entry = (Struct_1403ec8a0*)entry->next;
        } while (entry);
    }
}

// sub_1405edf30  name: MenuTopic::SaveGame  // src: LE_MAP (?SaveGame@MenuTopic@@QAEXPAVBGSSaveGameBuffer@@@Z, matched within its source file (tools: small pool), confidence: medium: score 12.8, gap 8.4)
// sub_1405edf30: emits a name string (or default) plus flag/pointer fields into a2 via callee routines.
void MenuTopic::SaveGame(BGSSaveGameBuffer* buf /* src: GUESS (high) */) {
    SKD_FN(1405edf30);
    MenuTopic* self /* src: GUESS (medium) */ = (MenuTopic*)this;
    char* name = self->unk00;  // src: GUESS (medium) name pointer at offset 0
    const char* text = name ? name : str_Empty_19;  // src: GUESS (low)
    // sub_140639b90 = BGSSaveGameBuffer::SaveString
    buf->SaveString(text);  // src: GUESS (low)
    // sub_140639f00 = BGSSaveGameBuffer::SaveDataEndian
    buf->SaveDataEndian(&self->unk10, 1);
    buf->SaveDataEndian(&self->unk48, 1);
    buf->SaveDataEndian(&self->unk49, 1);
    buf->SaveDataEndian(&self->unk11, 1);
    buf->SaveDataEndian(&self->unk12, 1);
    // sub_140639b00 = BGSSaveGameBuffer::SaveFormID
    buf->WriteTag3(self->unk28);
    buf->WriteTag3(self->unk50);
    buf->WriteTag3(self->unk38);
    buf->WriteTag3((*(unsigned long long*)&self->topicInfo));
}
