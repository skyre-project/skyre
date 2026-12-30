// BSiStateTaggingUtils__BSiStateTaggingStateListener: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSiStateTaggingUtils__BSiStateTaggingStateListener.h
#include "types/BSiStateTaggingUtils__BSiStateTaggingStateListener.h"
#include "types/BShkbAnimationGraph.h"
#include <windows.h>
#include "global_names.h"  // global names
struct BShkbAnimationGraph;

namespace {
// Struct_140c44d00_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c44d00_this {
    unsigned char _pad_0[0x10];
    int unk10;                          // 10
    int unk14;                          // 14
};
static_assert(sizeof(Struct_140c44d00_this) == 0x18, "Struct_140c44d00_this layout");
}

namespace {
struct Struct_140c44d00_child;
}

namespace {
// Struct_140c44d00_child: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c44d00_child {
    unsigned char _pad_0[0x30];
    void* innerTarget;  // 30  src: GUESS (low)
};
static_assert(sizeof(Struct_140c44d00_child) == 0x38, "Struct_140c44d00_child layout");
}

namespace {
// Struct_140c44d30_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c44d30_owner {
    unsigned char _pad_0[0x58];
    Struct_140c44d00_child* innerObj;  // 58  src: GUESS (low)
};
static_assert(sizeof(Struct_140c44d30_owner) == 0x60, "Struct_140c44d30_owner layout");
}

namespace {
// Struct_140c44d00_root: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c44d00_root {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
    unsigned char _pad_14[0x44];
    void* unk58;  // 58
};
static_assert(sizeof(Struct_140c44d00_root) == 0x60, "Struct_140c44d00_root layout");
}
extern "C" long long InsertSortedRecord_ca490(BShkbAnimationGraph* p, int a, int b, unsigned long long c);  // 140bca490
extern "C" long long BShkbAnimationGraph_RemoveVariableBinding(BShkbAnimationGraph* p, int a, int b, long long c);  // 140bca620
extern "C" char DAT_141820b98[];
extern "C" unsigned long DAT_14325a844;
extern "C" void crt_global_delete(void* block, int size);  // 141177a80

// sub_140c44ce0  name: BSiStateTaggingUtils::BSiStateTaggingStateListener::clone  // src: LE_MAP (by vtable slot, confidence: high: slot 0x6 of hkbStateListener; 1 of 1 other functions with a known name in this slot have it; the LE vtable of the class too)
// sub_140c44ce0: calls sub_140aa26b0(obj) then returns obj unchanged.
BSiStateTaggingUtils__BSiStateTaggingStateListener* BSiStateTaggingUtils__BSiStateTaggingStateListener::AddReferenceAndReturnSelf() {
    SKD_FN(140c44ce0);
    this->AddReference();
    return this;
}

// sub_140c44d00  name: BSiStateTaggingUtils::BSiStateTaggingStateListener::onEnterImplementation  // src: LE_MAP (by vtable slot, confidence: high: slot 0x3 of hkbStateListener; the LE vtable of the class has the same number of slots and this function there; 1 of 1 other sourced functions in this slot have the name)
// sub_140c44d00: forwards (a1[+0x10], a1[+0x14], a3) to sub_140bca490 on (*a2)->+0x58->+0x30 when present.
long long BSiStateTaggingUtils__BSiStateTaggingStateListener::onEnterImplementation_44d00(void** owner /* src: GUESS (low) */, long long arg3 /* src: GUESS (low) */) {
    SKD_FN(140c44d00);
    Struct_140c44d00_root* root = (Struct_140c44d00_root*)*owner;  // src: GUESS (medium) (object loaded from *owner)
    Struct_140c44d00_child* child = (Struct_140c44d00_child*)root->unk58;  // src: GUESS (medium) (sub-object at +0x58)
    if (child) {
        BShkbAnimationGraph* target = (BShkbAnimationGraph*)child->innerTarget;  // src: GUESS (medium) (sub-object at +0x30)
        if (target) return InsertSortedRecord_ca490(target, ((Struct_140c44d00_this*)this)->unk10, ((Struct_140c44d00_this*)this)->unk14, arg3);
    }
    return (long long)root;
}

// sub_140c44d30  name: BSiStateTaggingUtils::BSiStateTaggingStateListener::onExitImplementation  // src: LE_MAP (by vtable slot, confidence: high: slot 0x5 of hkbStateListener; the LE vtable of the class has the same number of slots and this function there)
// sub_140c44d30: same as sub_140c44d00 but forwards to sub_140bca620 (rax is left as *a2 when absent).
long long BSiStateTaggingUtils__BSiStateTaggingStateListener::onExitImplementation_44d30(void** outRef /* src: GUESS (medium) */, long long arg3 /* src: GUESS (low) */) {
    SKD_FN(140c44d30);
    Struct_140c44d30_owner* owner = (Struct_140c44d30_owner*)*outRef;  // src: GUESS (medium)
    Struct_140c44d00_child* innerObj = owner->innerObj;  // src: GUESS (medium)
    if (innerObj) {
        BShkbAnimationGraph* innerTarget = (BShkbAnimationGraph*)innerObj->innerTarget;  // src: GUESS (medium)
        if (innerTarget) return BShkbAnimationGraph_RemoveVariableBinding(innerTarget, ((Struct_140c44d00_this*)this)->unk10, ((Struct_140c44d00_this*)this)->unk14, arg3);
    }
    return (long long)owner;
}

// sub_140c44f60  name: BSiStateTaggingUtils::BSiStateTaggingStateListener::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of hkBaseObject; the LE vtable of the class has the same number of slots and this function there; 605 of 608 other sourced functions in this slot have the name)
// hkBaseObject scalar deleting dtor: set vptr, then free via sub_141177a80 or the TLS allocator's vfunc+0x10.
BSiStateTaggingUtils__BSiStateTaggingStateListener* BSiStateTaggingUtils__BSiStateTaggingStateListener::Destruct_140c44f60(char flags /* src: GUESS (medium) */) {
    SKD_FN(140c44f60);
    try {
        *(void**)this = hkBaseObject_vftable;
        if ((flags & 1) == 0)
            return this;  // src: GUESS (low)
        if ((flags & 4) != 0) {
            // Flag 4 frees with a fixed 0x18-byte size.
            crt_global_delete(this, 0x18);
            return this;  // src: GUESS (low)
        }
        unsigned short sizeField = this->memSizeAndFlags;  // src: GUESS (medium)
        // 0xFFFF is a sentinel meaning the default 0x18-byte size.
        unsigned int size = (sizeField == 0xFFFF) ? 0x18u : (unsigned int)sizeField;  // src: GUESS (medium)
        char* allocator = *(char**)((char*)TlsGetValue(hkMemoryRouter_s_memoryRouter) + 0x58);  // src: GUESS (medium)
        (*(void (**)(void*, void*, unsigned int))(*(char**)allocator + 0x10))(allocator, this, size);
        return this;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
