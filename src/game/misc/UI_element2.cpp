// UI_element2: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/UI_element2.h
#include "types/Struct_14160a850.h"
#include "types/UI_element2.h"
#include <windows.h>
#include <stddef.h>
#include "skd_ints.h"
#include "ui_element_rect.h"
#include "types/UI_element.h"
extern "C" void* crt_memmove(void*, const void*, size_t);  // 1415a97f2

// sub_14160a850  name: QuadTreeNode::PointQuery  // src: GUESS (confidence: medium) (AABB test on +0xC..+0x18 bounds, recurses into children at +0x38 via vfunc+0x20, fills hit record)
// sub_14160a850: AABB point test on this (+0x0C..+0x18 bounds); on hit, dispatch children in reverse via vfunc+0x20.
char UI_element2::PointQuery(float* point /* src: GUESS (high) */, Struct_14160a850* hitRecord /* src: GUESS (medium) */) {
    SKD_FN(14160a850);
    float pointX = *point;  // src: GUESS (high)
    if (pointX > this->right) return 0;
    float boundsMinX = this->left;  // src: GUESS (high)
    if (!(pointX >= boundsMinX)) return 0;
    float pointY = point[1];  // src: GUESS (high)
    if (pointY > this->bottom) return 0;
    float boundsMinY = this->top;  // src: GUESS (high)
    if (!(pointY >= boundsMinY)) return 0;
    long long childBegin = (long long)this->childrenBegin;  // src: GUESS (medium)
    long long childEnd = this->childrenEnd;  // src: GUESS (medium)
    // splitlocal_fix: retail stack record rsp+0x30..0x38 {deltaX +0x0, deltaY +0x4} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v14[0x0 + 0x10];
    using slf_v14_t0 = float;
    slf_v14_t0& deltaX = *reinterpret_cast<slf_v14_t0*>(slf_v14 + 0x0 + 0x0);  // src: GUESS (medium)
    static_assert(sizeof(slf_v14_t0) <= 0x4, "splitlocal_fix: v14 overruns its retail slot");
    using slf_v14_t1 = float;
    slf_v14_t1& deltaY = *reinterpret_cast<slf_v14_t1*>(slf_v14 + 0x0 + 0x4);  // src: GUESS (medium)
    static_assert(sizeof(slf_v14_t1) <= 0x4, "splitlocal_fix: v15 overruns its retail slot");
    deltaX = pointX - boundsMinX;
    deltaY = pointY - boundsMinY;
    if (childBegin == childEnd) {
        hitRecord->unk00 = this;
        hitRecord->unk14 = this->unk50;
        return 1;
    } else {
        long long index = (childEnd - childBegin) >> 3;  // src: GUESS (medium)
        char* child;  // src: GUESS (medium)
        do {
            --index;
            child = ((char**)this->childrenBegin)[index];
        } while (!(*(unsigned char (**)(void*, float*, void*))(*(char**)child + 0x20))(child, &deltaX, hitRecord));
        hitRecord->unk0C = index;
        return 1;
    }
}

// sub_14160aa90  name: UpdateChildren  // src: GUESS (confidence: medium) (loops over a child-pointer array at self+0x38, calling virtual slot 0x18 with deltaTime on each)
long long UI_element2::UpdateChildren(float deltaTime /* src: GUESS (low) */) {
    SKD_FN(14160aa90);
    s64 index = 0;  // src: GUESS (high)
    long long count = ((long long)this->childrenEnd - (long long)this->childrenBegin) >> 3;  // src: GUESS (medium)
    if (count) {
        do {
            char* child = ((char**)this->childrenBegin)[index];  // src: GUESS (medium)
            (*(void (**)(void*, float))(*(char**)child + 0x18))(child, deltaTime);
            ++index;
            // Re-read the bounds each pass: a child update may change the array size.
            count = ((long long)this->childrenEnd - (long long)this->childrenBegin) >> 3;
        } while (index < count);
    }
    return count;  // src: GUESS (low)
}

// sub_14160abc0  name: PointerArray::RemoveAndNotify  // src: GUESS (confidence: low) (finds obj in the +0x38 array, shifts the tail down, then calls obj's vfunc slot 0x48 with 0)
// sub_14160abc0: remove obj from self's pointer array (+0x38..+0x40) and call obj->vfunc[0x48](obj,0).
long long UI_element2::RemoveAndNotify(char* obj /* src: GUESS (high) */) {
    SKD_FN(14160abc0);
    char* arrayEnd = (char*)this->childrenEnd;  // src: GUESS (medium) end of pointer array at +0x40
    char* slot = (char*)this->childrenBegin;  // src: GUESS (medium) begin of pointer array at +0x38
    s64 result = 0;  // src: GUESS (medium) return value, 0 when obj is not found
    if (slot != arrayEnd) {
        while (*(char**)slot != obj) {
            slot += 8;
            if (slot == arrayEnd)
                return result;
        }
        if (slot != arrayEnd) {
            // shift the tail down over the removed slot
            crt_memmove(slot, slot + 8, arrayEnd - (slot + 8));
            *(char**)&this->childrenEnd -= 8;
            return (*(long long (**)(void*, unsigned long long))(*(char**)obj + 0x48))(obj, 0);
        }
    }
    return result;
}
