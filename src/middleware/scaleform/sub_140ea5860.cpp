// name: std::map<std::wstring>::~map_140ea5860  // src: GUESS (confidence: medium) (frees all nodes and the head)
// sub_140ea5860 -- tree/map Clear-and-release: erase all nodes under the sentinel's root
// (sub_140ea5aa0), reset the sentinel (parent/left/right -> itself), size=0, free the sentinel
// block (custom freer DAT_143280d90 if installed, else CRT free).
#include "global_names.h"  // global names

namespace {
// Struct_140ea5860_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ea5860_unk00 {
    unsigned char _pad_0[0x8];
    char* unk08;                        // 08
    char* unk10;                        // 10
};
static_assert(sizeof(Struct_140ea5860_unk00) == 0x18, "Struct_140ea5860_unk00 layout");
}

namespace {
// Struct_140ea5860_head: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ea5860_head {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_140ea5860_head) == 0x10, "Struct_140ea5860_head layout");
}

namespace {
// Struct_140ea5860_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ea5860_self {
    void* unk00;                        // 00
    void* unk08;                        // 08
};
static_assert(sizeof(Struct_140ea5860_self) == 0x10, "Struct_140ea5860_self layout");
}
extern "C" __declspec(dllimport) void __cdecl free(void*);
extern "C" void (*DAT_143280d90)(void*);
extern "C" void std_Tree_Erase_a5aa0(void* self, void* node);  // 140ea5aa0

extern "C" void sub_140ea5860(Struct_140ea5860_self* self) {
    Struct_140ea5860_head* head = (Struct_140ea5860_head*)self->unk00;
    try {
        std_Tree_Erase_a5aa0(self, head->unk08);
    } catch (...) { throw; }
    ((Struct_140ea5860_unk00*)self->unk00)->unk08 = (char*)self->unk00;
    *(char**)self->unk00 = (char*)self->unk00;
    ((Struct_140ea5860_unk00*)self->unk00)->unk10 = (char*)self->unk00;
    self->unk08 = 0;
    void* p = self->unk00;
    if (p) {
        if (g_scePad_Shutdown_data)
            g_scePad_Shutdown_data(p);
        else
            free(p);
    }
}
