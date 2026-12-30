// name: GFxMovieRoot::HideFocusRect  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.651; declared void GFxMovieRoot::HideFocusRect(unsigned int))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d4a270: index-selected slot release (refcount drop, optional virtual check, clear active flag)
#include "types/GFxMovieRoot.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140d4a270_self: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d4a270_self {
    unsigned char _pad_0[0x2B4C];
    unsigned char focusGroupIndexes;  // 2B4C  src: GUESS (medium)
};
}

namespace {
// Struct_140d4a270_base_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d4a270_base_el {
    unsigned char unk00[0x50];  // 00
};
}

namespace {
// Struct_140d4a270_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d4a270_unk00 {
    unsigned char _pad_0[0x1E0];
    unsigned char unk1E0[0x8];  // 1E0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d4a270_unk00) == 0x1E8, "Struct_140d4a270_unk00 layout");
}

namespace {
struct Struct_140d4a270_v4;
}
namespace {
// Struct_140d4a270_v3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d4a270_v3 {
    unsigned char _pad_0[0x2670];
    Struct_140d4a270_v4* focusedRef;  // 2670  src: GUESS (medium)
    unsigned char _pad_2678[0x1C];
    char isFocusRectShown;  // 2694  src: GUESS (low)
    unsigned char _pad_2695[0x3];
};
static_assert(sizeof(Struct_140d4a270_v3) == 0x2698, "Struct_140d4a270_v3 layout");
}

namespace {
struct Struct_140d4a270_v5;
}
namespace {
// Struct_140d4a270_v4: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d4a270_v4 {
    int refCount;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    Struct_140d4a270_v5* character;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d4a270_v4) == 0x10, "Struct_140d4a270_v4 layout");
}

namespace {
// Struct_140d4a270_v5: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d4a270_v5 {
    Struct_140d4a270_unk00* vtbl;      // 00  src: GUESS (medium)
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x24];
    void* parent;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d4a270_v5) == 0x38, "Struct_140d4a270_v5 layout");
}
extern "C" void GRefCountNTSImpl_Release(void* p);  // 140cf3270
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void sub_140d4a270(GFxMovieRoot* self, unsigned int controllerIdx) {
    char* base = (char*)self;
    unsigned char idx = ((Struct_140d4a270_self*)((char*)self + controllerIdx))->focusGroupIndexes;
    Struct_140d4a270_v3* focusGroup = (Struct_140d4a270_v3*)&((Struct_140d4a270_base_el*)base)[idx];
    if (focusGroup->isFocusRectShown) {
        Struct_140d4a270_v4* unk2670 = focusGroup->focusedRef;
        if (unk2670) {
            Struct_140d4a270_v5* unk08 = unk2670->character;
            if (unk08) {
                ++unk08->refCount;
                ++unk08->refCount;
                GRefCountNTSImpl_Release(unk08);
                if (unk08->parent && !(*(unsigned char (**)(void*, unsigned int, unsigned int, int))(unk08->vtbl)->unk1E0)(unk08, 0, controllerIdx, 2)) {
                    GRefCountNTSImpl_Release(unk08);
                    return;
                }
                GRefCountNTSImpl_Release(unk08);
            } else {
                if ((unk2670->refCount)-- == 1) {
                    GMemoryHeap* obj = GMemory_pGlobalHeap;
                    obj->vtbl->Free(obj, unk2670);
                }
                focusGroup->focusedRef = 0;
            }
        }
    }
    focusGroup->isFocusRectShown = 0;
}
