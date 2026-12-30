// SoundMessageStack: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/SoundMessageStack.h
#include "types/SoundMessageStack.h"
#include "types/Struct_140cd50a0.h"
#include <windows.h>
#include "mem_tag_scope_alloc_free.h"
#include "types/Struct_140cd0040.h"
#include "types/NiRefObject.h"
#include <intrin.h>
namespace {
// Struct_140cd50a0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140cd50a0_unk00 {
    unsigned char _pad_0[0x30];
    void* unk30;  // 30
};
static_assert(sizeof(Struct_140cd50a0_unk00) == 0x38, "Struct_140cd50a0_unk00 layout");
}
namespace {
// Struct_140cd50a0_pending: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cd50a0_pending {
    Struct_140cd50a0_unk00* message;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140cd50a0_pending) == 0x8, "Struct_140cd50a0_pending layout");
}
extern "C" void BSGameSound_dtor_d5300(void* p /* src: GUESS (medium) */, int flag /* src: GUESS (low) */);  // 140cd5300
extern "C" __declspec(dllimport) unsigned long __stdcall GetTickCount(void);
namespace {
struct PoolNode {
    void* a;
    int b;
    void* c;
    void* d;
    void* e;
    int f;
    void* nextFree;  // src: GUESS (high) (free-list link at +0x30, popped from head)
    void* h;
    PoolNode() {
        a = 0;
        b = 0;
        c = 0;
        d = 0;
        nextFree = 0;
        h = 0;
        e = 0;
        f = 0;
    }
    static void* operator new(unsigned long long n) { return MMAlloc19(n); }
};
}
namespace {
// Struct_140cd5210_ref: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cd5210_ref {
    unsigned char _pad_0[0x8];
    int _refCount;  // 08  src: GUESS (low) (field of NiRefObject)
};
static_assert(sizeof(Struct_140cd5210_ref) == 0xC, "Struct_140cd5210_ref layout");
}
namespace {
// Struct_140cd5210_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140cd5210_self {
    unsigned char _pad_0[0x4];
    char unk04;  // 04
    unsigned char _pad_5[0x3];
};
static_assert(sizeof(Struct_140cd5210_self) == 0x8, "Struct_140cd5210_self layout");
}
struct PoolNode_140cd5210;
extern "C" void* SoundMessageStack_Pop(void* self);  // 140cd5130
extern "C" unsigned long QueueNiRefObjectForDeferredRelease(void* p);  // 140eec430
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_140cd50a0  name: SoundMessageStack::Push  // src: LE_MAP (?Push@SoundMessageStack@@QAEXAAPAVBSSoundMessage@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Timed-out pending-entry release or push onto a0+8 list (sub_140cd50a0).
void SoundMessageStack::Push(void* pending__p) {
    SKD_FN(140cd50a0);
    Struct_140cd50a0* self /* src: GUESS (low) */ = (Struct_140cd50a0*)this;
    Struct_140cd50a0_pending* pending /* src: GUESS (medium) */ = (Struct_140cd50a0_pending*)pending__p;
    if (pending->message) {
        // Drop the entry if the list is busy and has waited over 1000 ms; otherwise push it onto the head.
        if (self->canAllocate && *(unsigned*)self > 0x200u && GetTickCount() - self->tickCount > 0x3E8) {
            if (pending->message) {
                BSGameSound_dtor_d5300(pending->message, 1);
                pending->message = 0;
                return;
            }
        } else {
            pending->message->unk30 = self->top;
            void* entry = pending->message;  // src: GUESS (medium)
            ++*(unsigned*)self;
            self->top = entry;
        }
        pending->message = 0;
    }
}

// sub_140cd5130  name: SoundMessageStack::Pop  // src: FO4_PDB (?Pop@SoundMessageStack@@QEAAPEAVBSSoundMessage@@XZ, best candidate within its source file (tools: small pool), confidence: medium: score 10.3, 2.2 above the next one)
// sub_140cd5130 -- pop a node from the pool free-list (head at +8, next link at node+0x30); if empty and growth is
// allowed (+4 flag) allocate a fresh 0x40-byte zeroed node from the MemoryManager and stamp GetTickCount into +0x10.
void* SoundMessageStack::Pop() {
    SKD_FN(140cd5130);
    Struct_140cd50a0* self = (Struct_140cd50a0*)this;
    PoolNode* head = (PoolNode*)self->top;  // src: GUESS (high) (comment: head at +8)
    if (head) {
        self->top = head->nextFree;
        head->nextFree = 0;
        --*(int*)self;
        return head;
    }
    if (self->canAllocate == 0) return 0;
    PoolNode* n = new PoolNode();  // src: GUESS (medium) (freshly allocated pool node)
    n->nextFree = 0;
    self->tickCount = GetTickCount();
    return n;
}

// sub_140cd5210  name: SoundMessageStack::DrainPendingNodes  // src: GUESS (confidence: medium) (loops popping nodes via sub_140cd5130, releases node+0x18 refs, frees 0x40-byte nodes, saves and res)
// Drains sub_140cd5130 nodes: releases each node's +0x18 ref, frees it (size 0x40), restores flag byte at +4.
long long SoundMessageStack::DrainPendingNodes() {
    SKD_FN(140cd5210);
    Struct_140cd50a0* self /* src: GUESS (medium) */ = (Struct_140cd50a0*)this;
    char savedFlag = self->canAllocate;  // src: GUESS (low) flag byte at +4, restored after the drain
    self->canAllocate = 0;
    Struct_140cd0040* head = (Struct_140cd0040*)SoundMessageStack_Pop(self);  // src: GUESS (medium) first node from the pool walk
    for (Struct_140cd0040* node = head; head; node = head) {  // src: GUESS (medium) current node
        if (node) {
            Struct_140cd5210_ref* ref = (Struct_140cd5210_ref*)node->unk18;  // src: GUESS (medium) ref stored at node+0x18
            if (ref) {
                long long refCopy = (long long)ref;  // src: GUESS (medium) local copy passed by address
                _InterlockedIncrement((volatile long*)&ref->_refCount);
                QueueNiRefObjectForDeferredRelease(&refCopy);
                long long refOwned = refCopy;  // src: GUESS (low) copy taken after the call
                if (refCopy && _InterlockedExchangeAdd((volatile long*)&((Struct_140cd5210_ref*)refCopy)->_refCount, -1) == 1)
                    ((NiRefObject*)refOwned)->DeleteThis();
                NiRefObject* ref2 = (NiRefObject*)node->unk18;  // src: GUESS (low) re-read of node+0x18
                if (ref2) {
                    node->unk18 = 0;  // clear the slot before releasing
                    if (_InterlockedExchangeAdd((volatile long*)&ref2->_refCount, -1) == 1)
                        ref2->DeleteThis();
                }
            }
            NiRefObject* tailRef = (NiRefObject*)node->unk18;  // src: GUESS (low) final release of node+0x18
            if (tailRef && _InterlockedExchangeAdd((volatile long*)&tailRef->_refCount, -1) == 1)
                tailRef->DeleteThis();
            operator_delete_sized(node, 0x40);  // free the 0x40-byte node
        }
        head = (Struct_140cd0040*)SoundMessageStack_Pop(self);
    }
    self->canAllocate = savedFlag;
    return (long long)head;
}
