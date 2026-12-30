// TESTopicInfo: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESTopicInfo.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with TESTopicInfo.cpp.
#include "types/Struct_1403f4700.h"
#include "types/Struct_1403f3300.h"
#include "types/TopicInfoListNode.h"
#include "types/TopicResponseListNode.h"
#include "types/MemoryManager.h"
#include "types/TESTopicInfo.h"
#include <stdint.h>
#include "types/Struct_1403ec8a0.h"
#include "types/_enums.h"
#include "types/TESForm.h"
#include "types/TESFile.h"
#include <intrin.h>
#include <new>
#include "global_names.h"  // global names

namespace {
// Struct_1403f3300_curNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403f3300_curNode {
    unsigned char _pad_0[0x30];
    char* idleResult;                        // 30  src: GUESS (low)
    char* otherIdle;                        // 38  src: GUESS (low)
};
static_assert(sizeof(Struct_1403f3300_curNode) == 0x40, "Struct_1403f3300_curNode layout");
}

namespace {
struct Struct_1403f3300_newNode;
}

namespace {
// Struct_1403f3300_newNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403f3300_newNode {
    unsigned char _pad_0[0x40];
    Struct_1403f3300_newNode* next;  // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403f3300_newNode) == 0x48, "Struct_1403f3300_newNode layout");
}
struct BSStringPool__Entry;
extern "C" void BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
extern "C" void BSFixedString_Release(BSStringPool__Entry* str);  // 140eb1100
extern "C" void TESTopicInfo_SetSpeaker(TESTopicInfo* self, int flag);  // 1403f5a10
extern "C" long long TESTopicInfo_SetWalkAwayTopic(TESTopicInfo* self, int flag);  // 1403f5b80
extern "C" __declspec(dllimport) int* __cdecl _errno(void);
extern "C" __declspec(dllimport) void __cdecl _invalid_parameter_noinfo(void);
extern "C" long long DAT_14209ded0;
extern "C" unsigned DAT_14209deb4;
extern "C" long long DAT_14209dec0;
extern "C" int DAT_14209deb8;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" char* DAT_1431e0a30;
extern "C" char* DAT_1431e0a38;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long size);  // 14010b9f0
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" TESFile* TESForm_GetFile(char* form, int n);  // 1401e5ae0
extern "C" void TESForm_AddCompileIndex(unsigned* hdr, TESFile* ctx);  // 1401e6d00
extern "C" Struct_1403ec8a0* TESResponse_ctor(void* self);
extern "C" unsigned long long TESTopicInfo_ResponseData_assign(char* self, char* other);  // 1403ec920
extern "C" void TESResponse_Load(char* self, TESFile* rec);  // 1403ec980
extern "C" void TESTopicInfo_TESResponse_LoadResponseText_TESTopicInfo_ResponseData_PopulateResponseText(char* a, char* b);  // 1403ecb00
extern "C" long long TESResponse_InitItem(int* self, long long a2);  // 1403ecb10
extern "C" void TESTopicInfo_ClearResponseList(void** head);  // 1403f1010
extern "C" void TESTopicInfo_ClearResponseNodes(char* self);  // 1403f3710
extern "C" void AppendToLinkedList(void** head, char* node);  // 1403f4700
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
namespace {

struct TagScope {
    unsigned* slot;
    unsigned old;
    __forceinline TagScope(unsigned tag) : slot(&core1_tlsAllocTag), old(*slot) {
        *slot = tag;
    }
    __forceinline ~TagScope() {
        *slot = old;
    }
};

struct ResponseNodeInlined {
    char pad[0x48];
    __forceinline static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    __forceinline static void operator delete(void*, size_t) noexcept {}
    __forceinline ResponseNodeInlined() {
        TESResponse_ctor(this);
    }
};

struct ResponseNodeOutline {
    char pad[0x48];
    __forceinline static void* operator new(size_t sz) {
        return MemoryManager_Allocate_0b9f0(sz);
    }
    __forceinline static void operator delete(void*, size_t) noexcept {}
    __forceinline ResponseNodeOutline() {
        TESResponse_ctor(this);
    }
};

}

// sub_1403f2180  name: TESTopicInfo::InitializeData  // src: COMMONLIB (vtable slot 0x4: void InitializeData() override)
// Clears a1's fields, looks up a1 in the global hash table (bucket via sub_140ce25f0), unlinks/frees its node, then tail-calls sub_1403f5b80.
void TESTopicInfo::InitializeData() {
    SKD_FN(1403f2180);
    unsigned bucketHash;  // src: GUESS (medium)
    // reset the info's runtime fields before it is unlinked from the table
    *(long long*)&this->data.flags = 0;
    *(unsigned int*)&this->infoIndex = 0xffff;  // infoIndex reset to 0xFFFF
    this->parentTopic = 0;
    this->dataInfo = 0;
    this->formType = 0x4c;
    BSCRC32_CRC_8Bytes(&bucketHash, (unsigned long long)this);
    if (g_MenuTopic_ctor_pTopicInfoListNode) {
        unsigned long long idx = (unsigned long long)(g_MenuTopic_ctor_int - 1) & (unsigned long long)bucketHash;  // src: GUESS (medium)
        TopicInfoListNode* node = &((TopicInfoListNode*)g_MenuTopic_ctor_pTopicInfoListNode)[idx];  // src: GUESS (medium)
        if (node->next) {
            TopicInfoListNode* prev = 0;  // src: GUESS (medium)
            // walk the bucket chain until the node keyed by this is found
            while ((long long)node->item != (long long)this) {
                prev = node;
                node = node->next;
                if ((long long)node == g_MenuTopic_ctor_ptr)
                    goto LABEL16;
            }
            TopicInfoListNode* next = node->next;  // src: GUESS (medium)
            if ((long long)next == g_MenuTopic_ctor_ptr) {
                if (prev)
                    *(long long*)&prev->next = g_MenuTopic_ctor_ptr;
                node->next = 0;
                BSFixedString_Release((BSStringPool__Entry*)&node->key);
            } else {
                node->next = 0;
                BSFixedString_Release((BSStringPool__Entry*)&node->key);
                if (next) {
                    // move the following chain entry into the freed slot
                    node->item = next->item;
                    node->key = next->key;
                    node->next = next->next;
                } else {
                    node->item = 0;
                    node->key = 0;
                    node->next = 0;
                    *_errno() = 0x16;
                    _invalid_parameter_noinfo();
                }
                next->next = 0;
            }
            ++g_TESTopicInfo_count;
        }
    }
LABEL16:
    TESTopicInfo_SetSpeaker(this, 0);
    return (void)(TESTopicInfo_SetWalkAwayTopic(this, 0));
}

// sub_1403f3300  name: TESTopicInfo::GetResponseList  // src: COMMONLIB (CommonLibSSE-po3)
// Reconstruct sub_1403f3300: load/clone TESTopicInfo response list (TRDT/NAM1/SNAM/LNAM)
char** TESTopicInfo::GetResponseList(char** apList /* name src: FO4_PDB */) {
    SKD_FN(1403f3300);
    TESTopicInfo* rootInfo = this;  // src: GUESS (medium) earliest info in the dataInfo chain [retyped rootInfo -> TESTopicInfo: GUESS (confidence: medium), read off the code]
    for (TESTopicInfo* i = this->dataInfo; i; i = i->dataInfo)
        rootInfo = i;

    if ((char*)rootInfo == pCurrentResponsesInfo) {
        if (apList) {
            Struct_1403f4700* respIter = (Struct_1403f4700*)m_ListResponses;  // src: GUESS (medium) cached response list head
            TESTopicInfo_ClearResponseList((void**)apList);  // src: GUESS (low)
            Struct_1403f3300_newNode* prevNode = nullptr;  // src: GUESS (medium) previously built node
            if (respIter) {
                do {
                    TagScope scope(0x5A);
                    char* newNode = (char*)(new ResponseNodeInlined());  // src: GUESS (medium)
                    TESTopicInfo_ResponseData_assign(newNode, (char*)respIter);
                    if (prevNode) {
                        *(char**)&prevNode->next = newNode;
                    } else {
                        Struct_1403f3300* tail = (Struct_1403f3300*)*apList;  // src: GUESS (medium) list tail
                        if (tail) {
                            for (Struct_1403f3300* j = tail->unk40; j; j = j->unk40)
                                tail = j;
                            *(char**)&tail->unk40 = newNode;
                        } else {
                            *apList = newNode;
                        }
                    }
                    prevNode = (Struct_1403f3300_newNode*)newNode;
                    respIter = respIter->unk40;
                } while (respIter);
            }
            return apList;  // src: GUESS (low)
        }
        return &m_ListResponses;
    }

    if (!apList) {
        pCurrentResponsesInfo = (char*)rootInfo;
        TESTopicInfo_ClearResponseNodes((char*)rootInfo);
    }
    TESFile* file = TESForm_GetFile((char*)rootInfo, -1);  // src: GUESS (medium) owning file
    if (file && rootInfo->fileOffset) {
        TESFile* respFile = file->GetThreadSafeFile(0x4000u);  // src: GUESS (medium) response file
        if (respFile->Seek(rootInfo->fileOffset)) {
            if ((unsigned char)respFile->GetTESForm() == 0x4C) {
                Struct_1403f3300_curNode* curNode = nullptr;  // src: GUESS (medium) current response node
                unsigned subType = respFile->GetCurrentSubRecordType();  // src: GUESS (medium) subrecord type
                if (subType) {
                    do {
                        switch (subType) {
                        case 0x54445254: {
                            TagScope scope(0x5A);
                            curNode = (Struct_1403f3300_curNode*)(new ResponseNodeOutline());
                            TESResponse_Load((char*)curNode, respFile);
                            TESResponse_InitItem((int*)curNode, (long long)rootInfo);
                            if (apList) {
                                AppendToLinkedList((void**)apList, (char*)curNode);  // src: GUESS (low)
                            } else {
                                TopicResponseListNode* lastNode = (TopicResponseListNode*)m_ListResponses;  // src: GUESS (medium) list tail
                                if (lastNode) {
                                    for (TopicResponseListNode* k = lastNode->next; k; k = k->next)
                                        lastNode = k;
                                    *(char**)&lastNode->next = (char*)curNode;
                                } else {
                                    m_ListResponses = (char*)curNode;
                                }
                            }
                            break;
                        }
                        case 0x314D414E:
                            if (curNode)
                                TESTopicInfo_TESResponse_LoadResponseText_TESTopicInfo_ResponseData_PopulateResponseText((char*)curNode, (char*)respFile);
                            break;
                        case 0x4D414E53:
                            if (curNode) {
                                unsigned idleFormId = 0;  // src: GUESS (medium) form id read from SNAM
                                respFile->ReadData(&idleFormId, 4u);
                                if (*(unsigned char*)&respFile->isBigEndian)
                                    idleFormId = _byteswap_ulong(idleFormId);
                                TESForm_AddCompileIndex(&idleFormId, respFile);
                                char* idleResult = nullptr;  // src: GUESS (medium) SNAM idle ref
                                TESForm* idleForm = TESForm_GetFormByNumericID(idleFormId);  // src: GUESS (medium)
                                if (idleForm && idleForm->formType == FormType::kIdle)
                                    idleResult = (char*)idleForm;
                                curNode->idleResult = idleResult;
                            }
                            break;
                        case 0x4D414E4C:
                            if (curNode) {
                                unsigned idleFormId2 = 0;  // src: GUESS (medium) form id read from LNAM
                                respFile->ReadData(&idleFormId2, 4u);
                                if (*(unsigned char*)&respFile->isBigEndian)
                                    idleFormId2 = _byteswap_ulong(idleFormId2);
                                TESForm_AddCompileIndex(&idleFormId2, respFile);
                                char* idleResult2 = nullptr;  // src: GUESS (medium) LNAM idle ref
                                TESForm* idleForm2 = TESForm_GetFormByNumericID(idleFormId2);  // src: GUESS (medium)
                                if (idleForm2 && idleForm2->formType == FormType::kIdle)
                                    idleResult2 = (char*)idleForm2;
                                curNode->otherIdle = idleResult2;
                            }
                            break;
                        default:
                            break;
                        }
                        if (!respFile->NextChunk())
                            break;
                        subType = respFile->GetCurrentSubRecordType();
                    } while (subType);
                }
            }
        }
    }
    return apList ? apList : &m_ListResponses;
}
