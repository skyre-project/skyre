// name: bnet::Legal::GetFormatName  // src: GUESS (confidence: medium) (Returns the format string ("HTML", "TXT", or "") for the given log format index)
// Returns the format string ("HTML", "TXT", or "") for the given log format index.

extern "C" const char* sub_141318050(int format /* src: GUESS (medium) */) {
    if (format == 0)
        return "HTML";
    if (format == 1)
        return "TXT";
    return "";
}
