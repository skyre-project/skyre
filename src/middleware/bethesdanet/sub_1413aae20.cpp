// name: bnet::CallbackHolder::Clone  // src: GUESS (confidence: low) (vtable slot 4 of vtbl_141b03380; the class is not identified, the name is a placeholder)
// sub_1413aae20: allocates a 0x4D0-byte copy of this object with vtable vtbl_141b03380. The copy takes over the callback
// (moved through its virtual when it lives inline in this object), copies the trailing fields and the sub-object at 0x98,
// and returns the new object as an owned pointer through out.

#include <cstddef>
#include <cstdint>
#include "global_names.h"  // global names

extern "C" void* (*DAT_143356368)(unsigned long long size);
extern "C" char vtbl_141b03368;
extern "C" char vtbl_141b03380;

extern "C" void* bnet_DownloadParams_DownloadParams_Move(char* self, char* src) noexcept;  // 1412eea70
extern "C" void bnet_DeleteObject_a6b50(void* callback);  // 1413a6b50

namespace {

// Struct_1413aae20_owned: an {object, deleter} pair; src: SHAPE (class not known)
struct Struct_1413aae20_owned {
    void* object;                       // 00  // src: GUESS (confidence: medium) (the owned object)
    void (*deleter)(void*);             // 08  // src: GUESS (confidence: medium) (called with the object to free it)
};
static_assert(sizeof(Struct_1413aae20_owned) == 0x10, "Struct_1413aae20_owned layout");

// Struct_1413aae20_obj: the object this function allocates and copies; src: SHAPE (fields as the copy uses them; no class identity)
struct Struct_1413aae20_obj {
    void* vtbl;                         // 00
    Struct_1413aae20_owned owned;       // 08  // src: GUESS (confidence: medium) (the callback, may live in unk18)
    unsigned char inlineStore[0x60];          // 18  // src: GUESS (confidence: medium) (inline storage the owned object can live in); name src: GUESS (medium)
    void* unk78;                        // 78
    void* unk80;                        // 80
    void* unk88;                        // 88
    void* unk90;                        // 90
    unsigned char downloadParams[0x428];         // 98  sub-object copied by sub_1412eea70  src: GUESS (medium)
    void* unk4C0;                       // 4C0
    unsigned char unk4C8;               // 4C8
    unsigned char _pad_4C9[0x7];
};
static_assert(sizeof(Struct_1413aae20_obj) == 0x4D0, "Struct_1413aae20_obj layout");
static_assert(offsetof(Struct_1413aae20_obj, owned) == 0x08, "owned offset");
static_assert(offsetof(Struct_1413aae20_obj, inlineStore) == 0x18, "unk18 offset");
static_assert(offsetof(Struct_1413aae20_obj, unk78) == 0x78, "unk78 offset");
static_assert(offsetof(Struct_1413aae20_obj, downloadParams) == 0x98, "unk98 offset");
static_assert(offsetof(Struct_1413aae20_obj, unk4C0) == 0x4C0, "unk4C0 offset");

// The virtual at slot 3 of the callback's class; src: GUESS (confidence: low) (moves the object into buffer or hands back its owner pair)
typedef Struct_1413aae20_owned* (*MoveIntoFn)(void* self, Struct_1413aae20_owned* out, unsigned char* buffer,
                                              unsigned long long size, unsigned long long flags);

__forceinline void** VTable(void* object) { return *(void***)object; }

}  // namespace

extern "C" Struct_1413aae20_owned* bnet_OwnedPointer_assign_a8a40(Struct_1413aae20_owned* self, Struct_1413aae20_owned* other);  // 1413a8a40

extern "C" Struct_1413aae20_owned* sub_1413aae20(Struct_1413aae20_obj* self /* src: GUESS (high) */,
                                                 Struct_1413aae20_owned* out /* src: GUESS (high) (receives the copy as {object, deleter}) */) {
    Struct_1413aae20_obj* copy = static_cast<Struct_1413aae20_obj*>(g_bnet_ModDetails_dtor_pItem(0x4D0));
    copy->vtbl = &vtbl_141b03368;
    copy->owned.object = nullptr;
    copy->owned.deleter = nullptr;

    if (&copy->owned != &self->owned) {
        void* srcObject = self->owned.object;
        if (srcObject && srcObject == self->inlineStore) {
            // The callback lives inline in this object: move it into the copy through the virtual.
            Struct_1413aae20_owned moved;
            Struct_1413aae20_owned* movedOwner =
                ((MoveIntoFn)VTable(srcObject)[3])(srcObject, &moved, copy->inlineStore, 0x60, 0xFFFFFFFFFFFFFFFEull);
            bnet_OwnedPointer_assign_a8a40(&copy->owned, movedOwner);
            if (moved.deleter)
                moved.deleter(moved.object);
            moved.object = nullptr;

            void (*oldDeleter)(void*) = self->owned.deleter;
            self->owned.deleter = nullptr;
            void* oldObject = self->owned.object;
            self->owned.object = nullptr;
            if (oldDeleter) {
                oldDeleter(oldObject);
                oldDeleter(nullptr);
            }
        } else {
            bnet_OwnedPointer_assign_a8a40(&copy->owned, &self->owned);
        }
    }

    copy->unk78 = self->unk78;
    copy->unk80 = self->unk80;
    copy->unk88 = self->unk88;
    self->unk80 = nullptr;
    self->unk88 = nullptr;
    copy->unk90 = self->unk90;
    bnet_DownloadParams_DownloadParams_Move((char*)copy->downloadParams, (char*)self->downloadParams);
    copy->unk4C0 = self->unk4C0;
    copy->unk4C8 = self->unk4C8;

    copy->vtbl = &vtbl_141b03380;
    out->object = copy;
    out->deleter = bnet_DeleteObject_a6b50;
    return out;
}
