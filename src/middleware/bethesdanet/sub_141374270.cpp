// name: bnet::HttpRequest::PrepareJson  // src: GUESS (confidence: medium) (sets the headers of a request whose body is JSON and begins the body)
// Sets the headers that a request with the session's token and a JSON body needs, and begins the body.
#include <stddef.h>

struct JsonRequest {
    char base[0x21FB8];                 // 00000
    char body[8];                       // 21fb8  a JSON writer
};
extern "C" void bnet_Request_AddStandardHeaders(JsonRequest* self);  // 1413d4000: the headers every request has
extern "C" void sub_1413d4070(JsonRequest* self);
extern "C" void bnet_Request_AddHeader_d4890(JsonRequest* self, const char* token);  // 1413d4890: the session's token
extern "C" void bnet_Request_AddHeader_d4050(JsonRequest* self, const char* type);  // 1413d4050: "Content-Type"
extern "C" const char* bnet_GetPlatformName(int platform);  // 141309ae0: the platform's name
extern "C" void bnet_Request_AddHeader_d41b0(JsonRequest* self, const char* platform);  // 1413d41b0
extern "C" void JsonWriter_BeginObject(void* writer);  // 141301070: begins an object
extern "C" void JsonWriter_EndObject(void* writer);  // 1413010b0: ends it

extern "C" void sub_141374270(JsonRequest* self, const char* token) {
    bnet_Request_AddStandardHeaders(self);
    sub_1413d4070(self);
    bnet_Request_AddHeader_d4890(self, token);
    bnet_Request_AddHeader_d4050(self, "application/json");
    bnet_Request_AddHeader_d41b0(self, bnet_GetPlatformName(1));
    JsonWriter_BeginObject(self->body);
    JsonWriter_EndObject(self->body);
}
