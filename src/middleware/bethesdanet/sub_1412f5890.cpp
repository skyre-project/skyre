// name: bnet::Telemetry::WriteMetadata_ForEvent  // src: GUESS (confidence: high) (Maps telemetry event type index to string name and forwards to WriteMetadata)
// Maps telemetry event type index to string name and forwards to sub_1412f5790.
#include <stdint.h>

extern "C" void WriteMetadata_f5790(void* a1, void* a2, char* a3, void* a4);  // 1412f5790

extern "C" void sub_1412f5890(void* a1, int64_t a2, char* a3, void* a4) {
    switch (a2) {
    case 0:
        WriteMetadata_f5790(a1, "game_start", a3, a4);
        break;
    case 1:
        WriteMetadata_f5790(a1, "game_stop", a3, a4);
        break;
    case 2:
        WriteMetadata_f5790(a1, "login", a3, a4);
        break;
    case 3:
        WriteMetadata_f5790(a1, "logout", a3, a4);
        break;
    case 4:
        WriteMetadata_f5790(a1, "game_heartbeat", a3, a4);
        break;
    default:
        WriteMetadata_f5790(a1, "(null)", a3, a4);
        break;
    }
}
