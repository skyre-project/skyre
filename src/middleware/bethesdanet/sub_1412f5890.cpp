// name: bnet::Telemetry::WriteMetadata_ForEvent  // src: GUESS (confidence: high) (Maps telemetry event type index to string name and forwards to WriteMetadata)
// Maps telemetry event type index to string name and forwards to sub_1412f5790.
#include <stdint.h>

extern "C" void WriteMetadata_f5790(void* json, void* eventType, char* info, void* ticks);  // 1412f5790

extern "C" void sub_1412f5890(void* json /* src: GUESS (medium) */, int64_t event /* src: GUESS (low) */, char* info /* src: GUESS (medium) */, void* ticks /* src: GUESS (medium) */) {
    switch (event) {
    case 0:
        WriteMetadata_f5790(json, "game_start", info, ticks);
        break;
    case 1:
        WriteMetadata_f5790(json, "game_stop", info, ticks);
        break;
    case 2:
        WriteMetadata_f5790(json, "login", info, ticks);
        break;
    case 3:
        WriteMetadata_f5790(json, "logout", info, ticks);
        break;
    case 4:
        WriteMetadata_f5790(json, "game_heartbeat", info, ticks);
        break;
    default:
        WriteMetadata_f5790(json, "(null)", info, ticks);
        break;
    }
}
