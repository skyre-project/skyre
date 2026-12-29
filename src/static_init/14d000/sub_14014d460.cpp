// name: EffectSettingCollection::DestroyEffectSettings  // src: GUESS (confidence: medium) (deletes every item of the global effect setting list and empties it; called at game shutdown)
// Tears down the global registration list (vtable-0 release pass, then node unlink/free loop).
#include "polymorphic_object.h"
#include <stddef.h>

namespace {
typedef void (*CallbackFn)(void*, void*);
}

extern "C" void BSSimpleList_Clear_4c970(long long* self, CallbackFn cb, void* arg);  // 14014c970
extern "C" void operator_delete_sized(void* p, size_t size) noexcept;  // 1415a743c
extern "C" void* DAT_142076650;
extern "C" void* DAT_142076658;

namespace {
struct Node {
    void* data;
    Node* next;

    ~Node() {
        BSSimpleList_Clear_4c970((long long*)this, 0, 0);
    }

    static void operator delete(void* p, size_t s) noexcept {
        operator_delete_sized(p, s);
    }
};
}

extern "C" void sub_14014d460() {
    Node* cur = (Node*)&DAT_142076650;
    do {
        if (!cur->data)
            break;
        ((PolymorphicObject*)cur->data)->DeletingDtor(1);
        cur = cur->next;
    } while (cur);

    for (Node* i = (Node*)DAT_142076658; i; DAT_142076658 = i) {
        Node* next = i->next;
        i->next = 0;
        delete (Node*)DAT_142076658;
        i = next;
    }

    DAT_142076650 = 0;
}
