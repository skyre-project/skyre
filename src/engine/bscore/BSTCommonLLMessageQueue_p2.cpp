// BSTCommonLLMessageQueue: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSTCommonLLMessageQueue.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSTCommonLLMessageQueue.cpp.
#include "types/BSTStaticFreeList.h"
#include "types/BSTCommonLLMessageQueue.h"
#include <intrin.h>

namespace {
// Struct_1414c9c40_head: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414c9c40_head {
    unsigned char _pad_0[0x18];
    void* free;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414c9c40_head) == 0x20, "Struct_1414c9c40_head layout");
}
extern "C" long long BSScript_Internal_FunctionMessage_dtor(void* p);  // 1414c7950
extern "C" char* BSScript_Internal_FunctionMessage_assign(void* a, void* b);  // 1414c7eb0

// sub_1414c9c40  name: BSTCommonLLMessageQueue<BSScript::Internal::FunctionMessage>::PopInternal  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x6 of BSTCommonMessageQueue<BSScript::Internal::FunctionMessage>; the name our header has for it from CommonLib; LE: DoTryPop)
// sub_1414c9c40: pop head of list at a1+0x18 (via sub_1414c7eb0), then lock-protected push onto list at a1+0x10; returns 1 if popped, 0 if empty.
// body: MUDCRAB (unmapped/support/FreeFunction_14c9c40.cpp)
bool BSTCommonLLMessageQueue::PopInternal_FunctionMessage(void* dst /* src: GUESS (low) */) {
    SKD_FN(1414c9c40);
    Struct_1414c9c40_head* head = (Struct_1414c9c40_head*)this->head;  // src: GUESS (medium)
    if (head) {
        BSScript_Internal_FunctionMessage_assign(dst, head);
        this->head = head->free;
        BSTStaticFreeList* targetList = this->freeList;  // src: GUESS (medium)
        BSScript_Internal_FunctionMessage_dtor(head);
        // spin-lock at targetList+8 guards the push
        while (_InterlockedCompareExchange((volatile long*)&targetList->lock, 1, 0));
        _mm_mfence();
        head->free = targetList->free;
        targetList->free = head;
        _mm_mfence();
        _InterlockedCompareExchange((volatile long*)&targetList->lock, 0, 1);
        return true;
    }
    return false;
}
