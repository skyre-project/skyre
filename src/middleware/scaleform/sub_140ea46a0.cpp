// name: scePad_SendStopReports  // src: GUESS (confidence: low) (goes over all controller records and sends the last report to the open ones)
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_140ea46a0_p: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_140ea46a0_p {
    unsigned char _pad_0[0x8];
    unsigned int handle;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x23AC];
};
static_assert(sizeof(Struct_140ea46a0_p) == 0x23B8, "Struct_140ea46a0_p layout");
}
extern "C" char DAT_143276910[];
extern "C" char DAT_14327f7f0[];
extern "C" void scePad_WriteOutputReport(unsigned int id, void* buf, int size);  // 140ea6580
extern "C" void crt_security_check_cookie(unsigned long long cookie);  // 1415a89e0

extern "C" void sub_140ea46a0() {
    Struct_140ea46a0_p* p = (Struct_140ea46a0_p*)g_scePad_StoreInputState_data;
    do {
        if (p) {
            if (*(char*)p == 1) {
                unsigned int id = p->handle;
                unsigned long long v[4];
                v[0] = 0x30005ULL;
                memset(&v[1], 0, 0x18);
                scePad_WriteOutputReport(id, v, 0x20);
            }
        }
        ++p;
    } while ((char*)p < g_scePad_CreateHandle_flag);
}
