// LineNode: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/LineNode.h
#include "types/NiAVObject.h"
#include "types/NiRefObject.h"
#include "types/LineNode.h"
#include <windows.h>
#include <stdint.h>
#include "types/SimpleAnimationGraphManagerHolder.h"
#include <intrin.h>
#include "global_names.h"  // global names
struct StatsNode;
extern "C" unsigned int StatsNode_GetPerkNodeStatus(const StatsNode* p, unsigned int v);  // 140983ba0
extern "C" char DAT_1432589e8[];
extern "C" void operator_delete_sized(void* block, unsigned long long size) throw(...);  // 1415a743c

// sub_140980460  name: LineNode::ModifyInitialAnimationState  // src: LE_MAP (?ModifyInitialAnimationState@LineNode@@EAEXXZ, matched by vtable slot 0xc of LineNode)
// sub_140980460: if sub_140983ba0(obj->+0x28, obj->+0x30) == 1, tail-dispatch vtbl[1](obj, &DAT_1432589e8); else return result.
int LineNode::ProcessMatchedEntry() {
    SKD_FN(140980460);
    int matchResult = StatsNode_GetPerkNodeStatus(this->statsNode, this->unk30);  // src: GUESS (medium)
    if (matchResult == 1)
        return this->NotifyAnimationGraph(g_strUnlocked);
    return matchResult;  // src: GUESS (low)
}

namespace {
// the counted reference at +0x20: its destructor drops the reference and deletes the target when it was the last one
struct RefPtr140983760 {
    NiAVObject* ptr;  // src: GUESS (low) refcounted member at +0x20, refcount at +8
    ~RefPtr140983760() {
        if (ptr && _InterlockedExchangeAdd((volatile long*)&ptr->_refCount, -1) == 1)
            ((NiRefObject*)ptr)->DeleteThis();
    }
};

// the base cleanup of the object, run by the destructor of a local guard that holds the object
struct BaseCleanup140983760 {
    LineNode* self;
    explicit BaseCleanup140983760(LineNode* p) : self(p) {}
    ~BaseCleanup140983760() { self->Destruct(); }
};

// the conditional free: the destructor of this guard frees the object with its 0x38 size when bit 0 of the flags is set
struct DeleteGuard140983760 {
    LineNode* self;
    unsigned int flags;
    DeleteGuard140983760(LineNode* p, unsigned int f) : self(p), flags(f) {}
    ~DeleteGuard140983760() {
        if (flags & 1)
            operator_delete_sized(self, 0x38);
    }
};
}

// sub_140983760  name: LineNode::`scalar deleting destructor'  // src: LE_MAP (??_GLineNode@@UAEPAXI@Z, matched by vtable slot 0x0 of LineNode)
// sub_140983760: refcounted-member release, base cleanup, conditional deleting dtor (size 0x38); returns this.
// body: MUDCRAB (leaves/BaseRefPtrDeletingDtor.cpp)
LineNode* LineNode::DeletingDtor(unsigned int deleteSelf /* src: GUESS (medium) */) {
    SKD_FN(140983760);
    {
        // the reference is released when this scope ends, before the base cleanup
        RefPtr140983760 ref{this->unk20};
    }
    {
        // the base cleanup runs when this scope ends, before the conditional delete
        BaseCleanup140983760 base(this);
    }
    {
        // the object is freed when this scope ends, if the flag bit is set
        DeleteGuard140983760 del(this, deleteSelf);
    }
    return this;
}
