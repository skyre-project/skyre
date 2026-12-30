// name: bnet::Mods::SetMediaOrderRequest::OnResponse  // src: GUESS (confidence: medium) (slot 3 of its vtable, the answer handler: keeps the answer, checks the status and reads the JSON or fails; class as in its named functions)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141362bf0: dispatch via vtable slot 0x20 or move saved slot into a2 with fn ptr sub_141309e30
#include "types/Struct_14134a900.h"
extern "C" void bnet_Request_KeepResponse_4ae70(void* a, void* b);  // 14134ae70
extern "C" long long bnet_Mods_MapError(int status, int code, void* ctx);  // 14133fbb0
extern "C" unsigned char bnet_HttpResponse_HasError(char* a);  // 1413e0e90
extern "C" void* bnet_DeleteObject_09e30(void* p);  // 141309e30

extern "C" void* sub_141362bf0(void* object /* src: GUESS (low) */, void* out /* src: GUESS (medium) */, Struct_14134a900* response /* src: GUESS (medium) */) {
    try {
        bnet_Request_KeepResponse_4ae70(object, response);
        long long errorCode = bnet_Mods_MapError(response->status, response->errorCode,
                                                 response->errorContext);
        if (bnet_HttpResponse_HasError((char*)response)) {
            (*(void (**)(void*, void*, long long))(*(char**)object + 0x20))(object, out, errorCode);
        } else {
            void** s = (void**)object;
            void* operation = s[0x4605];
            s[0x4605] = 0;
            ((void**)out)[0] = operation;
            ((void**)out)[1] = (void*)bnet_DeleteObject_09e30;
        }
    } catch (...) {
        throw;
    }
    return out;
}
