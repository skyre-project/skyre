#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_1414f4370_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414f4370_self {
    unsigned char _pad_0[0x28];
    void* unk28;  // 28
    unsigned char _pad_30[0xC];
    int unk3C;                          // 3C
    int index;                          // 40  src: GUESS (low)
    unsigned char _pad_44[0x4];
};
static_assert(sizeof(Struct_1414f4370_self) == 0x48, "Struct_1414f4370_self layout");
}
// sub_1414f4370  name: UpdateActiveEntryIndex  // src: GUESS (confidence: low) (scans 8-entry table at +0x28, counts entries passing vtable+0x30 test, stores last passing index at )
extern "C" char DAT_1420d6b7c[];

// Scans an 8-entry pointer table at +0x28 and records the last index whose entry
// passes the vtable slot 0x30 test, along with the count of passing entries.
extern "C" void sub_1414f4370(Struct_1414f4370_self* self /* src: GUESS (low) */) {
    int index = 0;  // src: GUESS (medium)
    self->index = -1;
    self->unk3C = 0;
    if (g_BSGraphics_SetWireframeMode_flag[0]) {
        ptrdiff_t offset = 0;  // src: GUESS (medium)
        do {
            void* entry = *(void**)((char*)self->unk28 + offset);  // src: GUESS (medium)
            if (entry) {
                if ((*(unsigned char (**)(void*))(*(char**)entry + 0x30))(entry)) {
                    ++self->unk3C;
                    self->index = index;
                }
            }
            ++index;
            offset += 8;
        } while (index < 8);
    }
}
