// name: BSPointerHandleManagerInterface::GetSmartPointer  // src: COMMONLIB (CommonLibSSE-po3)
// sub_14017ed00 -- BSPointerHandle::get(handle, NiPointer<T>& out): resolve a handle to its
// object, updating the smart-pointer out-param (add-ref new / release old), and return
// whether a live object is held.  Slot is valid if its active bit is set, the generation
// matches and the object's own handle-index field agrees; otherwise out is released/nulled.
#include "pointer_handle_lookup.h"

namespace {
struct Struct_14017ed00_held;
}

namespace {
// Struct_14017ed00_held: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14017ed00_held {
    unsigned char _pad_0[0x28];
    unsigned int handleBits;  // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_14017ed00_held) == 0x30, "Struct_14017ed00_held layout");
}

namespace {
// Struct_14017ed00_out: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14017ed00_out {
    Struct_14017ed00_held* resolved;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_14017ed00_out) == 0x8, "Struct_14017ed00_out layout");
}

extern "C" bool sub_14017ed00(unsigned* handle /* src: GUESS (high) (handle argument from comment) */, Struct_14017ed00_out* out /* src: GUESS (high) (smart-pointer out-param from comment) */) {
    unsigned handleValue = *handle;  // src: GUESS (high) (copy of the handle argument)
    Struct_14017ed00_held* held;  // src: GUESS (medium) (object currently held by out)
    if (handleValue != 0) {
        unsigned index = handleValue & 0xfffff;  // src: GUESS (high) (low 20 bits of handle)
        unsigned generation = handleValue & 0x3f00000;  // src: GUESS (high) (generation bits)
        HandleEntry* entry = HandleSlot(index);  // src: GUESS (medium) (slot for the index)
        Struct_14017ed00_held* resolved = (Struct_14017ed00_held*)(entry->ref ? entry->ref - 0x20 : 0);  // src: GUESS (medium) (object behind the slot)
        held = out->resolved;
        if (held != resolved) {
            if (resolved) RefAdd((char*)resolved);
            out->resolved = resolved;
            if (held) RefRelease(RefSub((char*)held));
        }
        if (((entry->flags >> 26) & 1) && (entry->flags & 0x3f00000) == generation) {
            held = out->resolved;
            if ((held->handleBits >> 11) == index) goto done;
        } else {
            held = out->resolved;
        }
        if (!held) goto done;
        out->resolved = 0;
    } else {
        held = out->resolved;
        if (!held) goto done;
        out->resolved = 0;
        if (!held) goto done;
    }
    RefRelease(RefSub((char*)held));
done:
    return out->resolved != nullptr;
}
