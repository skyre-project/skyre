// name: bnet::GetEnvironmentName  // src: GUESS (confidence: high) (Maps an environment type ID (1..8) to its string name, or "(null)")
// Maps an environment type ID (1..8) to its string name, or "(null)".

extern "C" const char* sub_14128f600(int envId /* src: GUESS (medium) */) {
    switch (envId) {
    case 1:
        return "Development";
    case 2:
        return "Testing";
    case 3:
        return "Integration";
    case 4:
        return "Cert";
    case 5:
        return "Production";
    case 6:
        return "TestingExternal";
    case 7:
        return "IntegrationExternal";
    case 8:
        return "Custom";
    default:
        return "(null)";
    }
}
