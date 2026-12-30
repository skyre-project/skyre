// name: Sizing::mpSizer::DeleteAllChildren  // src: GUESS (confidence: medium) (loops over child sizers releasing each via vtable, clears box-sizer entry lists; called from destruc)
// sub_1415e6ae0 -- UI Sizing: tear down every child sizer of this sizer (children array at +0x78,
// count at +0x88).  For a Sizing::mpBoxSizer child (vtable 0x141b5a398) it empties the child's own
// entry list (vector of 0x30-byte entry nodes at +0x58..+0x60): each node's payload is detached
// through the box sizer's vtable slot 0x68 (inlined as an erase from the item vector at +0x38..+0x40
// when that slot is sub_1415e7470), deleted via its vtable slot 0, the node freed (0x30 bytes) and
// removed from the entry vector.  Any other child type is released via its vtable slot 1.
#include "types/UI_bottomBar.h"
#include "polymorphic_object.h"
#include <string.h>

namespace {
// Struct_1415e6ae0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415e6ae0_node {
    void* innerPayload;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_1415e6ae0_node) == 0x8, "Struct_1415e6ae0_node layout");
}

namespace {
// Struct_1415e6ae0_child: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415e6ae0_child {
    void* unk00;  // 00
    unsigned char _pad_8[0x30];
    void* itemPos;                        // 38  src: GUESS (low)
    void* itemEnd;                        // 40  src: GUESS (low)
    unsigned char _pad_48[0x10];
    void* entryIt;                        // 58  src: GUESS (low)
    void* entriesEnd;                        // 60  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415e6ae0_child) == 0x68, "Struct_1415e6ae0_child layout");
}
extern "C" char vtbl_141b5a398[];
extern "C" __int64 RemovePointerFromArray_e7470(char* self, void* item);  // 1415e7470
extern "C" void operator_delete_sized(void* p, unsigned long long bytes);  // 1415a743c

extern "C" void sub_1415e6ae0(UI_bottomBar* self) {
    unsigned long long childIndex = 0;  // src: GUESS (medium) loop index over children
    if ((unsigned)childIndex < self->sizers.size) {
        do {
            Struct_1415e6ae0_child* child = (Struct_1415e6ae0_child*)((char**)self->sizers.data)[childIndex];  // src: GUESS (medium) child sizer
            void** childVtbl = (void**)child->unk00;  // src: GUESS (medium) child's vtable
            void* releaseFn = childVtbl[1];  // src: GUESS (medium) vtable slot 1, release for non-box children
            if ((void*)childVtbl == (void*)vtbl_141b5a398) {
                char** entryIt = (char**)child->entryIt;  // src: GUESS (medium) current entry node slot
                if (entryIt != (char**)child->entriesEnd) {
                    do {
                        Struct_1415e6ae0_node* node = (Struct_1415e6ae0_node*)*entryIt;  // src: GUESS (medium) entry node
                        char** payload = (char**)node->innerPayload;  // src: GUESS (medium) detached payload object
                        if (payload) {
                            void* detachFn = ((void**)child->unk00)[0x68 / 8];  // src: GUESS (medium) vtable slot 0x68
                            if (detachFn == (void*)RemovePointerFromArray_e7470) {
                                char** itemEnd = (char**)child->itemEnd;  // src: GUESS (medium) end of item vector
                                for (char** itemPos = (char**)child->itemPos; itemPos != itemEnd; ++itemPos) {  // src: GUESS (medium) item vector cursor
                                    if ((char**)*itemPos == payload) {
                                        if (itemPos != itemEnd) {
                                            char** nextItem = itemPos + 1;  // src: GUESS (medium) next item after match
                                            memmove(itemPos, nextItem, (char*)itemEnd - (char*)nextItem);
                                            *(long long*)&child->itemEnd += -8;
                                            (*(void (**)(void*, int))((char*)*payload + 0x48))(payload, 0);
                                        }
                                        break;
                                    }
                                }
                            } else {
                                ((void (*)(void*, void*))detachFn)(child, payload);
                            }
                            entryIt = (char**)child->entryIt;
                            node = (Struct_1415e6ae0_node*)*entryIt;
                            char** innerPayload = (char**)node->innerPayload;  // src: GUESS (medium) payload re-read after detach
                            if (innerPayload) {
                                ((PolymorphicObject*)innerPayload)->DeletingDtor(1);
                                entryIt = (char**)child->entryIt;
                                node = (Struct_1415e6ae0_node*)*entryIt;
                            }
                        }
                        if (node) {
                            operator_delete_sized(node, 0x30);
                            entryIt = (char**)child->entryIt;
                        }
                        memmove(entryIt, entryIt + 1, (char*)child->entriesEnd - (char*)(entryIt + 1));
                        *(long long*)&child->entriesEnd += -8;
                        entryIt = (char**)child->entryIt;
                    } while (entryIt != (char**)child->entriesEnd);
                }
            } else {
                ((void (*)(void*))releaseFn)(child);
            }
            unsigned nextIndex = (unsigned)childIndex + 1;  // src: GUESS (low) loop increment
            childIndex = nextIndex;
        } while ((unsigned)childIndex < self->sizers.size);
    }
}
