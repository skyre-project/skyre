// name: bnet::CloneWithMovedCallback  // src: GUESS (confidence: low) (no class name in the packet; makes a 0x4D0-byte copy of a bnet object, moves its callback into the copy and returns the copy as an owned pointer)
// sub_141396860: allocates a 0x4D0-byte copy of the object, moves the callback (object and deleter) out of the source into the
// copy when the object lives in the source's small buffer, copies the remaining fields, clears the moved-from fields and writes
// the copy with the deleter sub_14138bad0 to the output pair.

#include <cstddef>
#include "global_names.h"  // global names

namespace {

typedef void (*DeleterFn)(void* p);

// Struct_141396860_owned: an object pointer with the function that deletes it; src: SHAPE (object then deleter, the bnet::OwnedPointer layout)
struct Struct_141396860_owned {
    void* object;                       // 00
    DeleterFn deleter;                  // 08
};
static_assert(sizeof(Struct_141396860_owned) == 0x10, "Struct_141396860_owned layout");

// Struct_141396860_self: the object this function copies; fields as it accesses them (unk<offset>); src: SHAPE (class not known)
struct Struct_141396860_self {
    void* vtbl;                         // 00  (the vtable of the object; set per build of the copy)
    Struct_141396860_owned callback;    // 08  src: GUESS (confidence: low) (the held callback: object and its deleter)
    char inlineStore[0x60];             // 18  src: GUESS (confidence: medium) (small buffer the callback object can live in; moved from here)
    void* unk78;                        // 78
    void* unk80;                        // 80
    void* unk88;                        // 88
    void* unk90;                        // 90
    char downloadParams[0x428];                  // 98  sub-object copied by sub_1412eea70  src: GUESS (medium)
    void* unk4C0;                       // 4C0
    unsigned char unk4C8;               // 4C8
    unsigned char _pad_4C9[0x7];
};
static_assert(sizeof(Struct_141396860_self) == 0x4D0, "Struct_141396860_self layout");
static_assert(offsetof(Struct_141396860_self, callback) == 0x08, "callback offset");
static_assert(offsetof(Struct_141396860_self, inlineStore) == 0x18, "inlineStore offset");
static_assert(offsetof(Struct_141396860_self, downloadParams) == 0x98, "unk98 offset");
static_assert(offsetof(Struct_141396860_self, unk4C8) == 0x4C8, "unk4C8 offset");

// The virtual move of the callback object into a destination buffer; src: GUESS (confidence: medium) (vtable slot 3 of the callback object, takes the out pair, the destination, its size and a flags value of -2)
typedef void* (*MoveIntoFn)(void* self, Struct_141396860_owned* out, char* dst, unsigned int size, unsigned long long flags);

__forceinline void* MoveCallbackInto(void* object, Struct_141396860_owned* out, char* dst) {
    void** vtable = *(void***)object;
    return ((MoveIntoFn)vtable[0x18 / sizeof(void*)])(object, out, dst, 0x60u, 0xFFFFFFFFFFFFFFFEull);
}

}  // namespace

// Allocator for the new object (size in rcx); src: GUESS (confidence: high) (called with 0x4D0 and the result is the new object)
extern "C" void* (*DAT_143356368)(unsigned long long size);
// vtables: the copy's vtable while it is being built, and the final one
extern "C" char vtbl_141b00480;
extern "C" char vtbl_141b00498;

extern "C" void* bnet_DownloadParams_DownloadParams_Move(char* self, char* src);  // 1412eea70
extern "C" void* bnet_OwnedPointer_assign_91890(void* self, void* other);  // 141391890
extern "C" void bnet_DeleteObject_8bad0(void* p);  // 14138bad0

extern "C" Struct_141396860_owned* sub_141396860(Struct_141396860_self* self /* src: GUESS (high) */,
                                                 Struct_141396860_owned* result /* src: GUESS (high) */) {
    Struct_141396860_self* copy = static_cast<Struct_141396860_self*>(g_bnet_ModDetails_dtor_pItem(0x4D0));
    copy->vtbl = &vtbl_141b00480;
    copy->callback.object = nullptr;
    copy->callback.deleter = nullptr;

    if (&copy->callback != &self->callback) {
        if (self->callback.object && self->callback.object == static_cast<void*>(self->inlineStore)) {
            // The callback lives in the source's small buffer: move it into the copy's buffer.
            Struct_141396860_owned moved;
            void* movedPtr = MoveCallbackInto(self->callback.object, &moved, copy->inlineStore);
            bnet_OwnedPointer_assign_91890(&copy->callback, movedPtr);
            if (moved.deleter)
                moved.deleter(moved.object);
            moved.object = nullptr;

            DeleterFn oldDeleter = self->callback.deleter;
            self->callback.deleter = nullptr;
            void* oldObject = self->callback.object;
            self->callback.object = nullptr;
            if (oldDeleter) {
                oldDeleter(oldObject);
                oldDeleter(nullptr);
            }
        } else {
            bnet_OwnedPointer_assign_91890(&copy->callback, &self->callback);
        }
    }

    copy->unk78 = self->unk78;
    copy->unk80 = self->unk80;
    copy->unk88 = self->unk88;
    self->unk80 = nullptr;
    self->unk88 = nullptr;
    copy->unk90 = self->unk90;
    bnet_DownloadParams_DownloadParams_Move(copy->downloadParams, self->downloadParams);
    copy->unk4C0 = self->unk4C0;
    copy->unk4C8 = self->unk4C8;

    copy->vtbl = &vtbl_141b00498;
    result->object = copy;
    result->deleter = bnet_DeleteObject_8bad0;
    return result;
}
