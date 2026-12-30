#include "global_names.h"
// name: ImageRequest_GetNameOrNotSet  // src: GUESS (confidence: medium) (the image's name or "[not set]")
// sub_140576590: returns sub_14116f610(a1) if the probe call is non-null, else "[not set]".
extern "C" char* ImageRequest_GetName(char* a);  // 14116f610
extern "C" char DAT_1418ef1f8[];

extern "C" const char* sub_140576590(char* request /* src: GUESS (high) */) {
    if (ImageRequest_GetName(request))
        return ImageRequest_GetName(request);
    return str_notSet;
}
