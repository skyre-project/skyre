// name: hkFloatParseUtil::parseFloat  // src: HAVOK_SDK (between matched neighbours of the same object 0.627, 1 matched callees agree; the same name in the 2010.2.0-r1 x86 libraries; declared static hkResult hkFloatParseUtil::parseFloat(hkSubString const &,float &))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140cc1c30: scan a range for '#', match against a 6-entry keyword table (float out) or parse the tail as a float.
#include "types/hkSubString.h"
#include "global_names.h"
extern "C" void hkString_strNcpy(char* a, char* b, char* c);  // 140aa5a70
extern "C" float hkString_atof(const char* in);  // 140aa5ad0
extern "C" char* hkSubString_equals_bb490(char* self, char* out, char* key);  // 140abb490
extern "C" char* DAT_141a1edc8[];
extern "C" unsigned int DAT_141a1edb0[];

extern "C" long long sub_140cc1c30(hkSubString* str /* src: FO4_PDB */ /* name src: FO4_PDB */, float* valueOut /* name src: FO4_PDB */) {
    if (*(int*)&str->end - *(int*)str <= 0x40) {
        char numberText[80];
        char isEqual;
        unsigned long long end = (unsigned long long)str->end;
        char* start = str->start;
        char* cursor = start;
        bool hit = false;
        while (cursor < (char*)end) {
            if (*cursor == 0x23) {
                hit = true;
                break;
            }
            ++cursor;
        }
        if (hit) {
            char** srcCursor = kSpecialFloatNames;
            int index = 0;
            while (!*hkSubString_equals_bb490((char*)str, &isEqual, *srcCursor)) {
                ++index;
                if (++srcCursor >= kSpecialFloatNames + 6)
                    return 1;
            }
            *(unsigned int*)valueOut = DAT_141a1edb0[index];
            return 0;
        }
        hkString_strNcpy(numberText, start, (char*)(unsigned long long)(unsigned)(end - (unsigned long long)start));
        numberText[end - (unsigned long long)start] = 0;
        *valueOut = hkString_atof(numberText);
        return 0;
    }
    return 1;
}
