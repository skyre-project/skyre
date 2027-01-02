// ImageSpaceModifierInstanceForm: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ImageSpaceModifierInstanceForm.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with ImageSpaceModifierInstanceForm.cpp.
#include "types/ImageSpaceModifierInstance.h"
#include "types/_nested.h"
#include "engine_views.h"
#include "types/NiRefObject.h"
#include <intrin.h>
#include "types/ImageSpaceModifierInstanceForm.h"
#include "global_names.h"  // global names
#include "types/TES.h"

namespace {
// Struct_1402a3dd0_ret: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1402a3dd0_ret {
    unsigned char _pad_0[0x28];
    void* form;  // 28  src: GUESS (medium)
};
}

// Opaque_1402a3dd0_entry: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402a3dd0_entry;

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
    clib::BSSimpleList<void *>* node;  // src: GUESS (medium) list cursor
    Opaque_1402a3dd0_entry* entry;  // src: GUESS (medium) entry being matched
    clib::BSSimpleList<void *>* nextNode;  // src: GUESS (medium) node->next
    clib::BSSimpleList<void *>* cur;  // src: GUESS (medium) search cursor
    clib::BSSimpleList<void *>* prev;  // src: GUESS (medium) node before cur
    Opaque_1402a3dd0_entry* obj;  // src: GUESS (medium) entry object to release
    if (!this) return;
    node = (clib::BSSimpleList<void *>*)&((TES*)(*(char**)g_tes))->activeImageSpaceModifiers.item;
    if (node == 0) return;
    do {
        entry = (Opaque_1402a3dd0_entry*)node->item;
        if (entry && vcall138(entry) && ((Struct_1402a3dd0_ret*)(vcall138(entry)))->form == this) {
            // hold a ref on the entry while it is unlinked
            _InterlockedIncrement((volatile long*)&((CountedObject*)entry)->refCount);
            nextNode = node->next;
            if (nextNode || node->item) {
                cur = node;
                prev = node;
                while (cur->item != entry) {
                    prev = cur;
                    cur = cur->next;
                    if (!cur) goto label20;
                }
                if (cur == node) {
                    if (!nextNode) {
                        obj = (Opaque_1402a3dd0_entry*)node->item;
                        if (obj) {
                            node->item = 0;
                            release_obj(obj);
                        }
                        goto label20;
                    }
                    node->next = nextNode->next;
                    NiPointer_ImageSpaceModifierInstance_assign(node, nextNode);
                    nextNode->next = 0;
                    cur = nextNode;
                } else {
                    prev->next = cur->next;
                    cur->next = 0;
                }
                BSSimpleList_delete_a5460(cur, 1);
            }
        label20:
            release_obj(entry);
        } else {
            node = node->next;
        }
    } while (node);
}
