// name: UI_bottomBar::SetButtonsEnabled  // src: GUESS (confidence: medium) (passes the flag to slot 6, which sets enabled, on every button of every row; pages pass 0 when leaving)
// Walks sizer children of each container in a1+0x78 and dispatches vfunc+0x30 on flagged children.
#include "global_names.h"  // global names

namespace {
// Struct_1415e5a00_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415e5a00_unk00 {
    unsigned char _pad_0[0xE0];
    unsigned char unkE0[0x8];  // E0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1415e5a00_unk00) == 0xE8, "Struct_1415e5a00_unk00 layout");
}

namespace {
// Struct_1415e5a00_child: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415e5a00_child {
    unsigned char _pad_0[0x50];
    int controlType;  // 50  src: GUESS (low)
};
static_assert(sizeof(Struct_1415e5a00_child) == 0x54, "Struct_1415e5a00_child layout");
}

namespace {
// Struct_1415e5a00_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415e5a00_self {
    unsigned char _pad_0[0x78];
    void* sizers;  // 78  src: GUESS (medium)
    unsigned char _pad_80[0x8];
    unsigned int sizerCount;  // 88  src: GUESS (medium)
    unsigned char _pad_8C[0x4];
};
static_assert(sizeof(Struct_1415e5a00_self) == 0x90, "Struct_1415e5a00_self layout");
}

namespace {
// Struct_1415e5a00_container: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415e5a00_container {
    Struct_1415e5a00_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x50];
    long long itemsBegin;                    // 58  src: GUESS (low)
    long long itemsEnd;                    // 60  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415e5a00_container) == 0x68, "Struct_1415e5a00_container layout");
}
extern "C" char DAT_141b5a398[];

extern "C" void sub_1415e5a00(Struct_1415e5a00_self* self /* src: GUESS (medium) */, unsigned char flag /* src: GUESS (low) */) {
    for (unsigned int containerIndex = 0; containerIndex < self->sizerCount; containerIndex++) {  // src: GUESS (medium)
        for (unsigned int childIndex = 0;  // src: GUESS (medium)
             childIndex < (unsigned int)((*(long long*)(((char**)self->sizers)[(size_t)containerIndex] + 0x60) - *(long long*)(((char**)self->sizers)[(size_t)containerIndex] + 0x58)) >> 3);
             childIndex++) {
            Struct_1415e5a00_container* container = (Struct_1415e5a00_container*)((char**)self->sizers)[(size_t)containerIndex];  // src: GUESS (medium)
            char** entry;  // src: GUESS (medium)
            if (container->vtbl == (void*)Sizing_mpBoxSizer_vftable) {
                long long itemsBegin = container->itemsBegin;  // src: GUESS (medium)
                if (childIndex < (unsigned int)((container->itemsEnd - itemsBegin) >> 3))
                    entry = *(char***)(itemsBegin + 8 * (size_t)childIndex);
                else
                    entry = 0;
            } else {
                entry = (char**)(*(char* (**)(char*, unsigned int))(container->vtbl)->unkE0)((char*)container, childIndex);
            }
            if (entry) {
                Struct_1415e5a00_child* child = (Struct_1415e5a00_child*)*entry;  // src: GUESS (medium)
                if (child) {
                    if (child->controlType == 1)
                        (*(void (**)(char*, unsigned int))(*(char**)child + 0x30))((char*)child, flag);
                }
            }
        }
    }
}
