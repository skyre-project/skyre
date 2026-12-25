// name: Indent  // src: GUESS (confidence: medium) (writes as many spaces as asked, for the reports of hkScanReportUtil)
// Writes a number of spaces to a stream.
struct hkOstream;
extern "C" hkOstream* hkOstream_write_char_const(hkOstream* stream, const char* text);  // 140aaf000: hkOstream::operator<<

extern "C" void sub_140ac0ad0(hkOstream* stream, int spaces) {
    for (int i = 0; i < spaces; ++i) hkOstream_write_char_const(stream, " ");
}
