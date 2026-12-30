// name: std::_Destroy_range<0x59A8>  // src: GUESS (confidence: high) (destroys each 0x59A8-byte element with sub_141354440)
// locals: src: GUESS (confidence: medium) (named from their use)
#include <windows.h>

extern "C" __int64 bnet_Mods_BundleInfo_dtor(__int64 p);  // 141354440

extern "C" __int64 sub_141402a10(__int64 unusedArg /* src: GUESS (low) */, __int64 a2, __int64 last /* src: GUESS (high) */) {
    __int64 result;
    if (a2 != last) {
        __int64 position = a2;
        do {
            if (position)
                result = bnet_Mods_BundleInfo_dtor(position);
            position += 0x59A8;
        } while (position != last);
    }
    return result;
}
