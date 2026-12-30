// name: GFx_StringToIMEStyleCategory  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 1.000; declared GFxTextIMEStyle::Category GFx_StringToIMEStyleCategory(GASString const &))
// locals: src: GUESS (confidence: medium) (named from their use)
#include <string.h>
// sub_140d91c20: string-to-segment-type dispatch via strcmp (returns 0..4, default 5)
#include <windows.h>
#include "global_names.h"

extern "C" int crt_strcmp(const char* a, const char* b);  // 1415a990c
extern "C" char DAT_141a30710[];
extern "C" char DAT_141a30728[];
extern "C" char DAT_141a30738[];
extern "C" char DAT_141a30750[];
extern "C" char DAT_141a30760[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" int sub_140d91c20(const char*** segmentRef /* src: GUESS (medium) */) {
    int otherStyle = 5;
    const char* segmentName = **segmentRef;
    int result = crt_strcmp(segmentName, str_compositionSegment);
    if (result) {
        if (!crt_strcmp(segmentName, str_clauseSegment)) {
            return 1;
        } else if (!crt_strcmp(segmentName, str_convertedSegment)) {
            return 2;
        } else if (!crt_strcmp(segmentName, str_phraseLengthAdj)) {
            return 3;
        } else {
            result = crt_strcmp(segmentName, str_lowConfSegment);
            return (result == 0) ? 4 : otherStyle;
        }
    }
    return result;
}
