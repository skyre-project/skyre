// name: ProcessHandleArrayRefs  // src: GUESS (confidence: low) (iterates handle array, resolves each via BSPointerHandle::get, filters flags, dispatches to two hand)
// Iterates handle array, resolves objects, filters by flags/vcalls, dispatches to sub_14078bb90, releases refs; returns 1.
#include "types/NiRefObject.h"
#include "types/TESObjectCELL.h"
#include "types/NiAVObject.h"
#include "types/Actor.h"
#include "types/_nested.h"
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_RefGuard_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_RefGuard_p {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // +20
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_14078a2d0_dispatch: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14078a2d0_dispatch {
    void* cellRefs;                        // 00  src: GUESS (low)
    void* flaggedCellRefs;                        // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_14078a2d0_dispatch) == 0x10, "Struct_14078a2d0_dispatch layout");
}

namespace {
// Struct_14078a2d0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14078a2d0_node {
    unsigned char _pad_0[0x30];
    void* unk30;  // 30
};
static_assert(sizeof(Struct_14078a2d0_node) == 0x38, "Struct_14078a2d0_node layout");
}

namespace {
// Struct_14078a2d0_baseForm: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14078a2d0_baseForm {
    unsigned char _pad_0[0x10];
    unsigned int unk10;  // 10
    unsigned char _pad_14[0x30];
    unsigned char unk44;  // 44
    unsigned char _pad_45[0x3];
};
static_assert(sizeof(Struct_14078a2d0_baseForm) == 0x48, "Struct_14078a2d0_baseForm layout");
}

namespace {
// Struct_14078a2d0_ref: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14078a2d0_ref {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    unsigned int unk10;  // 10
    unsigned char _pad_14[0x4C];
    void* unk60;  // 60
    unsigned char _pad_68[0x80];
    unsigned int unkE8;  // E8
    unsigned char _pad_EC[0xC];
    void* unkF8;  // F8
};
static_assert(sizeof(Struct_14078a2d0_ref) == 0x100, "Struct_14078a2d0_ref layout");
}

// BSPointerHandle::get
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(void* handle /* src: GUESS (high) */, void* out /* src: GUESS (high) */);  // 1402676c0
extern "C" unsigned int sub_14078bb90(void* target /* src: GUESS (medium) */, void* pair /* src: GUESS (medium) */);

namespace {
struct RefGuard {
    char* p;
    __forceinline ~RefGuard() {
        if (p && ((_InterlockedExchangeAdd((volatile long*)&((Struct_RefGuard_p*)p)->unk28[0], -1) - 1) & 0x3ff) == 0)
            ((NiRefObject*)&((Struct_RefGuard_p*)p)->unk20[0])->DeleteThis();
    }
};
}

extern "C" int sub_14078a2d0(clib::BSTArray<void>* container /* src: GUESS (medium) */, Struct_14078a2d0_dispatch* dispatch /* src: GUESS (medium) */) {
    unsigned count = container->size;  // src: GUESS (low)
    if (count) {
        unsigned* cursor = (unsigned int*)container->data;  // src: GUESS (low)
        unsigned* end = cursor + count;  // src: GUESS (low)
        if (cursor != end) {
            do {
                Actor* ref = 0;  // src: GUESS (medium)
                BSPointerHandleManagerInterface_GetSmartPointer_676c0(cursor, &ref);  // src: GUESS (low)
                {
                    RefGuard guard = {(char*)ref};  // src: GUESS (low)
                    if (ref) {
                        TESObjectCELL* baseForm = ref->parentCell;  // src: GUESS (medium)
                        unsigned flags = ref->boolBits;  // src: GUESS (medium)
                        if ((flags & 0x200) == 0 && (ref->formFlags & 0x200000) == 0 && (flags & 2) != 0) {
                            if (ref->currentProcess) {
                                if (ref->Get3D2()) {
                                    NiAVObject* node = (NiAVObject*)ref->Get3D2();  // src: GUESS (low)
                                    if (node->parent) {
                                        unsigned refFlags = ref->formFlags;  // src: GUESS (medium)
                                        if ((refFlags & 0x20) == 0 && (refFlags & 0x800) == 0) {
                                            if (baseForm) {
                                                if (baseForm->cellState == 7) {
                                                    sub_14078bb90(dispatch->cellRefs, &ref);
                                                    if ((baseForm->formFlags & 0x2000) != 0)
                                                        sub_14078bb90(dispatch->flaggedCellRefs, &ref);
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                ++cursor;
            } while (cursor != end);
        }
    }
    return 1;
}
