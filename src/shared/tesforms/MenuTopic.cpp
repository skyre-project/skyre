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
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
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
    Struct_1405ed830_it* unk08;  // 08
};
static_assert(sizeof(Struct_1405ed830_it) == 0x10, "Struct_1405ed830_it layout");
}
namespace {
// Struct_1405ed830_link: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405ed830_link {
    void* unk00;                        // 00
    void* unk08;                        // 08
};
static_assert(sizeof(Struct_1405ed830_link) == 0x10, "Struct_1405ed830_link layout");
}
namespace {
// Struct_1405ed830_linkNode: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405ed830_linkNode {
    long long unk00;                    // 00
    long long unk08;                    // 08
};
static_assert(sizeof(Struct_1405ed830_linkNode) == 0x10, "Struct_1405ed830_linkNode layout");
}
extern "C" void BSCRC32_CRC_8Bytes(unsigned* out, void* key);
extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned reserve);
extern "C" void BGSQuestInstanceText_ParseString(DialogueResponseEntry* self, TESQuest* a2, unsigned n);
extern "C" void Actor_ReplaceTokensInString(void* self, char** p);
extern "C" long long* sub_1403f4a40(TESTopicInfo* p);
extern "C" void TESTopicInfo_GetResponseList_Thunk(char* v20, long long* out);
extern "C" void TESTopicInfo_ClearResponseList(long long* p);
extern "C" unsigned BGSLocalizedStringIL_QLength(char* p);
extern "C" void sub_14020d030(void* p);
extern "C" void BSFixedString_assign_b11e0(void* dst, char* src);
extern "C" const char* SkipIDTagPrefix(void* p);
extern "C" void BSFixedString_Release(void* p);
extern "C" void* DialogueResponse_ctor(void* mem, TESTopic* a3, TESTopicInfo* a20, char* a5, long long item);
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);
extern "C" char* DAT_14209ded0;
extern "C" unsigned DAT_14209deb4;
extern "C" char* DAT_14209dec0;
extern "C" volatile int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
namespace {
struct NameTmp {
    long long a, b, c;
    NameTmp() { sub_14020d030(this); }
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
    Struct_1405edcd0_cursor* unk08;  // 08
};
static_assert(sizeof(Struct_1405edcd0_cursor) == 0x10, "Struct_1405edcd0_cursor layout");
}
namespace {
// Struct_1405edcd0_chainNode: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405edcd0_chainNode {
    void* unk00;                        // 00
    void* unk08;                        // 08
};
static_assert(sizeof(Struct_1405edcd0_chainNode) == 0x10, "Struct_1405edcd0_chainNode layout");
}
namespace {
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
namespace {
// Struct_1405edf30_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405edf30_self {
    char* unk00;  // 00
    unsigned char _pad_8[0x8];
    unsigned char unk10[0x1];           // 10  src: SHAPE (embedded object: address only)
    unsigned char unk11[0x1];           // 11  src: SHAPE (embedded object: address only)
    unsigned char unk12[0x16];          // 12  src: SHAPE (embedded object: address only)
    unsigned long long unk28;           // 28
    unsigned long long unk30;           // 30
    unsigned long long unk38;           // 38
    unsigned char _pad_40[0x8];
    unsigned char unk48[0x1];           // 48  src: SHAPE (embedded object: address only)
    unsigned char unk49[0x7];           // 49  src: SHAPE (embedded object: address only)
    unsigned long long unk50;           // 50
};
static_assert(sizeof(Struct_1405edf30_self) == 0x58, "Struct_1405edf30_self layout");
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
                BSFixedString_assign_b11e0(&nm, (char*)&e->unk08);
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
                if (BGSLocalizedStringIL_QLength((char*)&node->unk28[0]) && (!record->flags || !childCount)) {
                    if (MemoryManager_Instance_uiinitFence != 2)
                        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                    Opaque_1405ed830_mem* mem = (Opaque_1405ed830_mem*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x40, 0, false);  // src: GUESS (low)
                    long long child = 0;  // src: GUESS (low)
                    if (mem)
                        child = (long long)DialogueResponse_ctor(mem, topic, listOwner, (char*)parentRec, (long long)node);
                    if (child) {
                        Struct_1405ed830_link* link = (Struct_1405ed830_link*)&record->responses;  // src: GUESS (low)
                        for (Struct_1405ed830_it* it = (Struct_1405ed830_it*)record->nextResponseNode; it; it = it->unk08)  // src: GUESS (low)
                            link = (Struct_1405ed830_link*)it;
                        if (link->unk00) {
                            if (MemoryManager_Instance_uiinitFence != 2)
                                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                            Struct_1405ed830_linkNode* linkNode = (Struct_1405ed830_linkNode*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x10, 0, false);  // src: GUESS (low)
                            if (linkNode) {
                                linkNode->unk00 = child;
                                linkNode->unk08 = 0;
                                link->unk08 = linkNode;
                            } else {
                                link->unk08 = 0;
                            }
                        } else {
                            link->unk00 = (char*)child;
                        }
                    }
                    ++childCount;
                }
                node = (Struct_1403ec8a0*)node->unk40;
            } while (node);
        }
    }
    record->topic = topic;
    record->parentQuest = sourceStream;
    return record;  // src: GUESS (low)
}

// sub_1405edcd0  name: MenuTopic::FillResponseList  // src: LE_MAP (?FillResponseList@MenuTopic@@AAEXPAVTESQuest@@PAVTESTopic@@PAVTESTopicInfo@@PAVTESObjectREFR@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.6, 2.4 above the next one)
// sub_1405edcd0: iterates a1+0x30 list, creates per-entry records via sub_1405ed020 and appends them to a1's chain.
void MenuTopic::FillResponseList(TESTopic* ctx /* src: GUESS (low) */, TESTopicInfo* arg3 /* src: GUESS (low) */, TESObjectREFR* arg4 /* src: GUESS (low) */, char* arg5 /* src: GUESS (low) */) {
    SKD_FN(1405edcd0);
    MenuTopic* self /* src: GUESS (medium) */ = this;
    Guard g;
    g.p = 0;
    ((void (*)(char*, void*))TESTopicInfo_GetResponseList_Thunk)((char*)self->topicInfo, &g.p);
    Struct_1403ec8a0* entry = (Struct_1403ec8a0*)g.p;  // src: GUESS (medium)
    int appended = 0;  // src: GUESS (medium)
    if (entry) {
        do {
            if (((int (*)(const char** p))BGSLocalizedStringIL_QLength)((const char**)&entry->unk28[0]) && (!self->unk48 || !appended)) {
                if (MemoryManager_Instance_uiinitFence != 2)
                    MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                Opaque_1405edcd0_rawRecord* rawRecord = (Opaque_1405edcd0_rawRecord*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x40, 0, false);  // src: GUESS (medium)
                char* newRecord;  // src: GUESS (medium)
                if (rawRecord)
                    newRecord = ((char* (*)(void* self, TESTopic* a2, TESTopicInfo* a3, TESObjectREFR* a4, void* a5))DialogueResponse_ctor)(rawRecord, ctx, arg3, arg4, entry);
                else
                    newRecord = 0;
                if (newRecord) {
                    Struct_1405edcd0_chainNode* tail = (Struct_1405edcd0_chainNode*)&self->responses;  // src: GUESS (medium) (chain tail slot)
                    for (Struct_1405edcd0_cursor* cursor = (Struct_1405edcd0_cursor*)self->nextResponseNode; cursor; cursor = cursor->unk08)  // src: GUESS (medium)
                        tail = (Struct_1405edcd0_chainNode*)cursor;
                    if (tail->unk00) {
                        if (MemoryManager_Instance_uiinitFence != 2)
                            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                        Struct_1405edcd0_chainNode* chainNode = (Struct_1405edcd0_chainNode*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x10, 0, false);  // src: GUESS (medium)
                        if (chainNode) {
                            chainNode->unk00 = newRecord;
                            chainNode->unk08 = 0;
                            tail->unk08 = chainNode;
                        } else {
                            tail->unk08 = 0;
                        }
                    } else {
                        tail->unk00 = newRecord;
                    }
                }
                ++appended;
            }
            entry = (Struct_1403ec8a0*)entry->unk40;
        } while (entry);
    }
}

// sub_1405edf30  name: MenuTopic::SaveGame  // src: LE_MAP (?SaveGame@MenuTopic@@QAEXPAVBGSSaveGameBuffer@@@Z, matched within its source file (tools: small pool), confidence: medium: score 12.8, gap 8.4)
// sub_1405edf30: emits a name string (or default) plus flag/pointer fields into a2 via callee routines.
void MenuTopic::SaveGame(BGSSaveGameBuffer* buf /* src: GUESS (high) */) {
    SKD_FN(1405edf30);
    Struct_1405edf30_self* self /* src: GUESS (medium) */ = (Struct_1405edf30_self*)this;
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
    buf->WriteTag3(self->unk30);
}
