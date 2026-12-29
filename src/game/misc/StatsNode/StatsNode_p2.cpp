// StatsNode: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/StatsNode.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with StatsNode.cpp.
#include "types/NiNode.h"
#include "types/SimpleAnimationGraphManagerHolder.h"
#include <windows.h>
#include <intrin.h>
#include "types/StatsNode.h"
#include "global_names.h"  // global names
struct SimpleAnimationGraphManagerHolder;
extern "C" char DAT_141980268[];
extern "C" char DAT_141980310[];
extern "C" char DAT_1418277a8[];
extern "C" unsigned long QueueNiRefObjectForDeferredRelease(void* slot /* src: GUESS (low) */);  // 140eec430
extern "C" void sub_140981b10(void* elements /* src: GUESS (low) */);
namespace {
// Drops one reference; the object's vtable slot 1 is the destructor-like release.
__forceinline void RelRef(void* p /* src: GUESS (high) */) {
    if (p && _InterlockedExchangeAdd((volatile long*)((char*)p + 8), -1) == 1)
        ((void (*)(void*))((*(void***)p)[1]))(p);
}
}
extern "C" unsigned char SimpleAnimationGraphManagerHolder_IsAnimationLoadingComplete(SimpleAnimationGraphManagerHolder* a);  // 1405564e0

// sub_140980610  name: StatsNode::~StatsNode  // src: GUESS (confidence: high) (resets vtables, releases refcounted members, calls sub_140981b10 on +0x28, tail-calls base dtor)
// StatsNode teardown: reset vtables, release refcounted +0x50/+0x58 members, call sub_140981b10(+0x28), tail-jump base dtor.
void StatsNode::Destruct() {
    SKD_FN(140980610);
    (*(void**)this) = StatsNode_vftable;
    this->__vftable_BSTEventSink_ = StatsNode_vftable_BSTEventSink;
    NiNode* ref = this->node3D;  // src: GUESS (medium) held +0x50 ref
    if (ref)
        _InterlockedIncrement((volatile long*)&ref->_refCount);
    BSIntrusiveRefCounted* held = (BSIntrusiveRefCounted*)this->node3D;  // src: GUESS (medium) +0x50 ref, cleared before release
    if (held) {
        this->node3D = nullptr;
        RelRef(held);
    }
    QueueNiRefObjectForDeferredRelease(&ref);
    RelRef(ref);
    RelRef(this->parentNode);
    RelRef(this->node3D);
    sub_140981b10(&this->linkLines);
    this->__vftable_BSTEventSink_ = BSTEventSink_BSAnimationGraphEvent_vftable;
    this->SimpleAnimationGraphManagerHolder::Destruct();
}

// sub_140980760  name: StatsNode::IsValidated  // src: GUESS (confidence: medium) (returns cached flag at 0x60, validates self and children, then sets flag)
// Checks and caches validation status across an object and its child array.
bool StatsNode::IsValidated() {
    SKD_FN(140980760);
    // byte 0x60 is a cached "validated" flag; set once all children pass
    if (!((char*)this)[0x60] && SimpleAnimationGraphManagerHolder_IsAnimationLoadingComplete(this)) {
        unsigned int i = 0;  // src: GUESS (high) loop index over linkLines
        for (; i < this->linkLines.size; ++i) {
            char* child = ((char**)this->linkLines.data)[i];  // src: GUESS (medium) child entry of linkLines
            if (child && !SimpleAnimationGraphManagerHolder_IsAnimationLoadingComplete((SimpleAnimationGraphManagerHolder*)child)) {
                return ((char*)this)[0x60];
            }
        }
        ((char*)this)[0x60] = 1;
    }
    return ((char*)this)[0x60];
}
