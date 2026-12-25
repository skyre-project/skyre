// name: GetLogLevelName  // src: GUESS (confidence: medium) (switch maps severity ints 0-6 to Trace/Debug/Info/Warning/Error/Critical strings, returns "null" by )
// Maps log severity enum (0..6) to its string representation.

extern "C" const char* sub_14128d700(int level) {
    switch (level) {
    case 6:
        return "None";
    case 0:
        return "Trace";
    case 1:
        return "Debug";
    case 2:
        return "Info";
    case 3:
        return "Warning";
    case 4:
        return "Error";
    case 5:
        return "Critical";
    default:
        return "(null)";
    }
}
