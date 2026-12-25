// name: hkxNode::replaceAllObjects  // src: HAVOK_SDK (similar code, object vote 0.875, 2 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkxNode::replaceAllObjects(hkReferencedObject const *,hkReferencedObject const *))
// sub_140ca2d60: recursively replace ref-counted object at +0x28 across child nodes
#include <stdint.h>

namespace {
struct RefObj {
    void* vtbl;
};

struct TreeNode {
    char pad00[0x28];
    RefObj* obj;
    char pad30[0x10];
    TreeNode** children;
    int numChildren;
};
}

extern "C" void hkReferencedObject_AddReference(char* obj);  // 140aa26b0
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770

extern "C" void sub_140ca2d60(TreeNode* node, RefObj* oldObj, RefObj* newObj) {
    if (node->obj == oldObj && node->obj != newObj) {
        if (newObj) {
            hkReferencedObject_AddReference((char*)newObj);
        }
        if (node->obj) {
            hkReferencedObject_RemoveReference(node->obj);
        }
        node->obj = newObj;
    }
    for (int i = 0; i < node->numChildren; ++i) {
        sub_140ca2d60(node->children[i], oldObj, newObj);
    }
}
