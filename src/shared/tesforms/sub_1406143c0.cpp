// name: GetVariableSizedValueSize  // src: FO4_PDB (?GetVariableSizedValueSize@@YAII@Z, matched within its source file (tools: small pool), confidence: medium: score 11.7, gap 8.1)
// sub_1406143c0: byte count of the variable-sized length prefix needed to store a value (1/2/4, 0 if too large)
extern "C" unsigned sub_1406143c0(unsigned value /* src: GUESS (medium) */) {
    if (value < 0x40u) return 1;
    if (value < 0x4000u) return 2;
    if (value < 0x40000000u) return 4;
    return 0;
}
