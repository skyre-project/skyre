// name: FeatureAuthZDecisionsRequest::FeatureAuthZDecisionsRequest  // src: GUESS (confidence: medium) (constructor; the handler of this request's answer names FeatureAuthZDecisionsRequest)
// Builds the request that asks which features the player may use: the body has the player's age group and region.
#include "bnet_b_request.h"
#include "global_names.h"

struct Factors {
    int ageGroup;                       // 00
    int pad04;                          // 04
    const char* region;                 // 08
};

extern "C" const char* DAT_1420d6148;  // the path
extern "C" const char DAT_141b088c8[];  // the vtable of the base class
extern "C" const char DAT_141b08950[];  // the vtable of the class itself
extern "C" void bnet_Request_AddAgentHeader_c5450(bnet::Request* self);  // 1413c5450
extern "C" bool bnet_IsNullOrEmpty(const char* text);  // 14128eed0: null or empty
extern "C" int bnet_User_GetState_Locked(const void* session);  // 1413052c0: the session's region
extern "C" const char* bnet_GetCountryCode(int region);  // 141317430: its name
extern "C" void JsonWriter_BeginObject(void* writer);  // 141301070: JsonWriter: begins an object
extern "C" void JsonWriter_EndObject(void* writer);  // 1413010b0: ends it
extern "C" void JsonWriter_BeginArray_Named(void* writer, const char* name);  // 141300c80: begins an array
extern "C" void JsonWriter_EndArray(void* writer);  // 141300d40: ends it
extern "C" void JsonWriter_BeginObject_AsMember(void* writer);  // 141301190: begins an object in an array
extern "C" void JsonWriter_WriteTextMember(void* writer, const char* name, const char* value);  // 14128ab20: writes a text

static __forceinline const char* AgeGroupName(int ageGroup) {
    switch (ageGroup) {
    case 0: return "UNKNOWN";
    case 1: return "ADULT";
    case 2: return "TEEN";
    case 3: return "CHILD";
    default: return "(null)";
    }
}

static __forceinline const char* SessionRegion(const void* session) {
    return bnet_User_GetState_Locked(session) ? bnet_GetCountryCode(bnet_User_GetState_Locked(session)) : nullptr;
}

extern "C" void* sub_1413c4f90(bnet::Request* self, msvc::SharedPointer* session, const Factors* factors, bnet::OwnedPointer* callback) {
    bnet::SessionParameter parameter(session);
    bnet::ConstructJsonRequest(self, bnet_FeatureAuthZDecisionsRequest_Base_vftable, 7, DAT_1420d6148, 1, false, true, callback, bnet_Request_AddAgentHeader_c5450);
    bnet::SetVtbl(self, DAT_141b08950);
    bnet_Request_AddStandardHeaders(self);

    const char* region = factors->region;
    if (bnet_IsNullOrEmpty(region))
        region = SessionRegion(session->object);

    void* writer = bnet::WriterOf(self);
    JsonWriter_BeginObject(writer);
    JsonWriter_BeginArray_Named(writer, "factors");
    JsonWriter_BeginObject_AsMember(writer);
    JsonWriter_WriteTextMember(writer, "name", "ageGroup");
    JsonWriter_WriteTextMember(writer, "value", AgeGroupName(factors->ageGroup));
    JsonWriter_EndObject(writer);
    JsonWriter_BeginObject_AsMember(writer);
    JsonWriter_WriteTextMember(writer, "name", "region");
    JsonWriter_WriteTextMember(writer, "value", bnet_IsNullOrEmpty(region) ? "UNKNOWN" : region);
    JsonWriter_EndObject(writer);
    JsonWriter_EndArray(writer);
    JsonWriter_EndObject(writer);
    return self;
}
