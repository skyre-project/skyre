// BSTCommonLLMessageQueue: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSTCommonLLMessageQueue.h
#include "types/NiRefObject.h"
#include "types/BSStorageDefs__StreamBuffer.h"
#include "polymorphic_object.h"
#include "types/BSTStaticFreeList.h"
#include <windows.h>
#include <intrin.h>
#include "types/BSTCommonLLMessageQueue.h"
#include <stdint.h>
#include "global_names.h"  // global names
#include "types/BSScript__Internal__IFuncCallQuery.h"
#include "types/BSMemStorage.h"

namespace {
// Struct_1409f11e0_node: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1409f11e0_node {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_1409f11e0_outRef: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1409f11e0_outRef {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_1409f11e0_node_2: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 2 accesses, class not known)
struct Struct_1409f11e0_node_2 {
    unsigned char _pad_0[0x8];
    long long next;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_1414c9d60_q: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_1414c9d60_q {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_1414c9d60_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414c9d60_node {
    unsigned char _pad_0[0x18];
    char* free;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414c9d60_node) == 0x20, "Struct_1414c9d60_node layout");
}

namespace {
// Struct_1409f12c0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409f12c0_node {
    void* item;                        // 00  src: GUESS (medium)
    void* freeList;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409f12c0_node) == 0x10, "Struct_1409f12c0_node layout");
}
extern "C" char DAT_141991560[];
extern "C" char DAT_1419914f0[];
namespace {
struct SPGuard {
    void** p;  // src: GUESS (low) (smart-pointer slot filled by the pop routine)
    ~SPGuard() {
        void** obj = p;  // src: GUESS (low) (guard's held smart-pointer target)
        if (obj && _InterlockedExchangeAdd((volatile long*)&((NiRefObject*)obj)->_refCount, -1) == 1) {
            ((PolymorphicObject*)obj)->DeletingDtor(1);
        }
    }
};
}
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
namespace {

struct RefObj {
    void (**vtable)(RefObj*, uint32_t);
    volatile long refCount;
};

struct Pool {
    uint64_t unk0;
    volatile long lock;
    uint32_t padC;
    void** freeList;
};

struct Queue {
    uint64_t unk0;
    uint64_t unk8;
    Pool* pool;
    void* head;
    void** tail;
};

}
extern "C" void BSTCommonLLMessageQueue_BSScript_Internal_FunctionMessage_dtor(void* p);  // 1414c70d0
// Spinlock-guarded pop of a free node, refcounted record copy into it, then append to list at a1[3..4].
namespace {
struct Rec {
    int id;
    int pad;
    volatile long* p;
    char* q;
};
extern "C" void BSScript_Internal_FunctionMessage_dtor(void* p);  // 1414c7950

}
struct BSScript__Internal__IFuncCallQuery;
namespace {
// Struct_1414c39f0_cursor_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414c39f0_cursor_2 {
    unsigned char _pad_0[0x1];
    unsigned char unk01[0x7];  // 01  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1414c39f0_cursor_2) == 0x8, "Struct_1414c39f0_cursor_2 layout");
}
namespace {
// Struct_1414c39f0_cursor: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414c39f0_cursor {
    unsigned int unk00;                 // 00
    unsigned char unk04[0x4];           // 04  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1414c39f0_cursor) == 0x8, "Struct_1414c39f0_cursor layout");
}
namespace {
struct Struct_1414c39f0_node;
}
namespace {
// Struct_1414c39f0_node_unk08: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1414c39f0_node::unk08; class not known)
struct Struct_1414c39f0_node_unk08 {
    unsigned char _pad_0[0x80];
    unsigned int unk80;  // 80
};
static_assert(sizeof(Struct_1414c39f0_node_unk08) == 0x84, "Struct_1414c39f0_node_unk08 layout");
}
namespace {
// Struct_1414c39f0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414c39f0_node {
    char nodeFlag;  // 00  src: GUESS (low)
    unsigned char _pad_1[0x7];
    Struct_1414c39f0_node_unk08* unk08;  // 08
    void* query;                         // 10  src: GUESS (medium)
    Struct_1414c39f0_node* next;        // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414c39f0_node) == 0x20, "Struct_1414c39f0_node layout");
}
namespace {
// Struct_1414c39f0_out: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414c39f0_out {
    void* stream;                        // 00  src: GUESS (low)
    void* unk08;                        // 08
    char isSuccess;                         // 10  src: GUESS (medium)
    unsigned char _pad_11[0x7];
};
static_assert(sizeof(Struct_1414c39f0_out) == 0x18, "Struct_1414c39f0_out layout");
}
struct Stream;
extern "C" int BSStorage_PrepareStreamBuffer(void* s, unsigned long long n);  // 1402fec00
extern "C" bool BSScript_Internal_IFuncCallQuery_WriteQuery(BSScript__Internal__IFuncCallQuery* a, void* b, void* c);  // 1414dd8f0

// sub_1409ec440  name: BSTCommonLLMessageQueue<BSTSmartPointer<SkyrimScript::DelayFunctor,BSTSmartPointerIntrusiveRefCount> >::~DelayFunctor,BSTSmartPointerIntrusiveRefCount> >  // src: EXE (stores the vtables BSTCommonLLMessageQueue<BSTSmartPointer<SkyrimScript::DelayFunctor,BSTSmartPointerIntrusiveRefCount> > -> BSTMessageQueue<BSTSmartPointer<SkyrimScript::DelayFunctor,BSTSmartPointerIntrusiveRefCount> > into its object in this order (RTTI))
// BSTCommonLLMessageQueue<BSTSmartPointer<DelayFunctor>> dtor: lock, pop-cleanup, release node, retag vtable to BSTMessageQueue.
void** BSTCommonLLMessageQueue::Destruct() {
    SKD_FN(1409ec440);
    volatile BSTCommonLLMessageQueue* queue /* src: GUESS (medium) (message queue object, vtable at +0) */ = this;
    char popped;  // src: GUESS (low) (result of the pop routine, drives the retry loop)
    *(void**)queue = BSTCommonLLMessageQueue_SkyrimScript_DelayFunctor_BSTSmartPointerIntrusiveRefCount_vftable;
    {
        SPGuard g;  // src: GUESS (low) (scope guard releasing the popped node)
        g.p = 0;
        do {
            // lock flag at +0x10 must be free before popping
            if (_InterlockedCompareExchange((volatile long*)&queue->lock, 1, 0))
                break;
            _mm_mfence();
            popped = ((BSTCommonLLMessageQueue*)queue)->PopInternal(&g.p);
            _mm_mfence();
            _InterlockedCompareExchange((volatile long*)&queue->lock, 0, 1);
        } while (popped);
    }
    *(void**)queue = BSTMessageQueue_SkyrimScript_DelayFunctor_BSTSmartPointerIntrusiveRefCount_vftable;
    return (void**)BSTMessageQueue_SkyrimScript_DelayFunctor_BSTSmartPointerIntrusiveRefCount_vftable;
}

// sub_1409ef9e0  name: BSTCommonLLMessageQueue<BSTSmartPointer<SkyrimScript::DelayFunctor,BSTSmartPointerIntrusiveRefCount> >::`scalar deleting destructor'  // src: LE_MAP (??_G?$BSTCommonLLMessageQueue@V?$BSTSmartPointer@VDelayFunctor@SkyrimScript@@UBSTSmartPointerIntrusiveRefCount@@@@@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$BSTCommonLLMessageQueue@V?$BSTSmartPointer@VDelayFunctor@SkyrimScript@@UBSTSmartPointerIntrusiveRefCount@@@@)
// sub_1409ef9e0: call sub_1409ec440(p); if (flags & 1) sub_1415a743c(p, 0x28); return p
BSTCommonLLMessageQueue* BSTCommonLLMessageQueue::DeletingDtor_BSTSmartPointer(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1409ef9e0);
    this->Destruct();
    // bit 0 of flags selects the extra call with argument 0x28
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_1409f11e0  name: BSTCommonLLMessageQueue<BSTSmartPointer<SkyrimScript::DelayFunctor,BSTSmartPointerIntrusiveRefCount> >::DoTryPop  // src: LE_MAP (?DoTryPop@?$BSTCommonLLMessageQueue@V?$BSTSmartPointer@VDelayFunctor@SkyrimScript@@UBSTSmartPointerIntrusiveRefCount@@@@@@EAE_NAAV?$BSTSmartPointer@VDelayFunctor@SkyrimScript@@UBSTSmartPointerIntrusiveRefCount@@@@@Z, pair by vtable; the FO4 pair, by hash_exact, has the same name; CommonLib: BSTCommonLLMessageQueue<BSTSmartPointer<SkyrimScript::DelayFunctor,BSTSmartPointerIntrusiveRefCount> >::PopInternal)
// sub_1409f11e0: lock-free ref-swap of list head node into a smart-ref slot, then push onto a spinlocked list; returns 1 (0 if empty).
char BSTCommonLLMessageQueue::DoTryPop(long long* outRef /* src: GUESS (medium) */) {
    SKD_FN(1409f11e0);
    long long* node = (long long*)this->head;  // src: GUESS (medium) list head node
    if (!node)
        return 0;
    long long nodeObj = *node;  // src: GUESS (medium) ref held by node
    long long oldObj = *outRef;  // src: GUESS (medium) ref previously in slot
    if (nodeObj != oldObj) {
        if (nodeObj)
            _InterlockedIncrement((volatile long*)&((Struct_1409f11e0_node*)nodeObj)->refCount[0]);
        *outRef = nodeObj;
        // release the previous ref in the slot
        if (oldObj && _InterlockedExchangeAdd((volatile long*)&((Struct_1409f11e0_outRef*)oldObj)->refCount[0], -1) == 1)
            ((PolymorphicObject*)oldObj)->DeletingDtor(1);
    }
    *(long long*)&this->head = ((Struct_1409f11e0_node_2*)node)->next;
    long long heldObj = *node;  // src: GUESS (medium) ref to drop after unlink
    BSTStaticFreeList* list = this->freeList;  // src: GUESS (medium) spinlocked list object
    // drop the ref that was held by the unlinked node
    if (heldObj && _InterlockedExchangeAdd((volatile long*)&((Struct_1409f11e0_node*)heldObj)->refCount[0], -1) == 1)
        ((PolymorphicObject*)heldObj)->DeletingDtor(1);
    // acquire list spinlock
    while (_InterlockedCompareExchange((volatile long*)&list->lock, 1, 0));
    _mm_mfence();
    // push node onto list head
    ((Struct_1409f11e0_node_2*)node)->next = (long long)list->free;
    list->free = node;
    _mm_mfence();
    // release list spinlock
    _InterlockedCompareExchange((volatile long*)&list->lock, 0, 1);
    return 1;
}

// sub_1409f12c0  name: BSTCommonLLMessageQueue<BSTSmartPointer<SkyrimScript::DelayFunctor,BSTSmartPointerIntrusiveRefCount> >::PushInternal  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x5 of BSTCommonMessageQueue<BSTSmartPointer<SkyrimScript::DelayFunctor,BSTSmartPointerIntrusiveRefCount> >; the name our header has for it from CommonLib; LE: DoTryPush)
// Pop node from spin-locked pool and append refcounted item to queue
char BSTCommonLLMessageQueue::PushInternal_BSTSmartPointer(void* itemSlot__p) {
    SKD_FN(1409f12c0);
    BSTCommonLLMessageQueue* queue /* src: GUESS (medium) */ = this;
    RefObj** itemSlot /* src: GUESS (medium) */ = (RefObj**)itemSlot__p;
    Pool* pool = (Pool*)queue->freeList;
    if (!pool)
        return 0;

    RefObj* item = *itemSlot;  // src: GUESS (medium)
    RefObj* volatile itemSpill = item;  // src: GUESS (medium) keeps item alive across the lock
    if (item) {
        _InterlockedIncrement(&item->refCount);
        pool = (Pool*)queue->freeList;
    }

    // spin-lock on pool->lock
    while (_InterlockedCompareExchange(&pool->lock, 1, 0) != 0) {
    }
    _mm_mfence();

    Struct_1409f12c0_node* node = (Struct_1409f12c0_node*)pool->freeList;  // src: GUESS (medium)
    bool gotNode;  // src: GUESS (medium)
    if (node) {
        pool->freeList = (void**)node->freeList;
        gotNode = true;
        node->freeList = nullptr;
    } else {
        gotNode = false;
        node = nullptr;
    }

    _mm_mfence();
    _InterlockedCompareExchange(&pool->lock, 0, 1);

    if (gotNode) {
        RefObj* p = itemSpill;  // src: GUESS (medium)
        if (p) {
            _InterlockedIncrement(&p->refCount);
            p = itemSpill;
        }
        node->item = p;
        if (p) {
            _InterlockedIncrement(&p->refCount);
            if (_InterlockedExchangeAdd(&p->refCount, -1) == 1) {
                RefObj* ref = itemSpill;  // src: GUESS (low)
                ((PolymorphicObject*)ref)->DeletingDtor(1);
            }
            if (_InterlockedExchangeAdd(&p->refCount, -1) == 1) {
                RefObj* ref = itemSpill;  // src: GUESS (low)
                ((PolymorphicObject*)ref)->DeletingDtor(1);
            }
        }
        void** dst = &queue->head;  // src: GUESS (medium)
        if (queue->head)
            dst = (void**)queue->tail;
        *dst = node;
        node->freeList = nullptr;
        queue->tail = &node->freeList;
        return 1;
    } else {
        RefObj* ref = itemSpill;  // src: GUESS (low)
        if (ref && _InterlockedExchangeAdd(&ref->refCount, -1) == 1) {
            RefObj* ref2 = itemSpill;  // src: GUESS (low)
            ((PolymorphicObject*)ref2)->DeletingDtor(1);
        }
        return 0;
    }
}

// sub_1414c8790  name: BSTCommonLLMessageQueue<BSScript::Internal::FunctionMessage>::`scalar deleting destructor'  // src: FO4_PDB (BSTCommonLLMessageQueue<BSScript::Internal::FunctionMessage>::`scalar deleting destructor', vtable sim 0.74)
// sub_1414c8790: calls sub_1414c70d0(this); if (flag & 1) calls sub_1415a743c(this, 0x28); returns this.
BSTCommonLLMessageQueue* BSTCommonLLMessageQueue::DeletingDtor_FunctionMessage(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1414c8790);
    BSTCommonLLMessageQueue_BSScript_Internal_FunctionMessage_dtor(this);  // src: GUESS (low)
    // bit 0 of flags requests the 0x28-byte free path
    if (flags & 1)
        operator_delete_sized(this, 0x28);
    return this;  // src: GUESS (low)
}

// sub_1414c9d60  name: BSTCommonLLMessageQueue<BSScript::Internal::FunctionMessage>::PushInternal  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x5 of BSTCommonMessageQueue<BSScript::Internal::FunctionMessage>; the name our header has for it from CommonLib; LE: DoTryPush)
char BSTCommonLLMessageQueue::PushInternal(int* srcIn /* src: GUESS (medium) */) {
    SKD_FN(1414c9d60);
    if (!this->freeList)
        return 0;
    Rec local;  // src: GUESS (medium) working copy of the input record
    Rec* src = (Rec*)srcIn;  // src: GUESS (medium) input record
    local.id = src->id;
    local.p = src->p;
    if (local.p)
        _InterlockedIncrement(local.p);
    local.q = src->q;
    if (local.q)
        _InterlockedIncrement((volatile long*)&((Struct_1414c9d60_q*)local.q)->refCount[0]);
    BSTStaticFreeList* pool = this->freeList;  // src: GUESS (medium) spinlock-guarded pool object
    while (_InterlockedCompareExchange((volatile long*)&pool->lock, 1, 0));
    _mm_mfence();
    Struct_1414c9d60_node* node = (Struct_1414c9d60_node*)pool->free;  // src: GUESS (medium) free-list head
    char hasNode;  // src: GUESS (medium) pop succeeded
    if (node) {
        pool->free = node->free;
        hasNode = 1;
        node->free = 0;
    } else {
        hasNode = 0;
        node = 0;
    }
    _mm_mfence();
    _InterlockedCompareExchange((volatile long*)&pool->lock, 0, 1);
    char copied;  // src: GUESS (medium) copy into node done
    if (hasNode) {
        Rec copy;  // src: GUESS (medium) temporary refcounted copy
        copy.id = local.id;
        copy.p = local.p;
        if (local.p)
            _InterlockedIncrement(local.p);
        copy.q = local.q;
        if (local.q)
            _InterlockedIncrement((volatile long*)&((Struct_1414c9d60_q*)local.q)->refCount[0]);
        Rec* nodeRec = (Rec*)node;  // src: GUESS (medium) popped node viewed as record
        nodeRec->id = local.id;
        nodeRec->p = local.p;
        if (local.p)
            _InterlockedIncrement(local.p);
        nodeRec->q = local.q;
        if (local.q)
            _InterlockedIncrement((volatile long*)&((Struct_1414c9d60_q*)local.q)->refCount[0]);
        BSScript_Internal_FunctionMessage_dtor(&copy);
        copied = 1;
    } else {
        copied = 0;
    }
    BSScript_Internal_FunctionMessage_dtor(&local);
    if (!copied)
        return 0;
    void** slot = (void**)this + 3;  // src: GUESS (medium) append position in list
    if (this->head)
        slot = (void**)this->tail;
    *slot = node;
    node->free = 0;
    this->tail = &node->free;
    return 1;
}

// sub_1414c39f0  name: BSTCommonLLMessageQueue::SerializeLockedNodeList  // src: GUESS (confidence: low) (spin-locks self+8, walks list at self+0x18 writing node flags, uint32 and child via stream vtable)
// Locks object, walks node list serializing each node's data to the output stream, then unlocks.
unsigned int BSTCommonLLMessageQueue::SerializeLockedNodeList(void* outCtx__p) {
    SKD_FN(1414c39f0);
    Struct_1414c39f0_out* outCtx /* src: GUESS (medium) */ = (Struct_1414c39f0_out*)outCtx__p;
    Struct_1414c39f0_out* out = outCtx;
    Struct_1414c39f0_node* node;  // src: GUESS (medium) list node, head at self+0x18
    char status;  // src: GUESS (low) status byte at out+0x10
    BSMemStorage* stream;  // src: GUESS (medium) output stream object
    char* extra;  // src: GUESS (low) third argument to sub_1414dd8f0
    BSMemStorage* block;  // src: GUESS (low) stream write buffer
    BSScript__Internal__IFuncCallQuery* child;  // src: GUESS (low) node child pointer at +0x10
    Struct_1414c39f0_cursor* cursor;  // src: GUESS (medium) write cursor inside buffer
    BSMemStorage* blockB;  // src: GUESS (low) second buffer temp
    BSMemStorage* blockC;  // src: GUESS (low) third buffer temp
    char nodeFlag;  // src: GUESS (low) copied byte from node
    char wroteByte;  // src: GUESS (low) write-success flag for uint32 path
    char childOk;  // src: GUESS (low) result flag for child call
    unsigned int value;  // src: GUESS (medium) uint32 read from node+8+0x80
    bool flagValue;  // src: GUESS (low) bool written when child is present

    // spin-lock: acquire object lock
    while (_InterlockedCompareExchange((volatile long*)&this->lock, 1, 0));
    _mm_mfence();
    node = (Struct_1414c39f0_node*)(*(char**)&this->head);
    if (node) {
        status = out->isSuccess;
        do {
            if (!status) goto LABEL_33;
            stream = (BSMemStorage*)out->stream;
            extra = (char*)out->unk08;
            nodeFlag = node->nodeFlag;
            // fast path: write directly into the stream buffer when it is present
            if (stream->useStreamBuffer && stream->streamBuffer) {
                if (BSStorage_PrepareStreamBuffer(stream, 1)) goto LABEL_18;
                blockB = (BSMemStorage*)stream->streamBuffer;
                cursor = (Struct_1414c39f0_cursor*)blockB->streamBuffer;
                *(char*)cursor = nodeFlag;
                blockB->streamBuffer = (BSStorageDefs__StreamBuffer*)((Struct_1414c39f0_cursor_2*)cursor)->unk01;
            } else if (stream->Write(1, &nodeFlag)) {
                goto LABEL_18;
            }
            value = node->unk08->unk80;
            // stream flag at +0xC requests big-endian output
            if ((char)stream->swapBytes != 0)
                value = _byteswap_ulong(value);
            if (stream->useStreamBuffer && stream->streamBuffer) {
                if (!BSStorage_PrepareStreamBuffer(stream, 4)) {
                    blockC = (BSMemStorage*)stream->streamBuffer;
                    cursor = (Struct_1414c39f0_cursor*)blockC->streamBuffer;
                    cursor->unk00 = value;
                    wroteByte = 1;
                    blockC->streamBuffer = (BSStorageDefs__StreamBuffer*)&cursor->unk04;
                    goto LABEL_19;
                }
            } else if (!stream->Write(4, &value)) {
                wroteByte = 1;
                goto LABEL_19;
            }
        LABEL_18:
            wroteByte = 0;
        LABEL_19:
            child = (BSScript__Internal__IFuncCallQuery*)node->query;
            if (wroteByte) {
                flagValue = child != 0;
                if (stream->useStreamBuffer && stream->streamBuffer) {
                    if (!BSStorage_PrepareStreamBuffer(stream, 1)) {
                        block = (BSMemStorage*)stream->streamBuffer;
                        cursor = (Struct_1414c39f0_cursor*)block->streamBuffer;
                        *(bool*)cursor = flagValue;
                        childOk = 1;
                        block->streamBuffer = (BSStorageDefs__StreamBuffer*)((Struct_1414c39f0_cursor_2*)cursor)->unk01;
                        goto LABEL_27;
                    }
                } else if (!stream->Write(1, &flagValue)) {
                    childOk = 1;
                    goto LABEL_27;
                }
            }
            childOk = 0;
        LABEL_27:
            // recurse into the child node when one is present
            if (child) {
                if (!childOk) goto LABEL_33;
                childOk = BSScript_Internal_IFuncCallQuery_WriteQuery(child, stream, extra);
            }
            if (!childOk) goto LABEL_33;
            out->isSuccess = 1;
            status = 1;
            node = node->next;
            continue;
        LABEL_33:
            out->isSuccess = 0;
            break;
        } while (node);
    }
    _mm_mfence();
    // unlock: release object lock
    return _InterlockedCompareExchange((volatile long*)&this->lock, 0, 1);
}
