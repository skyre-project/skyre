#include "d3d11_slots.h"
#include "global_names.h"  // global names
// name: SubmitIORequest  // src: GUESS (confidence: low) (fills a 5-int request block, then dispatches through a vtable slot on a global object with a handle )

// Opaque_14100f610_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14100f610_ctx;
extern "C" void* DAT_143330190;
extern "C" long long sub_14100f610(Opaque_14100f610_ctx* ctx /* src: GUESS (low) */, long long* ioState /* src: GUESS (low) */, int kind /* src: GUESS (low) */, int tail /* src: GUESS (low) */, int size /* src: GUESS (low) */) {
    int requestBlock[5];  // src: GUESS (medium) request block passed to the vtable call
    requestBlock[0] = kind;
    requestBlock[4] = tail;
    requestBlock[1] = 8;  // fixed value expected by the callee
    requestBlock[3] = 0;
    requestBlock[2] = size;
    return ((long long (*)(void*, long long, int*, void*))(*(ID3D11Device_vtbl**)BSGraphics_pDevice)->CreateUnorderedAccessView)(
        BSGraphics_pDevice, ioState[0], requestBlock, ioState + 1);
}
