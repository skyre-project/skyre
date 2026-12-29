// name: WriteMetadata  // src: GUESS (confidence: medium) (writes the JSON object "metadata")
// Writes the "metadata" of a telemetry event: what happened, when, and in which version of the game and of the library.
#include "bnet_telemetry_metadata.h"
#include "global_names.h"

extern "C" void sub_1412f5790(bnet::JsonWriter* json, const char* eventType, const char* info, long long ticks) {
    bnet::WriteCommonMetadata(json, eventType, ticks);
    JsonWriter_WriteTextMember(json, "bdkVersion", kBdkVersion);
    bnet::WriteInfo(json, info);
    JsonWriter_EndObject(json);
}
