// name: bnet::Entitlements::ListRequest::Base::Base  // src: GUESS (confidence: medium) (constructor: sets up the base request, sets the vtable 141b09e98 and stores the arguments; class named after the one behind it, Entitlements::ListRequest)
// Constructs HTTP request object: base init, vtable, member init, move a5 buffer, set Accept header.
#include "types/Struct_14134dc00.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"

extern "C" char DAT_141b09e98[];
extern "C" char str_141b0d650[];
extern "C" char str_141af2028[];
extern "C" void JsonWriter_ctor_ffec0(void* self);  // 1412ffec0
extern "C" void bnet_Request_AddAgentHeader_ccc10(void* self);  // 1413ccc10
extern "C" void bnet_Request_AddHeader_49740(char* self, void* /*unused*/, void** src);  // 141349740
extern "C" void* bnet_Request_ctor_d39a0(void* self, int id, void* arg, int q, unsigned char a, unsigned char b);  // 1413d39a0

extern "C" void* sub_1413cd7c0(Struct_14134dc00* self, int service /* src: GUESS (low) */, void* path /* src: GUESS (low) */, int hasBody /* src: GUESS (low) */, void* callback /* src: GUESS (low) */, unsigned char a6, unsigned char a7) {
    bnet_Request_ctor_d39a0(self, service, path, hasBody, a6, a7);
    self->unk00 = bnet_Entitlements_ListRequest_Base_vftable;
    JsonWriter_ctor_ffec0(&self->jsonWriter);
    void** v = (void**)callback;
    self->callback = v[0];
    self->callbackDeleter = v[1];
    v[0] = 0;
    v[1] = 0;
    self->error = 0;
    bnet_Request_AddAgentHeader_ccc10(self);
    callback = L"application/json";
    bnet_Request_AddHeader_49740((char*)self, L"Accept", &callback);
    return self;
}
