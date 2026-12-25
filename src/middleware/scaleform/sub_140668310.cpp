// name: TaskQueueInterface::QueueCharacterTask_0xE  // src: GUESS (confidence: medium) (adds a reference to the character and queues task 0xE for it)
// sub_140668310: if (a2) { tagged {0xE, a2} temp; InterlockedIncrement(a2+0x28); sub_14066bfc0(a1, &temp); }
#include "types/Character.h"
#include <windows.h>
#include <intrin.h>

extern "C" void TaskQueueInterface_TryQueueTask(char* self, void* arg);  // 14066bfc0

namespace {
struct TagPtr {
    int tag;
    void* ptr;
};
}

extern "C" void sub_140668310(char* object /* src: GUESS (low) */, Character* character) {
    if (character) {
        TagPtr t;
        t.tag = 0xE;
        t.ptr = character;
        _InterlockedIncrement((volatile long*)&character->_refCount);
        TaskQueueInterface_TryQueueTask(object, &t);
    }
}
