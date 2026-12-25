// ImageSpaceModifierInstanceForm: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ImageSpaceModifierInstanceForm.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with ImageSpaceModifierInstanceForm.cpp.
#include "types/ImageSpaceModifierInstance.h"
#include "types/NiRefObject.h"
#include <intrin.h>
#include "types/ImageSpaceModifierInstanceForm.h"
#include "global_names.h"  // global names
#include "types/TES.h"

namespace {
// Struct_1402a3dd0_ret: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1402a3dd0_ret {
    unsigned char _pad_0[0x28];
    void* unk28;  // 28
};
}

namespace {
// Struct_1402a3dd0_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402a3dd0_entry {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1402a3dd0_entry) == 0x10, "Struct_1402a3dd0_entry layout");
}

// Opaque_1402a3dd0_entry: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402a3dd0_entry;

namespace {
// Struct_1402a3dd0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402a3dd0_node {
    void* unk00;                        // 00
    void* unk08;                        // 08
};
static_assert(sizeof(Struct_1402a3dd0_node) == 0x10, "Struct_1402a3dd0_node layout");
}
struct LNode;
extern "C" void* BSSimpleList_delete_a5460(void* self, unsigned int flags);  // 1402a5460
extern "C" void* NiPointer_ImageSpaceModifierInstance_assign(void* self, void* other);  // 1402a5410
extern "C" char DAT_1432303b8[];
namespace {
__forceinline void* vcall138(void* o) {
    return ((ImageSpaceModifierInstance*)o)->IsForm();  // class: GUESS (confidence: medium) (read, not recorded)
}
__forceinline void release_obj(void* o) {
    if (_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)o)->_refCount, -1) == 1)
        ((NiRefObject*)o)->DeleteThis();
}
}

// sub_1402a3dd0  name: ImageSpaceModifierInstanceForm::Stop  // src: COMMONLIB (CommonLibSSE-po3)
// Walks the global entry list at DAT_1432303b8+0x108 and unlinks entries whose object's +0x28 field equals a1.
void ImageSpaceModifierInstanceForm::Stop() {
    SKD_FN(1402a3dd0);
    Struct_1402a3dd0_node* node;  // src: GUESS (medium) list cursor
    Opaque_1402a3dd0_entry* entry;  // src: GUESS (medium) entry being matched
    Struct_1402a3dd0_node* nextNode;  // src: GUESS (medium) node->next
    Struct_1402a3dd0_node* cur;  // src: GUESS (medium) search cursor
    Struct_1402a3dd0_node* prev;  // src: GUESS (medium) node before cur
    Opaque_1402a3dd0_entry* obj;  // src: GUESS (medium) entry object to release
    if (!this) return;
    node = (Struct_1402a3dd0_node*)&((TES*)(*(char**)g_tes))->activeImageSpaceModifiers.item;
    if (node == 0) return;
    do {
        entry = (Opaque_1402a3dd0_entry*)node->unk00;
        if (entry && vcall138(entry) && ((Struct_1402a3dd0_ret*)(vcall138(entry)))->unk28 == this) {
            // hold a ref on the entry while it is unlinked
            _InterlockedIncrement((volatile long*)((Struct_1402a3dd0_entry*)entry)->unk08);
            nextNode = (Struct_1402a3dd0_node*)node->unk08;
            if (nextNode || node->unk00) {
                cur = node;
                prev = node;
                while (cur->unk00 != entry) {
                    prev = cur;
                    cur = (Struct_1402a3dd0_node*)cur->unk08;
                    if (!cur) goto label20;
                }
                if (cur == node) {
                    if (!nextNode) {
                        obj = (Opaque_1402a3dd0_entry*)node->unk00;
                        if (obj) {
                            node->unk00 = 0;
                            release_obj(obj);
                        }
                        goto label20;
                    }
                    node->unk08 = nextNode->unk08;
                    NiPointer_ImageSpaceModifierInstance_assign(node, nextNode);
                    nextNode->unk08 = 0;
                    cur = nextNode;
                } else {
                    prev->unk08 = cur->unk08;
                    cur->unk08 = 0;
                }
                BSSimpleList_delete_a5460(cur, 1);
            }
        label20:
            release_obj(entry);
        } else {
            node = (Struct_1402a3dd0_node*)node->unk08;
        }
    } while (node);
}
