// ScriptEventSourceHolder: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ScriptEventSourceHolder.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with ScriptEventSourceHolder.cpp.
#include "types/ScriptEventSourceHolder.h"
#include "task_msg_handle_lock_ref_helpers.h"
#include "types/NiRefObject.h"
namespace {
// Struct_SP28_a0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_SP28_a0 {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x8];  // 28
};
}
namespace {
// Struct_1405bf000_refA: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405bf000_refA {
    void* reference;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405bf000_refA) == 0x8, "Struct_1405bf000_refA layout");
}
extern "C" void BSTEventSource_Event_SendEvent_bedc0(void*, void*) throw(...);
// 1405bedc0
namespace {
struct SP28 {
    char* p;
    __forceinline SP28(char* x) {
        p = x;
        if (x) _InterlockedIncrement((long*)&((Struct_SP28_a0*)x)->unk28[0]);
        p = x;
    }
    __forceinline ~SP28() {
        char* o = p;
        if (o) {
            char* s = o + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)s)->_refCount, -1) - 1) & 0x3FF) == 0)
                ((NiRefObject*)s)->DeleteThis();
        }
    }
};
struct Rec {
    SP28 a;
    SP28 b;
    short s;
    char c;
};
}

// sub_1405bf000  name: ScriptEventSourceHolder::SendActiveEffectApplyRemoveEvent  // src: GUESS (confidence: high) (sends the record through the source of TESActiveEffectApplyRemoveEvent; builds a record of two addref'd refs plus short and byte, then passes it to SendEvent on this+0xb0)
void ScriptEventSourceHolder::SendActiveEffectApplyRemoveEvent(void* refA__p, void* refB__p, short shortVal /* src: GUESS (low) */, char byteVal /* src: GUESS (low) */) {
    SKD_FN(1405bf000);
    Struct_1405bf000_refA* refA /* src: GUESS (medium) */ = (Struct_1405bf000_refA*)refA__p;
    Struct_1405bf000_refA* refB /* src: GUESS (medium) */ = (Struct_1405bf000_refA*)refB__p;
    Rec rec = {SP28((char*)refA->reference), SP28((char*)refB->reference), shortVal, byteVal};  // src: GUESS (medium)
    BSTEventSource_Event_SendEvent_bedc0(&static_cast<BSTEventSourceT<TESActiveEffectApplyRemoveEvent>&>(*this), &rec);
}
