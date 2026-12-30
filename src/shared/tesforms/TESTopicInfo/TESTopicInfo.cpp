// TESTopicInfo: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESTopicInfo.h
#include "tes_sub_record.h"
#include "types/BGSLoadFormBuffer.h"
#include "types/TESTopicKeyEntry.h"
#include "types/TopicInfoListNode.h"
#include "types/TopicResponseListNode.h"
#include "types/TESQuest.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/MemoryManager.h"
#include "types/TESForm.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "types/TESTopicInfo.h"
#include "types/TESFile.h"
#include <new>
#include "types/_enums.h"
#include "types/TESTopic.h"
#include "types/_nested.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_1403f22c0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403f22c0_node {
    void* item;                        // 00  src: GUESS (medium)
    void* unlinked;                        // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1403f22c0_node) == 0x10, "Struct_1403f22c0_node layout");
}

namespace {
// Struct_1403f1b90_bucket: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403f1b90_bucket {
    void* key;                        // 00  src: GUESS (medium)
    unsigned long long ref;           // 08  src: GUESS (low)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403f1b90_bucket) == 0x18, "Struct_1403f1b90_bucket layout");
}

namespace {
// Struct_1403f22c0_bucket: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403f22c0_bucket {
    void* key;                        // 00  src: GUESS (medium)
    void* entryList;                        // 08  src: GUESS (medium)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403f22c0_bucket) == 0x18, "Struct_1403f22c0_bucket layout");
}
extern "C" char DAT_1418639f0[];
extern "C" long long DAT_14209ded0;
extern "C" int DAT_14209deb4;
extern "C" int DAT_14209deb8;
extern "C" long long DAT_14209dec0;
struct BSStringPool__Entry;
extern "C" char* TESCondition_ctor(char* a);  // 1404a67f0
extern "C" unsigned long long BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" void TESTopicInfo_SetSpeaker(TESTopicInfo* self, void* arg2);  // 1403f5a10
extern "C" void TESTopicInfo_SetWalkAwayTopic(TESTopicInfo* self, void* value);  // 1403f5b80
extern "C" __declspec(dllimport) int* _errno(void);
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo(void);
struct Node;
extern "C" void TESCondition_dtor(Node** list);  // 1404a6810
extern "C" bool TESFile_GetOptimizedFile(char* a);  // 1401ce4c0
extern "C" void TESForm_LoadForm(char* a, char* b);  // 1401e6900
extern "C" void TESForm_AddCompileIndex(unsigned* hdr, TESFile* ctx);  // 1401e6d00
extern "C" void* BGSLocalizedString_ctor(void* self);  // 14020d030
extern "C" long long BGSLocalizedString_LoadChunk(char** out, TESFile* file);  // 14020d450
extern "C" char BSTHashMap_ULong64_BSFixedString_Insert(clib::BSTScatterTableBody* map, unsigned long long* keyRef, void* const* valueSrc);  // 1403f3f40
extern "C" unsigned long long sub_1403f4a40(TESTopicInfo* self);
extern "C" void TESCondition_Load(void** self, TESFile* apFile);  // 1404a6870
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void TESTopic_InsertInfo(void* self, TESTopicInfo* child, unsigned targetId);  // 1403ee4f0
extern "C" void BSTScatterTable_Insert_f38c0(char* a1, void* a2, void* a3, void* a4);  // 1403f38c0
extern "C" void* DAT_1431e0a00;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char DAT_14209deb0[];
extern "C" char DAT_14209df40[];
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

struct RNAMStr {
    char* data;
    __forceinline RNAMStr() {
        BGSLocalizedString_ctor(this);
    }
    __forceinline ~RNAMStr() {
        BSFixedString_Release((clib::BSFixedString*)this);
    }
};

struct Node_1403f1550 {
    unsigned long long val;
    Node_1403f1550* next;

    static __forceinline void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static __forceinline void operator delete(void*, size_t) noexcept {}

    __forceinline Node_1403f1550() : val(0), next(nullptr) {}
    __forceinline Node_1403f1550(unsigned long long v) : val(v), next(nullptr) {}
};

}
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" TESForm* BGSDefaultObjectManager_GetDefaultObject(int index);  // 140154440
extern "C" void** BSAutoLock_BSSpinLock_ctor(void** guard, volatile unsigned long* lock);  // 140199fa0
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" TESFile* TESForm_GetFile(TESForm* form, int n);  // 1401e5ae0
extern "C" unsigned int TESForm_SetInitialized(char* a, char* b);  // 1401e60b0
extern "C" long long TESResponse_InitItem(int* self, TESTopicInfo* a2);  // 1403ecb10
extern "C" void* BSSimpleList_delete_f4560(void* self, char freeSelf);  // 1403f4560
extern "C" __int64 TESCondition_InitItem(void** self, TESForm* apOwner);  // 1404a6940
extern "C" void* RTDynamicCast_a97da(void* p, long off, void* from, void* to, int is_ref);  // 1415a97da
extern "C" char DAT_141b58020[];
extern "C" unsigned int DAT_14209dee4;
extern "C" void* DAT_14209def0;
extern "C" char* DAT_14209df00;
extern "C" unsigned int DAT_14209df14;
extern "C" void* DAT_14209df20;
extern "C" char* DAT_14209df30;
extern "C" unsigned int DAT_14209dfec;
extern "C" void* DAT_14209dff8;
extern "C" char* DAT_14209e008;
extern "C" char desc_1420db9f8[];
extern "C" char desc_1420de338[];
extern "C" char desc_1420de3d0[];
extern "C" char desc_1420e7da8[];
extern "C" void* DAT_1431e0a38;
namespace {
struct BSString {
    char* data;
    uint16_t len;
    uint16_t cap;
    __forceinline BSString() : data(nullptr), len(0), cap(0) {}
    __forceinline ~BSString() {
        char* p = data;
        if (p) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(p, false);
            data = nullptr;
        }
    }
};

struct LockGuard {
    volatile long* lock;
    __forceinline LockGuard(volatile unsigned long* l) {
        BSAutoLock_BSSpinLock_ctor((void**)&lock, l);
    }
    __forceinline ~LockGuard() {
        volatile long* v30 = lock;
        if (v30) {
            _mm_lfence();
            if (*(unsigned long*)v30 == GetCurrentThreadId()) {
                if (v30[1] == 1) {
                    v30[0] = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange(v30 + 1, 0, 1);
                } else {
                    _InterlockedDecrement(v30 + 1);
                }
            }
        }
    }
};

struct ListNode {
    uint64_t item;
    ListNode* next;
};
}
extern "C" void TESCondition_ClearAllConditionItems(char* p);  // 1404a6d90
extern "C" void TESTopicInfo_ClearResponseNodes(char* p);  // 1403f3710
extern "C" unsigned char sub_1403f4790(char* a);
extern "C" void TESTopicInfo_RemoveDataInfo(void* tbl, void* key);  // 1403f5740
extern "C" long long TESTopicInfo_Erase(void* tbl, void* key);  // 1403f5850
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" void* DAT_14209df60;
extern "C" unsigned DAT_14209df44;
extern "C" void* DAT_14209df50;
extern "C" char DAT_14209df38[];
extern "C" char DAT_14209dfe0[];
extern "C" void* DAT_1431e0a30;
extern "C" unsigned TESForm_SetAltered(TESForm* form, bool set);  // 1401e60d0
extern "C" bool TESForm_FormIDMatchesWithoutIndex(char* a, char* b);  // 1401e6bb0
extern "C" int DAT_142078250;
extern "C" void TESForm_Revert();  // 1401e5850

// sub_1403f11f0  name: TESTopicInfo::TESTopicInfo  // src: LE_MAP (??0TESTopicInfo@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// TESTopicInfo ctor (vtable + fields) followed by hash-table entry removal for this object.
TESTopicInfo* TESTopicInfo::Construct() {
    SKD_FN(1403f11f0);
    TopicInfoListNode* bucket;  // src: GUESS (medium) hash bucket entry
    TopicInfoListNode* prevNode;  // src: GUESS (medium) predecessor in bucket chain
    TopicInfoListNode* nextNode;  // src: GUESS (medium) successor node pointer
    unsigned hashValue;  // src: GUESS (medium) hash of object key
    this->TESForm::Construct();
    (*(void**)this) = TESTopicInfo_vftable;
    TESCondition_ctor((char*)&this->objConditions);
    *(long long*)&this->lockOwningThread = 0;
    *(long long*)&this->data.flags = 0;
    *(int*)&this->infoIndex = 0xFFFF;
    this->parentTopic = nullptr;
    this->dataInfo = nullptr;
    this->formType = 0x4C;
    BSCRC32_CRC_8Bytes(&hashValue, (unsigned long long)this);
    if (g_MenuTopic_ctor_pTopicInfoListNode) {
        // bucket index: hash masked by the table size
        unsigned long long bucketIdx = (unsigned)(g_MenuTopic_ctor_int - 1) & hashValue;  // src: GUESS (medium) masked hash index
        bucket = &((TopicInfoListNode*)g_MenuTopic_ctor_pTopicInfoListNode)[bucketIdx];
        if (bucket->next) {
            prevNode = 0;
            while ((char*)bucket->item != (char*)this) {
                prevNode = bucket;
                bucket = bucket->next;
                if ((long long)bucket == g_MenuTopic_ctor_ptr)
                    goto LABEL_16;
            }
            nextNode = bucket->next;
            if ((long long)nextNode == g_MenuTopic_ctor_ptr) {
                if (prevNode)
                    *(long long*)&prevNode->next = g_MenuTopic_ctor_ptr;
                bucket->next = 0;
                BSFixedString_Release((clib::BSFixedString*)&bucket->key);
            } else {
                bucket->next = 0;
                BSFixedString_Release((clib::BSFixedString*)&bucket->key);
                if (nextNode) {
                    bucket->item = nextNode->item;
                    bucket->key = nextNode->key;
                    bucket->next = nextNode->next;
                } else {
                    bucket->item = 0;
                    bucket->key = 0;
                    bucket->next = 0;
                    *_errno() = 0x16;
                    _invalid_parameter_noinfo();
                }
                nextNode->next = 0;
            }
            ++g_TESTopicInfo_count;
        }
    }
LABEL_16:
    TESTopicInfo_SetSpeaker(this, 0);
    this->SetWalkAwayTopic(0);
    return this;
}

// sub_1403f1340  name: TESTopicInfo::~TESTopicInfo  // src: LE_MAP (??1TESTopicInfo@@UAE@XZ, matched within its source file (tools: small pool), confidence: medium: score 12.8, gap 8.7)
// sub_1403f1340: TESTopicInfo scalar-deleting-style dtor body (set vptr, base dtor, member dtor, tail-free)
void** TESTopicInfo::Destruct() {
    SKD_FN(1403f1340);
    try {
        // set vtable pointer for TESTopicInfo
        (*(void**)this) = TESTopicInfo_vftable;
        this->TESTopicInfo::ClearData();
        // objConditions member destroyed via list helper
        TESCondition_dtor((Node**)&this->objConditions);
    } catch (...) {
        throw;
    }
    this->TESForm::Destruct();
}

namespace topic_info_load {

using subrecord::Read;
using subrecord::ReadFormID;
using subrecord::SwapIfBigEndian;
using subrecord::Tag;

__forceinline void* AsForm(uint32_t id) { return (void*)(uintptr_t)id; }  // until the forms are linked

__forceinline bool ReadID(TESFile* file, uint32_t& id) {
    const bool isRead = file->ReadData(&id, sizeof(id));
    SwapIfBigEndian(file, id);
    return isRead;
}

// Numbers that are not in the file (it is too short) are swapped before, so that they stay as they are.
__forceinline void ReadData(TESFile* file, clib::TOPIC_INFO_DATA& data) {
    if (file->isBigEndian && file->actualChunkSize < sizeof(data)) {
        data.timeUntilReset = _byteswap_ushort(data.timeUntilReset);
        data.flags = _byteswap_ushort(data.flags);
    }
    file->ReadData(&data, sizeof(data));
    SwapIfBigEndian(file, data.timeUntilReset);
    SwapIfBigEndian(file, data.flags);
}

// As it was in older files: the time in days, not in parts of one
__forceinline void ReadOldData(TESFile* file, clib::TOPIC_INFO_DATA& data) {
    struct {
        uint16_t unk0;
        uint16_t flags;
        uint32_t days;  // a float
    } old;
    if (file->isBigEndian && file->actualChunkSize < sizeof(old)) {
        old.days = _byteswap_ulong(old.days);
        old.flags = _byteswap_ushort(old.flags);
    }
    const bool isRead = file->ReadData(&old, sizeof(old));
    SwapIfBigEndian(file, old.days);
    SwapIfBigEndian(file, old.flags);
    if (!isRead)
        return;
    data.flags = old.flags;
    data.timeUntilReset = (unsigned short)(int)(*(const float*)&old.days * 65535.0f);
}

__forceinline void ReadEditorID(TESTopicInfo* info, TESFile* file) {
    TagScope tag(0x65);
    const subrecord::Buffer text(file);
    file->ReadData(text.data, 0x200);
    info->SetFormEditorID(text.data);
}

__forceinline void ReadPrompt(TESTopicInfo* info, TESFile* file) {
    typedef char (*Insert)(char* map, unsigned long long* key, void* const* value, char* result);
    RNAMStr text;
    BGSLocalizedString_LoadChunk(&text.data, file);
    char result;
    ((Insert)BSTHashMap_ULong64_BSFixedString_Insert)(TESTopicInfo_AllPromptMap, (unsigned long long*)&info, (void* const*)&text, &result);
}

// The topics that this one leads to are in a list, which is kept in a map for all infos.
__forceinline void AddLink(TESTopicInfo* info, uint32_t topic) {
    Node_1403f1550* list = (Node_1403f1550*)sub_1403f4a40(info);
    if (!list) {
        list = new Node_1403f1550();
        char result;
        BSTScatterTable_Insert_f38c0(g_TESTopicInfo_Load_data, &info, &list, &result);
    }
    Node_1403f1550* last = list;
    while (last->next)
        last = last->next;
    if (last->val)
        last->next = new Node_1403f1550(topic);
    else
        last->val = topic;
}

}  // namespace topic_info_load

// sub_1403f1550  name: TESTopicInfo::Load  // src: COMMONLIB (vtable slot 0x6: bool Load(TESFile* a_mod) override)
// Reads what somebody can say on a topic from a plugin. The texts themselves are not kept: the info remembers where in the file they are.
// locals: src: GUESS (confidence: high) (named from their use)
bool TESTopicInfo::Load(TESFile* mod) {
    SKD_FN(1403f1550);
    using namespace topic_info_load;
    const unsigned char kInfo = 0x4C;  // src: COMMONLIB (FormType)
    if ((unsigned char)mod->GetTESForm() != kInfo || !TESTopic_pLastTopic) return false;
    if (!TESFile_GetOptimizedFile((char*)mod)) this->fileOffset = mod->fileOffset;
    uint32_t previousInfo = 0xFFFFFFFF;
    uint32_t quest = 0;
    TESForm_LoadForm((char*)this, (char*)mod);
    for (unsigned int tag = mod->GetCurrentSubRecordType(); tag; tag = mod->NextChunk() ? mod->GetCurrentSubRecordType() : 0) {
        switch (tag) {
        case Tag("VMAD"): this->LoadVMData(mod); break;
        case Tag("DATA"): ReadOldData(mod, this->data); break;
        case Tag("CTDA"): TESCondition_Load((void**)&this->objConditions, mod); break;
        case Tag("EDID"): ReadEditorID(this, mod); break;
        case Tag("OBND"): this->LoadObjectBound(mod); break;
        case Tag("QSTI"):
            ReadID(mod, quest);  // only checked, like the next info's
            TESForm_AddCompileIndex(&quest, mod);
            break;
        case Tag("ANAM"): TESTopicInfo_SetSpeaker(this, AsForm(Read<uint32_t>(mod))); break;  // who says it
        case Tag("CNAM"): mod->ReadData(&this->favorLevel, 1); break;
        case Tag("DNAM"): ReadFormID(mod, this->dataInfo); break;
        case Tag("ENAM"): ReadData(mod, this->data); break;
        case Tag("ONAM"): {
            uint32_t output = 0;
            if (ReadID(mod, output)) this->SetFlag0x2000Bit((BGSSoundOutput*)AsForm(output));
            break;
        }
        case Tag("PNAM"):
            ReadID(mod, previousInfo);
            if (previousInfo) TESForm_AddCompileIndex(&previousInfo, mod);
            break;
        case Tag("RNAM"): ReadPrompt(this, mod); break;
        case Tag("TWAT"): TESTopicInfo_SetWalkAwayTopic(this, AsForm(Read<uint32_t>(mod))); break;  // the info after a walk away
        case Tag("TCLT"):
            if (const uint32_t topic = Read<uint32_t>(mod)) AddLink(this, topic);
            break;
        }
    }
    const unsigned int kDeleted = 1 << 5;
    if (!(this->formFlags & kDeleted)) TESTopic_InsertInfo(TESTopic_pLastTopic, this, previousInfo);
    return true;
}

// sub_1403f1b90  name: TESTopicInfo::InitItemImpl  // src: COMMONLIB (vtable slot 0x13: void InitItemImpl() override)
// sub_1403f1b90: TESTopicInfo::InitItemImpl
void TESTopicInfo::InitItemImpl() {
    SKD_FN(1403f1b90);
    // Bail out if the info is already flagged (bit 3 of formFlags).
    if (((this->formFlags >> 3) & 1) != 0)
        return;

    TESFile* fileCtx = TESForm_GetFile(this, -1);  // src: GUESS (low)
    TESFile* fileCtxInit = fileCtx;  // src: GUESS (low)
    uint32_t formIdA = 0;  // src: GUESS (low)

    if (((this->data.flags >> 13) & 1) != 0) {
        uint64_t found = 0;  // src: GUESS (low)
        uint32_t hashKey;  // src: GUESS (low)
        BSCRC32_CRC_8Bytes(&hashKey, (uint64_t)this);
        if (g_TESTopicInfo_InitItemImpl_ptr_3) {
            Struct_1403f1b90_bucket* bucket = &((Struct_1403f1b90_bucket*)g_TESTopicInfo_InitItemImpl_ptr_3)[(hashKey & (g_TESTopicInfo_InitItemImpl_int - 1))];  // src: GUESS (low)
            if (bucket->next) {
                while ((char*)bucket->key != (char*)this) {
                    bucket = (Struct_1403f1b90_bucket*)bucket->next;
                    if ((char*)bucket == (char*)g_TESTopicInfo_InitItemImpl_ptr_2)
                        goto LABEL_9;
                }
                found = bucket->ref;
            }
        }
    LABEL_9:
        uint64_t resultRef;  // src: GUESS (low)
        if (found) {
            formIdA = found;
            if ((uint32_t)found) {
                TESFile* ctx = TESForm_GetFile(this, -1);
                TESForm_AddCompileIndex(&formIdA, ctx);
                TESForm* form = TESForm_GetFormByNumericID(formIdA);
                found = (uint64_t)RTDynamicCast_a97da(form, 0, desc_1420db9f8, desc_1420e7da8, 0);
                if (!found) {
                    this->data.flags &= 0xDFFFu;
                    found = 0;
                }
            }
            resultRef = found;
        } else {
            resultRef = (uint64_t)BGSDefaultObjectManager_GetDefaultObject(0x94);
        }
        this->SetFlag0x2000Bit((BGSSoundOutput*)resultRef);
    }

    if (this->dataInfo) {
        uint32_t infoFormId = (uint64_t)this->dataInfo;  // src: GUESS (medium)
        TESForm_AddCompileIndex(&infoFormId, fileCtx);
        TESForm* dataInfoForm = TESForm_GetFormByNumericID(infoFormId);  // src: GUESS (medium)
        if (dataInfoForm && dataInfoForm->formType == FormType::kInfo)
            *(char**)&this->dataInfo = (char*)dataInfoForm;
        else
            this->dataInfo = nullptr;
    }

    ListNode* listHead = nullptr;  // src: GUESS (medium)
    ListNode* lastKeptNode = nullptr;  // src: GUESS (medium)
    ListNode* cur = (ListNode*)::sub_1403f4a40(this);  // src: GUESS (medium)
    if (cur) {
        while (cur->item) {
            uint32_t dialogueId = cur->item;  // src: GUESS (medium)
            TESForm_AddCompileIndex(&dialogueId, fileCtx);
            TESForm* keptForm = nullptr;  // src: GUESS (medium)
            TESForm* dlgForm = TESForm_GetFormByNumericID(dialogueId);  // src: GUESS (medium)
            if (dlgForm && dlgForm->formType == FormType::kDialogue)
                keptForm = dlgForm;
            if (keptForm) {
                cur->item = (uint64_t)keptForm;
                listHead = cur;
                lastKeptNode = cur;
                cur = cur->next;
            } else {
                ListNode* nextNode = cur->next;  // src: GUESS (low)
                if (nextNode) {
                    cur->next = nextNode->next;
                    cur->item = nextNode->item;
                    nextNode->next = nullptr;
                    BSSimpleList_delete_f4560(nextNode, 1);
                } else if (listHead) {
                    if (dialogueId) {
                        ListNode* headNext = listHead->next;  // src: GUESS (low)
                        if (headNext || listHead->item) {
                            ListNode* matchNode = listHead;  // src: GUESS (low)
                            ListNode* prevNode = listHead;  // src: GUESS (low)
                            while (matchNode->item != dialogueId) {
                                prevNode = matchNode;
                                matchNode = matchNode->next;
                                if (!matchNode) {
                                    cur = listHead->next;
                                    goto LABEL_45;
                                }
                            }
                            if (matchNode == listHead) {
                                if (headNext) {
                                    listHead->next = headNext->next;
                                    listHead->item = headNext->item;
                                    headNext->next = nullptr;
                                    BSSimpleList_delete_f4560(headNext, 1);
                                } else {
                                    listHead->item = 0;
                                }
                                cur = listHead->next;
                                goto LABEL_45;
                            }
                            prevNode->next = matchNode->next;
                            matchNode->next = nullptr;
                            BSSimpleList_delete_f4560(matchNode, 1);
                        }
                    }
                    cur = listHead->next;
                } else {
                    cur->item = 0;
                }
            LABEL_45: {
                // Log the rejected topic info with its quest and topic names.
                TESTopic* topic = this->parentTopic;  // src: GUESS (medium)
                TESTopic* topicRaw = topic;  // src: GUESS (low)
                TESQuest* questRaw = topic->ownerQuest;  // src: GUESS (medium)
                TESQuest* questRaw2 = questRaw;  // src: GUESS (low)
                BSString str;
                this->GetInfoDisplayText((Opaque_1403f2630_outStr__p*)&str, true);
                char msgBuf[0x150];  // src: GUESS (medium)
                if (questRaw) {
                    uint32_t topicFormId = topic->formID;  // src: GUESS (medium)
                    uint32_t questFormId = questRaw->formID;  // src: GUESS (medium)
                    const char* strData = str.data ? str.data : str_Empty_19;  // src: GUESS (medium)
                    uint32_t infoFormId2 = this->formID;  // src: GUESS (medium)
                    const char* topicName = topic->GetFormEditorID();  // src: GUESS (medium)
                    const char* questName = questRaw2->GetFormEditorID();  // src: GUESS (medium)
                    crt_sprintf_s_18990(
                        msgBuf,
                        0x104u,
                        "TopicInfo %08X \"%s\" in Quest %s (%08x) Topic %s (%08x)",
                        infoFormId2,
                        strData,
                        questName,
                        questFormId,
                        topicName,
                        topicFormId);
                    listHead = lastKeptNode;
                } else {
                    const char* strData2 = str.data ? str.data : str_Empty_19;  // src: GUESS (medium)
                    crt_sprintf_s_18990(msgBuf, 0x104u, "TopicInfo %08X \"%s\"", this->formID, strData2);
                }
            }
            }
            fileCtx = fileCtxInit;
            if (!cur)
                break;
        }
    }

    uint64_t cachedRef = 0;  // src: GUESS (low)
    {
        LockGuard guard((volatile unsigned long*)&this->lockOwningThread);
        uint32_t hashKey2;  // src: GUESS (low)
        BSCRC32_CRC_8Bytes(&hashKey2, (uint64_t)this);
        if (g_pEntry_2) {
            Struct_1403f1b90_bucket* bucket2 = &((Struct_1403f1b90_bucket*)g_pEntry_2)[(hashKey2 & (g_TESTopicInfo_KillSDM_int - 1))];  // src: GUESS (low)
            if (bucket2->next) {
                while ((char*)bucket2->key != (char*)this) {
                    bucket2 = (Struct_1403f1b90_bucket*)bucket2->next;
                    if ((char*)bucket2 == (char*)g_pEntry)
                        goto LABEL_64;
                }
                cachedRef = bucket2->ref;
            }
        }
    LABEL_64:;
    }

    if (cachedRef) {
        uint32_t cachedFormId = cachedRef;  // src: GUESS (low)
        void* cachedPtr = (void*)cachedRef;  // src: GUESS (low)
        if (cachedFormId) {
            TESFile* ctx2 = TESForm_GetFile(this, -1);  // src: GUESS (low)
            TESForm_AddCompileIndex(&cachedFormId, ctx2);  // src: GUESS (low)
            TESForm* form2 = TESForm_GetFormByNumericID(cachedFormId);  // src: GUESS (low)
            cachedPtr = RTDynamicCast_a97da(form2, 0, desc_1420db9f8, desc_1420de3d0, 0);  // src: GUESS (low)
        }
        if (cachedPtr)
            TESTopicInfo_SetSpeaker(this, cachedPtr);
    }

    if ((&this->objConditions) != nullptr)
        TESCondition_InitItem((void**)&this->objConditions, this);

    for (TopicResponseListNode* node = (TopicResponseListNode*)m_ListResponses; node; node = node->next)
        TESResponse_InitItem((int*)node, this);

    uint64_t cachedRef2 = 0;  // src: GUESS (low)
    uint32_t hashKey3;  // src: GUESS (low)
    BSCRC32_CRC_8Bytes(&hashKey3, (uint64_t)this);
    if (g_TESTopicInfo_ptr) {
        Struct_1403f1b90_bucket* bucket3 = &((Struct_1403f1b90_bucket*)g_TESTopicInfo_ptr)[(hashKey3 & (g_TESTopicInfo_int - 1))];  // src: GUESS (low)
        if (bucket3->next) {
            while ((char*)bucket3->key != (char*)this) {
                bucket3 = (Struct_1403f1b90_bucket*)bucket3->next;
                if ((char*)bucket3 == (char*)g_TESTopicInfo_InitItemImpl_ptr)
                    goto LABEL_83;
            }
            cachedRef2 = bucket3->ref;
        }
    }
LABEL_83:
    if (cachedRef2) {
        uint32_t cachedFormId2 = cachedRef2;  // src: GUESS (low)
        void* cachedPtr2 = (void*)cachedRef2;  // src: GUESS (low)
        if (cachedFormId2) {
            TESFile* ctx3 = TESForm_GetFile(this, -1);  // src: GUESS (low)
            TESForm_AddCompileIndex(&cachedFormId2, ctx3);  // src: GUESS (low)
            TESForm* form3 = TESForm_GetFormByNumericID(cachedFormId2);  // src: GUESS (low)
            cachedPtr2 = RTDynamicCast_a97da(form3, 0, desc_1420db9f8, desc_1420de338, 0);  // src: GUESS (low)
        }
        if (cachedPtr2)
            this->SetWalkAwayTopic((unsigned long long)cachedPtr2);
    }

    TESForm_SetInitialized((char*)this, (char*)1);
}

// sub_1403f22c0  name: TESTopicInfo::ClearData  // src: COMMONLIB (vtable slot 0x5: void ClearData() override)
// sub_1403f22c0: flag-gated teardown of an object from global hash table and lists, then final unregister.
void TESTopicInfo::ClearData() {
    SKD_FN(1403f22c0);
    TESTopicInfo* key;  // src: GUESS (medium) hash key / output of sub_140ce25f0
    TESTopicKeyEntry* list;  // src: GUESS (medium) per-object handle list
    Struct_1403f22c0_node* node;  // src: GUESS (medium) list node found in hash bucket
    Struct_1403f22c0_bucket* bucket;  // src: GUESS (medium) hash bucket entry
    Struct_1403f22c0_node* unlinked;  // src: GUESS (medium) node removed from list
    TESTopicKeyEntry* cur;  // src: GUESS (medium) iterator over list entries
    char* nextSlot;  // src: GUESS (low) link slot of current entry
    TESTopicKeyEntry* head;  // src: GUESS (low) head of entry sublist
    long long result;  // src: GUESS (medium) return value of sub_1403f5850
    if (!((this->formFlags >> 14) & 1)) {
        if (this->infoIndex != 0xFFFF) {
            TESTopic* topic = this->parentTopic;  // src: GUESS (low)
            if (topic) topic->RemoveTopicInfo(this);  // src: GUESS (low)
        }
        TESCondition_ClearAllConditionItems((char*)&this->objConditions);
        TESTopicInfo_ClearResponseNodes((char*)this);
        list = (TESTopicKeyEntry*)((char* (*)(TESTopicInfo* p))::sub_1403f4a40)(this);
        if (list) {
            while (!sub_1403f4790((char*)list)) {
                node = 0;
                BSCRC32_CRC_8Bytes((unsigned*)&key, (unsigned long long)this);
                if (g_TESTopicInfo_KillSDM_ptr) {
                    bucket = &((Struct_1403f22c0_bucket*)g_TESTopicInfo_KillSDM_ptr)[((g_TESTopicInfo_KillSDM_qword - 1) & *(unsigned*)&key)];
                    if (bucket->next) {
                        void* sent = g_TESTopic_RebuildRandomizedChainList_pBucketEntry;  // src: GUESS (low) sentinel end of bucket chain
                        while ((char*)bucket->key != (char*)this) {
                            bucket = (Struct_1403f22c0_bucket*)bucket->next;
                            if (bucket == sent) goto LABEL_13;
                        }
                        node = (Struct_1403f22c0_node*)bucket->entryList;
                    }
                }
            LABEL_13:
                unlinked = (Struct_1403f22c0_node*)node->unlinked;
                if (unlinked) {
                    node->unlinked = unlinked->unlinked;
                    node->item = unlinked->item;
                    unlinked->unlinked = 0;
                    unlinked->item = 0;
                    operator_delete_sized(unlinked, 0x10);
                } else {
                    node->item = 0;
                }
            }
            for (cur = list->next; cur; list->next = cur) {
                nextSlot = (char*)&cur->next;
                cur = cur->next;
                *(void**)nextSlot = 0;
                head = list->next;
                if (head) ((void (*)(char* p, int flag))BSSimpleList_delete_f4560)((char*)head, 1);
            }
            list->value = 0;
            operator_delete_sized(list, 0x10);
        }
        key = this;
        TESTopicInfo_RemoveDataInfo(g_TESTopicInfo_ClearData_data, &key);
    }
    key = this;
    result = TESTopicInfo_Erase(g_TESTopicInfo_data, &key);
    pCurrentResponsesInfo = 0;
    return;
}

// sub_1403f2490  name: TESTopicInfo::SetAltered  // src: COMMONLIB (vtable slot 0x24: void SetAltered(bool a_set) override)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1403f2490: flag-gated virtual notify on a1+0x20, then tail-call sub_1401e60d0((TESForm*)a1, setFlag)
void TESTopicInfo::SetAltered(bool setFlag /* src: GUESS (medium) */) {
    SKD_FN(1403f2490);
    unsigned oldFlags = this->formFlags;
    if (!(oldFlags & 0x4000)) {
        if (setFlag) {
            if (oldFlags & 8) {
                TESTopic* parentRec = this->parentTopic;
                if (parentRec) {
                    parentRec->SetAltered(true);
                }
            }
        }
    }
    return (void)(TESForm_SetAltered(this, setFlag));
}

// sub_1403f24f0  name: TESTopicInfo::BelongsInGroup  // src: COMMONLIB (vtable slot 0x30: bool BelongsInGroup(FORM* a_form, bool a_allowParentGroups, bool a_currentOnly) override)
// sub_1403f24f0: type-tagged lookup on groupForm with optional virtual probe on this->+0x20, then sub_1401e6bb0 check.
unsigned int TESTopicInfo::BelongsInGroup(int* groupForm /* src: GUESS (medium) */, bool allowParents /* src: GUESS (medium) */) {
    SKD_FN(1403f24f0);
    unsigned char bl = 0;
    if (!groupForm || *groupForm != g_TESObjectCELL_CreateGroupData_int)
        return 0;
    TESTopic* rsi = this->parentTopic;
    if (!rsi)
        return (unsigned int)(unsigned char)(bl);
    if (allowParents) {
        bl = ((unsigned char (*)(void*, int*, bool))(*(const TESTopic_vtbl**)(rsi))->BelongsInGroup)(rsi, groupForm, allowParents);
        if (bl)
            return (unsigned int)(unsigned char)(bl);
    }
    if (groupForm[3] != 7)
        return (unsigned int)(unsigned char)(bl);
    bool r = TESForm_FormIDMatchesWithoutIndex((char*)rsi, (char*)(unsigned long long)(unsigned int)groupForm[2]);
    return (unsigned int)(unsigned char)(r ? 1 : bl);
}

// sub_1403f3150  name: TESTopicInfo::LoadGame  // src: COMMONLIB (vtable slot 0xf: void LoadGame(BGSLoadFormBuffer* a_buf) override)
// sub_1403f3150: call sub_1401e5770(self,p2); if p2->+0x40 (int) < 0 then self->+0x3a = 1
void TESTopicInfo::LoadGame(BGSLoadFormBuffer* apLoadGameBuffer /* name src: FO4_PDB */) {
    SKD_FN(1403f3150);
    this->TESForm::LoadGame(apLoadGameBuffer);
    // buffer word at +0x40 negative: mark the topic as said once
    if ((*(int*)&apLoadGameBuffer->changeFlags) < 0)
        this->saidOnce = true;
}

// sub_1403f3180  name: TESTopicInfo::Revert  // src: COMMONLIB (vtable slot 0x12: void Revert(BGSLoadFormBuffer* a_buf) override)
// sub_1403f3180: call nullsub, then if *(int*)(a2+0x44) < 0 clear byte at a1+0x3A
void TESTopicInfo::Revert(BGSLoadFormBuffer* apLoadGameBuffer /* name src: FO4_PDB */) {
    SKD_FN(1403f3180);
    TESForm_Revert();
    // buf is the BGSLoadFormBuffer; flag at +0x44 is a signed value
    if ((int)apLoadGameBuffer->oldChangeFlags < 0)
        this->saidOnce = false;  // src: GUESS (low) "said once" flag cleared on revert
}

// sub_1403f45f0  name: TESTopicInfo::~TESTopicInfo  // src: COMMONLIB (vtable slot 0x0: ~TESTopicInfo() override)
// TESTopicInfo deleting destructor: set vtable, run member/base dtors, free(this, 0x50) if flag bit0.
TESTopicInfo* TESTopicInfo::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1403f45f0);
    (*(void**)this) = TESTopicInfo_vftable;
    this->TESTopicInfo::ClearData();
    // objConditions lives at +0x30; the callee tears down the condition list.
    TESCondition_dtor((Node**)&this->objConditions);
    this->TESForm::Destruct();
    // Bit 0 of the argument requests freeing the object (sizeof == 0x50).
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x50);
    return this;
}
