// name: Console::ProcessConsoleCommandQueue  // src: COMMUNITY (CrashLogger; the code agrees: pops queued commands and compiles and runs each)
// Walks a list of records at a1, releasing each record's refcounted members and freeing it.
#include "polymorphic_object.h"
#include "types/NiRefObject.h"
#include "types/TESObjectREFR.h"
#include "types/Script.h"
#include "types/Struct_140992a70.h"
#include "types/UIMessageQueueNode.h"
#include "types/Struct_1409928f0.h"
#include <windows.h>
#include <intrin.h>
struct TESForm;
struct UIMessageQueueNode;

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
            _InterlockedIncrement((volatile long*)&((TESObjectREFR*)refA)->_refCount);
        Script_CompileAndRun(cur->payload, cur->compiler, 1u, (TESForm*)refA);
        if (refA && ((_InterlockedExchangeAdd((volatile long*)&((TESObjectREFR*)refA)->_refCount, -1) - 1) & 0x3FF) == 0)
            ((Script*)&refA->handleRefCounted)->InitializeDataComponent();  // src: GUESS (confidence: medium) (read off the code: vcall Script)
        Struct_1409928f0* refB = cur->next;  // src: GUESS (low)
        if (refB) {
            NiRefObject* holder = (NiRefObject*)&refB->handleRefCounted;  // src: GUESS (low)
            if (((_InterlockedExchangeAdd((volatile long*)&holder->_refCount, -1) - 1) & 0x3FF) == 0)
                holder->DeleteThis();
        }
        if (cur->payload)
            ((PolymorphicObject*)cur->payload)->DeletingDtor(1);
        operator_delete_sized(cur, 0x18u);
        firstRecord = ConsoleCommandQueue_Pop(list);  // src: GUESS (low)
    }
    return firstRecord;  // src: GUESS (low)
}
