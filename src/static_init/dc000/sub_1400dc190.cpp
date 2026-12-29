// name: hkpSerializedSubTrack1nInfo_RegisterType  // src: GUESS (confidence: high) (single call to sub_140ab1660 registering a type descriptor, class named in the comment)
// sub_1400dc190: registers hkpSerializedSubTrack1nInfo type descriptor via sub_140ab1660
#include "global_names.h"  // global names
extern "C" char DAT_143266230[];
extern "C" char DAT_143265ee0[];
extern "C" char DAT_1419fa858[];
extern "C" char DAT_1419f8e90[];
extern "C" long long hkClass_ctor(void*, const char*, void*, int, void*, int, void*, int, void*, int, void*, void*, int, int);  // 140ab1660

extern "C" long long sub_1400dc190() {
    return hkClass_ctor(DAT_143266230, str_hkpSerializedSubTrack1nInfo, hkpSerializedTrack1nInfoClass, 0x28,
                         nullptr, 0, nullptr, 0, DAT_1419f8e90, 2,
                         nullptr, nullptr, 0, 0);
}
