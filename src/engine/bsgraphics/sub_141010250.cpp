// name: BSGraphics::Renderer::DestroyPixelShader  // src: GUESS (confidence: high) (releases the D3D shader at +8, frees the 0x80 record; DeleteShaders calls it for pixelShaders)
// Releases object at block+8 via vtable slot 2 (0x10), clears it, then frees block with size 0x80 (tail call).
#include "public_slots.h"
#include "types/Struct_141010250.h"

// Opaque_141010250_context: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141010250_context;
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" long long sub_141010250(Opaque_141010250_context* context /* src: GUESS (low) */, Struct_141010250* block /* src: GUESS (medium) */) {
    void* held = block->unk08;  // src: GUESS (low)
    if (held) {
        ((void (*)(void*))(*(IUnknown_vtbl**)held)->Release)(held);
        block->unk08 = 0;
    }
    return ((long long (*)(char*, unsigned))operator_delete_sized)((char*)block, 0x80);
}
