// name: bnet::Library::IsRunning  // src: GUESS (confidence: high) (checks singleton at 0x143356608 for byte flags +0x1A52 set and +0x1A54 clear)
// sub_1412fce70: checks singleton at 0x143356608 for byte flags +0x1A52 set and +0x1A54 clear.
#include "global_names.h"  // global names
extern "C" unsigned char* DAT_143356608;

extern "C" bool sub_1412fce70() {
    unsigned char* p = g_bnet_Library_Create_ptr;
    if (p && p[0x1A52] && !p[0x1A54])
        return true;
    return false;
}
