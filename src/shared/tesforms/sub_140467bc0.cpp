// name: BSTSmartPointer<PathingRequest>::operator=  // src: GUESS (confidence: medium) (intrusive refcount assign on PathingRequest; callers are pathing and travel exec states)
// sub_140467bc0 -- intrusive smart-pointer assign: if (n != old) { if (n) lock-inc n->+8; *this = n; if (old && xadd(old+8,-1)==1) old->vf[0](old,1); } return this.
// Note: the refcount is at +8 here, not at PathingRequest::_refCount (offset 0), so the header member is not used.
#include "polymorphic_object.h"
#include "types/PathingRequest.h"
#include "mem_tag_field_vcall.h"

namespace {
struct Struct_140467bc0_oldPtr;
}

namespace {
// Struct_140467bc0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140467bc0_self {
    Struct_140467bc0_oldPtr* pathingRequest;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140467bc0_self) == 0x8, "Struct_140467bc0_self layout");
}
extern "C" void* sub_140467bc0(Struct_140467bc0_self* self /* src: GUESS (medium) */, PathingRequest* newPtr /* src: GUESS (medium) */) {
    PathingRequest* oldPtr = (PathingRequest*)self->pathingRequest;  // src: GUESS (medium) the request installed before
    if (newPtr != oldPtr) {
        if (newPtr) _InterlockedIncrement((long*)&newPtr->_refCount);  // take a reference on the new object first
        *(char**)&self->pathingRequest = (char*)newPtr;
        if (oldPtr) {
            // drop the reference on the old object; destroy it when the count hits zero
            if (_InterlockedExchangeAdd((long*)&oldPtr->_refCount, -1) == 1) ((PolymorphicObject*)oldPtr)->DeletingDtor(1);
        }
    }
    return self;
}
