// name: UpdateDismemberPartitionsRecursive  // src: GUESS (confidence: medium) (recursively walks NiNode children at +0x118/+0x122, registers keys via UpdateDismemberPartion)
// sub_14038a560 -- recursive node visitor: a leaf-less object (vt[3]()==0) is looked up through
// vt[7]() -> +0x130 -> linked list (vt[2] head, next at +8) for the sentinel DAT_14331d760; if found,
// two entries are registered via sub_14021fe10 (word key p & 0xffff, then (p+200) with flag set).
// Otherwise the child array (count word at +0x122, pointer at +0x118) is visited recursively.
#include "types/Struct_140200700.h"
#include "types/NiAVObject.h"
#include "types/BSDismemberSkinInstance.h"
#include "global_names.h"  // global names
struct BSDismemberSkinInstance;

namespace {
struct Struct_14038a560_entry;
struct Struct_14038a560_list;
}

namespace {
// Struct_14038a560_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14038a560_entry {
    unsigned char _pad_0[0x8];
    Struct_14038a560_entry* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14038a560_entry) == 0x10, "Struct_14038a560_entry layout");
}

namespace {
// Struct_14038a560_list: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14038a560_list {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_14038a560_list) == 0x8, "Struct_14038a560_list layout");
}

namespace {
// Struct_14038a560_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14038a560_owner {
    unsigned char _pad_0[0x130];
    Struct_14038a560_list* list;  // 130  src: GUESS (low)
};
static_assert(sizeof(Struct_14038a560_owner) == 0x138, "Struct_14038a560_owner layout");
}

namespace {
// Struct_14038a560_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14038a560_node {
    unsigned char _pad_0[0x118];
    void* children;  // 118  src: GUESS (medium)
    unsigned char _pad_120[0x2];
    unsigned short childCount;  // 122  src: GUESS (medium)
    unsigned char _pad_124[0x4];
};
static_assert(sizeof(Struct_14038a560_node) == 0x128, "Struct_14038a560_node layout");
}
extern "C" char DAT_14331d760[];
extern "C" void BSDismemberSkinInstance_UpdateDismemberPartion(BSDismemberSkinInstance* obj, unsigned short v, unsigned char flag);  // 14021fe10

extern "C" void sub_14038a560(unsigned int key /* src: GUESS (medium) (value is masked to a word, then offset by 200) */,
                              NiAVObject* ref /* src: GUESS (medium) (object whose vtable is queried) */) {
    if (!ref) return;
    void** vtable = (void**)*(void**)ref;  // src: GUESS (medium) (first qword of the object)
    Struct_14038a560_node* node = (Struct_14038a560_node*)((void* (*)(void*))(*(const NiAVObject_vtbl**)ref)->AsNode)(ref);  // src: GUESS (medium) (node from vt[3]); class: GUESS (confidence: medium) (read, not recorded)
    if (node == 0) {
        Struct_14038a560_owner* owner = (Struct_14038a560_owner*)((void* (*)(void*))(*(const NiAVObject_vtbl**)ref)->AsGeometry)(ref);  // src: GUESS (medium) (owner from vt[7]); class: GUESS (confidence: medium) (read, not recorded)
        if (owner == 0) return;
        Struct_14038a560_list* list = owner->list;  // src: GUESS (medium) (linked list at +0x130)
        if (list == 0) return;
        Struct_14038a560_entry* entry = (Struct_14038a560_entry*)((void* (*)(void*))((void**)list->unk00)[2])(list);  // src: GUESS (medium) (list head via vt[2])
        bool found = false;  // src: GUESS (high) (set when the sentinel is in the list)
        while (entry != 0) {
            if ((char*)entry == BSDismemberSkinInstance_ms_RTTI) {
                found = true;
                break;
            }
            entry = entry->next;
        }
        BSDismemberSkinInstance* target = (BSDismemberSkinInstance*)(found ? (void*)list : (void*)0);  // src: GUESS (medium) (registration target)
        if (target != 0) {
            BSDismemberSkinInstance_UpdateDismemberPartion(target, key & 0xffff, false);
            BSDismemberSkinInstance_UpdateDismemberPartion(target, key + 200, true);
        }
        return;
    }
    unsigned int index = 0;  // src: GUESS (medium) (child loop index)
    if ((unsigned short)index < node->childCount) {
        do {
            NiAVObject* child = (NiAVObject*)((void**)node->children)[index];  // src: GUESS (medium) (child array at +0x118)
            sub_14038a560(key, child);
            ++index;
        } while ((unsigned short)index < node->childCount);
    }
}
