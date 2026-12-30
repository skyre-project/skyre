// name: bnet::Account::DeviceAuthStartRequest::DeviceAuthStartRequest  // src: GUESS (confidence: medium) (constructor: sets up the base request, sets the vtable 141b065c0 and stores the arguments; class from url /v1/device-auth)
// locals: src: GUESS (confidence: medium) (named from their use)
// Builds the /v1/device-auth request object at a1 (sets vtable, headers, JSON content type); returns a1.
#include "global_names.h"  // global names

namespace {
// Struct_1413ba0a0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413ba0a0_self {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x21FB0];
    unsigned char jsonWriter[0x8];  // 21FB8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1413ba0a0_self) == 0x21FC0, "Struct_1413ba0a0_self layout");
}

namespace {
// Struct_1413ba0a0_v5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413ba0a0_v5 {
    unsigned char _pad_0[0x20];
    unsigned char inlineBuffer[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1413ba0a0_v5) == 0x28, "Struct_1413ba0a0_v5 layout");
}
extern "C" void bnet_Request_AddHeader_49740(char* self, void* /*unused*/, void** src);  // 141349740
extern "C" void* bnet_Request_ctor_d39a0(void* self, int id, void* arg, int q, unsigned char a, unsigned char b);  // 1413d39a0
extern "C" void bnet_Request_AddStandardHeaders(void* req);  // 1413d4000
extern "C" void bnet_Request_AddHeader_d4050(void* a, void* b);  // 1413d4050
extern "C" void sub_1413d4070();
extern "C" char* bnet_Url_ctor(char* self);  // 1413e5980
extern "C" void bnet_Url_AppendPath(char* self, const char* s);  // 1413e5f70
extern "C" void crt_security_check_cookie(unsigned long long cookie);  // 1415a89e0
extern "C" void JsonWriter_ctor_ffec0(void* self);  // 1412ffec0
extern "C" void bnet_Request_AddAgentHeader_b9750(void* self);  // 1413b9750
extern "C" char DAT_141b063d0[];
extern "C" char DAT_141b065c0[];
extern "C" char DAT_141b06538[];
extern "C" wchar_t str_141b0d650[];
extern "C" char str_141af2028[];
extern "C" char str_141af2398[];
extern "C" long long DAT_143356368;
extern "C" void* DAT_143356370;

typedef char* (*FnStrArg)(char*, const char*);

extern "C" void* sub_1413ba0a0(void* object /* src: GUESS (low) */, void* pathSuffix /* src: GUESS (medium) */, void** ownedSlot /* src: GUESS (medium) */) {
    void* headerFrame[3];
    void* urlStorage[506];
    volatile int flag = 0;
    Struct_1413ba0a0_self* self = (Struct_1413ba0a0_self*)object;
    headerFrame[1] = (void*)0xFFFFFFFFFFFFFFFEull;
    headerFrame[2] = object;
    Struct_1413ba0a0_v5* url = (Struct_1413ba0a0_v5*)((FnStrArg)(void*)bnet_Url_ctor)((char*)urlStorage, str_v1DeviceAuth_2);
    bnet_Url_AppendPath((char*)urlStorage, (const char*)pathSuffix);
    flag = 1;
    void* arg = (((void**)url)[2] == ((void**)url)[0]) ? (void*)&url->inlineBuffer : ((void**)url)[0];
    bnet_Request_ctor_d39a0(object, 4, arg, 0, 0, 1);
    self->vtbl = bnet_Account_DeviceAuthRequest_Base_vftable;
    JsonWriter_ctor_ffec0(&self->jsonWriter);
    ((void**)self)[0x4605] = ownedSlot[0];
    ((void**)self)[0x4606] = ownedSlot[1];
    ownedSlot[0] = 0;
    ownedSlot[1] = 0;
    ((void**)self)[0x4607] = 0;
    bnet_Request_AddAgentHeader_b9750(self);
    headerFrame[0] = wstr_ApplicationJson;
    bnet_Request_AddHeader_49740((char*)self, wstr_Accept, &headerFrame[0]);
    if (urlStorage[0]) {
        if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
            ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)(urlStorage[0]);
        urlStorage[0] = 0;
        urlStorage[1] = 0;
        urlStorage[2] = 0;
    }
    self->vtbl = DAT_141b065c0;
    bnet_Request_AddStandardHeaders(self);
    reinterpret_cast<void (*)(void*)>(sub_1413d4070)(self);
    bnet_Request_AddHeader_d4050(self, str_ApplicationJson);
    return object;
}
