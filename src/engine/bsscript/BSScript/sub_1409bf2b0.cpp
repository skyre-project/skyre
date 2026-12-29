// name: BSScript_DispatchCopiedPayload  // src: GUESS (confidence: low) (copies tagged payload with refcount increments, calls sub_1409c0c40 on the copy, then releases it)
// sub_1409bf2b0: copy tagged entry, call sub_1409c0c40, release refs
#include <intrin.h>
struct BSScript__Object;
struct Opaque_1409bf2b0_unusedA;
struct Opaque_1409bf2b0_unusedB;

extern "C" void BSScript_Object_ReleaseHeld(void* pp) noexcept;  // 140383b70
extern "C" void BSScript_BoundScript_DecRef(void* self);  // 140630200
extern "C" void ClearRefCountedEntryArray(void* entry /* src: GUESS (medium) */);  // 1409c0c40
// BSScript::Object::IncRef
extern "C" unsigned int BSScript_Object_IncRef(BSScript__Object* obj /* src: GUESS (medium) */);  // 14148eeb0

namespace {
struct RefStr {
    void* p;
    __forceinline ~RefStr() { BSScript_Object_ReleaseHeld(&p); }
};

struct Payload {
    int type;
    RefStr s;
    volatile long* r1;
    volatile long* r2;

    __forceinline Payload(const Payload* src) {
        int t = src->type;
        type = t;
        if (t == 1) {
            char* sp = (char*)src->s.p;
            s.p = sp;
            if (sp)
                BSScript_Object_IncRef((BSScript__Object*)sp);
            volatile long* p1 = src->r1;
            r1 = p1;
            if (p1)
                _InterlockedIncrement(p1);
            volatile long* p2 = src->r2;
            r2 = p2;
            if (p2)
                _InterlockedIncrement(p2);
        } else {
            s.p = src->s.p;
        }
    }

    __forceinline ~Payload() {
        if (type == 1) {
            BSScript_BoundScript_DecRef((int*)r2);
            BSScript_BoundScript_DecRef((int*)r1);
        } else {
            s.p = nullptr;
        }
    }
};
}

extern "C" void sub_1409bf2b0(Opaque_1409bf2b0_unusedA* unusedA /* src: GUESS (low) */, Opaque_1409bf2b0_unusedB* unusedB /* src: GUESS (low) */, const Payload* src /* src: GUESS (medium) */) {
    (void)unusedA;
    (void)unusedB;
    Payload tmp(src);
    ClearRefCountedEntryArray(&tmp);
}
