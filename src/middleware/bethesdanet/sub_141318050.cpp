// name: bnet::Legal::GetFormatName  // src: GUESS (confidence: medium) (Returns the format string ("HTML", "TXT", or "") for the given log format index)
// Returns the format string ("HTML", "TXT", or "") for the given log format index.

extern "C" const char* sub_141318050(int a1) {
    if (a1 == 0)
        return "HTML";
    if (a1 == 1)
        return "TXT";
    return "";
}
