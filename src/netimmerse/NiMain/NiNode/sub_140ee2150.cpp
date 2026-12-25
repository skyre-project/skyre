// name: NiNode::SetAt  // src: LE_MAP (?SetAt@NiNode@@UAEXIPAVNiAVObject@@AAV?$NiPointer@VNiAVObject@@@@@Z, matched within its source file (tools: small pool), confidence: high: second source: both programs; CommonLib: NiNode::SetAt1)
// sub_140ee2150 -- NiNode::SetAt(idx, newChild, NiPointer& prev). If idx < count: hold a ref on the existing child,
// detach it (parent link +0x30 = 0, index +0x38 = -1), attach newChild (parent via sub_140ee0ef0, index +0x38 = idx),
// store it with SetAt (sub_140ee3840), and return the previous child through *prev (ref-counted assign). If idx >=
// count: attach newChild, grow the array if idx >= cap(+0x120) (sub_1402d6180, newSize = idx + growBy(+0x126)), SetAt,
// and clear *prev.
#include "types/NiRefObject.h"
#include "types/NiNode.h"
#include "types/NiAVObject.h"
#include <intrin.h>
extern "C" void NiAVObject_AttachParent(NiAVObject* child, NiNode* parent);  // 140ee0ef0
extern "C" void NiTArray_NiPointer_NiTNewInterface_SetSize(void* arr, unsigned int newSize);  // 1402d6180
extern "C" void NiTArray_NiPointer_NiTNewInterface_SetAt(void* arr, unsigned int idx, void* refSlot);  // 140ee3840

namespace {
struct Obj {
    void* vt;
    volatile long rc;
    unsigned char _pad_C[0x24];
    long long unk30;                    // 30
    int unk38;                          // 38
};
__forceinline void relObj(Obj* o) {  // src: GUESS (medium) (release helper: drops one ref, dtor via vtable slot 1)
    if (_InterlockedExchangeAdd(&o->rc, -1) == 1) ((NiRefObject*)o)->DeleteThis();
}
struct Ref {
    Obj* p;
    explicit Ref(Obj* o) : p(o) {
        if (o) _InterlockedIncrement(&o->rc);
    }
    ~Ref() {
        if (p) relObj(p);
    }
};
}

extern "C" void sub_140ee2150(NiNode* self, uint32_t idx, NiAVObject* child, Obj** prev /* src: GUESS (medium) */) {
    if (self->children.freeIdx <= idx) {
        if (child) {
            NiAVObject_AttachParent(child, self);
            child->parentIndex = idx;
        }
        {
            Ref tmp((Obj*)child);  // src: GUESS (high) (scoped ref held across SetAt)
            if (idx >= self->children.capacity) NiTArray_NiPointer_NiTNewInterface_SetSize(&self->children, idx + self->children.growthSize);
            NiTArray_NiPointer_NiTNewInterface_SetAt(&self->children, idx, &tmp.p);
        }
        Obj* o = *prev;  // src: GUESS (medium) (previous child being released)
        if (o) {
            *prev = 0;
            relObj(o);
        }
    } else {
        NiAVObject* oldc = self->children.data[idx];  // src: GUESS (high) (existing child at idx)
        Ref hold(((Obj*)oldc));  // src: GUESS (high) (keeps old child alive during detach)
        if (oldc) {
            oldc->parent = nullptr;
            *(int*)&oldc->parentIndex = -1;
        }
        if (child) {
            NiAVObject_AttachParent(child, self);
            child->parentIndex = idx;
        }
        {
            Ref tmp((Obj*)child);  // src: GUESS (high) (scoped ref held across SetAt)
            NiTArray_NiPointer_NiTNewInterface_SetAt(&self->children, idx, &tmp.p);
        }
        Obj* old = *prev;  // src: GUESS (medium) (previous value of the out slot)
        if (old != (Obj*)oldc) {
            if (oldc) _InterlockedIncrement(&*(volatile long*)&oldc->_refCount);
            *prev = (Obj*)oldc;
            if (old) relObj(old);
        }
    }
}
