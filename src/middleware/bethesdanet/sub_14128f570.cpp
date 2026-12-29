// name: bnet::GetEnvironmentSocketUrl  // src: GUESS (confidence: high) (returns the notification WebSocket URL string for a given environment ID)
// sub_14128f570: returns the notification WebSocket URL string for a given environment ID.

extern "C" const char* sub_14128f570(int environment /* src: GUESS (low) */) {
    switch (environment) {
    case 1:
        return "wss://dev-notification-websocket.bnet.run";
    case 2:
        return "wss://test-notification-websocket.bnet.run";
    case 3:
        return "wss://int-notification-websocket.bnet.run";
    case 4:
        return "wss://cert-notification-websocket.bethesda.net";
    case 5:
        return "wss://prod-notification-websocket.bethesda.net";
    case 6:
        return "wss://mtls.test-notification-websocket.bnet.run";
    case 7:
        return "wss://mtls.int-notification-websocket.bnet.run";
    case 8:
        return "";
    default:
        return "(null)";
    }
}
