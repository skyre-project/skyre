// name: WriteMetadata  // src: GUESS (confidence: medium) (writes the JSON object "metadata")
// Writes the "metadata" of a telemetry event: the same as sub_1412f5790, with the library's version at the end.
#include "bnet_telemetry_metadata.h"

extern "C" void sub_1412f5900(bnet::JsonWriter* json, const char* eventType, const char* info, long long ticks) {
    bnet::WriteCommonMetadata(json, eventType, ticks);
    bnet::WriteInfo(json, info);
    JsonWriter_WriteTextMember(json, "bdkVersion", DAT_141ae93f8);
    JsonWriter_EndObject(json);
}
