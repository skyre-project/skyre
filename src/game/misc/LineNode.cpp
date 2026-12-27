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
extern "C" unsigned int sub_140983ba0(const StatsNode* p, unsigned int v);
extern "C" char DAT_1432589e8[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_140980460  name: LineNode::ModifyInitialAnimationState  // src: LE_MAP (?ModifyInitialAnimationState@LineNode@@EAEXXZ, matched by vtable slot 0xc of LineNode)
// sub_140980460: if sub_140983ba0(obj->+0x28, obj->+0x30) == 1, tail-dispatch vtbl[1](obj, &DAT_1432589e8); else return result.
int LineNode::ProcessMatchedEntry() {
    SKD_FN(140980460);
    int matchResult = sub_140983ba0(this->statsNode, this->unk30);  // src: GUESS (medium)
    if (matchResult == 1)
        return this->NotifyAnimationGraph(g_strUnlocked);
    return matchResult;  // src: GUESS (low)
}

// sub_140983760  name: LineNode::`scalar deleting destructor'  // src: LE_MAP (??_GLineNode@@UAEPAXI@Z, matched by vtable slot 0x0 of LineNode)
// sub_140983760: refcounted-member release, base cleanup, conditional deleting dtor (size 0x38); returns this.
LineNode* LineNode::DeletingDtor(unsigned int deleteSelf /* src: GUESS (medium) */) {
    SKD_FN(140983760);
    NiAVObject* refObj = this->unk20;  // src: GUESS (low) refcounted member at +0x20, refcount at +8
    if (refObj && _InterlockedExchangeAdd((volatile long*)&refObj->_refCount, -1) == 1)
        ((NiRefObject*)refObj)->DeleteThis();
    this->Destruct();
    if (deleteSelf & 1)
        operator_delete_sized(this, 0x38);
    return this;
}
