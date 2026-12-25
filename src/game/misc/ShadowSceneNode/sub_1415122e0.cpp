// name: BSTArray_PushBackAddRef  // src: GUESS (confidence: medium) (grows array via ReserveSlot, stores pointer at returned index, then InterlockedIncrements its refcou)
// sub_1415122e0 -- BSTArray<refptr> push_back: grow, store pointer, addref
#include "types/Struct_140222820.h"
#include "types/NiNode.h"
#include "mem_tag_ref_rwlock_havok_alloc.h"
extern "C" char vtbl_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* sz, void* functor, unsigned int cur, unsigned int elem);  // 140ce0a20
struct Functor {
    void* vt;
    void* arr;
};
extern "C" void sub_1415122e0(Struct_140222820* array /* src: GUESS (medium) */, NiNode* refObj /* src: GUESS (medium) */) {
    Functor f;  // src: GUESS (low)
    f.vt = vtbl_1417e16e8;
    f.arr = array;
    unsigned idx = BSTArrayBase_AddUninitialized(&array->unk10, &f, (int)(long long)array->unk08, 8);  // src: GUESS (medium)
    if (idx != 0xffffffffu) {
        ((char**)array->unk00)[(unsigned long long)idx] = (char*)refObj;
        // _refCount sits at +8 on the stored object
        if (refObj != 0) _InterlockedIncrement((volatile long*)&refObj->_refCount);
    }
}
