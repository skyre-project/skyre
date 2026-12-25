// name: WebSocketFrame_OpcodeToString  // src: GUESS (confidence: medium) (switch maps WebSocket opcodes 0-10 to fixed name strings, default "Unknown")
// Returns the string name of a WebSocket frame opcode.
extern "C" const char* sub_14146d190(unsigned char opcode) {
    switch (opcode) {
    case 0:
        return "Continuation";
    case 1:
        return "Text";
    case 2:
        return "Binary";
    case 8:
        return "ConnectionClose";
    case 9:
        return "Ping";
    case 10:
        return "Pong";
    case 3:
        return "TextBinary";
    default:
        return "Unknown";
    }
}
