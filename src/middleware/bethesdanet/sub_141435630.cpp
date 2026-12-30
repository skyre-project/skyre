// name: bnet::Session::LogoutRequest::LogoutRequest  // src: GUESS (confidence: medium) (constructor: sets up the base request, sets the vtable 141b16378 and stores the arguments; class from url /logout)
// locals: src: GUESS (confidence: medium) (named from their use)
// Builds the /logout request object (vtables, payload move, session_token header) and releases the a2 refs.
#include <windows.h>
#include <intrin.h>
#include "global_names.h"

namespace {
// Struct_141435630_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141435630_self {
    char* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x21FB0];
    unsigned char jsonWriter[0x1070];     // 21FB8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned long long callback;        // 23028  src: GUESS (medium)
    unsigned long long callbackDeleter;        // 23030  src: GUESS (medium)
    unsigned long long error;        // 23038  src: GUESS (low)
};
static_assert(sizeof(Struct_141435630_self) == 0x23040, "Struct_141435630_self layout");
}

struct Q;

extern "C" char DAT_141af2038[];
extern "C" char DAT_141b16378[];
extern "C" char str_141b0d650[];
extern "C" char str_141af2028[];
extern "C" char DAT_141b16320[];
extern "C" char DAT_141b06fb0[];
extern "C" char str_141af2398[];
extern "C" char DAT_141ae7a98[];
extern "C" long long DAT_1433513f0;

extern "C" void JsonWriter_WriteTextMember(void* self, void* a, void* b);  // 14128ab20
extern "C" void JsonWriter_BeginObject(char* self);  // 141301070
extern "C" void JsonWriter_EndObject(Q* self);  // 1413010b0
extern "C" __int64 bnet_UserRegistry_FindKey(__int64 session);  // 141305380
extern "C" const char* bnet_Session_GetText_Locked_08c10(char* self);  // 141308c10
extern "C" void bnet_Request_AddHeader_49740(char* self, void* /*unused*/, void** src);  // 141349740
extern "C" void bnet_Request_AddAgentHeader_4a520(void* req);  // 14134a520
extern "C" void* bnet_Request_ctor_d39a0(void* self, int id, void* arg, int q, unsigned char a, unsigned char b);  // 1413d39a0
extern "C" void bnet_Request_AddStandardHeaders(void* req);  // 1413d4000
extern "C" void bnet_Request_AddHeader_d4050(void* a, void* b);  // 1413d4050
extern "C" void sub_1413d4070();
extern "C" void bnet_Request_AddMaskedField_d4330(long long self, void* text);  // 1413d4330
extern "C" void sub_1413d70e0(char* a, unsigned long long b);
extern "C" void JsonWriter_ctor_ffec0(char* self);  // 1412ffec0
extern "C" void** std_shared_ptr_shared_ptr_FromAt8(void* a, void* out);  // 1413056d0
extern "C" void** std_shared_ptr_shared_ptr_FromAt18(void* a, void* out);  // 141305a30

namespace {

struct Ref {
    void* p;
    void* rc;
};

__forceinline void ReleaseCB(void* cb) {
    if (cb) {
        if (_InterlockedExchangeAdd((volatile long*)((char*)cb + 8), -1) == 1) {
            (*(void (**)(void*))(*(char**)cb))(cb);
            if (_InterlockedExchangeAdd((volatile long*)((char*)cb + 0xc), -1) == 1)
                (*(void (**)(void*))(*(char**)cb + 8))(cb);
        }
    }
}

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_141435630(void* object /* src: GUESS (low) */, void* out /* src: GUESS (medium) */, unsigned long long* pay) {
    Struct_141435630_self* self = (Struct_141435630_self*)object;
    void** src = (void**)out;
    Ref r1;
    Ref r2;
    const wchar_t* jsonType = L"application/json";

    bnet_Request_ctor_d39a0(object, 0x10, str_logout, 1, 0, 1);
    self->vtbl = bnet_HttpRequest_void_t_vftable;
    JsonWriter_ctor_ffec0((char*)&self->jsonWriter);
    self->callback = pay[0];
    self->callbackDeleter = pay[1];
    pay[0] = 0;
    pay[1] = 0;
    self->error = 0;
    bnet_Request_AddAgentHeader_4a520(self);
    bnet_Request_AddHeader_49740((char*)self, L"Accept", (void**)&jsonType);
    self->vtbl = DAT_141b16378;
    bnet_Request_AddMaskedField_d4330((long long)self, str_sessionToken);
    void** operationCopy = std_shared_ptr_shared_ptr_FromAt8(src, &r1);
    unsigned long long key = bnet_UserRegistry_FindKey((long long)*operationCopy);
    sub_1413d70e0((char*)self, key);
    ReleaseCB(r1.rc);
    bnet_Request_AddStandardHeaders(self);
    sub_1413d4070();
    bnet_Request_AddHeader_d4050(self, str_ApplicationJson);
    JsonWriter_BeginObject((char*)&self->jsonWriter);
    void** session = std_shared_ptr_shared_ptr_FromAt18(src, &r2);
    const char* text = bnet_Session_GetText_Locked_08c10((char*)*session);
    JsonWriter_WriteTextMember(&self->jsonWriter, str_sessionToken, (void*)text);
    ReleaseCB(r2.rc);
    JsonWriter_EndObject((Q*)&self->jsonWriter);
    ReleaseCB(src[4]);
    ReleaseCB(src[2]);
    *(char**)out = bnet_Operation_CounterBase_vftable;
    _InterlockedExchangeAdd64(&g_bnet_OperationCount, -1);
    return object;
}
