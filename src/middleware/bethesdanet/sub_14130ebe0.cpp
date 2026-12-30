// name: bnet::Callback::Clone  // src: GUESS (confidence: low) (copy of a 0x508-byte callback object; the owning class is not identified)
// sub_14130ebe0: copies a callback object into a new 0x508-byte heap object and returns it as an {object, deleter} pair.
// If the source keeps its held object in its inline buffer, the held object is moved into the copy's buffer through its vtable.

#include <cstddef>
#include "global_names.h"  // global names

namespace {
// Struct_14130ebe0_owned: an {object, deleter} pair as bnet::OwnedPointer holds it; src: GUESS (confidence: medium) (sub_14130cc00 is its operator=)
struct Struct_14130ebe0_owned {
    void* object;                       // 00
    void (*deleter)(void*);             // 08
};
static_assert(sizeof(Struct_14130ebe0_owned) == 0x10, "Struct_14130ebe0_owned layout");

// Struct_14130ebe0_callback: the callback object this function copies; src: SHAPE (class not known)
struct Struct_14130ebe0_callback {
    void* vtable;                       // 00
    Struct_14130ebe0_owned owned;       // 08  // src: GUESS (confidence: medium) (the held object and its deleter)
    char inlineBuffer[0x60];            // 18  // src: GUESS (confidence: medium) (small-object buffer the held object can live in)
    unsigned long long unk78;           // 78
    char unk80[0x48];                   // 80  // copied by sub_14130c6e0
    unsigned long long unkC8;           // C8
    char params[0x428];                  // D0  // copied by sub_1412eea70  src: GUESS (medium)
    unsigned long long unk4F8;          // 4F8
    unsigned char unk500;               // 500
    unsigned char _pad_501[0x7];
};
static_assert(sizeof(Struct_14130ebe0_callback) == 0x508, "Struct_14130ebe0_callback layout");
static_assert(offsetof(Struct_14130ebe0_callback, owned) == 0x8, "owned offset");
static_assert(offsetof(Struct_14130ebe0_callback, inlineBuffer) == 0x18, "inlineBuffer offset");

// MoveIntoBufferFn: slot 3 of the held object's vtable; moves the object into buffer and returns the pair it was moved to; src: GUESS (confidence: low) (five arguments, the fifth on the stack)
typedef Struct_14130ebe0_owned* (*MoveIntoBufferFn)(void* self, Struct_14130ebe0_owned* out, char* buffer, unsigned long long size, unsigned long long flags);

__forceinline void** VTable(void* object) { return *(void***)object; }
}  // namespace

extern "C" void bnet_OwnedPointer_assign_0cc00(Struct_14130ebe0_owned* self, Struct_14130ebe0_owned* other);  // 14130cc00
extern "C" void FixedString_FixedString_Move_0c6e0(char* self, char* other);  // 14130c6e0
extern "C" void bnet_DownloadParams_DownloadParams_Move(char* self, char* src);  // 1412eea70
extern "C" void bnet_DeleteObject_0b6e0(void* callback);  // 14130b6e0

extern "C" void* (*DAT_143356368)(unsigned int size);  // allocator; src: GUESS (confidence: medium) (called with the object size)
extern "C" char vtbl_141ae9218;
extern "C" char vtbl_141ae9230;

extern "C" Struct_14130ebe0_owned* sub_14130ebe0(Struct_14130ebe0_callback* self /* src: GUESS (high) */, Struct_14130ebe0_owned* out /* src: GUESS (high) */) {
    Struct_14130ebe0_callback* copy = (Struct_14130ebe0_callback*)g_bnet_ModDetails_dtor_pItem(0x508);
    copy->vtable = &vtbl_141ae9218;
    copy->owned.object = nullptr;
    copy->owned.deleter = nullptr;

    if (&copy->owned != &self->owned) {
        if (self->owned.object && self->owned.object == self->inlineBuffer) {
            // The held object lives inline: its own vtable (slot 3) moves it into the copy's buffer.
            Struct_14130ebe0_owned pending;
            Struct_14130ebe0_owned* placed = ((MoveIntoBufferFn)VTable(self->owned.object)[3])(
                self->owned.object, &pending, copy->inlineBuffer, 0x60, 0xFFFFFFFFFFFFFFFEull);
            bnet_OwnedPointer_assign_0cc00(&copy->owned, placed);
            if (pending.deleter)
                pending.deleter(pending.object);
            pending.object = nullptr;

            // The source gives up its pair and releases the object it held.
            void (*deleter)(void*) = self->owned.deleter;
            void* object = self->owned.object;
            self->owned.deleter = nullptr;
            self->owned.object = nullptr;
            if (deleter) {
                deleter(object);
                deleter(nullptr);
            }
        } else {
            bnet_OwnedPointer_assign_0cc00(&copy->owned, &self->owned);
        }
    }

    copy->unk78 = self->unk78;
    FixedString_FixedString_Move_0c6e0(copy->unk80, self->unk80);
    copy->unkC8 = self->unkC8;
    bnet_DownloadParams_DownloadParams_Move(copy->params, self->params);
    copy->unk4F8 = self->unk4F8;
    copy->unk500 = self->unk500;
    copy->vtable = &vtbl_141ae9230;

    out->object = copy;
    out->deleter = bnet_DeleteObject_0b6e0;
    return out;
}
