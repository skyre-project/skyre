// name: GetShownMenuErrorCode  // src: GUESS (confidence: medium) (callers pass a result code and show the text for what this returns; codes outside the list become 2)
// sub_140992350: keeps a result code when it is one of the codes the menus have a text for; any other code becomes 2, the
// general error. (Retail does this with a jump table over 2..0x91.)

namespace {
// the result codes that have their own message text; src: GUESS (high) (the retail jump table's "keep" cases)
const unsigned int kCodesWithText[] = {
    0x02,
    0x1E,
    0x24,
    0x2C,
    0x30,
    0x31,
    0x32,
    0x33,
    0x4B,
    0x52,
    0x58,
    0x59,
    0x5D,
    0x5E,
    0x60,
    0x61,
    0x63,
    0x64,
    0x69,
    0x91,
};
const unsigned int kGeneralError = 2;
}

extern "C" unsigned int sub_140992350(unsigned int code /* src: GUESS (high) */) {
    for (unsigned int known : kCodesWithText) {
        if (known == code)
            return code;
    }
    return kGeneralError;
}
