// TESCondition: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESCondition.h
#include "types/MemoryManager.h"
#include "types/ConditionEvalContext.h"
#include "types/TESConditionItem.h"
#include "types/TESCondition.h"
#include "types/TESFile.h"
#include "types/Struct_1404a7390.h"
#include <windows.h>
#include "types/TESForm.h"
#include "types/TESObjectREFR.h"
#include <emmintrin.h>
#include "mem_tag_field_vcall.h"
#include "skd_ints.h"
#include <intrin.h>

// Opaque_1403ba390_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403ba390_ctx;

// Opaque_14048a490_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14048a490_ctx;

namespace {
struct Struct_1404a6ab0_srcNode;
}

namespace {
// Struct_1404a6ab0_srcNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404a6ab0_srcNode {
    Struct_1404a6ab0_srcNode* next;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404a6ab0_srcNode) == 0x8, "Struct_1404a6ab0_srcNode layout");
}

namespace {
// Struct_1403ba390_condNode: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403ba390_condNode {
    long long next;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x28];
    unsigned char conditionFlags;  // 30  src: GUESS (medium)
    unsigned char _pad_31[0x7];
};
static_assert(sizeof(Struct_1403ba390_condNode) == 0x38, "Struct_1403ba390_condNode layout");
}

// sub_1403ba390 -- evaluate a chain of condition nodes (linked through node[0]) against the
// query record `q`: each node is run through sub_1403baa30(ctx, node, q); nodes flagged "OR"
// (bit 0 of the byte at node+0x30) group with the following ones. Uses q->+0x28 as an
// "interrupted" flag and temporarily swaps four per-thread context slots (module TLS +0x620,
// +0x650, +0x648, +0x640) with q's fields (+0x10, +0x18, +0x20, +0x30) for the duration.
typedef unsigned long long u64;
extern "C" char TESConditionItem_EvaluateStateCondition(void* ctx, void* node, void* q);  // 1403baa30
extern "C" __declspec(thread) u64 bsa37_tls620;
extern "C" __declspec(thread) u64 bsa37_tls650;
extern "C" __declspec(thread) u64 bsa37_tls648;
extern "C" __declspec(thread) u64 bsa37_tls640;
struct Node;
extern "C" char* TESCondition_ctor(char* a);  // 1404a67f0
extern "C" void TESCondition_dtor(Node** list);  // 1404a6810
namespace {
struct ListFree {
    Node* v;
    ~ListFree() { TESCondition_dtor(&v); }
};
}
extern "C" Struct_1404a7390* TESConditionItem_ctor(TESConditionItem* self);
extern "C" void TESConditionItem_Load(void* p, TESFile* src);  // 1404a73f0
extern "C" __int64 TESConditionItem_InitItem(TESConditionItem* node, TESForm* a2);  // 1404a7590
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" void TESConditionItem_dtor(char* a);  // 1404a73e0
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" void TESConditionItem_Copy(char* a, char* b, char* c);  // 1404a7690
extern "C" bool TESCondition_EvaluateConditionList(void*, void*, void*);  // 1404a6fa0
namespace {
struct Rec {
    void* a;
    void* b;
    __m128i z;
    unsigned long long c;
    char d;
    unsigned long long e;
};
}
extern "C" char TESConditionItem_IsTrue_a7b10(void*, void*);  // 1404a7b10
extern "C" __declspec(thread) unsigned long long bsa38_tls620;
extern "C" __declspec(thread) unsigned long long bsa38_tls640;
extern "C" __declspec(thread) unsigned long long bsa38_tls648;
extern "C" __declspec(thread) unsigned long long bsa38_tls650;
namespace {
}
namespace {
struct Struct_1404a6980_next;
}
// Opaque_1404a6980_allocated: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404a6980_allocated;
struct MemoryManager;
struct TESConditionItem;
struct TESFile;
namespace {
}
// Drains a singly linked list headed at *a1: unlink each node, call sub_1404a73e0 and sub_1415a743c(node, 0x38).
struct TESConditionItem_1404a6d90;
namespace {
struct Struct_1404a6d90_node;
}
namespace {
// Struct_1404a6d90_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404a6d90_node {
    Struct_1404a6d90_node* listHead;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_1404a6d90_node) == 0x8, "Struct_1404a6d90_node layout");
}
// Opaque_1404a6df0_next: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404a6df0_next;
// Unlink target from the singly linked list headed at *listHead, zero it, then destroy/free via sub_1404a73e0 and sub_1415a743c.
struct TESConditionItem_1404a6c70;
namespace {
struct Struct_1404a6c70_listHead;
}
namespace {
// Struct_1404a6c70_listHead: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404a6c70_listHead {
    Struct_1404a6c70_listHead* next;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_1404a6c70_listHead) == 0x8, "Struct_1404a6c70_listHead layout");
}

// sub_1403ba390  name: TESCondition::EvaluateChain  // src: GUESS (confidence: medium) (walks a node chain via node[0], OR-group flag at +0x30, calls per-node evaluator sub_1403baa30, retu)
// sub_1403ba390 -- evaluate a chain of condition nodes (linked through node[0]) against the
// query record `q`: each node is run through sub_1403baa30(ctx, node, q); nodes flagged "OR"
// (bit 0 of the byte at node+0x30) group with the following ones. Uses q->+0x28 as an
// "interrupted" flag and temporarily swaps four per-thread context slots (module TLS +0x620,
// +0x650, +0x648, +0x640) with q's fields (+0x10, +0x18, +0x20, +0x30) for the duration.
bool TESCondition::EvaluateChain(ConditionEvalContext* record__p /* src: GUESS (medium) */, Opaque_1403ba390_ctx* ctx) {
    ConditionEvalContext* record = record__p;
    SKD_FN(1403ba390);
    TESConditionItem* chainHead /* src: GUESS (medium) */ = (TESConditionItem*)this;
    record->isOrGroupTrue = 0;
    Struct_1403ba390_condNode* condNode = (Struct_1403ba390_condNode*)chainHead->next;  // src: GUESS (medium)
    bool ok = true;  // src: GUESS (medium)
    if (condNode == 0) return true;
    char lastNodeResult = 0;  // src: GUESS (medium)
    bool groupFailed = false;  // src: GUESS (low)
    bool pendingFail = false;  // src: GUESS (low)
    char orGroupOpen = 0;  // src: GUESS (low)
    bool inOrGroup = false;  // src: GUESS (medium)
    // save the four TLS slots and install the record's fields for the duration
    u64* tls620 = &bsa37_tls620;  // src: GUESS (low)
    u64 saved620 = *tls620;  // src: GUESS (low)
    *tls620 = (u64)record->quest;
    u64* tls650 = &bsa37_tls650;  // src: GUESS (low)
    u64 saved650 = *tls650;  // src: GUESS (low)
    *tls650 = (u64)record->startEventData;
    u64* tls648 = &bsa37_tls648;  // src: GUESS (low)
    u64 saved648 = *tls648;  // src: GUESS (low)
    *tls648 = (u64)record->packageActor;
    u64* tls640 = &bsa37_tls640;  // src: GUESS (low)
    u64 saved640 = *tls640;  // src: GUESS (low)
    *tls640 = (u64)record->packageData;
    do {
        if (inOrGroup) {
            if (lastNodeResult == 0) {
                lastNodeResult = TESConditionItem_EvaluateStateCondition(ctx, condNode, record);
                if ((((orGroupOpen == 0) && (record->isOrGroupTrue == 0)) || (orGroupOpen = 1, record->isOrGroupTrue == 0)) && (lastNodeResult == 0)) groupFailed = true;
            }
            // node+0x30 bit 0 set: this node is still part of the current OR group
            if ((condNode->conditionFlags & 1) != 0) goto L49d;
            inOrGroup = false;
            if (!ok || lastNodeResult == 0) {
                ok = false;
                if (orGroupOpen != 0 && !groupFailed) {
                    record->isOrGroupTrue = 1;
                    inOrGroup = false;
                    goto L4b0;
                }
                pendingFail = true;
                goto L4a6;
            }
            ok = true;
        } else {
            lastNodeResult = TESConditionItem_EvaluateStateCondition(ctx, condNode, record);
            if ((condNode->conditionFlags & 1) == 0) {
                if (ok && lastNodeResult != 0)
                    ok = true;
                else
                    ok = false;
                if (lastNodeResult == 0 && record->isOrGroupTrue == 0) pendingFail = true;
            } else {
                orGroupOpen = record->isOrGroupTrue;
                groupFailed = false;
                inOrGroup = true;
                if (orGroupOpen == 0 && (inOrGroup = true, lastNodeResult == 0)) groupFailed = true;
            }
        L49d:
            if (!ok && !inOrGroup) {
            L4a6:
                if (record->isOrGroupTrue == 0) goto L57e;
            }
        }
    L4b0:
        condNode = (Struct_1403ba390_condNode*)condNode->next;
    } while (condNode != 0);
    if (inOrGroup) {
        if (!ok || lastNodeResult == 0) {
            ok = false;
            if (orGroupOpen != 0 && !groupFailed) {
                record->isOrGroupTrue = 1;
                goto L57e;
            }
        } else {
            ok = true;
        }
    } else if (!ok) {
    L57e:
        if (!pendingFail) goto L587;
    }
    record->isOrGroupTrue = 0;
L587:
    // restore the saved TLS slots
    *tls620 = saved620;
    *tls650 = saved650;
    *tls648 = saved648;
    *tls640 = saved640;
    return ok;
}

// sub_1403e1c70  name: TESQuestStageItem::SetConditions  // src: FO4_PDB (order: between 1403e1b10 and 1403e1cd0; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 69, here 80)
// sub_1403e1c70: if a2 is set, forward (a1,a2,0) to sub_1404a6ab0; else fill a temp list, forward it, then release it.
void TESCondition::CopyFrom(void** src /* src: GUESS (medium) */) {
    SKD_FN(1403e1c70);
    if (src) {
        this->Copy((char**)src, 0);
    } else {
        ListFree tempList;  // src: GUESS (medium)
        TESCondition_ctor((char*)&tempList.v);
        // list is released by ListFree's destructor when this scope ends
        this->Copy((char**)&tempList.v, 0);
    }
}

// sub_1404a6870  name: TESCondition::Load  // src: FO4_PDB (TESCondition::Load, Diaphora partial match (Local affinity, ratio 0.599) below 0.7, agrees with candidate rank 1+Haiku, and the LE name triangle closes (SE -> LE -> FO4 by Bethesda name))
// Validates the record's subrecord type via sub_1401cdc10, allocates a 0x38 node, initializes it, and appends it to the list at list_head.
// sub_1401cdc10 = TESFile::GetCurrentSubRecordType; sub_140cde250 = MemoryManager::GetThreadScrapHeap
void TESCondition::Load(TESFile* apFile /* name src: FO4_PDB */) {
    SKD_FN(1404a6870);
    if (apFile && apFile->GetCurrentSubRecordType() == 0x41445443) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        Struct_1404a7390* mem = (Struct_1404a7390*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x38, 0, 0);  // src: GUESS (medium)
        Struct_1404a7390* node;  // src: GUESS (medium)
        if (mem)
            node = TESConditionItem_ctor((TESConditionItem*)mem);
        else
            node = 0;
        TESConditionItem_Load(node, apFile);
        // Walk to the last node of the list, then link the new node after it.
        TESCondition* last = this;  // src: GUESS (medium)
        TESCondition* cur = (TESCondition*)*((void**)this);  // src: GUESS (medium)
        if (cur) {
            do {
                last = cur;
                cur = (TESCondition*)cur->head;
            } while (cur);
        }
        *(void**)&last->head = node;
    }
}

// sub_1404a6940  name: TESCondition::InitItem  // src: FO4_PDB (TESCondition::InitItem, exact hash of the masked bytes, unique on both sides)
// Walks the singly linked list at *a1, calling sub_1404a7590(node, a2) on each node; returns the last result.
__int64 TESCondition::InitItem(TESForm* apOwner /* name src: FO4_PDB */) {
    SKD_FN(1404a6940);
    __int64 lastResult;  // src: GUESS (medium)
    for (TESConditionItem* curNode = (TESConditionItem*)*((void**)this); curNode; curNode = curNode->next)  // src: GUESS (high)
        lastResult = TESConditionItem_InitItem(curNode, apOwner);  // src: GUESS (low)
    return lastResult;  // src: GUESS (low)
}

// sub_1404a6ab0  name: TESCondition::Copy  // src: COMMONLIB (CommonLibSSE-po3)
// sub_1404a6ab0: drain list *a1 (free nodes), then rebuild *a1 as new 0x38-byte nodes from list a2.
void TESCondition::Copy(char** srcList /* src: GUESS (medium) */, Opaque_14048a490_ctx* ctx /* src: GUESS (low) */) {
    SKD_FN(1404a6ab0);
    void** nextSlot = (void**)this;  // src: GUESS (medium) // slot that receives the next rebuilt node
    TESConditionItem* drainNode = (TESConditionItem*)*((char**)this);  // src: GUESS (high) // current node being drained
    while (drainNode) {
        *nextSlot = drainNode->next;
        TESConditionItem_dtor((char*)drainNode);
        operator_delete_sized(drainNode, 0x38);
        drainNode = (TESConditionItem*)*nextSlot;
    }
    Struct_1404a6ab0_srcNode* srcNode = (Struct_1404a6ab0_srcNode*)*srcList;  // src: GUESS (medium) // walks the source list
    while (srcNode) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        Struct_1404a7390* mem = (Struct_1404a7390*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x38, 0, false);  // src: GUESS (medium) // raw 0x38-byte allocation
        TESConditionItem* copy;  // src: GUESS (medium) // new node, or null if allocation failed [retyped copy -> TESConditionItem: GUESS (confidence: medium), read off the code]
        if (mem)
            copy = (TESConditionItem*)TESConditionItem_ctor((TESConditionItem*)mem);
        else
            copy = 0;
        TESConditionItem_Copy((char*)copy, (char*)srcNode, (char*)ctx);
        *nextSlot = copy;
        nextSlot = (void**)copy;
        srcNode = srcNode->next;
    }
}

// sub_1404a6e20  name: TESCondition::IsTrue  // src: COMMONLIB (CommonLibSSE-po3)
// sub_1404a6e20 -- builds a zeroed request record {a=p2, b=p3, ...} on the stack and forwards: sub_1404a6fa0(p1, &record, &p2).
unsigned int TESCondition::IsTrue(TESObjectREFR* ref /* src: GUESS (low) */, TESObjectREFR* target /* src: GUESS (low) */) {
    SKD_FN(1404a6e20);
    Rec req;  // src: GUESS (medium) -- request record passed to sub_1404a6fa0
    req.c = 0;
    req.d = 0;
    req.z = _mm_setzero_si128();
    req.e = 0;
    req.a = ref;  // record slot a holds the ref
    req.b = target;  // record slot b holds the target
    return (bool)(TESCondition_EvaluateConditionList((void*)this, &req, &((void*)ref)));
}

// sub_1404a6fa0  name: TESCondition::EvaluateConditionList  // src: GUESS (confidence: medium) (walks a linked condition chain calling TESConditionItem::IsTrue on each node, swaps thread-local con)
// sub_1404a6fa0 -- walk a singly linked chain evaluating each node with sub_1404a7b10 under temporarily-swapped per-thread context slots (+0x620/+0x640/+0x648/+0x650), tracking flags to decide the verdict byte at p2+0x28; returns overall result.
bool TESCondition::EvaluateConditionList(char* ctx__p /* src: GUESS (medium) */) {
    ConditionEvalContext* ctx = (ConditionEvalContext*)ctx__p;
    SKD_FN(1404a6fa0);
    TESConditionItem* chainHead /* src: GUESS (medium) */ = (TESConditionItem*)this;
    ctx->isOrGroupTrue = 0;
    Struct_1403ba390_condNode* node = (Struct_1403ba390_condNode*)chainHead->next;  // src: GUESS (medium)
    bool result = true;  // src: GUESS (low)
    if (node == 0) return true;
    char nodeResult = 0;  // src: GUESS (low)
    bool failedAfterFlag = false;  // src: GUESS (low)
    bool sawFailure = false;  // src: GUESS (low)
    char savedVerdict = 0;  // src: GUESS (low)
    bool inFlagged = false;  // src: GUESS (low)
    // Swap in this evaluation's per-thread context; restored on exit.
    u64 savedTls620 = bsa38_tls620;
    bsa38_tls620 = (unsigned long long)ctx->quest;
    u64 savedTls650 = bsa38_tls650;
    bsa38_tls650 = (unsigned long long)ctx->startEventData;
    u64 savedTls648 = bsa38_tls648;
    bsa38_tls648 = (unsigned long long)ctx->packageActor;
    u64 savedTls640 = bsa38_tls640;
    bsa38_tls640 = (unsigned long long)ctx->packageData;
    do {
        if (inFlagged) {
            if (nodeResult == 0) {
                nodeResult = TESConditionItem_IsTrue_a7b10(node, ctx);
                if ((((savedVerdict == 0) && (ctx->isOrGroupTrue == 0)) || (savedVerdict = 1, ctx->isOrGroupTrue == 0)) && (nodeResult == 0)) failedAfterFlag = true;
            }
            if ((node->conditionFlags & 1) != 0) goto L_aa;
            inFlagged = false;
            if (result == false || nodeResult == 0) {
                result = false;
                if (savedVerdict != 0 && !failedAfterFlag) {
                    ctx->isOrGroupTrue = 1;
                    inFlagged = false;
                    goto L_bd;
                }
                sawFailure = true;
                goto L_b3;
            }
            result = true;
        } else {
            nodeResult = TESConditionItem_IsTrue_a7b10(node, ctx);
            if ((node->conditionFlags & 1) == 0) {
                if (result && nodeResult != 0)
                    result = true;
                else
                    result = false;
                if (nodeResult == 0 && ctx->isOrGroupTrue == 0) sawFailure = true;
            } else {
                savedVerdict = ctx->isOrGroupTrue;
                failedAfterFlag = false;
                inFlagged = true;
                if (savedVerdict == 0 && (inFlagged = true, nodeResult == 0)) failedAfterFlag = true;
            }
        L_aa:
            if (result == false && !inFlagged) {
            L_b3:
                if (ctx->isOrGroupTrue == 0) goto L_188;
            }
        }
    L_bd:
        node = (Struct_1403ba390_condNode*)node->next;
    } while (node != 0);
    if (inFlagged) {
        if (result == false || nodeResult == 0) {
            result = false;
            if (savedVerdict != 0 && !failedAfterFlag) {
                ctx->isOrGroupTrue = 1;
                goto L_188;
            }
        } else {
            result = true;
        }
    } else if (result == false) {
    L_188:
        if (!sawFailure) goto L_191;
    }
    ctx->isOrGroupTrue = 0;
L_191:
    // Restore the per-thread context saved on entry.
    bsa38_tls620 = savedTls620;
    bsa38_tls650 = savedTls650;
    bsa38_tls648 = savedTls648;
    bsa38_tls640 = savedTls640;
    return result;
}

// sub_1404a6ba0  name: TESCondition::Compare  // src: FO4_PDB (TESCondition::Compare, Diaphora partial match (Same nodes, edges, loops and strongly connected components, ratio 0.941), agrees with candidate rank 1)
// sub_1404a6ba0 -- walk two singly linked lists in lock step: for each node of list B test it against the current node of
// list A with sub_1404a76e0 (or accept when A has run out); returns 1 as soon as such a pairing is found after at least
// one step, or when A still has nodes left after B is exhausted; else 0.
char TESCondition::Compare(void* apCompare__p) {
    SKD_FN(1404a6ba0);
    TESCondition* apCompare /* name src: FO4_PDB */ = (TESCondition*)apCompare__p;
    TESConditionItem* nodeB = (TESConditionItem*)apCompare->head;  // src: GUESS (medium) current node of list B
    bool found = false;  // src: GUESS (medium) pairing seen on the previous step
    TESConditionItem* nodeA = this->head;  // src: GUESS (medium) current node of list A
    while (nodeB != 0) {
        if (found) return 1;
        if (nodeA == 0) {
            found = true;
        } else {
            found = false;
            if (nodeB->Compare(nodeA) != 0) found = true;
        }
        if (nodeA != 0) nodeA = nodeA->next;
        nodeB = nodeB->next;
    }
    if (found) return 1;
    if (nodeA != 0) return 1;
    return 0;
}

// sub_1404a6e70  name: TESCondition::IsTrue  // src: FO4_PDB (order: between 1404a6e20 and 1404a72e0; same size, bytes nearly identical, no other candidate close, 1 direct neighbour paired; FO4 size 10, here 10)
// locals: src: GUESS (confidence: high) (named from their use)
// sub_1404a6e70: forwards to sub_1404a6fa0 (retail also passes a scratch byte pointer in r8; the callee never reads r8).
bool TESCondition::IsTrue(ConditionEvalContext* context /* src: GUESS (medium) */) {
    SKD_FN(1404a6e70);
    return this->EvaluateConditionList((char*)context);
}

// sub_1404a6980  name: TESCondition::LoadCompact  // src: FO4_PDB (order: between 1404a6940 and 1404a6ab0; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 236, here 285)
char TESCondition::LoadCompact(TESFile* file /* src: GUESS (high) */) {
    SKD_FN(1404a6980);
    TESCondition* listHead /* src: GUESS (medium) */ = this;
    unsigned count = 0;  // src: GUESS (medium)
    file->ReadData(&count, 4u);  // TESFile::ReadData
    if (*(unsigned char*)&file->isBigEndian)
        count = _byteswap_ulong(count);
    unsigned result = count;  // src: GUESS (low)
    for (; count; result = count) {
        count = result - 1;
        result = (result & 0xFFFFFF00u) | (unsigned char)file->NextChunk();  // TESFile::NextChunk
        if (!(unsigned char)result)
            break;
        if (file->GetCurrentSubRecordType() == 0x41445443) {  // TESFile::GetCurrentSubRecordType; 0x41445443 = 'CTDA'
            if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));  // MemoryManager::OneTimeInit
            Opaque_1404a6980_allocated* allocated = (Opaque_1404a6980_allocated*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x38, 0, 0);  // src: GUESS (medium)
            Struct_1404a7390* allocatedNonNull = (Struct_1404a7390*)allocated;  // src: GUESS (low)
            Struct_1404a7390* record;  // src: GUESS (medium)
            if (allocatedNonNull)
                record = (Struct_1404a7390*)((void* (*)(TESConditionItem* p))TESConditionItem_ctor)((TESConditionItem*)allocatedNonNull);
            else
                record = 0;
            TESConditionItem_Load(record, file);  // TESFile::ParseRecordHeader
            void** link = (void**)listHead;  // src: GUESS (medium)
            void** next = (void**)listHead->head;  // src: GUESS (medium)
            if (listHead->head) {
                do {
                    link = next;
                    next = (void**)*next;
                } while (next);
            }
            *link = record;
        }
    }
    return result;
}

// sub_1404a6d90  name: TESCondition::ClearAllConditionItems  // src: FO4_PDB (?ClearAllConditionItems@TESCondition@@QEAAXXZ, matched within its source file (tools: small pool), confidence: medium: score 11.5, gap 7.9)
// Drains a singly linked list headed at *a1: unlink each node, call sub_1404a73e0 and sub_1415a743c(node, 0x38).
void TESCondition::ClearAllConditionItems() {
    SKD_FN(1404a6d90);
    void** listHead /* src: GUESS (medium) */ = (void**)this;
    Struct_1404a6d90_node* node = (Struct_1404a6d90_node*)*listHead;  // src: GUESS (medium)
    if (!node) return;
    do {
        *listHead = node->listHead;
        ((void (*)(TESConditionItem_1404a6d90* a))TESConditionItem_dtor)((TESConditionItem_1404a6d90*)node);
        ((void (*)(void* block, unsigned long long size))operator_delete_sized)(node, 0x38);
        node = (Struct_1404a6d90_node*)*listHead;
    } while (node);
}

// sub_1404a6df0  name: TESCondition::ForceTrailingAnd  // src: FO4_PDB (order: between 1404a6ce0 and 1404a6e20; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 30, here 29)
// Clears bit 0 at offset +0x30 on the tail node of the singly-linked list at *a1.
void* TESCondition::ForceTrailingAnd() {
    SKD_FN(1404a6df0);
    void* node = this->head;
    while (node) {
        Opaque_1404a6df0_next* next = (Opaque_1404a6df0_next*)*(void**)node;
        if (!next)
            *((uint8_t*)node + 0x30) &= 0xFE;
        node = next;
    }
    return node;
}

// sub_1404a6c70  name: TESCondition::RemoveConditionItem  // src: FO4_PDB (?RemoveConditionItem@TESCondition@@QEAAXPEAVTESConditionItem@@@Z, best candidate within its source file (tools: small pool), confidence: low: score 6.3, 4.5 above the next one)
// Unlink target from the singly linked list headed at *listHead, zero it, then destroy/free via sub_1404a73e0 and sub_1415a743c.
void* TESCondition::RemoveConditionItem(void** target /* src: GUESS (medium) */) {
    SKD_FN(1404a6c70);
    Struct_1404a6c70_listHead* listHead /* src: GUESS (medium) */ = (Struct_1404a6c70_listHead*)this;
    void** node = (void**)listHead->next;  // src: GUESS (medium)
    Struct_1404a6c70_listHead* prev = 0;  // src: GUESS (medium)
    void** next;  // src: GUESS (medium)
    if (!node)
        return node;  // src: GUESS (low)
    for (;;) {
        next = (void**)*node;
        if (node == target)
            break;
        prev = (Struct_1404a6c70_listHead*)node;
        node = next;
        if (!next)
            return node;  // src: GUESS (low)
    }
    // Splice the target out of the list, then clear and free it.
    if (prev)
        *(void**)&prev->next = next;
    else
        *(void**)&listHead->next = next;
    *target = 0;
    ((void (*)(TESConditionItem_1404a6c70* a))TESConditionItem_dtor)((TESConditionItem_1404a6c70*)target);
    return ((void* (*)(void*, int))operator_delete_sized)(target, 0x38);
}
