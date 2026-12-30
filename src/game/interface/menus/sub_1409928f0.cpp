// name: Console::ProcessConsoleCommandQueue  // src: COMMUNITY (CrashLogger; the code agrees: pops queued commands and compiles and runs each)
// Walks a list of records at a1, releasing each record's refcounted members and freeing it.
#include "polymorphic_object.h"
#include "types/NiRefObject.h"
#include "types/Script.h"
#include "types/Struct_140992a70.h"
#include "types/UIMessageQueueNode.h"
#include "types/Struct_1409928f0.h"
#include <windows.h>
#include <intrin.h>
struct TESForm;
struct UIMessageQueueNode;

namespace {
// Struct_1409928f0_holder: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409928f0_holder {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1409928f0_holder) == 0x10, "Struct_1409928f0_holder layout");
}

namespace {
// Struct_1409928f0_refA: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409928f0_refA {
    unsigned char _pad_0[0x28];
    unsigned char refCount[0x8];  // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1409928f0_refA) == 0x30, "Struct_1409928f0_refA layout");
}

extern "C" UIMessageQueueNode* ConsoleCommandQueue_Pop(void* self);  // 140992a70
extern "C" int Script_CompileAndRun(void* a, void* b, unsigned int c, TESForm* d);  // 140343d00
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" UIMessageQueueNode* sub_1409928f0(Struct_140992a70* list /* src: GUESS (medium) */) {
    UIMessageQueueNode* firstRecord = ConsoleCommandQueue_Pop(list);  // src: GUESS (medium)
    UIMessageQueueNode* cur = firstRecord;  // src: GUESS (medium)
    // Pop records until the queue reports none left.
    while (firstRecord) {
        cur = firstRecord;
        Struct_1409928f0* refA = cur->next;  // src: GUESS (medium)
        // Hold refA across the call so it cannot be freed while the command runs.
        if (refA)
            _InterlockedIncrement((volatile long*)((Struct_1409928f0_refA*)refA)->refCount);
        Script_CompileAndRun(cur->payload, cur->compiler, 1u, (TESForm*)refA);
        if (refA && ((_InterlockedExchangeAdd((volatile long*)((Struct_1409928f0_refA*)refA)->refCount, -1) - 1) & 0x3FF) == 0)
            ((Script*)&refA->handleRefCounted)->InitializeDataComponent();  // src: GUESS (confidence: medium) (read off the code: vcall Script)
        Struct_1409928f0* refB = cur->next;  // src: GUESS (low)
        if (refB) {
            Struct_1409928f0_holder* holder = (Struct_1409928f0_holder*)&refB->handleRefCounted;  // src: GUESS (low)
            if (((_InterlockedExchangeAdd((volatile long*)&holder->refCount, -1) - 1) & 0x3FF) == 0)
                ((NiRefObject*)holder)->DeleteThis();
        }
        if (cur->payload)
            ((PolymorphicObject*)cur->payload)->DeletingDtor(1);
        operator_delete_sized(cur, 0x18u);
        firstRecord = ConsoleCommandQueue_Pop(list);  // src: GUESS (low)
    }
    return firstRecord;  // src: GUESS (low)
}
