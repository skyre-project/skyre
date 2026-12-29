// name: bnet::Mods::MediaInfo::MediaInfo_Clear  // src: GUESS (confidence: medium) (memset(self, 0, 0x5A8) then tail-call bnet::Mods::MediaInfo::MediaInfo(self))
#include <string.h>
// sub_1413f2e50: memset(self, 0, 0x5A8) then tail-call sub_14134ddb0(self)
extern "C" void* crt_memset(void*, int, size_t);  // 1415a97f8
extern "C" long long bnet_Mods_MediaInfo_ctor(void*);  // 14134ddb0

extern "C" long long sub_1413f2e50(void* dest /* src: GUESS (medium) */) {
    crt_memset(dest, 0, 0x5A8u);
    return bnet_Mods_MediaInfo_ctor(dest);
}
