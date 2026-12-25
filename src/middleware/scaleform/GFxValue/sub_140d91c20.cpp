// name: GFx_StringToIMEStyleCategory  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 1.000; declared GFxTextIMEStyle::Category GFx_StringToIMEStyleCategory(GASString const &))
// locals: src: GUESS (confidence: medium) (named from their use)
#include <string.h>
// sub_140d91c20: string-to-segment-type dispatch via strcmp (returns 0..4, default 5)
#include <windows.h>

extern "C" int crt_strcmp(const char* a, const char* b);  // 1415a990c
extern "C" char DAT_141a30710[];
extern "C" char DAT_141a30728[];
extern "C" char DAT_141a30738[];
extern "C" char DAT_141a30750[];
extern "C" char DAT_141a30760[];

extern "C" int sub_140d91c20(const char*** a1) {
    int otherStyle = 5;
    const char* v2 = **a1;
    int result = crt_strcmp(v2, DAT_141a30710);
    if (result) {
        if (!crt_strcmp(v2, DAT_141a30728)) {
            return 1;
        } else if (!crt_strcmp(v2, DAT_141a30738)) {
            return 2;
        } else if (!crt_strcmp(v2, DAT_141a30750)) {
            return 3;
        } else {
            result = crt_strcmp(v2, DAT_141a30760);
            return (result == 0) ? 4 : otherStyle;
        }
    }
    return result;
}
