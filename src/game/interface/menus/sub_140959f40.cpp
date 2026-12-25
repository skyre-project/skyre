// name: MenuManager_LoadLogoModel  // src: GUESS (confidence: medium) (passes "interface/logo/logo01ae.nif" path and zeroed out-struct to loader sub_140965a90)
// sub_140959f40: calls sub_140965a90 with the "interface/logo/logo01ae.nif" path and a zeroed out-struct.
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" char DAT_14197bb80[];
extern "C" long long sub_140965a90(const char* path, void* out);

struct OutRec {
    long long q;
    int d;
};

extern "C" long long sub_140959f40() {
    OutRec outRec;  // src: GUESS (medium) zeroed out-struct passed by address
    outRec.q = 0;
    outRec.d = 0;
    return sub_140965a90(str_InterfaceLogoLogo01aeNif, &outRec);
}
