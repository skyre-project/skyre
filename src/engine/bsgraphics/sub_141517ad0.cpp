// name: SceneGraphVisitChildren_FlaggedRefs  // src: GUESS (confidence: low) (recurses over node children at +0x118/+0x122, batch-fetches up to 20 refcounted entries, visits thos)
// Recursive refcounted-child visitor: visits a1's entries and recurses into children; returns 1 to stop.
#include "types/NiRefObject.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_141517ad0_child_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141517ad0_child_2 {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141517ad0_child_2) == 0x10, "Struct_141517ad0_child_2 layout");
}

namespace {
// Struct_141517ad0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141517ad0_unk00 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141517ad0_unk00) == 0x18, "Struct_141517ad0_unk00 layout");
}

namespace {
// Struct_141517ad0_child: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141517ad0_child {
    unsigned char _pad_0[0x2B];
    unsigned char typeCode;                // 2B  src: GUESS (low)
    unsigned int flags;                 // 2C  src: GUESS (medium)
};
static_assert(sizeof(Struct_141517ad0_child) == 0x30, "Struct_141517ad0_child layout");
}

namespace {
struct Struct_141517ad0_holder;
}
namespace {
// Struct_141517ad0_root: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141517ad0_root {
    unsigned char _pad_0[0x128];
    Struct_141517ad0_holder* shaderProperty;  // 128  src: GUESS (medium)
};
static_assert(sizeof(Struct_141517ad0_root) == 0x130, "Struct_141517ad0_root layout");
}

namespace {
// Struct_141517ad0_visitMode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141517ad0_visitMode {
    unsigned char unk00;  // 00
    unsigned char _pad_1[0x7];
};
static_assert(sizeof(Struct_141517ad0_visitMode) == 0x8, "Struct_141517ad0_visitMode layout");
}

namespace {
// Struct_141517ad0_container: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141517ad0_container {
    unsigned char _pad_0[0x118];
    void* children;  // 118  src: GUESS (medium)
    unsigned char _pad_120[0x2];
    unsigned short childCount;  // 122  src: GUESS (low)
    unsigned char _pad_124[0x4];
};
static_assert(sizeof(Struct_141517ad0_container) == 0x128, "Struct_141517ad0_container layout");
}

namespace {
// Struct_141517ad0_holder: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141517ad0_holder {
    Struct_141517ad0_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x70];
    void* list;  // 78  src: GUESS (low)
};
static_assert(sizeof(Struct_141517ad0_holder) == 0x80, "Struct_141517ad0_holder layout");
}

extern "C" unsigned int sub_141517ad0(void* node, Struct_141517ad0_visitMode* visitMode);
extern "C" void sub_141518520(void* p, unsigned char b);
extern "C" char DAT_1433d49d8[];

extern "C" unsigned int sub_141517ad0(void* node /* src: GUESS (medium) */, Struct_141517ad0_visitMode* visitMode /* src: GUESS (medium) */) {
    unsigned int result = 0;  // src: GUESS (medium) 1 = stop requested by a child
    if (node) {
        Struct_141517ad0_root* root = (Struct_141517ad0_root*)(*(void* (**)(void*))(*(char**)node + 0x38))(node);  // src: GUESS (low)
        if (root) {
            Struct_141517ad0_holder* holder = root->shaderProperty;  // src: GUESS (low)
            if (holder) {
                if ((char*)(*(void* (**)(void*))(holder->vtbl)->unk10)(holder) == BSLightingShaderProperty_ms_RTTI) {
                    void* childBuf[20];  // src: GUESS (medium) batch of up to 20 entries
                    void* list = holder->list;  // src: GUESS (low)
                    unsigned int count = (*(unsigned int (**)(void*, void*, int))(*(char**)list + 0x58))(list, childBuf, 0x14);  // src: GUESS (low)
                    if (count) {
                        void** entry = childBuf;  // src: GUESS (medium)
                        unsigned int remaining = count;  // src: GUESS (medium)
                        do {
                            Struct_141517ad0_child* child = (Struct_141517ad0_child*)*entry;  // src: GUESS (medium)
                            if (child) {
                                _InterlockedIncrement((volatile long*)((Struct_141517ad0_child_2*)child)->refCount);  // hold a ref while visiting
                                if ((child->flags & 0x100) != 0 && child->typeCode == 6)
                                    sub_141518520(child, visitMode->unk00);
                            }
                            if (child && _InterlockedExchangeAdd((volatile long*)((Struct_141517ad0_child_2*)child)->refCount, -1) == 1)
                                ((NiRefObject*)child)->DeleteThis();  // last ref: release
                            ++entry;
                            --remaining;
                        } while (remaining);
                    }
                }
            }
        }
        Struct_141517ad0_container* container = (Struct_141517ad0_container*)(*(void* (**)(void*))(*(char**)node + 0x18))(node);  // src: GUESS (low)
        if (container) {
            unsigned int childCount = container->childCount;  // src: GUESS (medium)
            unsigned int index = 0;  // src: GUESS (medium)
            if (childCount) {
                unsigned long long offset = 0;  // src: GUESS (medium) byte offset into child array
                while (result != 1) {
                    void* child = *(void**)((char*)container->children + offset);  // src: GUESS (medium)
                    result = sub_141517ad0(child, visitMode);
                    ++index;
                    offset += 8;
                    if (index >= childCount)
                        break;
                }
            }
        }
    }
    return result;
}
