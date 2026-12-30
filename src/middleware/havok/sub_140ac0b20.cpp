// name: hkScanReportUtil_PrintRightAligned  // src: GUESS (confidence: medium) (writes blanks up to the width, then the sub-string)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140ac0b20: if (end-begin) < n, grow by (n-(end-begin)); then tail-call sub_140abb550(self, a2).
extern "C" void Indent_c0ad0(void* stream, int n);  // 140ac0ad0
extern "C" __int64 write_hkOstream_hkSubString_const(void* a1, void* a2);  // 140abb550

struct Opaque_140ac0b20_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" __int64 sub_140ac0b20(Opaque_140ac0b20_a1* stream /* src: GUESS (medium) */, int* subString /* src: GUESS (medium) */, int width /* src: GUESS (high) */) {
    int textWidth = subString[2] - subString[0];
    if (textWidth < width)
        Indent_c0ad0(stream, width - textWidth);
    return write_hkOstream_hkSubString_const(stream, subString);
}
