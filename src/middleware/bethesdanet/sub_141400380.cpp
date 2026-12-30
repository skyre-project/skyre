// name: bnet::ConvertLanguage  // src: GUESS (confidence: high) (ConvertLanguage wrapper - looks up a language string via ReadJsonString, converts it to an id into *a2, then destroys the temporary string)
// sub_141400380: ConvertLanguage wrapper - looks up a language string via sub_1413eda80, converts it to an id
// into *a2, then destroys the temporary string (free hook DAT_143356370); returns the leftover AL like retail.
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" char ReadJsonString_eda80(const char** context, char* name, long long out, char optional, char nullable);  // 1413eda80
extern "C" int bnet_ParseLanguage(const char* s);  // 141301ba0
extern "C" char DAT_141b58020[];
extern "C" long long DAT_143356368;
extern "C" long long DAT_143356370;

namespace {
// bnet string: data, len, end, cap, local_buf[16]
struct BnetStr {
    char* data;
    unsigned long long len;
    char* end;
    unsigned long long cap;
    char local_buf[0x230];  // retail inline capacity is callee-owned (up to ~0x200); sized generously
};
}

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" char sub_141400380(const char* json /* src: GUESS (high) */, unsigned int* out /* src: GUESS (medium) */, char* error /* src: GUESS (high) */, char* request /* src: GUESS (high) */) {
    const char* languageContext[4];
    BnetStr s;
    languageContext[0] = "ConvertLanguage";
    languageContext[1] = json;
    languageContext[2] = error;
    languageContext[3] = request;
    *(unsigned long long*)error = 0;
    s.data = nullptr;
    s.end = nullptr;
    s.cap = 0;
    s.local_buf[0] = 0;
    s.len = 0;
    char ret = ReadJsonString_eda80(languageContext, str_Empty_19, (long long)&s, 0, 0);
    if (ret) {
        const char* c = s.local_buf;
        if (s.end != s.data)
            c = s.data;
        int r = bnet_ParseLanguage(c);
        *out = r;
        ret = r;
    }
    if (s.data) {
        if (g_bnet_ModDetails_dtor_pItem) {
            long long f = g_bnet_ModDetails_dtor_ptr;
            ret = f;
            if (f)
                ret = ((char (*)(char*))f)(s.data);
        }
    }
    return ret;
}
