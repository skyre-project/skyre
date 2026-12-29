// name: scePad_IsWirelessAdaptor  // src: GUESS (confidence: medium) (vendor 0x54C with product 0xBA0 is Sony's DualShock 4 USB adaptor; counted apart from the pads)
// sub_140ea4820: true when a1 == 0x54C and a2 == 0xBA0
extern "C" bool sub_140ea4820(short typeId /* src: GUESS (low) */, short subId /* src: GUESS (low) */) {
    return typeId == 0x54C && subId == 0xBA0;  // src: GUESS (low)
}
