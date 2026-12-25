// name: CompareEditorIDStrings  // src: GUESS (confidence: low) (strcmp after skipping optional "<ID=" 13-byte prefix on both string pointers)
// sub_14020d320: compares two strings after skipping optional "<ID=" 13-byte prefixes
#include <string.h>

extern "C" bool sub_14020d320(const char** lhsPtr /* src: GUESS (medium) */, const char** rhsPtr /* src: GUESS (medium) */) {
    const char* lhsStr = *lhsPtr;  // src: GUESS (medium)
    const char* rhsStr = *rhsPtr;  // src: GUESS (medium)
    if (lhsStr == rhsStr)
        return true;

    bool rhsHasId = false;  // src: GUESS (medium)
    if (rhsStr) {
        int cmpResult = strncmp(rhsStr, "<ID=", 4);  // src: GUESS (medium)
        lhsStr = *lhsPtr;
        rhsHasId = (cmpResult == 0);
    }
    if (rhsHasId)
        rhsStr += 0xD;

    bool lhsHasId = false;  // src: GUESS (medium)
    if (lhsStr) {
        lhsHasId = (strncmp(lhsStr, "<ID=", 4) == 0);
    }
    const char* lhsBody = lhsHasId ? (lhsStr + 0xD) : lhsStr;  // src: GUESS (medium)

    return strcmp(lhsBody, rhsStr) == 0;
}
