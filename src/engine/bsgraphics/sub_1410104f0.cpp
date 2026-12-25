// name: BSGraphics::AcquireDeviceSlot  // src: GUESS (confidence: low) (rotates a 4-entry ring or fixed slot, publishes it globally, then calls a device vtable method to cr)
#include "skd_ints.h"
#include "d3d11_slots.h"
#include "global_names.h"  // global names
// sub_1410104f0 -- pick a device slot (mode 7 -> DAT_143331f10, else rotate through the 4-entry
// ring DAT_143331a88), publish it in DAT_143334768 and ask the device (vtbl+0x70) for a handle,
// stored into *out. Returns &DAT_143334768.

// Opaque_1410104f0_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1410104f0_ctx;

// Opaque_1410104f0_reserved: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1410104f0_reserved;

extern "C" void** DAT_143331f30;
extern "C" unsigned DAT_143331a80;
extern "C" long long DAT_143331a88[];
extern "C" long long DAT_143331f10;
extern "C" long long DAT_143334768;
extern "C" long long* sub_1410104f0(Opaque_1410104f0_ctx* ctx /* src: GUESS (low) */, Opaque_1410104f0_reserved* reserved /* src: GUESS (low) */, s64* out /* src: GUESS (medium) */, int mode /* src: GUESS (medium) */) {
    long long slot;  // src: GUESS (medium)
    if (mode != 7) {
        // rotate through the 4-entry ring
        unsigned ringIndex = g_BSGraphics_AcquireDeviceSlot_index;  // src: GUESS (high)
        slot = g_BSGraphics_Renderer_Shutdown_data[ringIndex];
        g_BSGraphics_AcquireDeviceSlot_index = (ringIndex + 1) & 3;
    } else {
        slot = g_BSGraphics_Renderer_Shutdown_data_10;
    }
    void** device = BSGraphics_pContext;  // src: GUESS (medium)
    long long handle[2];  // src: GUESS (medium)
    g_BSGraphics_AcquireDeviceSlot_data = slot;
    typedef void (*Fn)(void*, long long, int, int, int, long long*);
    // vtbl slot 14 (+0x70): request a handle for the published slot
    ((Fn)(*(const ID3D11DeviceContext_vtbl**)device)->Map)(device, slot, 0, 4, 0, handle);  // class: GUESS (confidence: medium) (read, not recorded)
    *out = handle[0];
    return &g_BSGraphics_AcquireDeviceSlot_data;
}
