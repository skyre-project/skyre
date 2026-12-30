// name: bnet::Mods::CollectionRequest::Base::Base  // src: GUESS (confidence: medium) (constructor: sets up the base request, sets the vtable 141af2bd8 and stores the arguments; class from base of the collection requests)
// Constructs an HTTP-request-like object at `self`: base vtbl, member init, moves a 16-byte payload from *a5, sets Accept: application/json.
#include "types/Struct_14134dc00.h"
#include <windows.h>
#include "global_names.h"

extern "C" char DAT_141af2bd8[];
extern "C" char str_141af2028[];
extern "C" char str_141b0d650[];

extern "C" void* bnet_Request_ctor_d39a0(void* self, int id, void* arg, int q, unsigned char a, unsigned char b);  // 1413d39a0
extern "C" void JsonWriter_ctor_ffec0(void* self);  // 1412ffec0
extern "C" void bnet_Request_AddAgentHeader_4e500(void* self);  // 14134e500
extern "C" void bnet_Request_AddHeader_49740(char* self, void* unused, void** src);  // 141349740

extern "C" void* sub_141356040(void* self, int requestId /* src: GUESS (medium) */, void* a3, int a4, const wchar_t* callbackRef /* src: GUESS (medium) */, unsigned char a6, unsigned char a7) {
    Struct_14134dc00* p = (Struct_14134dc00*)self;
    bnet_Request_ctor_d39a0(self, requestId, a3, a4, a6, a7);
    p->unk00 = bnet_Mods_CollectionRequest_Base_vftable;
    JsonWriter_ctor_ffec0(&p->jsonWriter);
    void** v = (void**)callbackRef;
    p->callback = v[0];
    p->callbackDeleter = v[1];
    v[0] = 0;
    v[1] = 0;
    p->error = 0;
    bnet_Request_AddAgentHeader_4e500(p);
    callbackRef = (const wchar_t*)wstr_ApplicationJson;
    bnet_Request_AddHeader_49740((char*)p, wstr_Accept, (void**)&callbackRef);
    return self;
}
