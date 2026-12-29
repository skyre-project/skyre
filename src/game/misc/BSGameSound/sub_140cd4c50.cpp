// name: BSGameSound::ReleaseNodeList  // src: GUESS (confidence: medium) (drains a {head,tail} node list, releases node refs, frees nodes, clears tail; destructor-linked)
// sub_140cd4c50 -- drain a singly linked list {head, tail} of 0x40-byte nodes (next @+0x30, ref-counted object @+0x18):
// pop each node, take a temporary reference on its object, call sub_140eec430 on the temp, drop the temp and the
// node's own reference(s) (refcount @+8, release = vtbl slot 1), free the node, finally clear tail. Compile: -EHs.
#include <intrin.h>
#include "ref_release.h"
extern "C" unsigned long QueueNiRefObjectForDeferredRelease(void* pRef);  // 140eec430
extern "C" void operator_delete_sized(void* p, unsigned long long size);  // 1415a743c

namespace {
struct RC {
    void** vt;
    volatile long rc;
};
__forceinline void Release(RC* p) {
    refs::Release((NiRefObject*)p);
}
struct RefHold {
    RC* p;
    __forceinline RefHold(RC* r) : p(r) {}
    __forceinline ~RefHold() {
        if (p) Release(p);
    }
};
struct Node {
    char pad0[0x18];
    RC* obj;
    char pad1[0x10];
    Node* next;
};
}

extern "C" void sub_140cd4c50(Node** list) {
    Node* node = list[0];  // src: GUESS (medium) current list node being drained
    if (node) {
        do {
            list[0] = node->next;
            RC* obj = node->obj;  // src: GUESS (medium) object referenced by the node
            if (obj) {
                RefHold holder(obj);  // src: GUESS (medium) temporary reference scope
                _InterlockedIncrement(&obj->rc);
                QueueNiRefObjectForDeferredRelease(&holder.p);
                RC* objAfterCall = node->obj;  // src: GUESS (low) reload kept for the original access pattern
                (void)objAfterCall;
            }
            RC* oldObj = node->obj;  // src: GUESS (medium) node's own reference
            if (oldObj) {
                node->obj = 0;
                Release(oldObj);
            }
            RC* lastObj = node->obj;  // src: GUESS (low) re-read after clearing
            if (lastObj) Release(lastObj);
            operator_delete_sized(node, 0x40);
            node = list[0];
        } while (node);
        list[1] = 0;
    } else {
        list[1] = 0;
    }
}
