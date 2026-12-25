// name: MemoryManager::AllocateWithRequest  // src: GUESS (confidence: low) (thin wrapper; builds a 5-int request from mode and limit, then calls a vtable slot on a global objec)
#include "d3d11_slots.h"
#include "global_names.h"  // global names
extern "C" void* DAT_143330190;
extern "C" long long sub_14100f5c0(void* ctx /* src: GUESS (low) */, long long* args /* src: GUESS (medium) */, int mode /* src: GUESS (low) */, void* extra /* src: GUESS (low) */, int limit /* src: GUESS (low) */) {
    (void)ctx;
    (void)extra;
    void* obj = BSGraphics_pDevice;  // src: GUESS (medium)
    long long firstArg = *args;  // src: GUESS (medium)
    long long* restArgs = args + 1;  // src: GUESS (medium)
    int request[5];  // src: GUESS (medium)
    // request layout: [0]=mode, [1]=2, [2]=limit, [3..4]=zero
    request[0] = mode;
    *(long long*)&request[3] = 0;
    request[1] = 2;
    request[2] = limit;
    return ((long long (*)(void*, long long, int*, long long*))(*(ID3D11Device_vtbl**)obj)->CreateUnorderedAccessView)(obj, firstArg, request, restArgs);
}
