#include "d3d11_slots.h"
#include "global_names.h"  // global names
// name: ResolveSourceHandleAndBind  // src: GUESS (confidence: low) (fetches handle via inner vtable slot 0x38, passes it with owner entry to global slot 0x178, returns )
// sub_14100f030: vtable dispatch chain on a3->+0x10, global 0x143331f30 slot 0x178, a1[0x30*idx+0xa58], result from obj slot 0x10

namespace {
// Struct_14100f030_source: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14100f030_source {
    unsigned char _pad_0[0x10];
    void* texture;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_14100f030_source) == 0x18, "Struct_14100f030_source layout");
}
extern "C" void* DAT_143331f30;

extern "C" long long sub_14100f030(char* owner /* src: GUESS (low) */, unsigned int index /* src: GUESS (low) */, Struct_14100f030_source* source /* src: GUESS (low) */) {
    void* handle;  // src: GUESS (low)  out-param filled by the first vtable call
    char* inner = (char*)source->texture;  // src: GUESS (medium)
    (*(void (**)(void*, void**))(*(char**)inner + 0x38))(inner, &handle);
    ((void (*)(void*, void*, void*))(*(ID3D11DeviceContext_vtbl**)BSGraphics_pContext)->CopyResource)(
        BSGraphics_pContext, handle, *(void**)(owner + (unsigned long long)index * 0x30 + 0xa58));
    return (*(long long (**)(void*))(*(char**)handle + 0x10))(handle);
}
