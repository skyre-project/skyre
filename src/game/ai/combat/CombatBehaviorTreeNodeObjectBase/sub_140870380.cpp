// name: CombatBehaviorTreeNodeObjectBase::Update  // src: GUESS (confidence: medium) (parallel child-list update, returns to parent when empty)
// sub_140870380 -- combat behaviour-tree parallel node update over its child instances (BSTArray: data +0x0,
// count +0x10, flags +0x18): every child that has no active node (+0x138 == 0) is finished -- notified with
// sub_1408732d0(ctx, true) when its state (+0x148) is 1 -- destroyed (sub_140872c20, 0x198 bytes) and removed from
// the array. With no child left the node returns to its parent (sub_140872fa0, CombatBehaviorThread::Ascend). Otherwise, unless already started
// (flags bit 31) or the context is not failing and flags bit 0 is set, the children are started from the last one
// down (sub_140873160) and bit 31 is set; finally the context (thread local +0x6a0) gets flag 1 at +0x150.
// Written 2026-11-12 from the retail binary (was a PHASE1 stub returning 0).
#include "types/CombatBehaviorThread.h"

namespace {
// Struct_140870380_currentThread: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140870380_currentThread {
    unsigned char _pad_0[0x148];
    int status;  // 148  src: GUESS (low) (field of CombatBehaviorThread)
    unsigned char _pad_14C[0x4];
    unsigned int flags;  // 150  src: GUESS (low) (field of CombatBehaviorThread)
};
static_assert(sizeof(Struct_140870380_currentThread) == 0x154, "Struct_140870380_currentThread layout");
}

namespace {
// Struct_140870380_child: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140870380_child {
    unsigned char _pad_0[0x138];
    void* unk138;  // 138
    unsigned char _pad_140[0x8];
    int unk148;  // 148
    unsigned char _pad_14C[0x4];
};
static_assert(sizeof(Struct_140870380_child) == 0x150, "Struct_140870380_child layout");
}

namespace {
// Struct_140870380_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140870380_self {
    void* childThreads;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int childCount;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
    unsigned int flags;  // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140870380_self) == 0x20, "Struct_140870380_self layout");
}
extern "C" __declspec(thread) char* tls_currentThread;
extern "C" void CombatBehaviorThread_SetStatus(char* ctx, bool b);  // 1408732d0
extern "C" void CombatBehaviorThread_dtor(void* child);  // 140872c20
extern "C" void operator_delete_sized(void* p, unsigned long long size);  // 1415a743c
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" void CombatBehaviorThread_Abort(void* child);  // 140873160
extern "C" void CombatBehaviorThread_Ascend(void* ctx);  // 140872fa0

extern "C" void sub_140870380(Struct_140870380_self* self /* src: GUESS (high) */) {
    unsigned childCount = self->childCount;  // src: GUESS (medium) (array count)
    char** cursor = childCount ? (char**)self->childThreads : 0;  // src: GUESS (medium) (iterator into child array)
    for (;;) {
        char** end;  // src: GUESS (medium) (one past last child)
        if (childCount) {
            end = (char**)self->childThreads + childCount;
        } else {
            childCount = self->childCount;
            end = 0;
        }
        if (cursor == end) break;
        CombatBehaviorThread* child = (CombatBehaviorThread*)*cursor;  // src: GUESS (medium) (child node instance)
        if (child->currentNode) {
            ++cursor;
            continue;
        }
        if ((int)(*(uint32_t*)&child->status) == 1) CombatBehaviorThread_SetStatus(tls_currentThread, true);
        CombatBehaviorThread_dtor(child);
        operator_delete_sized(child, 0x198);
        char* data = (char*)self->childThreads;  // src: GUESS (medium) (child array data)
        childCount = self->childCount;
        long long index = ((char*)cursor - data) >> 3;  // src: GUESS (medium) (index of removed child)
        if (childCount == 1) {
            if (data) {
                self->childCount = 0;
                childCount = 0;
            }
        } else {
            BSTArrayBase_MoveItems(&self->childCount, data, index, (int)index + 1, childCount - (unsigned)index - 1, 8);
            childCount = --self->childCount;
        }
        if (childCount) {
            cursor = (char**)self->childThreads + (unsigned)index;
        } else {
            childCount = 0;
            cursor = 0;
        }
    }
    if (!childCount) {
        CombatBehaviorThread_Ascend(tls_currentThread);
        return;
    }
    unsigned flags = self->flags;  // src: GUESS (medium) (node flags; bit 31 = started)
    if (!(flags >> 31) && (((Struct_140870380_currentThread*)tls_currentThread)->status == 1 || !(flags & 1))) {
        int last = (int)self->childCount - 1;  // src: GUESS (medium) (last child index)
        self->flags = flags | 0x80000000u;
        for (long long i = last; i >= 0; --i) CombatBehaviorThread_Abort(((char**)self->childThreads)[i]);  // src: GUESS (medium) (loop index, last to first)
    }
    ((Struct_140870380_currentThread*)tls_currentThread)->flags |= 1;
}
