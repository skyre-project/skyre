// name: bhkRagdollPenetrationUtil::~bhkRagdollPenetrationUtil  // src: GUESS (confidence: low) (releases two refcounted members, deletes a third via vtable, then tail-calls a base cleanup on the r)
// sub_1410602d0: TLS-tagged teardown of three owned members, then tail-call into sub_1410616b0(&a1[4]).
#include "polymorphic_object.h"
#include <windows.h>
#include <stdint.h>

// Opaque_1410602d0_c1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1410602d0_c1;

// Opaque_1410602d0_c3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1410602d0_c3;

namespace {
// Struct_1410602d0_slots: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410602d0_slots {
    unsigned char _pad_0[0x8];
    unsigned long long firstRef;           // 08  src: GUESS (low)
    unsigned long long unk10;           // 10
    unsigned long long thirdRef;           // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_1410602d0_slots) == 0x20, "Struct_1410602d0_slots layout");
}

struct RefObj;
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void bhkRagdollPenetrationUtil_ConstrainedSystem_dtor(void* arr);  // 1410616b0

namespace {
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;  // module TLS +0x768

struct TagScope {
    unsigned* slot;
    unsigned old;
    explicit TagScope(unsigned v /* src: GUESS (medium) */) : slot(&core1_tlsAllocTag), old(core1_tlsAllocTag) {
        *slot = v;
    }
    ~TagScope() { *slot = old; }
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_1410602d0(Struct_1410602d0_slots* slots /* src: GUESS (medium) */) {
    {
        TagScope g(0x36);  // src: GUESS (medium)
        Opaque_1410602d0_c1* firstRef = (Opaque_1410602d0_c1*)slots->firstRef;  // src: GUESS (medium)
        if (firstRef)
            hkReferencedObject_RemoveReference((RefObj*)firstRef);
        Opaque_1410602d0_c3* thirdRef = (Opaque_1410602d0_c3*)slots->thirdRef;  // src: GUESS (medium)
        if (thirdRef)
            hkReferencedObject_RemoveReference((RefObj*)thirdRef);
        void** v = (void**)slots->unk10;  // src: GUESS (medium)
        if (v)
            ((PolymorphicObject*)v)->DeletingDtor(1);
    }
    bhkRagdollPenetrationUtil_ConstrainedSystem_dtor((uint64_t*)slots + 4);
}
