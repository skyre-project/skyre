// name: TESObjectREFR_GetScaledEntryCount  // src: GUESS (confidence: low) (reads parent handle table, notifies vtable slot 1 on ctx+0xb8, returns scaled count minus one)
// Guarded vtable notify on a2+0xB8, then computes int(100*0.1 rounded up for inexact positives), returns value-1 if >1.
#include "types/Struct_14028baf0.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140723210_ctx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140723210_ctx {
    unsigned char _pad_0[0xB8];
    unsigned char notifyTarget[0x8];  // B8  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140723210_ctx) == 0xC0, "Struct_140723210_ctx layout");
}

namespace {
struct Struct_140723210_handle;
struct Struct_140723210_parent;
}

namespace {
// Struct_140723210_handle: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140723210_handle {
    void* firstEntry;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_140723210_handle) == 0x8, "Struct_140723210_handle layout");
}

namespace {
// Struct_140723210_parent: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140723210_parent {
    unsigned char _pad_0[0x260];
    Struct_140723210_handle* unk260;  // 260
};
static_assert(sizeof(Struct_140723210_parent) == 0x268, "Struct_140723210_parent layout");
}

namespace {
// Struct_140723210_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140723210_self {
    unsigned char _pad_0[0x8];
    Struct_140723210_parent* parent;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140723210_self) == 0x10, "Struct_140723210_self layout");
}

extern "C" float DAT_141b5bf14;
extern "C" float DAT_141b5bde4;
extern "C" unsigned int sub_14028baf0(void* p);

extern "C" int sub_140723210(Struct_140723210_self* self /* src: GUESS (medium) */, Struct_140723210_ctx* ctx /* src: GUESS (low) */) {
    Struct_140723210_parent* parent = self->parent;  // src: GUESS (medium)
    if (!parent)
        return 0;
    Struct_140723210_handle* handle = parent->unk260;  // src: GUESS (low)
    if (!handle)
        return 0;
    Struct_14028baf0* firstEntry = (Struct_14028baf0*)handle->firstEntry;  // src: GUESS (low)
    float baseScale = kFloat_100;  // src: GUESS (low)
    if (firstEntry && (firstEntry->unk19E & 0x20) && ctx) {
        // Notify the context's vtable (slot 1) when the first entry has flag 0x20 set.
        char* notifyTarget = (char*)&ctx->notifyTarget;  // src: GUESS (low)
        char* notifyVtbl = *(char**)notifyTarget;  // src: GUESS (low)
        unsigned int code = sub_14028baf0(firstEntry);  // src: GUESS (low)
        (*(void (**)(void*, unsigned int))(notifyVtbl + 8))(notifyTarget, code);
    }
    float scaled = baseScale * kFloat_0p1;  // src: GUESS (low)
    int truncated = scaled;  // src: GUESS (medium)
    // Round positive inexact values up, as the compiled comparison does.
    if (truncated != (int)0x80000000u && (float)truncated != scaled) {
        int roundUp = ((*(unsigned int*)&scaled) >> 31) ? 0 : 1;  // src: GUESS (medium)
        scaled = roundUp + truncated;
    }
    int finalValue = scaled;  // src: GUESS (medium)
    if (finalValue > 1)
        return finalValue - 1;
    return finalValue;  // src: GUESS (low)
}
