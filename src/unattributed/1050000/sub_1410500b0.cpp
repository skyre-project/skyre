// name: RefManager::RemoveReferenceFromLists  // src: GUESS (confidence: low) (removes ref from two self-owned arrays with release on hit, clears owner flags 0x30)
// sub_1410500b0: validate p->+0x18 flags, remove p from two owned arrays (release on hit), clear flags 0x30.
#include <stdint.h>

namespace {
// Struct_1410500b0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410500b0_self {
    unsigned char _pad_0[0xC500];
    unsigned char unkC500[0x18];        // C500  src: SHAPE (embedded object: address only)
    unsigned char unkC518[0x8];         // C518  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1410500b0_self) == 0xC520, "Struct_1410500b0_self layout");
}

namespace {
// Struct_1410500b0_ref: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410500b0_ref {
    unsigned char _pad_0[0x18];
    void* owner;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410500b0_ref) == 0x20, "Struct_1410500b0_ref layout");
}

struct RefObj;

extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void hkArray_RemoveRange(void* arr, int idx, int one);  // 141051700

namespace {
struct Arr {
    void** data;
    char pad[8];
    unsigned count;
};

__forceinline unsigned FindIdx(Arr* arr /* src: GUESS (high) */, void* target /* src: GUESS (high) */) {
    unsigned idx = 0xffffffffu;
    unsigned i = 0;
    unsigned n = arr->count;
    if (n) {
        do {
            if (idx != 0xffffffffu) break;
            idx = i;
            if (arr->data[i] != target) idx = 0xffffffffu;
            i++;
        } while (i < n);
    }
    return idx;
}
}

extern "C" bool sub_1410500b0(Struct_1410500b0_self* self, Struct_1410500b0_ref* ref /* src: GUESS (high) */) {
    if (!ref) return false;
    char* owner = (char*)ref->owner;  // src: GUESS (medium)
    if (!owner) return false;
    // Only owners with state bits 0x30 set take part in removal.
    if (!(owner[0x28] & 0x30)) return false;

    Arr* arr = (Arr*)&self->unkC500;  // src: GUESS (medium)
    unsigned idx = FindIdx(arr, ref);
    if (idx != 0xffffffffu) {
        hkArray_RemoveRange(arr, idx, 1);
        hkReferencedObject_RemoveReference((RefObj*)ref);
    }

    arr = (Arr*)&self->unkC518;  // src: GUESS (medium)
    idx = FindIdx(arr, ref);
    if (idx != 0xffffffffu) {
        hkArray_RemoveRange(arr, idx, 1);
        hkReferencedObject_RemoveReference((RefObj*)ref);
    }

    // Drop the 0x30 state bits now that the ref is off both lists.
    owner[0x28] &= 0xcf;
    return true;
}
