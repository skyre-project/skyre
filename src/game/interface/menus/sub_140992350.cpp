// name: GetShownMenuErrorCode  // src: GUESS (confidence: medium) (callers pass a result code and show the text for what this returns; codes outside the list become 2)
// sub_140992350: keeps a result code when it is one of the codes the menus have a text for; any other code becomes 2, the
// general error. (Retail does this with a jump table over 2..0x91.)

// body: MUDCRAB (unmapped/support/Owner992350_992350.cpp)
extern "C" unsigned int sub_140992350(unsigned int code /* src: GUESS (high) */) {
    unsigned int result = code;
    switch ((int)code) {
    // the result codes that have their own message text
    case 0x02:
    case 0x1E:
    case 0x24:
    case 0x2C:
    case 0x30:
    case 0x31:
    case 0x32:
    case 0x33:
    case 0x4B:
    case 0x52:
    case 0x58:
    case 0x59:
    case 0x5D:
    case 0x5E:
    case 0x60:
    case 0x61:
    case 0x63:
    case 0x64:
    case 0x69:
    case 0x91:
        break;
    default:
        result = 2;  // the general error
    }
    return result;
}
