// name: `anonymous namespace'::BSResourceAssetLoader::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of hkBaseObject; the LE vtable of the class has the same number of slots and this function there; 605 of 608 other sourced functions in this slot have the name)
// sub_140be3e90: flag-dispatched object op via TLS-held manager (vfunc +0x10), returns a1.
#include "global_names.h"  // global names

namespace {
// Struct_140be3e90_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140be3e90_self {
    unsigned char _pad_0[0x8];
    unsigned short memSize;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140be3e90_self) == 0xA, "Struct_140be3e90_self layout");
}
struct Loader;
extern "C" void* BSResourceAssetLoader_dtor(void* self);  // 140be14e0
extern "C" void crt_global_delete(void* block, int size);  // 141177a80
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern "C" unsigned int DAT_14325a844;

extern "C" void* sub_140be3e90(Loader* self /* src: GUESS (high) */, char flags /* src: GUESS (medium) */) {
    unsigned int size;  // src: GUESS (medium)
    try {
        BSResourceAssetLoader_dtor(self);
        if ((flags & 1) == 0)
            return self;
        if ((flags & 4) != 0) {
            crt_global_delete(self, 0x88);
            return self;
        }
        unsigned short id = ((Struct_140be3e90_self*)self)->memSize;  // src: GUESS (medium)
        if (id == 0xFFFF)
            size = 0x88;
        else
            size = id;
        // TLS-held manager; its vtable slot +0x10 performs the op
        char* manager = *(char**)((char*)TlsGetValue(hkMemoryRouter_s_memoryRouter) + 0x58);  // src: GUESS (medium)
        (*(void (**)(void*, void*, unsigned int))(*(char**)manager + 0x10))(manager, self, size);
        return self;
    } catch (...) {
        throw;
    }
}
