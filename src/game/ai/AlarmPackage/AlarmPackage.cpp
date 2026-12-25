// AlarmPackage: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/AlarmPackage.h
#include "types/Struct_14074cec0.h"
#include "types/AlarmEntryNode.h"
#include "types/BGSLoadFormBuffer.h"  // sigunify retype: slot parameter type
#include "types/BGSSaveFormBuffer.h"  // sigunify retype: slot parameter type
#include "types/MemoryManager.h"
#include "types/TESPackage.h"
#include "types/AlarmPackage.h"
#include "types/BGSSaveGameBuffer.h"
#include "types/BGSLoadGameBuffer.h"
#include "skd_ints.h"
#include <stddef.h>

namespace {
// Struct_1407b7ee0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407b7ee0_node {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1407b7ee0_node) == 0x10, "Struct_1407b7ee0_node layout");
}
struct ProcessLists;

namespace {
// Struct_1407b8300_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407b8300_node {
    unsigned char _pad_0[0x4];
    signed char unk04;  // 04
    unsigned char _pad_5[0x3];
};
static_assert(sizeof(Struct_1407b8300_node) == 0x8, "Struct_1407b8300_node layout");
}

namespace {
// Struct_1407b7fa0_newNode: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1407b7fa0_newNode {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
};
static_assert(sizeof(Struct_1407b7fa0_newNode) == 0x10, "Struct_1407b7fa0_newNode layout");
}

namespace {
// Struct_1407b7fa0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1407b7fa0_node {
    long long unk00;                    // 00
    long long unk08;                    // 08
};
static_assert(sizeof(Struct_1407b7fa0_node) == 0x10, "Struct_1407b7fa0_node layout");
}

namespace {
// Struct_1407b8300_link: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1407b8300_link {
    void* unk00;                        // 00
    void* unk08;                        // 08
};
static_assert(sizeof(Struct_1407b8300_link) == 0x10, "Struct_1407b8300_link layout");
}
extern "C" char vtbl_141935a20[];
extern "C" void* FreeIntrusiveNodeList(void** a1);  // 14017b7e0
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" char DAT_141935a20[];
extern "C" void BSSimpleList_RemoveAll_7f600(char* self, void (*fn)(void*, void*), void* arg);  // 14017f600
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" void TESForm_Copy();  // 1401e6920
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da
extern "C" char DAT_1420db9f8[];
extern "C" char DAT_14210d248[];
extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;
extern "C" short ProcessLists_GetCrimeIndex(void* g, int c, void* v7);  // 140782870
extern "C" ProcessLists* DAT_14219e570;
extern "C" void* ProcessLists_GetCrimeByIndex(void* p, int c, unsigned short w);  // 1407828c0
namespace {
struct ListNode {
    void* item;
    ListNode* next;
};
}
extern "C" void** TESPackage_dtor_96dd0(void** self);
namespace {

struct ListNode_1407b8740 {
    void* item;
    ListNode_1407b8740* next;

    ~ListNode_1407b8740() {
        FreeIntrusiveNodeList(&item);
    }
    static void operator delete(void* p, size_t) noexcept {
        ((void (*)(__int64 aw1))operator_delete_sized)((__int64)p);
    }
};

struct ListHead {
    void* item;
    ListNode_1407b8740* next;

    ~ListHead() {
        for (ListNode_1407b8740* i = next; i; next = i) {
            ListNode_1407b8740** pNext = &i->next;
            i = *pNext;
            *pNext = nullptr;
            delete next;
        }
        item = nullptr;
        FreeIntrusiveNodeList(&item);
    }
};

struct BasePackage {
    void* vftable;
    char pad[0xd8];

    ~BasePackage() {
        TESPackage_dtor_96dd0(&vftable);
    }
};

struct AlarmPackage_1407b8740 : BasePackage {
    ListHead list;
    char tail[0x8];

    ~AlarmPackage_1407b8740() {
        vftable = ((void**)vtbl_141935a20);
    }
    static void operator delete(void* p, size_t) noexcept {
        ((void (*)(__int64 aw1))operator_delete_sized)((__int64)p);
    }
};

}

// sub_1407b7e30  name: AlarmPackage::AlarmPackage  // src: FO4_PDB (AlarmPackage::AlarmPackage, Diaphora partial match (Nodes, edges, complexity and mnemonics with small differences, ratio 0.772), agrees with candidate rank 1)
// sub_1407b7e30 -- AlarmPackage default constructor
long long* AlarmPackage::Construct_1407b7e30() {
    SKD_FN(1407b7e30);
    this->Construct();
    *((long long*)this) = (long long)vtbl_141935a20;
    ((long long*)this)[0x1c] = 0;
    ((long long*)this)[0x1d] = 0;
    return ((long long*)this);
}

// sub_1407b7e70  name: AlarmPackage::AlarmPackage  // src: FO4_PDB (order: between 1407b7e30 and 1407b8100; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 79, here 91)
// sub_1407b7e70 -- AlarmPackage constructor(target)
long long* AlarmPackage::Construct_1407b7e70(long long target) {
    SKD_FN(1407b7e70);
    try {
        this->Construct();
    } catch (...) { throw; }
    *((long long*)this) = (long long)vtbl_141935a20;
    ((long long*)this)[0x1c] = 0;
    ((long long*)this)[0x1d] = 0;
    if (target != 0) ((long long*)this)[0x1c] = target;
    *(char*)((long long*)this + 0x1e) = 0;
    return ((long long*)this);
}

// sub_1407b7ee0  name: AlarmPackage::~AlarmPackage  // src: FO4_PDB (order: between 1407b7e30 and 1407b8100; position, same number of functions between, no other candidate close, 2 direct neighbours paired; FO4 size 193, here 175)
// AlarmPackage dtor: drain +0xE8 list, clear +0xE0, tail-call base dtor sub_140496dd0
void** AlarmPackage::Destruct() {
    SKD_FN(1407b7ee0);
    try {
        // reset vtable pointer to the AlarmPackage vtable before tearing down members
        *((void**)this) = AlarmPackage_vftable;
        Struct_1407b7ee0_node* node;  // src: GUESS (medium) list node being freed
        AlarmEntryNode* head;  // src: GUESS (medium) current list head reloaded each pass
        void** nextPtr;  // src: GUESS (medium) link field inside the node
        for (node = (Struct_1407b7ee0_node*)(*(void**)&this->nextCrimeNode); node; *(void**)& this->nextCrimeNode = node) {
            nextPtr = (void**)&node->unk08;
            node = (Struct_1407b7ee0_node*)*nextPtr;
            *nextPtr = 0;
            head = this->nextCrimeNode;
            if (head) {
                FreeIntrusiveNodeList((void**)head);
                operator_delete_sized(head, 0x10);
            }
        }
        this->firstCrime = 0;
        FreeIntrusiveNodeList((void**)&this->firstCrime);
    } catch (...) {
        throw;
    }
    return this->TESPackage::Destruct();
}

// sub_1407b7fa0  name: AlarmPackage::Copy  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x2f of TESForm; the name our header has for it from CommonLib)
// sub_1407b7fa0: drain the +0xe8 node list, RTTI-cast a2, then rebuild the +0xe0/+0xe8 chains from its +0xe0 list.
long long AlarmPackage::Copy(void* other /* src: GUESS (medium) */) {
    SKD_FN(1407b7fa0);
    TESForm_Copy();
    AlarmEntryNode* cur = this->nextCrimeNode;  // src: GUESS (medium)
    while (cur) {
        char** nextLink = (char**)&cur->next;  // src: GUESS (medium)
        cur = (AlarmEntryNode*)*nextLink;
        *nextLink = 0;
        AlarmEntryNode* entry = this->nextCrimeNode;  // src: GUESS (medium)
        if (entry) {
            BSSimpleList_RemoveAll_7f600((char*)entry, 0, 0);
            operator_delete_sized(entry, 0x10);
        }
        this->nextCrimeNode = cur;
    }
    this->firstCrime = 0;
    long long result = 0;
    AlarmPackage* castResult = (AlarmPackage*)RTDynamicCast_a97da(other, 0, TESForm_TypeDescriptor, AlarmPackage_TypeDescriptor, 0);  // src: GUESS (medium)
    if (castResult) {
        Struct_1407b7fa0_node* node = (Struct_1407b7fa0_node*)&castResult->firstCrime;  // src: GUESS (medium)
        if (node && node->unk00) {
            do {
                result = node->unk00;
                if (!result)
                    break;
                if (this->firstCrime) {
                    if (MemoryManager_Instance_uiinitFence != 2)
                        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                    Struct_1407b7fa0_newNode* rawMem = (Struct_1407b7fa0_newNode*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x10, 0, 0);  // src: GUESS (medium)
                    Struct_1407b7fa0_newNode* newNode = rawMem;  // src: GUESS (low)
                    if (rawMem) {
                        newNode->unk00 = this->firstCrime;
                        newNode->unk08 = 0;
                    } else {
                        newNode = nullptr;
                    }
                    newNode->unk08 = (unsigned long long)this->nextCrimeNode;
                    *(void**)&this->nextCrimeNode = newNode;
                    result = node->unk00;
                }
                this->firstCrime = result;
                node = (Struct_1407b7fa0_node*)node->unk08;
            } while (node);
        }
    }
    return result;
}

// sub_1407b8300  name: AlarmPackage::SaveGame  // src: LE_MAP (?SaveGame@AlarmPackage@@UAEXPAVBGSSaveFormBuffer@@@Z, LE matcher vtalign candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// sub_1407b8300: walk linked list at self+0xe0, emit per-node tag/word records, then trailer.
void AlarmPackage::SaveGame(BGSSaveFormBuffer* buf /* src: GUESS (high) */) {
    SKD_FN(1407b8300);
    unsigned count = 0;  // src: GUESS (medium) number of records written
    Struct_1407b8300_link* link;  // src: GUESS (medium) list cursor
    unsigned countOffset;  // src: GUESS (medium) buffer offset of the count field
    this->TESPackage::SaveGame(buf);
    count = 0;
    // list head lives in the firstCrime field of AlarmPackage
    link = (Struct_1407b8300_link*)&this->firstCrime;
    countOffset = buf->StartVariableSizedValue();
    if (link) {
        do {
            Struct_1407b8300_node* node = (Struct_1407b8300_node*)link->unk00;  // src: GUESS (medium) list entry payload
            if (node) {
                char tag = node->unk04;  // src: GUESS (medium) record tag at +4
                short word = ProcessLists_GetCrimeIndex(ProcessLists_pInstance, tag, node);  // src: GUESS (low) per-node value
                buf->SaveDataEndian(&tag, 1u);
                buf->SaveDataEndian(&word, 2u);
                ++count;
            }
            link = (Struct_1407b8300_link*)link->unk08;
        } while (link);
    }
    buf->WriteVariableSizedInt(count, countOffset);
    buf->SaveDataEndian(&this->forceGreet, 1u);
}

// sub_1407b83e0  name: AlarmPackage::LoadGame  // src: FO4_PDB (AlarmPackage::LoadGame, exact hash of the masked bytes, unique on both sides)
// sub_1407b83e0: reads count-prefixed (byte,word) records, resolves each, pushes nodes onto a1[0x1C] list, then reads trailer into a1+0x1E
void AlarmPackage::LoadGame(BGSLoadFormBuffer* stream /* src: GUESS (medium) */) {
    SKD_FN(1407b83e0);
    this->TESPackage::LoadGame(stream);
    unsigned recordCount = stream->ReadVarCount();  // src: GUESS (medium)
    if (recordCount) {
        u64 remaining = recordCount;  // src: GUESS (medium)
        void* slot;  // src: GUESS (low)
        unsigned short word;  // src: GUESS (low)
        do {
            *(char*)&slot = 0;
            word = 0;
            stream->LoadDataEndian(&slot, 1);
            stream->LoadDataEndian(&word, 2);
            Struct_14074cec0* node = (Struct_14074cec0*)ProcessLists_GetCrimeByIndex(ProcessLists_pInstance, (char)*(char*)&slot, word);  // src: GUESS (medium)
            if (node) {
                if (this->firstCrime) {
                    // Lazily initialise the global pool before the first allocation.
                    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
                        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
                    AlarmEntryNode* newNode = (AlarmEntryNode*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x10, 0, 0);  // src: GUESS (medium)
                    slot = newNode;
                    if (newNode) {
                        newNode->crime = (void*)this->firstCrime;
                        newNode->next = 0;
                    } else {
                        newNode = nullptr;
                    }
                    newNode->next = this->nextCrimeNode;
                    this->nextCrimeNode = newNode;
                }
                *(void**)&this->firstCrime = node;
            }
            --remaining;
        } while (remaining);
    }
    return stream->LoadDataEndian((void**)this + 0x1E, 1);
}

// sub_1407b82d0  name: AlarmPackage::IsCrimeInList  // src: FO4_PDB (?IsCrimeInList@AlarmPackage@@QEAA_NPEAVCrime@@@Z, best candidate within its source file (tools: small pool), confidence: low: score 7.3, 4.8 above the next one)
// Searches embedded singly-linked list at +0xE0 for a2.
bool AlarmPackage::IsCrimeInList(Struct_14074cec0* a2) {
    SKD_FN(1407b82d0);
    ListNode* volatile head = reinterpret_cast<ListNode*>((char*)&this->firstCrime);
    ListNode* cur = head;
    while (cur) {
        if (cur->item == a2)
            break;
        cur = cur->next;
    }
    return cur != nullptr;
}

// sub_1407b8740  name: AlarmPackage::`scalar deleting destructor'  // src: LE_MAP (??_GAlarmPackage@@UAEPAXI@Z, matched by vtable slot 0x0 of AlarmPackage)
// sub_1407b8740: AlarmPackage scalar deleting destructor
void* AlarmPackage::sub_1407b8740(unsigned int flags) {
    SKD_FN(1407b8740);
    AlarmPackage_1407b8740* self = (AlarmPackage_1407b8740*)this;
    self->AlarmPackage_1407b8740::~AlarmPackage_1407b8740();
    if (flags & 1) {
        AlarmPackage_1407b8740::operator delete(self, sizeof(AlarmPackage_1407b8740));
    }
    return self;
}
