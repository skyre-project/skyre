// name: bnet::GetEnvironmentUrl  // src: GUESS (confidence: high) (map Bethesda.net environment enum to base API URL string)
// sub_14128f4e0: map Bethesda.net environment enum to base API URL string
extern "C" const char* sub_14128f4e0(int env) {
    switch (env) {
    case 1:
        return "https://dev-api.bnet.run";
    case 2:
        return "https://test-api.bnet.run";
    case 3:
        return "https://int-api.bnet.run";
    case 4:
        return "https://cert-api.bethesda.net";
    case 5:
        return "https://api.bethesda.net";
    case 6:
        return "https://mtls.test-api.bnet.run";
    case 7:
        return "https://mtls.int-api.bnet.run";
    case 8:
        return "";
    default:
        return "(null)";
    }
}
