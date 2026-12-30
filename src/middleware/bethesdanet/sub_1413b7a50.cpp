// name: bnet::Account::CheckDisplayNameRequest::CheckDisplayNameRequest  // src: GUESS (confidence: medium) (constructor: sets up the base request, sets the vtable 141b05d48 and stores the arguments; class from url /accounts/check_display)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1413b7a50: cloned from sub_1413bb920 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_1413b7a50: builds the /accounts/resend_verification request object (ctor-like init), copies the caller's buffer into it, sets the Accept header, releases the temp string and returns self.
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1413b7a50_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1413b7a50_self {
    unsigned char _pad_0[0x23028];
    void* callback;                     // 23028  src: GUESS (medium)
    void* callbackDeleter;                     // 23030  src: GUESS (medium)
    void* error;                     // 23038  src: GUESS (low)
};
static_assert(sizeof(Struct_1413b7a50_self) == 0x23040, "Struct_1413b7a50_self layout");
}

namespace {
// Struct_1413b7a50_v5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413b7a50_v5 {
    void* heapText;                        // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    void* heapTextEnd;                        // 10  src: GUESS (low)
    unsigned char _pad_18[0x8];
    unsigned char inlineText[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1413b7a50_v5) == 0x28, "Struct_1413b7a50_v5 layout");
}

extern "C" char DAT_141b05b18[];
extern "C" char DAT_141b05cc0[];
extern "C" char str_141af2028[];
extern "C" char str_141b0d650[];
extern "C" char DAT_141b05d48[];
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" char* bnet_Url_ctor(char* self, const char* s);  // 1413e5980
extern "C" void bnet_Url_AppendPath(char* self, const char* s);  // 1413e5f70
extern "C" void* bnet_Request_ctor_d39a0(void* self, int id, void* arg, int q, unsigned char a, unsigned char b);  // 1413d39a0
extern "C" void JsonWriter_ctor_ffec0(void* self);  // 1412ffec0
extern "C" void bnet_Request_AddAgentHeader_b7d10(void* req);  // 1413b7d10
extern "C" void bnet_Request_AddHeader_49740(char* self, void* /*unused*/, void** src);  // 141349740
extern "C" void bnet_Request_AddStandardHeaders(void* req);  // 1413d4000

// locals: src: GUESS (confidence: medium) (named from their use)
#define CALL(x) do { try { x; } catch (...) { throw; } } while (0)

extern "C" void* sub_1413b7a50(void* requestObj /* src: GUESS (medium) */, void* pathSuffix /* src: GUESS (medium) */, void** ownedSlot /* src: GUESS (medium) */) {
    char* self = (char*)requestObj;
    void* contentType[1];
    void* urlStorage[506];
    volatile int flag = 0;
    char* volatile keep = self;
    Struct_1413b7a50_v5* url;
    url = (Struct_1413b7a50_v5*)bnet_Url_ctor((char*)urlStorage, str_accountsCheckDisplay);
    flag = 1;
    bnet_Url_AppendPath((char*)urlStorage, (const char*)pathSuffix);
    void* arg = url->heapText;
    if (url->heapTextEnd == arg) {
        arg = &url->inlineText;
    }
    CALL(bnet_Request_ctor_d39a0(self, 1, arg, 0, 0, 0));
    *(void**)self = bnet_Account_CheckDisplayNameRequest_Base_vftable;
    CALL(JsonWriter_ctor_ffec0(self + 0x21fb8));
    ((Struct_1413b7a50_self*)self)->callback = ownedSlot[0];
    ((Struct_1413b7a50_self*)self)->callbackDeleter = ownedSlot[1];
    ownedSlot[0] = 0;
    ownedSlot[1] = 0;
    ((Struct_1413b7a50_self*)self)->error = 0;
    CALL(bnet_Request_AddAgentHeader_b7d10(self));
    contentType[0] = wstr_ApplicationJson;
    CALL(bnet_Request_AddHeader_49740(self, (void*)wstr_Accept, (void**)contentType));
    if (urlStorage[0]) {
        if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
            reinterpret_cast<void (*)(void*)>(g_bnet_ModDetails_dtor_ptr)(urlStorage[0]);
        urlStorage[0] = 0;
        urlStorage[1] = 0;
        urlStorage[2] = 0;
    }
    *(void**)self = DAT_141b05d48;
    CALL(bnet_Request_AddStandardHeaders(self));
    return requestObj;
}
