// name: IMenu::SetChildrenParam  // src: GUESS (confidence: low) (stores arg at +0x48, iterates child array dispatching vtbl slot 0x50 per child)
// Walks child array at +0x28..+0x30, sets +0x48=a2, dispatches vtbl[0x50] per child (inlines sub_1415e7590 case).
#include "types/UI_element.h"
#include <windows.h>
#include <stdint.h>
#include "skd_ints.h"
struct UI_element;

namespace {
// Struct_14160b960_child: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14160b960_child {
    void* unk00;  // 00
    unsigned char _pad_8[0x18];
    long long unk20;  // 20
    unsigned char _pad_28[0x10];
    long long unk38;                    // 38
    long long unk40;                    // 40
};
static_assert(sizeof(Struct_14160b960_child) == 0x48, "Struct_14160b960_child layout");
}

namespace {
// Struct_14160b960_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14160b960_self {
    unsigned char _pad_0[0x28];
    long long children;                    // 28  src: GUESS (low)
    long long childrenEnd;                    // 30  src: GUESS (medium)
    unsigned char _pad_38[0x10];
    long long viewport;  // 48  src: GUESS (medium)
};
static_assert(sizeof(Struct_14160b960_self) == 0x50, "Struct_14160b960_self layout");
}

extern "C" void sub_1415e7590(UI_element* self, void* value);

extern "C" unsigned long long sub_14160b960(Struct_14160b960_self* self /* src: GUESS (high) */, long long arg /* src: GUESS (medium) */) {
    self->viewport = arg;
    u64 i = 0;  // src: GUESS (high)
    long long children = self->children;  // src: GUESS (medium)
    unsigned long long count = (self->childrenEnd - children) >> 3;  // src: GUESS (medium)
    if (count) {
        do {
            UI_element* child = (UI_element*)*(char**)(children + 8 * i);  // src: GUESS (medium)
            void (*fn)(void*, long long) = *(void (**)(void*, long long))((char*)(*(void**)child) + 0x50);  // src: GUESS (medium)
            if ((void*)fn == (void*)&sub_1415e7590) {
                // inlined sub_1415e7590 case: propagate arg to grandchildren
                child->viewport = arg;
                int j = 0;  // src: GUESS (medium)
                if (((long long)child->childrenEnd - (long long)child->childrenBegin) >> 3) {
                    long long off = 0;  // src: GUESS (medium)
                    do {
                        void* sub = *(void**)(off + (long long)child->childrenBegin);  // src: GUESS (medium)
                        (*(void (**)(void*, long long))(*(char**)sub + 0x50))(sub, arg);
                        off += 8;
                        ++j;
                    } while ((unsigned long long)j < (unsigned long long)(((long long)child->childrenEnd - (long long)child->childrenBegin) >> 3));
                }
            } else {
                fn(child, arg);
            }
            children = self->children;
            ++i;
            count = (self->childrenEnd - children) >> 3;
        } while (i < count);
    }
    return count;  // src: GUESS (low)
}
