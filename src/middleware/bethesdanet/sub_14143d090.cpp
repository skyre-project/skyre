// name: bnet::Catalog::ListCategoryPathRequest::Base::Base  // src: GUESS (confidence: medium) (constructor: sets up the base request, sets the vtable 141b178a0 and stores the arguments; class named after the one behind it, ListCategoryPathRequest)
// sub_14143d090: ctor-like init; sets vtable, sub-objects, moves 16B from *a5 (zeroing source), adds "Accept: application/json" header.
#include <windows.h>
#include "global_names.h"

namespace {
// Struct_14143d090_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14143d090_self {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x21FB0];
    unsigned char jsonWriter[0x1070];     // 21FB8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned long long callback;        // 23028  src: GUESS (medium)
    unsigned long long callbackDeleter;        // 23030  src: GUESS (medium)
    unsigned long long error;        // 23038  src: GUESS (low)
};
static_assert(sizeof(Struct_14143d090_self) == 0x23040, "Struct_14143d090_self layout");
}
extern "C" void* bnet_Request_ctor_d39a0(void* self, int id, void* arg, int q, unsigned char a, unsigned char b);  // 1413d39a0
extern "C" void JsonWriter_ctor_ffec0(void* self);  // 1412ffec0
extern "C" void bnet_Request_AddAgentHeader_3dd60(void* self);  // 14143dd60
extern "C" void bnet_Request_AddHeader_49740(char* self, void* /*unused*/, void** src);  // 141349740
extern "C" char DAT_141b178a0[];
extern "C" char str_141b0d650[];
extern "C" char str_141af2028[];

extern "C" void* sub_14143d090(Struct_14143d090_self* self, unsigned int service /* src: GUESS (low) */, void* path /* src: GUESS (low) */, int hasBody /* src: GUESS (low) */, unsigned long long* v /* src: GUESS (medium) */, unsigned char cacheable /* src: GUESS (low) */, unsigned char a7) {
    bnet_Request_ctor_d39a0(self, service, path, hasBody, cacheable, a7);
    self->vtbl = bnet_Catalog_ListCategoryPathRequest_Base_vftable;
    JsonWriter_ctor_ffec0(&self->jsonWriter);
    self->callback = v[0];
    self->callbackDeleter = v[1];
    v[0] = 0;
    v[1] = 0;
    self->error = 0;
    bnet_Request_AddAgentHeader_3dd60(self);
    void* ct = wstr_ApplicationJson;
    bnet_Request_AddHeader_49740((char*)self, wstr_Accept, &ct);
    return self;
}
