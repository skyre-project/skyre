// name: bnet::Mods::SetOrderRequest::SetOrderRequest_Base  // src: GUESS (confidence: medium) (constructor: sets up the base request, sets the vtable 141af2038 and takes the answer object over)
// sub_141362720: request object ctor - vtbl, init sub-objects, steal src qwords, set Accept header
#include "types/Struct_14134dc00.h"
#include <windows.h>
#include "global_names.h"

extern "C" char DAT_141af2038[];
extern "C" wchar_t str_141af2028[];
extern "C" wchar_t str_141b0d650[];

extern "C" void JsonWriter_ctor_ffec0(void* self);  // 1412ffec0
extern "C" void bnet_Request_AddHeader_49740(char* self, void* /*unused*/, void** src);  // 141349740
extern "C" void bnet_Request_AddAgentHeader_4a520(void* req);  // 14134a520
extern "C" void* bnet_Request_ctor_d39a0(void* self, int id, void* arg, int q, unsigned char a, unsigned char b);  // 1413d39a0

extern "C" void* sub_141362720(Struct_14134dc00* self, int service /* src: GUESS (low) */, void* path /* src: GUESS (low) */, int method /* src: GUESS (low) */, void** src /* src: GUESS (medium) */, unsigned char a6, unsigned char a7) {
    bnet_Request_ctor_d39a0(self, service, path, method, a6, a7);
    self->unk00 = bnet_HttpRequest_void_t_vftable;
    JsonWriter_ctor_ffec0(&self->jsonWriter);
    self->callback = src[0];
    self->callbackDeleter = src[1];
    src[0] = 0;
    src[1] = 0;
    self->error = 0;
    bnet_Request_AddAgentHeader_4a520(self);
    void* s = wstr_ApplicationJson;
    bnet_Request_AddHeader_49740((char*)self, wstr_Accept, &s);
    return self;
}
