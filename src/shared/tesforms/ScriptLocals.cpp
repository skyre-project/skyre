// ScriptLocals: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ScriptLocals.h
#include "types/Struct_1403420d0.h"
#include "types/TESContainerEntryNode.h"
#include "types/Struct_140341ed0.h"
#include "types/MemoryManager.h"
#include <windows.h>
#include <stdint.h>
#include "types/Script.h"
#include "types/ScriptLocals.h"
#include <intrin.h>
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/BGSSaveGameBuffer.h"
#include "types/ScriptEffect.h"
#include "skd_ints.h"
#include "types/Struct_140342990.h"
#include "types/Struct_140341fd0.h"
#include "types/Struct_140353010.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/TESObjectREFR.h"
#include "global_names.h"  // global names
namespace {
// Struct_1403420d0_src: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403420d0_src {
    unsigned char _pad_0[0x10];
    void* actionList;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403420d0_src) == 0x18, "Struct_1403420d0_src layout");
}
namespace {
// Struct_1403420d0_newItem: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403420d0_newItem {
    long long unk00;                    // 00
    int unk08;                          // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1403420d0_newItem) == 0x10, "Struct_1403420d0_newItem layout");
}
extern "C" void ScriptLocals_ClearActionList(Struct_140341ed0* a1) throw(...);
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
namespace {
// 16-byte node from the MemoryManager pool (lazy one-time init on first use)
__forceinline void* mm_alloc16() {
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x10, 0, 0);
}
}
struct Opaque_1403422f0_ret;
struct Node;
extern "C" void* ScriptLocals_ClearVariableList(Struct_140341ed0* self) throw(...);  // 140341fd0
namespace {
// Struct_1403423d0_cur: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403423d0_cur {
    void* unk00;                        // 00
    Struct_1403423d0_cur* unk08;        // 08
    // a list node without an entry and without a next node ends the list
    bool IsEmpty() const { return !unk08 && !unk00; }
};
static_assert(sizeof(Struct_1403423d0_cur) == 0x10, "Struct_1403423d0_cur layout");
}
extern "C" unsigned int DAT_14369a278;
namespace {
// Struct_1403424e0_entryRecord: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403424e0_entryRecord {
    unsigned int variableId;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    double variableValue;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403424e0_entryRecord) == 0x10, "Struct_1403424e0_entryRecord layout");
}
namespace {
// Struct_1403424e0_entry_unk00: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1403424e0_entry::unk00; class not known)
struct Struct_1403424e0_entry_unk00 {
    unsigned char _pad_0[0x18];
    unsigned int unk18;  // 18
};
static_assert(sizeof(Struct_1403424e0_entry_unk00) == 0x1C, "Struct_1403424e0_entry_unk00 layout");
}
namespace {
// Struct_1403424e0_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403424e0_entry {
    Struct_1403424e0_entry_unk00* entryRecord;  // 00  src: GUESS (low)
    void* next;                          // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403424e0_entry) == 0x10, "Struct_1403424e0_entry layout");
}
struct Owner;
extern "C" bool ScriptLocals_CheckActionFlag(Owner* self /* src: GUESS (medium) */, long long key /* src: GUESS (low) */, unsigned mask /* src: GUESS (low) */);  // 140341cb0
extern "C" void BGSSaveGameBuffer_SaveFormID_39a80(BGSSaveGameBuffer* self /* src: GUESS (medium) */, unsigned a /* src: GUESS (medium) */, unsigned b /* src: GUESS (medium) */);  // 140639a80
extern "C" void BGSSaveGameBuffer_SaveDataEndian(char* buf /* src: GUESS (medium) */, const void* src /* src: GUESS (medium) */, unsigned n /* src: GUESS (medium) */, unsigned elementSize, unsigned flags);  // 140639f00
namespace {
typedef void (*W5)(char*, const void*, unsigned, unsigned, unsigned);
// Thin wrapper that forwards to the 5-argument BGSSaveGameBuffer writer with a zero trailing argument.
__forceinline void put5(char* b /* src: GUESS (low) */, const void* s /* src: GUESS (low) */, unsigned n /* src: GUESS (low) */, unsigned m /* src: GUESS (low) */) {
    ((W5)BGSSaveGameBuffer_SaveDataEndian)(b, s, n, m, 0u);
}
}
// Opaque_140341a10_handler: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140341a10_handler;
extern "C" void operator_delete_sized(void* block, unsigned long long size);
struct TESContainerEntryNode;
namespace {
// Struct_140341ed0_cursor: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140341ed0_cursor {
    unsigned char _pad_0[0x8];
    long long next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140341ed0_cursor) == 0x10, "Struct_140341ed0_cursor layout");
}
extern "C" long long* sub_140346940(TESContainerEntryNode* p, unsigned int flag);
// Opaque_140341fd0_node: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140341fd0_node;
extern "C" long long* sub_1403469d0(void* chain /* src: GUESS (low) list head to release */, unsigned int freeFlag /* src: GUESS (low) passed as 1 */);
namespace {
}
namespace {
// Struct_140342340_active: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140342340_active {
    unsigned char _pad_0[0x18];
    unsigned int variableID;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140342340_active) == 0x20, "Struct_140342340_active layout");
}
extern "C" __declspec(thread) void* tls_lastRefSearchScript;
extern "C" __declspec(thread) uint32_t tls_lastRefSearchIndex;
extern "C" __declspec(thread) void* tls_lastRefObject;
extern "C" __declspec(thread) void* tls_lastScriptLocals;
namespace {
struct Entry {
    uint32_t id;
    uint32_t pad;
    double value;
};

struct Node_140342340 {
    Entry* item;
    Node_140342340* next;
};
}
namespace {
// Struct_1403426b0_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403426b0_entry {
    unsigned char _pad_0[0x8];
    double storedValue;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403426b0_entry) == 0x10, "Struct_1403426b0_entry layout");
}
namespace {
// Struct_1403426b0_stream: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403426b0_stream {
    unsigned char _pad_0[0x28];
    unsigned char formData[0x8];  // 28  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1403426b0_stream) == 0x30, "Struct_1403426b0_stream layout");
}
// Opaque_1403426b0_manager: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403426b0_manager;
namespace {
// Struct_1403426b0_cached: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403426b0_cached {
    unsigned char _pad_0[0x18];
    int variableID;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1403426b0_cached) == 0x20, "Struct_1403426b0_cached layout");
}
namespace {
// Struct_1403426b0_found: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403426b0_found {
    unsigned char _pad_0[0x8];
    unsigned int flags;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1403426b0_found) == 0x10, "Struct_1403426b0_found layout");
}
namespace {
// Struct_1403426b0_tlsEntry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403426b0_tlsEntry {
    unsigned char _pad_0[0x608];
    void* lastRefSearchScript;                       // 608  // src: LE_MAP (Script::pLastRefSearchScript)
    unsigned int cachedIndex;                // 610  src: GUESS (low)
    unsigned char _pad_614[0x4];
    void* cached;  // 618  src: GUESS (low)
    unsigned char _pad_620[0x8];
    void* cachedLocals;  // 628  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403426b0_tlsEntry) == 0x630, "Struct_1403426b0_tlsEntry layout");
}
extern "C" unsigned int _tls_index;
extern "C" long long* ScriptRunManager_Instance();
extern "C" char ScriptRunManager_InitActionList(__int64* self, Script* script, __int64 reference, __int64 scriptLocals);
extern "C" TESObjectREFR* BGSLoadFormData_GetReference(char* self);
extern "C" void BGSLoadGameBuffer_LoadDataEndian(BGSLoadGameBuffer* s, void* dst, unsigned n, unsigned count);
// 140cde250
namespace {
struct ListNode {
    void* item;
    ListNode* next;
};
}
struct Script;
namespace {
// Struct_140342990_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140342990_entry {
    unsigned char _pad_0[0x8];
    int flags;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140342990_entry) == 0xC, "Struct_140342990_entry layout");
}
namespace {
// Struct_140342990_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140342990_self {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    void* unk10;                        // 10
    void* unk18;                        // 18
    void* unk20;                        // 20
};
static_assert(sizeof(Struct_140342990_self) == 0x28, "Struct_140342990_self layout");
}
extern "C" void* Script_CreateLocalList(Script* self);
extern "C" __declspec(thread) void* tls_lastVarSearchScriptLocals;
extern "C" __declspec(thread) unsigned int tls_lastVarSearchID;
extern "C" __declspec(thread) void* tls_lastVar;
namespace {
struct Item {
    uint64_t pad0;
    uint32_t field8;
};

struct Node_140341a60 {
    Item* item;
    Node_140341a60* next;
};

struct ListOwner {
    uint64_t pad0;
    uint64_t pad8;
    Node_140341a60* head;
};
}

// sub_1403420d0  name: ScriptLocals::CopyActionList  // src: FO4_PDB (ScriptLocals::CopyActionList, Diaphora partial match (Same nodes, edges, loops and strongly connected components, ratio 0.813), agrees with candidate rank 1)
// sub_1403420d0: clear dest list (if non-empty), then deep-copy source node chain into dest list via MM allocator.
void ScriptLocals::CopyActionList(void* pCopy__p) {
    SKD_FN(1403420d0);
    Struct_140341ed0* dest /* src: GUESS (medium) */ = (Struct_140341ed0*)this;
    Struct_1403420d0_src* pCopy /* name src: FO4_PDB */ = (Struct_1403420d0_src*)pCopy__p;
    // ClearLinkedList(dest) when dest already holds a list
    if (dest->actionList)
        ScriptLocals_ClearActionList(dest);
    if (pCopy) {
        Struct_1403420d0* srcNode = (Struct_1403420d0*)pCopy->actionList;  // src: GUESS (medium) list head of source
        if (srcNode) {
            if (srcNode->next || srcNode->item) {
                Struct_1403420d0* destTail = dest->actionList;  // src: GUESS (low) current dest chain position
                // walk the source chain, copying each item into the dest list
                do {
                    Struct_1403420d0_newItem* srcItem = (Struct_1403420d0_newItem*)srcNode->item;  // src: GUESS (medium) payload of source node
                    if (!srcItem)
                        break;
                    Struct_1403420d0_newItem* newItem = (Struct_1403420d0_newItem*)mm_alloc16();  // src: GUESS (medium) copied item
                    newItem->unk00 = srcItem->unk00;
                    newItem->unk08 = srcItem->unk08;
                    if (destTail) {
                        void** nextNode = (void**)destTail->next;  // src: GUESS (medium) next dest node
                        void*** slot = (void***)(&destTail->next);  // src: GUESS (low) link slot to update
                        for (; nextNode; nextNode = (void**)nextNode[1])
                            destTail = (Struct_1403420d0*)nextNode;
                        if (destTail->item) {
                            Struct_1403420d0* newNode = (Struct_1403420d0*)mm_alloc16();  // src: GUESS (medium) new link node
                            if (newNode) {
                                newNode->item = newItem;
                                newNode->next = 0;
                                destTail->next = newNode;
                            } else {
                                destTail->next = 0;
                            }
                        } else {
                            destTail->item = newItem;
                        }
                        destTail = (Struct_1403420d0*)*slot;
                    } else {
                        Struct_1403420d0* allocNode = (Struct_1403420d0*)mm_alloc16();  // src: GUESS (medium) new list head node
                        Struct_1403420d0* newHead = allocNode;  // src: GUESS (medium) head to store in dest
                        if (allocNode) {
                            allocNode->item = 0;
                            allocNode->next = 0;
                        } else {
                            newHead = 0;
                        }
                        dest->actionList = newHead;
                        if (newHead->item) {
                            TESContainerEntryNode* copyNode = (TESContainerEntryNode*)mm_alloc16();  // src: GUESS (low) copy of head payload node
                            TESContainerEntryNode* copyNodeOrNull = copyNode;  // src: GUESS (low) copy or null on alloc failure
                            if (copyNode) {
                                copyNode->item = newHead->item;
                                copyNode->next = 0;
                            } else {
                                copyNodeOrNull = 0;
                            }
                            *(void**)&copyNodeOrNull->next = newHead->next;
                            newHead->next = copyNodeOrNull;
                        }
                        newHead->item = newItem;
                        destTail = dest->actionList;
                    }
                    srcNode = (Struct_1403420d0*)srcNode->next;
                } while (srcNode);
            }
        }
    }
}

// sub_1403422f0  name: ScriptLocals::InitializeData  // src: FO4_PDB (ScriptLocals::InitializeData, exact hash of the masked bytes, unique on both sides)
// sub_1403422f0: stores arg into *self; if non-null, caches sub_1403437a0(arg) at self+0x18; returns result.
void* ScriptLocals::InitializeData(Script* apScript /* name src: FO4_PDB */) {
    SKD_FN(1403422f0);
    Struct_140341ed0* self /* src: GUESS (medium) */ = (Struct_140341ed0*)this;
    Opaque_1403422f0_ret* ret;  // src: GUESS (low)
    // clear the old script's linked list before replacing it (ClearLinkedList)
    ((void* (*)(Struct_140341ed0* self))ScriptLocals_ClearActionList)(self);
    ret = (Opaque_1403422f0_ret*)(ScriptLocals_ClearVariableList(self));  // src: GUESS (low)
    self->masterScript = apScript;
    if (apScript) {
        // cache the derived value at self+0x18 so later lookups skip recomputation
        ret = (Opaque_1403422f0_ret*)(apScript->CreateLocalList());  // src: GUESS (low)
        *(void**)&self->localList = ret;
    }
    return ret;  // src: GUESS (low)
}

// sub_1403423d0  name: ScriptLocals::GetVariable  // src: FO4_PDB (ScriptLocals::GetVariable, Diaphora partial match (Same nodes, edges, loops and strongly connected components, ratio 0.850), agrees with candidate rank 1)
// TLS-cached lookup of a node in a linked list at a1+0x18, keyed by int a2; returns node->+8 as double or 0.0.
// body: MUDCRAB (bsscript/ScriptLocals_342340.cpp)
double ScriptLocals::GetVariable(int key /* src: GUESS (medium) */) {
    SKD_FN(1403423d0);  // src: GUESS (confidence: medium) (read off the code: this -> ScriptLocals)
    double* node = 0;  // src: GUESS (medium) cached/found list node
    // Use the per-thread cache when it matches this object and key.
    if (tls_lastVarSearchScriptLocals == this && tls_lastVarSearchID == key)
        node = (double*)tls_lastVar;
    if (!node) {
        for (Struct_1403423d0_cur* cur = (Struct_1403423d0_cur*)this->localList;  // src: GUESS (medium) list head
             cur && !cur->IsEmpty(); cur = cur->unk08) {
            if (*(int*)cur->unk00 == key) {
                node = (double*)cur->unk00;
                break;
            }
        }
    }
    tls_lastVarSearchScriptLocals = this;
    tls_lastVarSearchID = key;
    tls_lastVar = node;
    if (node)
        return node[1];  // src: GUESS (low)
    return 0.0;
}

// sub_1403424e0  name: ScriptLocals::SaveGame  // src: LE_MAP (?SaveGame@ScriptLocals@@QAEXPAVBGSSaveFormBuffer@@@Z, LE matcher callgraph_seq candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// sub_1403424e0: walks owner's entry list, writes entries and flags to buf (void return)
void ScriptLocals::SaveGame(BGSSaveGameBuffer* buf /* src: GUESS (medium) */) {
    SKD_FN(1403424e0);
    unsigned entryCount = 0;  // src: GUESS (medium) written back as the entry count
    unsigned countPos = buf->StartVariableSizedValue();  // src: GUESS (medium) stream position of the count
    Struct_1403424e0_entry* entry = (Struct_1403424e0_entry*)this->localList;  // src: GUESS (medium) walks owner's entry list
    while (entry) {
        Struct_1403424e0_entryRecord* entryRecord = (Struct_1403424e0_entryRecord*)entry->entryRecord;  // src: GUESS (medium)
        if (entryRecord) {
            unsigned* entryValue = (unsigned int*)&entryRecord->variableValue;  // src: GUESS (medium)
            if (entryRecord->variableValue != 0.0) {
                if (this->masterScript) {
                    Struct_1403424e0_entry* listNode = (Struct_1403424e0_entry*)&this->masterScript->refObjects;  // src: GUESS (low)
                    if ((unsigned long long)this->masterScript != 0xFFFFFFFFFFFFFFA0ULL) {
                        while (listNode->entryRecord) {
                            if (listNode->entryRecord->unk18 == entryRecord->variableId) {
                                unsigned value = *entryValue;  // src: GUESS (low)
                                unsigned taggedId = entryRecord->variableId | 0x80000000u;  // src: GUESS (low) flagged id
                                put5((char*)buf, &taggedId, 4, 4);
                                BGSSaveGameBuffer_SaveFormID_39a80(buf, value, 0);
                                goto LABEL_10;
                            }
                            listNode = (Struct_1403424e0_entry*)listNode->next;
                            if (!listNode) break;
                        }
                    }
                }
                put5((char*)buf, entryRecord, 4, 4);
                put5((char*)buf, entryValue, 8, 8);
            LABEL_10:
                ++entryCount;
            }
        }
        entry = (Struct_1403424e0_entry*)entry->next;
    }
    buf->WriteVariableSizedInt(entryCount, countPos);
    bool hasExtra = this->scriptEffectData != nullptr;  // src: GUESS (medium)
    put5((char*)buf, &hasExtra, 1, 1);
    if (hasExtra)
        put5((char*)buf, this->scriptEffectData, 8, 1);
    bool hasFlag = ScriptLocals_CheckActionFlag((Owner*)this, 0, 0x1000);  // src: GUESS (medium)
    put5((char*)buf, &hasFlag, 1, 1);
}

namespace {
// scope of one call in the destructor; the original leaves a nop where it ends
struct CallScope_140341a10 {
    ~CallScope_140341a10() noexcept {}
};
}

// sub_140341a10  name: ScriptLocals::~ScriptLocals  // src: FO4_PDB (order: between 1403419f0 and 140341a90; position, same number of functions between, no other candidate close, 2 direct neighbours paired; FO4 size 88, here 63)
// sub_140341a10: calls sub_140341ed0/fd0 on a1; if a1->+0x20 set, tail-calls sub_1415a743c(ptr, 8), else returns fd0 result.
// body: MUDCRAB (unmapped/support/ListPair_341a10.cpp)
void ScriptLocals::Destruct() noexcept {
    SKD_FN(140341a10);
    {
        CallScope_140341a10 scope;
        ScriptLocals_ClearActionList((Struct_140341ed0*)this);
    }
    {
        CallScope_140341a10 scope;
        ScriptLocals_ClearVariableList((Struct_140341ed0*)this);
    }
    if (this->scriptEffectData)
        operator_delete_sized(this->scriptEffectData, 8);
}

// sub_140341ed0  name: ScriptLocals::ClearActionList  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; ScriptLocals::ClearActionList: frees the action objects of the list; the destructor calls it before ClearVariableList as in the .obj)
// Tears down the node list at owner->+0x10: frees head chain, then clears the head slot.
void ScriptLocals::ClearActionList() {
    SKD_FN(140341ed0);
    Struct_140341ed0* owner /* src: GUESS (medium) */ = (Struct_140341ed0*)this;
    Struct_1403420d0* head = owner->actionList;  // src: GUESS (medium)
    if (head) {
        for (long long firstLink = (long long)head->item; (long long)head->item; firstLink = (long long)head->item) {  // src: GUESS (low)
            TESContainerEntryNode* chainNode = (TESContainerEntryNode*)head->next;  // src: GUESS (medium)
            if (chainNode) {
                head->next = chainNode->next;
                head->item = chainNode->item;
                chainNode->next = 0;
                chainNode->item = 0;
                ((void (*)(void* block, unsigned int size))operator_delete_sized)(chainNode, 0x10);
            } else {
                head->item = 0;
            }
            ((void (*)(void* block, unsigned int size))operator_delete_sized)((void*)firstLink, 0x10);
            head = owner->actionList;
        }
        if (head) {
            // Unlink each remaining chained entry, releasing its payload before freeing the head.
            for (Struct_140341ed0_cursor* cursor = (Struct_140341ed0_cursor*)head->next; cursor; head->next = cursor) {  // src: GUESS (medium)
                Struct_1403420d0* nextSlot = (Struct_1403420d0*)&cursor->next;  // src: GUESS (medium)
                cursor = (Struct_140341ed0_cursor*)cursor->next;
                nextSlot->item = 0;
                Struct_1403420d0* chainHead = (Struct_1403420d0*)head->next;  // src: GUESS (medium)
                if (chainHead)
                    sub_140346940((TESContainerEntryNode*)chainHead, 1);
            }
            head->item = 0;
            ((void (*)(void* block, unsigned int size))operator_delete_sized)(head, 0x10);
        }
        owner->actionList = 0;
    }
}

// sub_140341fd0  name: ScriptLocals::ClearVariableList  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; ScriptLocals::ClearVariableList: frees the variables of the list; the destructor calls it behind ClearActionList)
// Tears down the node list at a1+0x18: unlinks and frees nodes, releases the head chain, clears the head pointer.
void ScriptLocals::ClearVariableList() {
    SKD_FN(140341fd0);
    Struct_140341ed0* self /* src: GUESS (medium) */ = (Struct_140341ed0*)this;
    Struct_140342990* list = self->localList;  // src: GUESS (medium) list header at +0x18
    if (list) {
        Opaque_140341fd0_node* node = (Opaque_140341fd0_node*)list->variable;  // src: GUESS (medium) first chain
        while (node) {
            Struct_140341fd0* link = list->next;  // src: GUESS (low) second chain entry
            if (link) {
                list->next = link->next;
                list->variable = link->variable;
                link->next = 0;
                link->variable = 0;
                operator_delete_sized(link, 0x10);
            } else {
                list->variable = 0;
            }
            operator_delete_sized(node, 0x18);
            list = self->localList;
            node = (Opaque_140341fd0_node*)list->variable;
        }
        if (list) {
            Struct_140341fd0* cur = list->next;  // src: GUESS (low) second chain walk
            while (cur) {
                void** nextPtr = (void**)&cur->next;  // src: GUESS (low) next link field
                cur = (Struct_140341fd0*)*nextPtr;
                *nextPtr = 0;
                Struct_140341fd0* chain = list->next;  // src: GUESS (low) chain head before relink
                if (chain)
                    sub_1403469d0(chain, 1);
                list->next = cur;
            }
            list->variable = 0;
            operator_delete_sized(list, 0x10);
        }
        self->localList = 0;
    }
}

// sub_140342340  name: ScriptLocals::SetVariable  // src: FO4_PDB (ScriptLocals::SetVariable, Diaphora partial match (Same nodes, edges, loops and strongly connected components, ratio 0.851), agrees with candidate rank 1)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140342340: updates item timestamp in list and invalidates thread-local cache if active
void ScriptLocals::SetVariable(uint32_t variableId /* src: GUESS (medium) */, double amount /* src: GUESS (medium) */) {
    SKD_FN(140342340);
    ScriptLocals* locals = this;
    Node_140342340* cur = (Node_140342340*)locals->localList;
    while (cur) {
        Entry* item = cur->item;
        if (!item)
            break;
        cur = cur->next;
        if (item->id == variableId) {
            item->value = amount;
            if (tls_lastScriptLocals == locals) {
                Struct_140342340_active* active = (Struct_140342340_active*)tls_lastRefObject;
                if (active && active->variableID == variableId) {
                    tls_lastScriptLocals = nullptr;
                    tls_lastRefObject = nullptr;
                    tls_lastRefSearchScript = nullptr;
                    tls_lastRefSearchIndex = 0xFFFFFFFF;
                }
            }
            return;
        }
    }
}

// sub_1403426b0  name: ScriptLocals::LoadGame  // src: LE_MAP (?LoadGame@ScriptLocals@@QAEXPAVBGSLoadFormBuffer@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1403426b0: deserializes quest/script state and updates TLS cache and stage flags
void ScriptLocals::LoadGame(BGSLoadGameBuffer* stream /* src: GUESS (medium) */) {
    SKD_FN(1403426b0);
    unsigned int count = stream->ReadVarCount();  // src: GUESS (medium)
    if (count) {
        ModuleTlsBlock** tls_array = (ModuleTlsBlock**)__readgsqword(0x58);
        unsigned int tls_idx = _tls_index;
        u64 remaining = count;  // src: GUESS (medium)
        do {
            double value = 0.0;  // src: GUESS (medium)
            int formId = 0;  // src: GUESS (medium)
            BGSLoadGameBuffer_LoadDataEndian(stream, &formId, 4, 4);
            if (formId < 0) {
                // high bit flags a value stored as a string/indirect form
                formId &= 0x7FFFFFFF;
                int tmpId = 0;  // src: GUESS (low)
                stream->ReadTag3(&tmpId);
                *(int*)&value = tmpId;
            } else {
                BGSLoadGameBuffer_LoadDataEndian(stream, &value, 8, 8);
            }

            ListNode* cur = (ListNode*)this->localList;  // src: GUESS (low)
            int search_id = formId;  // src: GUESS (medium)
            while (cur) {
                Struct_1403426b0_entry* entry = (Struct_1403426b0_entry*)cur->item;  // src: GUESS (low)
                if (!entry)
                    break;
                cur = cur->next;
                if (*(int*)entry == search_id) {
                    entry->storedValue = value;
                    Struct_1403426b0_tlsEntry* tlsEntry = (Struct_1403426b0_tlsEntry*)tls_array[tls_idx];  // src: GUESS (low)
                    if ((long long*)tlsEntry->cachedLocals == (__int64*)this) {
                        Struct_1403426b0_cached* cached = (Struct_1403426b0_cached*)tlsEntry->cached;  // src: GUESS (low)
                        if (cached && cached->variableID == search_id) {
                            tlsEntry->lastRefSearchScript = nullptr;
                            tlsEntry->cachedLocals = nullptr;
                            tlsEntry->cachedIndex = 0xFFFFFFFF;
                            tlsEntry->cached = nullptr;
                        }
                    }
                    break;
                }
            }
            --remaining;
        } while (remaining);
    }

    char hasBuffer = 0;  // src: GUESS (medium)
    BGSLoadGameBuffer_LoadDataEndian(stream, &hasBuffer, 1, 1);
    if (hasBuffer) {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        Struct_140353010* buffer = (Struct_140353010*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 8, 0, false);  // src: GUESS (medium)
        *(long long*)&this->scriptEffectData = (__int64)buffer;
        BGSLoadGameBuffer_LoadDataEndian(stream, buffer, 8, 1);
    }

    char needsRefUpdate = 0;  // src: GUESS (low)
    BGSLoadGameBuffer_LoadDataEndian(stream, &needsRefUpdate, 1, 1);
    ListNode* list = (ListNode*)this->actionList;  // src: GUESS (low)
    if (list) {
        do {
            Struct_1403426b0_entry* entry = (Struct_1403426b0_entry*)list->item;  // src: GUESS (low)
            if (!entry)
                break;
            list = list->next;
            *(int*)&entry->storedValue = 0;
        } while (list);
    } else {
        TESObjectREFR* ref = BGSLoadFormData_GetReference((char*)((Struct_1403426b0_stream*)stream)->formData);  // src: GUESS (medium)
        Opaque_1403426b0_manager* manager = (Opaque_1403426b0_manager*)ScriptRunManager_Instance();  // src: GUESS (low)
        ScriptRunManager_InitActionList((long long*)manager, this->masterScript, (__int64)ref, (__int64)this);
    }

    if (needsRefUpdate) {
        ListNode* probe = (ListNode*)this->actionList;  // src: GUESS (low)
        if (probe) {
            Struct_1403426b0_found* found = nullptr;  // src: GUESS (low)
            do {
                char* entry = (char*)probe->item;  // src: GUESS (low)
                if (!entry)
                    break;
                if (*(__int64*)entry == 0) {
                    found = (Struct_1403426b0_found*)entry;
                    break;
                }
                probe = probe->next;
            } while (probe);
            if (found)
                found->flags |= 0x1000u;

            ListNode* probe2 = (ListNode*)this->actionList;  // src: GUESS (low)
            if (probe2) {
                Struct_1403426b0_found* found2 = nullptr;  // src: GUESS (low)
                do {
                    char* entry = (char*)probe2->item;  // src: GUESS (low)
                    if (!entry)
                        return;
                    if (*(__int64*)entry == 0) {
                        found2 = (Struct_1403426b0_found*)entry;
                        break;
                    }
                    probe2 = probe2->next;
                } while (probe2);
                if (found2)
                    found2->flags |= 0x1000u;
            }
        }
    }
}

// sub_140342990  name: ScriptLocals::Revert  // src: FO4_PDB (order: between 1403424e0 and 140342a40; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 146, here 103)
// sub_140342990: clear node flags over list at +0x10, rebuild +0x18 from *this, release +0x20 and null it.
void* ScriptLocals::Revert() {
    SKD_FN(140342990);
    Struct_140341ed0* self /* src: GUESS (high) */ = (Struct_140341ed0*)this;
    Struct_1403420d0* cursor;  // src: GUESS (medium) list iterator
    ((void (*)(void* self))ScriptLocals_ClearVariableList)(self);
    // walk the list at +0x10 and clear each entry's flags word
    for (cursor = self->actionList; cursor;) {
        Struct_140342990_entry* entry = (Struct_140342990_entry*)cursor->item;  // src: GUESS (medium) current list entry
        if (!entry)
            break;
        cursor = (Struct_1403420d0*)cursor->next;
        entry->flags = 0;  // clear flags on entry
    }
    // rebuild the copy at +0x18 only when the owner pointer is set
    if (self->masterScript) {
        cursor = (Struct_1403420d0*)Script_CreateLocalList((Script*)self->masterScript);  // src: GUESS (low)
        *(void**)&self->localList = cursor;
    }
    void* handle = self->unk20;  // src: GUESS (low) owned buffer
    if (handle)
        operator_delete_sized(handle, 8);
    self->unk20 = 0;
    return cursor;  // src: GUESS (low)
}

// sub_140342a00  name: ScriptLocals::ClearOptimizations  // src: FO4_PDB (order: between 1403424e0 and 140342a40; same size, bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 52, here 52)
// Resets TLS fields at +0x638, +0x614, and +0x630.
// static
void ScriptLocals::ClearOptimizations() {
    SKD_FN(140342a00);
    tls_lastVarSearchScriptLocals = nullptr;
    tls_lastVarSearchID = 0xFFFFFFFFu;
    tls_lastVar = nullptr;
}

// sub_140341a60  name: ScriptLocals::ClearActionFlags  // src: FO4_PDB (order: between 1403419f0 and 140341a90; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 38, here 37)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140341a60: clears the +0x8 dword of each item in the linked list at this+0x10
void ScriptLocals::ClearActionFlags() {
    SKD_FN(140341a60);
    ListOwner* locals = (ListOwner*)this;
    for (Node_140341a60* cur = locals->head; cur; cur = cur->next) {
        Item* item = cur->item;
        if (!item)
            break;
        item->field8 = 0;
    }
}
