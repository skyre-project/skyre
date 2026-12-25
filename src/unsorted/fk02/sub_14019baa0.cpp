// name: QueuedTree::~QueuedTree`adjustor{56}'  // src: FNV_XBOX_PDB (slot 0 of QueuedTree's vtable for its +0x38 subobject (RTTI); adjustor thunk: this-0x38 then jmp sub_14019c360 = QueuedTree::~QueuedTree; target named by FNV_XBOX_PDB [vtable slot 0x0 of QueuedTree, by order between named slots: tools/dec)
// Adjustor thunk (-0x38) to sub_14019c360
#include "types/QueuedTree.h"
struct QueuedTree;
struct Opaque_14019baa0_self;
extern "C" QueuedTree* QueuedTree_dtor(QueuedTree* self, char flags);  // 14019c360

extern "C" QueuedTree* sub_14019baa0(Opaque_14019baa0_self* self, char flags) {
    return QueuedTree_dtor((QueuedTree*)((char*)self - 0x38), flags);
}
