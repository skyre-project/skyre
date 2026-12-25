// name: BSTCommonLLMessageQueue<BSScript::Internal::FunctionMessage>::~FunctionMessage>  // src: EXE (stores the vtables BSTCommonLLMessageQueue<BSScript::Internal::FunctionMessage> -> BSTMessageQueue<BSScript::Internal::FunctionMessage> into its object in this order (RTTI))
// sub_1414c70d0: BSTCommonLLMessageQueue<BSScript::Internal::FunctionMessage>::~BSTCommonLLMessageQueue
#include <intrin.h>
#include "polymorphic_object.h"
#include "types/BSTCommonLLMessageQueue.h"
#include <stdint.h>

struct BSScript__Stack;

extern "C" void BSScript_Stack_Dtor(BSScript__Stack* self);  // 14149e350
extern "C" void operator_delete_sized(void* p, unsigned long long size) noexcept;  // 1415a743c

extern "C" void* vtbl_141b29888[];
extern "C" void* vtbl_141b298f8[];

namespace {

struct RefObj {
    void (**vtbl)(RefObj*, unsigned int);
    volatile long refCount;
};

struct StackObj {
    volatile long refCount;
    char pad[0x9C];

    ~StackObj() {
        BSScript_Stack_Dtor(reinterpret_cast<BSScript__Stack*>(this));
    }
    static void operator delete(void* p, size_t s) noexcept {
        operator_delete_sized(p, s);
    }
};

struct FunctionMessage {
    unsigned int type;
    StackObj* stack;
    RefObj* funcMsg;

    __forceinline FunctionMessage() : type(0), stack(nullptr), funcMsg(nullptr) {}

    __forceinline ~FunctionMessage() {
        if (funcMsg && _InterlockedExchangeAdd(&funcMsg->refCount, -1) == 1) {
            ((PolymorphicObject*)funcMsg)->DeletingDtor(1);
        }
        if (stack && _InterlockedExchangeAdd(&stack->refCount, -1) == 1) {
            delete stack;
        }
    }
};

struct BaseQueue {
    void** vtbl;

    __forceinline ~BaseQueue() {
        vtbl = vtbl_141b29888;
    }
};

struct CommonLLQueue : BaseQueue {
    volatile long lock;

    __forceinline bool TryLock() {
        bool r = _InterlockedCompareExchange(&lock, 1, 0) == 0;
        _ReadWriteBarrier();
        return r;
    }

    __forceinline void Unlock() {
        _mm_mfence();
        _InterlockedCompareExchange(&lock, 0, 1);
    }

    __forceinline ~CommonLLQueue() {
        vtbl = vtbl_141b298f8;
        FunctionMessage msg;
        while (TryLock()) {
            _mm_mfence();
            typedef bool(__fastcall * PopFn)(CommonLLQueue*, FunctionMessage*);
            bool ok = reinterpret_cast<PopFn>(((const BSTCommonLLMessageQueue_vtbl*)vtbl)->PopInternal)(this, &msg);  // class: GUESS (confidence: medium) (read, not recorded)
            Unlock();
            if (!ok)
                break;
        }
    }
};

}  // namespace

extern "C" void sub_1414c70d0(CommonLLQueue* self) {
    self->CommonLLQueue::~CommonLLQueue();
}
