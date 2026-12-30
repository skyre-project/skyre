// name: IsTextSupportedByLanguage  // src: GUESS (confidence: low) (tokenizes input, checks each token against ctx+0x28 set or Japanese/Chinese range tables chosen by l)
#include <string.h>
// sub_141171ed0: walks a ';'/token list at a2 and tests each token against the language-range tables selected by lpDefault ("Japanese"/"Chinese").
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

// Opaque_141171ed0_scanCursor: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141171ed0_scanCursor;

namespace {
// Struct_141171ed0_ctx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141171ed0_ctx {
    unsigned char _pad_0[0x28];
    void* scan;  // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_141171ed0_ctx) == 0x30, "Struct_141171ed0_ctx layout");
}
extern "C" __declspec(dllimport) int _stricmp(const char*, const char*);
extern "C" int Scaleform_UTF8Util_DecodeNextChar_Advance0(char** p);  // 140d048a0
extern "C" char* DAT_1420779f0;
extern "C" char str_141a9acc0[];
extern "C" char str_141a9acd0[];
extern "C" char DAT_141b58020[];
extern "C" char DAT_14333bc38[];
extern "C" char DAT_14333bc60[];

extern "C" bool sub_141171ed0(Struct_141171ed0_ctx* ctx /* src: GUESS (low) */, char* tokens /* src: GUESS (high) */) {
    u64 length = -1;  // src: GUESS (high)
    do ++length;
    while (tokens[length]);
    char* cursor = tokens;  // src: GUESS (high)
    bool result = length != 0;  // src: GUESS (high)
    int token = Scaleform_UTF8Util_DecodeNextChar_Advance0(&cursor);  // src: GUESS (medium)
    bool isJapanese = _stricmp(sLanguage_General, str_Japanese) == 0;  // src: GUESS (medium)
    bool isChinese = _stricmp(sLanguage_General, str_Chinese) == 0;  // src: GUESS (medium)
    if (length) {
        for (;;) {
            if (!token) return result;
            // Default table is used unless ctx+0x28 supplies its own token list.
            char* scan = str_Empty_19;  // src: GUESS (medium)
            result = 0;
            if (ctx->scan) scan = (char*)ctx->scan;
            Opaque_141171ed0_scanCursor* scanCursor = (Opaque_141171ed0_scanCursor*)scan;  // src: GUESS (medium)
            int tableToken = Scaleform_UTF8Util_DecodeNextChar_Advance0((char**)&scanCursor);  // src: GUESS (medium)
            do {
                if (!tableToken) break;
                if (token == tableToken) result = 1;
                tableToken = Scaleform_UTF8Util_DecodeNextChar_Advance0((char**)&scanCursor);
            } while (!result);
            if (!result) {
                // Japanese: 4 float [min,max] ranges; the token is accepted if it falls in any of them.
                if (isJapanese) {
                    unsigned rangeIndex = 0;  // src: GUESS (medium)
                    float tokenF = (float)(long long)token;  // src: GUESS (medium)
                    float* range = (float*)g_BSScaleformManager_IsValidName_data;  // src: GUESS (medium)
                    while (tokenF < range[0] || tokenF > range[1]) {
                        ++rangeIndex;
                        range += 2;
                        if (rangeIndex >= 4) goto L26;
                    }
                    result = 1;
                    goto L26;
                }
                // Chinese: 9 float [min,max] ranges, same test as above.
                if (isChinese) {
                    unsigned rangeIndex = 0;  // src: GUESS (medium)
                    float tokenF = (float)(long long)token;  // src: GUESS (medium)
                    float* range = (float*)g_BSScaleformManager_IsValidName_data_2;  // src: GUESS (medium)
                    while (tokenF < range[0] || tokenF > range[1]) {
                        ++rangeIndex;
                        range += 2;
                        if (rangeIndex >= 9) goto L26;
                    }
                    result = 1;
                }
            }
        L26:
            token = Scaleform_UTF8Util_DecodeNextChar_Advance0(&cursor);
            if (!result) return result;
        }
    }
    return result;
}
