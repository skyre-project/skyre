// name: bnet::Telemetry::GetEnvironmentName  // src: GUESS (confidence: high) (Maps environment enum (1..8) to environment name string)
// Maps environment enum (1..8) to environment name string.
extern "C" const char* sub_1412f5d20(int environment /* src: GUESS (low) */) {
    switch (environment) {
    case 1:
        return "dev";
    case 2:
    case 6:
        return "test";
    case 3:
    case 7:
        return "int";
    case 4:
        return "cert";
    case 5:
        return "prod";
    case 8:
    default:
        return "";
    }
}
