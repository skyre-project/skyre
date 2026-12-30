// name: MarketplaceMenu::InputHandler::~InputHandler  // src: EXE (RTTI MarketplaceMenu::InputHandler; stores vtbl_1418f0328 as its own vptr)
// MarketplaceMenu::InputHandler scalar deleting-style dtor: reset vptr, free owned buffer, rebase to MenuEventHandler
#include "global_names.h"  // global names

namespace {
// Struct_140580b10_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140580b10_self {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x18];
    void* buffer;                        // 20  src: GUESS (low)
    void* bufferLast;                        // 28  src: GUESS (medium)
    void* bufferEnd;                        // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_140580b10_self) == 0x38, "Struct_140580b10_self layout");
}
extern "C" char DAT_1418f0328[];
extern "C" char DAT_1418f02e0[];
extern "C" void _invalid_parameter_noinfo_noreturn();
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c

extern "C" void** sub_140580b10(Struct_140580b10_self* self /* src: GUESS (high) (first store writes this object's vptr) */) {
    void* buffer;  // src: GUESS (medium) (owned heap buffer at self[4..6])
    self->vtbl = MarketplaceMenu_InputHandler_vftable;
    buffer = self->buffer;
    if (buffer) {
        // Large blocks (>= 0x1000) store their allocation base 8 bytes before the user pointer.
        if ((((unsigned long long)self->bufferEnd - (unsigned long long)buffer) & ~(unsigned long long)3) >= 0x1000) {
            if ((unsigned long long)((unsigned long long)buffer - *(unsigned long long*)((char*)buffer - 8) - 8) > 0x1F)
                _invalid_parameter_noinfo_noreturn();
            buffer = *(void**)((char*)buffer - 8);
        }
        ((void (*)(void*))operator_delete_sized)(buffer);
        self->buffer = 0;
        self->bufferLast = 0;
        self->bufferEnd = 0;
    }
    // Final vptr store rebases the object to the MenuEventHandler base vtable.
    self->vtbl = MenuEventHandler_vftable;
    return (void**)MenuEventHandler_vftable;
}
