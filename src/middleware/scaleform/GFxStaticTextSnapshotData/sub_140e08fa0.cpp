// name: GFxStaticTextSnapshotData::FindTextA  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.735; declared int GFxStaticTextSnapshotData::FindTextA(unsigned __int64,char const *,bool)const)
// Scans a1's text for the pattern a3 (optional case-fold via a4), gated by a2; returns match offset or -1.
#include "types/GFxStaticTextSnapshotData.h"
#include <windows.h>

extern "C" int Scaleform_UTF8Util_DecodeNextChar_Advance0(char** p);  // 140d048a0

extern "C" __int64 sub_140e08fa0(GFxStaticTextSnapshotData* textHolder /* src: GUESS (medium) */, int minOffset /* src: GUESS (medium) */, char* pattern /* src: GUESS (medium) */, char caseInsensitive /* src: GUESS (medium) */) {
    int patternFirst;  // src: GUESS (medium)
    unsigned int matchOffset;  // src: GUESS (medium)
    int ch;  // src: GUESS (high)
    int foldedCh;  // src: GUESS (medium)
    int foldedFirst;  // src: GUESS (medium)
    unsigned int skipCount;  // src: GUESS (medium)
    int patChar;  // src: GUESS (medium)
    int textChar;  // src: GUESS (medium)
    bool equal;  // src: GUESS (medium)
    int foldedTextChar;  // src: GUESS (medium)
    int foldedPatChar;  // src: GUESS (medium)
    char* textCursor;  // src: GUESS (medium)
    char* textPos;  // src: GUESS (medium)
    char* patCursor;  // src: GUESS (medium)
    char* patPos;  // src: GUESS (medium)

    // sub_140d048a0 reads one char from a cursor and advances it.
    patPos = pattern;
    patternFirst = Scaleform_UTF8Util_DecodeNextChar_Advance0(&patPos);
    matchOffset = 0;
    // Text buffer is tagged in its low 2 bits; the character data starts at +0xC.
    textPos = (char*)((textHolder->SnapshotString & 0xFFFFFFFFFFFFFFFCull) + 0xC);
    for (ch = Scaleform_UTF8Util_DecodeNextChar_Advance0(&textPos); ch; ch = Scaleform_UTF8Util_DecodeNextChar_Advance0(&textPos)) {
        if ((int)matchOffset >= minOffset) {
            if (caseInsensitive) {
                if (ch == patternFirst)
                    goto LABEL_14;
            } else {
                foldedCh = ch - 0x20;
                if ((unsigned int)(ch - 0x61) > 0x19)
                    foldedCh = ch;
                foldedFirst = patternFirst - 0x20;
                if ((unsigned int)(patternFirst - 0x61) > 0x19)
                    foldedFirst = patternFirst;
                if (foldedCh == foldedFirst) {
                LABEL_14:
                    textCursor = textPos;
                    patCursor = patPos;
                    do {
                        skipCount = 0xFFFFFFFFu;
                        patChar = Scaleform_UTF8Util_DecodeNextChar_Advance0(&patCursor);
                        do {
                            textChar = Scaleform_UTF8Util_DecodeNextChar_Advance0(&textCursor);
                            ++skipCount;
                        } while (textChar == 0xA);
                        if (!textChar)
                            break;
                        if (!patChar)
                            return matchOffset;  // src: GUESS (low)
                        if (caseInsensitive) {
                            equal = (textChar == patChar);
                        } else {
                            foldedTextChar = textChar - 0x20;
                            if ((unsigned int)(textChar - 0x61) > 0x19)
                                foldedTextChar = textChar;
                            foldedPatChar = patChar - 0x20;
                            if ((unsigned int)(patChar - 0x61) > 0x19)
                                foldedPatChar = patChar;
                            equal = (foldedTextChar == foldedPatChar);
                        }
                    } while (equal);
                    if (!patChar)
                        return matchOffset;  // src: GUESS (low)
                    if (!textChar)
                        return 0xFFFFFFFFu;
                    matchOffset -= skipCount;
                    goto LABEL_7;
                }
            }
        }
        if (ch == 0xA)
            --matchOffset;
    LABEL_7:
        ++matchOffset;
    }
    return 0xFFFFFFFFu;
}
