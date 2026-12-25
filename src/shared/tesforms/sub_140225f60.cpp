// name: FindItemByIndex_Visit  // src: GUESS (confidence: low) (the visitor sub_140223e90 passes to sub_14104d720)
// sub_140225f60: counts the collision objects it is given and keeps the body of the one whose count equals the key.
// An object with a body moves the count by two, one without by one (as in retail).
#include <stddef.h>

// Opaque_140225f60_body: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140225f60_body;

namespace {
// the visitor's view of the context sub_140223e90 builds; src: SHAPE (docs/naming.md)
struct FindByIndexContext {
    unsigned char _pad_0[0x10];
    int count;  // 10
    unsigned char _pad_14[0x4];
    void* result;                       // 18
    int key;                            // 20
};
static_assert(offsetof(FindByIndexContext, key) == 0x20, "FindByIndexContext layout");

struct CollisionObjectView {
    unsigned char _pad_0[0x20];
    struct WorldObjectView {
        unsigned char _pad_0[0x10];
        void* body;                     // 10
    }* worldObject;                     // 20
};
}

extern "C" int sub_140225f60(CollisionObjectView* object, FindByIndexContext* context) {
    Opaque_140225f60_body* body = (Opaque_140225f60_body*)(object->worldObject ? object->worldObject->body : nullptr);
    int result = 0;
    if (body) {
        if (context->count == context->key)
            context->result = body;
        result = context->count + 1;
        context->count = result;
    }
    ++context->count;
    return result;
}
