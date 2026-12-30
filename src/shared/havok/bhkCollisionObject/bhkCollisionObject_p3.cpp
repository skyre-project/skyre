// bhkCollisionObject: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkCollisionObject.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with bhkCollisionObject.cpp.
#include "types/bhkRefObject.h"
#include "types/bhkCollisionObject.h"

namespace {
// Struct_14104daa0_info: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14104daa0_info {
    unsigned char _pad_0[0x10];
    int collisionGroup;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14104daa0_info) == 0x14, "Struct_14104daa0_info layout");
}
extern "C" long long bhkWorldObject_SetCollisionGroup(bhkRefObject* obj, int value);  // 141048300
extern "C" unsigned long long bhkWorldObject_EnableCollision(bhkRefObject* obj, bool flag);  // 141048340

// sub_14104daa0  name: bhkCollisionObject::SetCollisionGroup  // src: GUESS (confidence: medium) (reads body at +0x20, returns if null, else passes a2+0x10 value to a function storing into filter in)
// sub_14104daa0: bhkCollisionObject virtual (rtargs: this = bhkCollisionObject in a recorded retail session): when the
// world object at this+0x20 is set, tail-call sub_141048300(obj, *(int*)(a2 + 0x10)) (which stores the value into the
// upper 16 bits of the collision filter info). A leaf without unwind data (not in functions_all.csv); written from the
// retail bytes (gaps3, 2026-11-22):
//   mov rcx,[rcx+0x20]; test rcx,rcx; je ret; mov edx,[rdx+0x10]; jmp sub_141048300
unsigned long long bhkCollisionObject::SetCollisionGroup(char* info /* src: GUESS (low) */) {
    SKD_FN(14104daa0);
    bhkWorldObject* world = this->body;  // src: GUESS (medium)
    if (!world)
        return (unsigned long long)world;
    return bhkWorldObject_SetCollisionGroup((bhkRefObject*)world, ((Struct_14104daa0_info*)info)->collisionGroup);
}

// sub_14104dd50  name: bhkCollisionObject::SetFilterFlagFromSource  // src: GUESS (confidence: low) (forwards body at this+0x20 and a bool from a2+0x10 to a bit-0x4000 filter setter; name is a guess)
// sub_14104dd50: bhkCollisionObject virtual (rtargs: this = bhkCollisionObject in a recorded retail session): when the
// world object at this+0x20 is set, tail-call sub_141048340(obj, *(int*)(a2 + 0x10) != 0) (which sets/clears bit
// 0x4000 of the collision filter info). A leaf without unwind data (not in functions_all.csv); written from the
// retail bytes (gaps3, 2026-11-22):
//   mov rcx,[rcx+0x20]; test rcx,rcx; je ret; cmp dword [rdx+0x10],0; setne dl; jmp sub_141048340
unsigned long long bhkCollisionObject::SetFilterFlagFromSource(char* source /* src: GUESS (low) */) {
    SKD_FN(14104dd50);
    bhkWorldObject* body = this->body;
    if (!body)
        return (unsigned long long)body;
    return bhkWorldObject_EnableCollision((bhkRefObject*)body, ((Struct_14104daa0_info*)source)->collisionGroup != 0);
}
