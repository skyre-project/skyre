// name: GFxStaticTextSnapshotData::GetSubString  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.930, 2 matched callees agree; declared GString GFxStaticTextSnapshotData::GetSubString(unsigned __int64,unsigned __int64,bool)const)
// sub_140e095a0: loop over sub_140d048a0 results, emitting chars via sub_140cfdb70 (0xA gated by flag); returns a2
#include "types/GFxStaticTextSnapshotData.h"
extern "C" void GString_ctor_fc9d0(void*);  // 140cfc9d0
extern "C" void GString_AppendChar(void*, unsigned int);  // 140cfdb70
extern "C" unsigned int Scaleform_UTF8Util_DecodeNextChar_Advance0(void*);  // 140d048a0

extern "C" long long* sub_140e095a0(GFxStaticTextSnapshotData* textSource /* src: GUESS (low) */, long long* output /* src: GUESS (low) */, unsigned long long pos /* src: GUESS (low) */, unsigned long long end /* src: GUESS (low) */, bool emitLineFeed /* src: GUESS (medium) */) {
    char* cursor;  // src: GUESS (medium)
    GString_ctor_fc9d0(output);  // src: GUESS (low)
    // low 2 bits of the stored pointer are tag bits; mask them off, then skip a 0xC-byte header
    cursor = (char*)((textSource->SnapshotString & 0xFFFFFFFFFFFFFFFCull) + 0xC);
    if (pos < end) {
        bool gateLF = emitLineFeed;  // src: GUESS (low)
        do {
            unsigned int ch = Scaleform_UTF8Util_DecodeNextChar_Advance0(&cursor);  // src: GUESS (medium)
            if (!ch)
                break;
            if (ch == 0xA) {
                if (gateLF)
                    GString_AppendChar(output, 0xA);  // src: GUESS (low)
            } else {
                GString_AppendChar(output, ch);  // src: GUESS (low)
                ++pos;
            }
        } while (pos < end);
    }
    return output;  // src: GUESS (low)
}
