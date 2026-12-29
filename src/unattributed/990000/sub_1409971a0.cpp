// name: BSTSmartPointer<MapCameraStates::World>::~BSTSmartPointer  // src: GUESS (confidence: medium) (drops one reference; element destructor for the two worldStates pointers of MapCamera)
// sub_1409971a0: releases the reference held by a smart pointer (atexit destructor of a static pointer).
// Not in the function list (reached only through a pointer); written from the raw retail bytes:
//   mov rcx,[rcx]; test rcx,rcx; je ret; mov eax,-1; lock xadd [rcx+8],eax; cmp eax,1; jne ret;
//   mov rax,[rcx]; mov edx,1; jmp [rax]
#include <intrin.h>
#include "polymorphic_object.h"

namespace {
struct RefObj {
    void** vtbl;
    volatile long refCount;
};
}  // namespace

extern "C" void sub_1409971a0(RefObj** self /* src: GUESS (high) smart-pointer slot being released */) {
    RefObj* obj = *self;  // src: GUESS (medium) held smart-pointer target
    // Drop one reference; the last release calls vtbl[0] (deleting destructor).
    if (obj && _InterlockedExchangeAdd(&obj->refCount, -1) == 1) {
        ((PolymorphicObject*)obj)->DeletingDtor(1);
    }
}
