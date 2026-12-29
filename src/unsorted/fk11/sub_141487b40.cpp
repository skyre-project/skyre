// name: GetPresenceStatusString  // src: GUESS (confidence: medium) (switch maps enum 1..5 to online/offline/idle/dnd/appear-offline strings, default empty)
// sub_141487b40: maps status enum (1..5) to string ("online", "offline", "idle", "dnd", "appear-offline", or "")
extern "C" const char* sub_141487b40(unsigned char statusCode /* src: GUESS (high) */) {
    switch (statusCode) {
    case 1:
        return "online";
    case 2:
        return "offline";
    case 3:
        return "idle";
    case 4:
        return "dnd";
    case 5:
        return "appear-offline";
    default:
        return "";
    }
}
