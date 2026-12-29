// name: CheckTypeFlagByID  // src: GUESS (confidence: low) (switch on type ID 20/144/145 returns a different byte flag at offsets +0x683/+0x682/+0x684; the owni)
// sub_140ded460: returns byte flag at +0x682/+0x683/+0x684 based on type ID (20, 144, 145)
extern "C" bool sub_140ded460(const char* object /* src: GUESS (medium) */, int typeId /* src: GUESS (medium) */) {
    switch (typeId) {
    case 0x14:
        return object[0x683] != 0;
    case 0x90:
        return object[0x682] != 0;
    case 0x91:
        return object[0x684] != 0;
    default:
        return false;
    }
}
